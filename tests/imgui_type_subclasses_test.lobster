// Metadata queries must work without an SDL window or an active ImGui frame.
abstract class InspectorBase:
    count:int
class InspectorChild : InspectorBase
class InspectorGrandchild : InspectorChild
class InspectorSibling : InspectorBase
class InspectorUnrelated:
    count:int

let all_descendants = im.type_subclasses(typeof InspectorBase)
assert all_descendants.length == 3
assert all_descendants[0] == "InspectorChild"
assert all_descendants[1] == "InspectorGrandchild"
assert all_descendants[2] == "InspectorSibling"
assert equal(im.type_subclasses(typeof InspectorChild), ["InspectorGrandchild"])
assert im.type_subclasses(typeof InspectorGrandchild).length == 0
assert im.type_subclasses(typeof InspectorUnrelated).length == 0
assert im.type_subclasses(typeof int).length == 0
print "ImGui subclass metadata passed"
