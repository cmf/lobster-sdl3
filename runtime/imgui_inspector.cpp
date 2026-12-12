// Inspect Lobster values using the same VM metadata in JIT and native builds.
// The field traversal is based on Lobster's imbind.cpp
// (Copyright Wouter van Oortmerssen, Apache License 2.0).

#include "debugger.h"
#include "sdl_handles.h"

#include "imgui.h"

#include <cfloat>
#include <cinttypes>
#include <cstring>

using namespace lobster;

namespace {

void Text(string_view text) {
    ImGui::TextUnformatted(text.data(), text.data() + text.size());
}

bool BeginFields() {
    if (!ImGui::BeginTable("##fields", 2, ImGuiTableFlags_BordersOuter)) return false;
    ImGui::TableSetupColumn("Name", ImGuiTableColumnFlags_WidthFixed);
    ImGui::TableSetupColumn("Value", ImGuiTableColumnFlags_WidthStretch);
    return true;
}

int ResizeText(ImGuiInputTextCallbackData *data) {
    auto &text = *static_cast<string *>(data->UserData);
    text.resize(data->BufTextLen);
    data->Buf = text.data();
    return 0;
}

// Only the top-level argument is owned by the builtin (`Ak`). Replacing a
// field, global or element could invalidate a reference borrowed by Lobster.
LString *DrawString(VM &vm, LString *old, bool owned) {
    auto bytes = old->strv();
    if (bytes.find('\0') != string_view::npos) {
        ImGui::Text("<binary string: %" PRId64 " bytes>", old->len);
    } else if (!owned) {
        Text(bytes);
    } else {
        string text(bytes);
        ImGui::SetNextItemWidth(-FLT_MIN);
        if (ImGui::InputText("##value", text.data(), text.capacity() + 1,
                             ImGuiInputTextFlags_CallbackResize, ResizeText, &text)) {
            auto replacement = vm.NewString(string_view(text.data(), std::strlen(text.c_str())));
            old->Dec(vm);
            return replacement;
        }
    }
    return old;
}

struct Inspector {
    VM &vm;
    vector<const RefObj *> ancestors;
    bool check_global_readability = false;

    void Row(int id, const char *name, void *slots, const TypeInfo &ti, bool editable, int depth) {
        ImGui::TableNextRow();
        ImGui::TableSetColumnIndex(0);
        Text(name);
        if (!ImGui::TableSetColumnIndex(1)) return;
        ImGui::PushID(id);
        if (slots) Draw(slots, ti, editable, depth);
        else Text("<borrowed>");
        ImGui::PopID();
    }

    void Draw(void *slots, const TypeInfo &ti, bool editable, int depth, bool expanded = false) {
        if (depth >= 32) {
            Text("<depth limit>");
            return;
        }
        if (RTIsStruct(ti.t)) {
            auto &actual = ti.IsFamilyStruct() ? vm.FamilyDynType(ti, slots) : ti;
            DrawFields(slots, actual, editable, depth, expanded);
            return;
        }
        auto v = LoadSlot(slots, 0);
        if (ti.t == RTT_STRING || ti.t == RTT_VECTOR || ti.t == RTT_CLASS ||
            ti.t == RTT_RESOURCE || ti.t == RTT_INVALID) {
            auto ref = v.refnil();
            if (!ref) {
                Text("nil");
                return;
            }
            if (ti.t == RTT_STRING) {
                DrawString(vm, v.sval(), false);
                return;
            }
            if (ti.t == RTT_VECTOR || ti.t == RTT_CLASS) {
                if (std::find(ancestors.begin(), ancestors.end(), ref) != ancestors.end()) {
                    Text("<cycle>");
                    return;
                }
                ancestors.push_back(ref);
                if (ti.t == RTT_VECTOR) DrawVector(*v.vval(), editable, depth, expanded);
                else DrawFields(v.oval()->FieldSlots(), ref->ti(vm), editable, depth, expanded);
                ancestors.pop_back();
                return;
            }
        }
        if (editable && ti.t == RTT_FLOAT) {
            auto f = v.fval();
            ImGui::SetNextItemWidth(-FLT_MIN);
            if (ImGui::InputDouble("##value", &f)) StoreSlot(slots, 0, Value(f));
        } else if (editable && ti.t == RTT_INT) {
            if (EditInt(v, ti)) StoreSlot(slots, 0, v);
        } else {
            string text;
            auto prefs = vm.debugpp;
            v.ToString(vm, text, ti, prefs);
            Text(text);
        }
    }

