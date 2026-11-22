// Support code for the generated SDL bindings, see sdl_handles.h.

#include "sdl_handles.h"

namespace sdlrt {

SDL_Event g_event;

Handle::~Handle() {
    if (p && owned && destroy && !(dies_with_owner && OwnerDead())) {
        ImGuiBeforeDestroy(p);
        destroy(*this);
    }
    p = nullptr;
    for (auto d : deps) d->Dec(*vm);
}

LResource *NewHandle(VM &vm, const ResourceType *rt, void *p, bool owned,
                     void (*destroy)(Handle &), const ResourceType *owner_type,
                     bool dies_with_owner, std::initializer_list<LResource *> args) {
    if (!p) return nullptr;
    auto h = new Handle();
    h->p = p;
    h->owned = owned;
    h->destroy = destroy;
    h->dies_with_owner = dies_with_owner;
    h->vm = &vm;
    // Keep alive what this was made from: its renderer, device, window etc.
    for (auto a : args) {
        if (!a) continue;
        h->AddDep(a);
        if (owner_type && a->type == owner_type && !h->owner) h->owner = a;
    }
    return vm.NewResource(rt, h);
}

LObject *CheckObj(VM &vm, RefObj *ref, const char *name) {
    if (!ref) vm.BuiltinError(cat("expected a ", name, ", got nil"));
    auto &ti = ref->ti(vm);
    if (ti.t != RTT_CLASS) vm.BuiltinError(cat("expected a ", name));
    auto &udt = vm.vma.meta->udts[ti.structidx];
    if (strcmp(udt.name, name)) vm.BuiltinError(cat("expected a ", name, ", got a ", udt.name));
    return (LObject *)ref;
}

LVector *CheckVec(VM &vm, RefObj *ref, const char *what) {
    if (!ref || ref->ti(vm).t != RTT_VECTOR) vm.BuiltinError(cat(what, ": expected a vector"));
    return (LVector *)ref;
}

void SetRefSlot(VM &vm, LObject *o, iint slot, RefObj *r) {
    auto old = o->At(slot).refnil();
    o->SetAt(slot, Value(r));
    if (old) old->Dec(vm);
}

// The type table entry of a UDT the program uses, by name. Builtins that create objects can
// only create types the program mentions, since others are not in its type table.
static type_elem_t TypeOf(VM &vm, const char *name) {
    for (auto udt : vm.LookupUDTs(name)) {
        if (udt->typeidx >= 0) return (type_elem_t)udt->typeidx;
    }
    vm.BuiltinError(cat("the program must use the type ", name,
                        " (e.g. mention it once) for an sdl function to return one"));
}

LObject *NewObj(VM &vm, const char *name) {
    auto t = TypeOf(vm, name);
    auto &ti = vm.GetTypeInfo(t);
    auto o = vm.NewObject(ti.len, t);
    // Every field of these classes has a default: 0, 0.0, nil or [], see sdl3_types.lobster.
    for (iint i = 0; i < ti.len; i++) {
        auto ft = ti.elemtypes[i].type;
        auto &fti = vm.GetTypeInfo(ft);
        if (fti.is_nil) o->SetAt(i, Value(0));  // A nillable field: nil.
        else if (fti.t == RTT_FLOAT) o->SetAt(i, Value(0.0));
        else if (fti.t == RTT_VECTOR) o->SetAt(i, Value(vm.NewVec(0, 0, ft)));
        else if (fti.t == RTT_STRING) o->SetAt(i, Value(vm.NewString(0)));
        else if (fti.t == RTT_CLASS)
            o->SetAt(i, Value(NewObj(vm, vm.vma.meta->udts[fti.structidx].name)));
        else o->SetAt(i, Value(0));
    }
    return o;
}

// The vector type of a UDT: found from a field of that type, which every user of a vector of
// these has (the generated classes declare one per array field).
type_elem_t VecTypeOf(VM &vm, const char *name) {
    auto t = TypeOf(vm, name);
    for (auto &udt : vm.vma.meta->udts) {
        if (udt.typeidx < 0) continue;
        auto &ti = vm.GetTypeInfo((type_elem_t)udt.typeidx);
        if (ti.t != RTT_CLASS) continue;
        for (iint i = 0; i < ti.len; i++) {
            auto ft = ti.elemtypes[i].type;
            auto &fti = vm.GetTypeInfo(ft);
            if (fti.t == RTT_VECTOR && fti.subt == t) return ft;
        }
    }
    vm.BuiltinError(cat("no vector type of ", name, " in this program"));
}

LVector *NewIntVec(VM &vm, iint n) { return vm.NewVec(0, n, TYPE_ELEM_VECTOR_OF_INT); }
LVector *NewFloatVec(VM &vm, iint n) { return vm.NewVec(0, n, TYPE_ELEM_VECTOR_OF_FLOAT); }
LVector *NewStringVec(VM &vm, iint n) { return vm.NewVec(0, n, TYPE_ELEM_VECTOR_OF_STRING); }
LVector *NewResourceVec(VM &vm, iint n) { return vm.NewVec(0, n, TYPE_ELEM_VECTOR_OF_RESOURCE); }

}  // namespace sdlrt