    bool EditInt(Value &v, const TypeInfo &ti) {
        auto n = v.ival();
        if (ti.enumidx == 0) {  // Lobster's prelude bool enum.
            bool checked = n != 0;
            if (!ImGui::Checkbox("##value", &checked)) return false;
            v = Value(checked);
            return true;
        }
        ImGui::SetNextItemWidth(-FLT_MIN);
        if (ti.enumidx >= 0) {
            const auto &enumeration = vm.vma.meta->enums[ti.enumidx];
            if (!enumeration.flags) {
                string preview;
                vm.EnumName(preview, n, ti.enumidx);
                if (preview.empty()) preview = std::to_string(n);
                if (!ImGui::BeginCombo("##value", preview.c_str())) return false;
                bool changed = false;
                for (size_t i = 0; i < enumeration.vals.size(); ++i) {
                    const auto &entry = enumeration.vals[i];
                    ImGui::PushID(static_cast<int>(i));
                    if (ImGui::Selectable(entry.name, entry.val == n)) {
                        v = Value(entry.val);
                        changed = true;
                    }
                    ImGui::PopID();
                }
                ImGui::EndCombo();
                return changed;
            }
        }
        if (!ImGui::InputScalar("##value", ImGuiDataType_S64, &n)) return false;
        v = Value(n);
        return true;
    }

    void DrawFields(void *slots, const TypeInfo &ti, bool editable, int depth, bool expanded) {
        const auto &udt = vm.vma.meta->udts[ti.structidx];
        if (!ImGui::TreeNodeEx("##value", expanded ? ImGuiTreeNodeFlags_DefaultOpen : 0,
                               "%s", udt.name)) return;
        if (BeginFields()) {
            int i = 0;
            vm.ForEachField(ti, [&](const FieldInfo &f) {
                const auto &field_type = vm.GetTypeInfo(f.type);
                const auto name = udt.fields[i].name;
                const auto id = i++;
                if (f.bits) {
                    const auto old = LoadField(slots, f);
                    auto field = old;
                    Row(id, name, &field, field_type, editable, depth + 1);
                    if (editable && std::memcmp(&old, &field, sizeof(Value)) != 0)
                        StoreField(slots, f, field);
                } else {
                    auto field_slots = static_cast<char *>(slots) + f.slot * sizeof(Value);
                    Row(id, name, field_slots, field_type, editable, depth + 1);
                }
            });
            ImGui::EndTable();
        }
        ImGui::TreePop();
    }

    void DrawVector(LVector &vec, bool editable, int depth, bool expanded) {
        if (!ImGui::TreeNodeEx("##value", expanded ? ImGuiTreeNodeFlags_DefaultOpen : 0,
                               "[%" PRId64 "]", vec.len)) return;
        // No resizing: compiled code can be holding borrows into the vector.
        // Page the elements instead of clipping rows, which can have different heights.
        constexpr iint page_size = 64;
        int page = 0;
        if (vec.len > page_size) {
            auto *state = ImGui::GetStateStorage();
            auto id = ImGui::GetID("##page");
            auto last_page = static_cast<int>(std::min<iint>((vec.len - 1) / page_size, INT_MAX - 1));
            page = std::clamp(state->GetInt(id), 0, last_page);
            if (ImGui::SmallButton("Previous") && page > 0) --page;
            ImGui::SameLine();
            if (ImGui::SmallButton("Next") && page < last_page) ++page;
            ImGui::SameLine();
            ImGui::Text("Page %d of %d", page + 1, last_page + 1);
            state->SetInt(id, page);
        }
        if (vec.len && BeginFields()) {
            const auto &element = vec.ElemType(vm);
            iint first = page * page_size;
            ImGui::PushID(page);
            for (iint i = first; i < std::min(vec.len, first + page_size); ++i) {
                auto name = std::to_string(i);
                Row(static_cast<int>(i - first), name.c_str(), vec.AtSt(i), element, editable,
                    depth + 1);
            }
            ImGui::PopID();
            ImGui::EndTable();
        }
        ImGui::TreePop();
    }

    void Globals(bool constants, bool editable = true) {
        if (!ImGui::TreeNode(constants ? "Constants" : "Globals")) return;
        if (BeginFields()) {
            const auto &ids = vm.vma.meta->specidents;
            for (size_t i = 0; i < ids.size(); ++i) {
                const auto &id = ids[i];
                // Only captured variables live in fvars. Other top-level values are
                // compiler constants or locals in the generated entry function.
                if (!id.global || !id.used_as_freevar || bool(id.readonly) != constants) continue;
                if (id.typeidx < 0 || size_t(id.typeidx) >= vm.vma.meta->type_table.size()) continue;
                const auto &ti = vm.GetVarTypeInfo(static_cast<int>(i));
                if (ti.t == RTT_FUNCTION) continue;
                auto width = RTIsStruct(ti.t) ? ti.len : 1;
                if (width <= 0 || size_t(width) > ids.size() - i) continue;
                if (!check_global_readability || DebugGlobalReadable(vm, static_cast<int>(i)).value_or(true))
                    Row(static_cast<int>(i), id.name, vm.fvars_ptr + i, ti, editable && !constants, 0);
                i += width - 1;
            }
            ImGui::EndTable();
        }
        ImGui::TreePop();
    }
};

}  // namespace

void sdlrt::DrawDebuggerInspector(VM &vm, bool allow_edits) {
    ImGui::TextUnformatted("Call stack");
    Inspector inspector{vm, {}, true};
    if (vm.fun_id_stack.empty()) {
        const auto location = vm.DumpFileLine(vm.last.fileidx, vm.last.line);
        if (!location.empty()) Text(location);
        ImGui::TextWrapped("No stack frames. Compile with --runtime-stack-traces or "
                           "--runtime-debug (less inlining) to inspect frames and locals.");
    }

    // Follow VM::DumpStackTrace: the top frame uses the current location, then
    // each callee provides the call site in the preceding frame.
    auto fileidx = vm.last.fileidx;
    auto line = vm.last.line;
    for (size_t i = vm.fun_id_stack.size(); i > 0; --i) {
        const auto &frame = vm.fun_id_stack[i - 1];
        const auto [name, vars] = vm.DumpStackFrameStart(frame.funstartinfo, fileidx, line);
        const auto flags = i == vm.fun_id_stack.size() ? ImGuiTreeNodeFlags_DefaultOpen : 0;
        ImGui::PushID(static_cast<int>(i - 1));
        if (ImGui::TreeNodeEx("##frame", flags, "%s", name.c_str())) {
            int rows = 0;
            if (BeginFields()) {
                auto draw = [&](VM &, string_view_nt name, const TypeInfo &ti, Value *value) {
                    // Do not write a shadow slot. Class fields and vector elements,
                    // however, live in the same heap object as the running program's.
                    const bool edit_contents = allow_edits && (ti.t == RTT_CLASS || ti.t == RTT_VECTOR);
                    inspector.Row(rows++, name.data(), value, ti, edit_contents, 0);
                };
                if (vm.vma.debug_session || RuntimeErrorDump(vm.vma.runtime_checks)) {
                    // Use the core's visibility and borrow checks when those records exist.
                    if (vm.DebugFrameLocals(vm.fun_id_stack.size() - i, draw)) {
                        ImGui::TableNextRow();
                        ImGui::TableSetColumnIndex(0);
                        ImGui::TextDisabled("Locals unavailable: shadowed slot");
                        ++rows;
                    }
                } else {
                    vm.DumpStackFrame(vars, frame.locals, draw);
                }
                ImGui::EndTable();
            }
            if (!rows) ImGui::TextDisabled("No locals or arguments to show.");
            ImGui::TreePop();
        }
        ImGui::PopID();
        fileidx = frame.fileidx;
        line = frame.line;
    }

    ImGui::Separator();
    inspector.Globals(false, allow_edits);
    inspector.Globals(true, false);
    // Walking the entire VM heap can be expensive. Only do it on request.
    if (ImGui::TreeNode("Memory usage")) {
        const auto usage = vm.MemoryUsage(10);
        if (usage.empty()) ImGui::TextDisabled("No tracked heap allocations.");
        else Text(usage);
        ImGui::TreePop();
    }
}

BuiltinGroup imgui_inspector_builtins;
#define BUILTIN_GROUP imgui_inspector_builtins
#define BUILTIN_SYM(name) builtin_im_##name

BUILTIN(edit_anything, "value,label", "AkS?", "A1",
    "Edit a string or numeric fields and elements of objects and vectors. Returns the value."
    " Use distinct labels for multiple values that share an identity.")
(VM &vm, RefObj *value, LString *label) {
    sdlrt::ImGuiRequireFrame(vm);
    auto slot = Value(value);
    const auto &ti = vm.GetTypeInfo(value ? value->tti : TYPE_ELEM_ANY);
    if (label) {
        const auto name = label->strv();
        ImGui::PushID(name.data(), name.data() + name.size());
        if (!name.empty()) Text(name);
    } else if (ti.t == RTT_STRING) {
        // Editing creates a new string, so a pointer ID would lose focus on every edit.
        ImGui::PushID("##inspect_string");
    } else {
        ImGui::PushID(value);
    }
    if (ti.t == RTT_STRING) value = DrawString(vm, slot.sval(), true);
    else Inspector{vm, {}}.Draw(&slot, ti, true, 0, true);
    ImGui::PopID();
    return value;
}

BUILTIN(show_vars, "", "", "", "Edit numeric fields in VM-backed globals. View constants and references.")
(VM &vm) {
    sdlrt::ImGuiRequireFrame(vm);
    Inspector inspector{vm, {}};
    inspector.Globals(false);
    inspector.Globals(true);
}

BUILTIN(type_subclasses, "base", "T", "S]",
    "Return the names of all descendants of a class or struct type, excluding the type itself (use typeof).")
(VM &vm, iint base) {
    auto result = vm.NewVec(0, 0, TYPE_ELEM_VECTOR_OF_STRING);
    if (base < 0 || static_cast<uint64_t>(base) >= vm.vma.meta->type_table.size()) return result;
    const auto &ti = vm.GetTypeInfo(static_cast<type_elem_t>(base));
    if (!RTIsUDT(ti.t)) return result;
    const auto &udts = vm.vma.meta->udts;
    for (const auto &candidate : udts) {
        for (auto super = candidate.super_idx; super >= 0; super = udts[super].super_idx) {
            if (super != ti.structidx) continue;
            result->Push(vm, Value(vm.NewString(string_view(candidate.name))));
            break;
        }
    }
    return result;
}
