// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Text.RegularExpressions.GroupCollection

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Text.RegularExpressions.GroupCollection

///////////////////////////////////////
// [3] System.Text.RegularExpressions.GroupCollection.GetEnumerator()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_GroupCollection_GetEnumerator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Group_* local0__;
    System_Text_RegularExpressions_GroupCollection* stack0_0__;
    il2c_arraytype(System_Text_RegularExpressions_Group)* stack0_1__;
    System_Collections_Generic_List_Group_* stack0_4__;
    il2c_boxedtype(System_Collections_Generic_List_Group__Enumerator)* stack0_6__;
    System_Text_RegularExpressions_GroupCollection* stack1_0__;
    il2c_arraytype(System_Text_RegularExpressions_Group)* stack1_1__;
    System_Text_RegularExpressions_Group* stack1_4__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_5___type__;
    const System_Collections_Generic_List_Group__Enumerator* stack0_5___value_ptr__;
} System_Text_RegularExpressions_GroupCollection_GetEnumerator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_IEnumerator_Group_* System_Text_RegularExpressions_GroupCollection_GetEnumerator(System_Text_RegularExpressions_GroupCollection* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    uintptr_t stack0_2__;
    int32_t stack0_3__;
    System_Collections_Generic_List_Group__Enumerator stack0_5__;
    memset(&stack0_5__, 0, sizeof stack0_5__);
    uintptr_t stack1_2__;
    int32_t stack1_3__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_GroupCollection_GetEnumerator_EXECUTION_FRAME__ frame__ =
        { NULL, 8, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Group__Enumerator), NULL };
    frame__.stack0_5___value_ptr__ = &stack0_5__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_groups;
    stack0_2__ = (uintptr_t)frame__.stack0_1__->Length;
    stack0_3__ = (int32_t)stack0_2__;
    frame__.stack0_4__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Group_);
    System_Collections_Generic_List_Group___ctor__System_Int32(frame__.stack0_4__, stack0_3__);
    frame__.local0__ = frame__.stack0_4__;
    stack0_3__ = 0;
    local1__ = stack0_3__;
    goto IL_0024;
IL_0012:
    frame__.stack0_4__ = frame__.local0__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->_groups;
    stack2_0__ = local1__;
    frame__.stack1_4__ = il2c_array_item(frame__.stack1_1__, System_Text_RegularExpressions_Group*, stack2_0__);
    System_Collections_Generic_List_Group__Add__System_Text_RegularExpressions_Group(frame__.stack0_4__, frame__.stack1_4__);
    stack0_3__ = local1__;
    stack1_3__ = 1;
    stack0_3__ = stack0_3__ + stack1_3__;
    local1__ = stack0_3__;
IL_0024:
    stack0_3__ = local1__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->_groups;
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_3__ = (int32_t)stack1_2__;
    if (stack0_3__ < stack1_3__) goto IL_0012;
    frame__.stack0_4__ = frame__.local0__;
    stack0_5__ = System_Collections_Generic_List_Group__GetEnumerator(frame__.stack0_4__);
    frame__.stack0_6__ = il2c_box(&stack0_5__, System_Collections_Generic_List_Group__Enumerator);
    il2c_return_unlink_with_objref(&frame__, il2c_cast_from_boxed_to_interface(System_Collections_Generic_IEnumerator_Group_, sizeof(System_Collections_Generic_List_Group__Enumerator), 2, frame__.stack0_6__));
}

///////////////////////////////////////
// [3] System.Text.RegularExpressions.GroupCollection.System.Collections.IEnumerable.GetEnumerator()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_GroupCollection_System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_GroupCollection* stack0_0__;
    System_Collections_Generic_IEnumerator_Group_* stack0_1__;
} System_Text_RegularExpressions_GroupCollection_System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* System_Text_RegularExpressions_GroupCollection_System_Collections_IEnumerable_GetEnumerator(System_Text_RegularExpressions_GroupCollection* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_GroupCollection_System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = System_Text_RegularExpressions_GroupCollection_GetEnumerator(frame__.stack0_0__);
    il2c_return_unlink_with_objref(&frame__, ((System_Collections_IEnumerator*)il2c_isinst__(frame__.stack0_1__, il2c_typeof(System_Collections_IEnumerator))));
}

///////////////////////////////////////
// [3] System.Text.RegularExpressions.GroupCollection.get_Item(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_GroupCollection_get_Item__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_1__;
    System_Text_RegularExpressions_Group* stack0_2__;
    System_Text_RegularExpressions_GroupCollection* stack0_3__;
    il2c_arraytype(System_Text_RegularExpressions_Group)* stack0_4__;
    System_Text_RegularExpressions_GroupCollection* stack1_1__;
    il2c_arraytype(System_Text_RegularExpressions_Group)* stack1_2__;
    System_String* stack4_0__;
} System_Text_RegularExpressions_GroupCollection_get_Item__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Text_RegularExpressions_Group* System_Text_RegularExpressions_GroupCollection_get_Item__System_Int32(System_Text_RegularExpressions_GroupCollection* this__, int32_t groupnum)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_0__;
    uintptr_t stack1_3__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_GroupCollection_get_Item__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = groupnum;
    stack1_0__ = 0;
    if (stack0_0__ < stack1_0__) goto IL_000f;
    stack0_0__ = groupnum;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->_groups;
    stack1_3__ = (uintptr_t)frame__.stack1_2__->Length;
    stack1_0__ = (int32_t)stack1_3__;
    if (stack0_0__ < stack1_0__) goto IL_0022;
IL_000f:
    frame__.stack0_1__ = Scan_string18__;
    stack1_0__ = 0;
    stack2_0__ = 0;
    stack3_0__ = 0;
    frame__.stack4_0__ = Scan_string18__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_Text_RegularExpressions_Group);
    System_Text_RegularExpressions_Group__ctor__System_String_System_Int32_System_Int32_System_Boolean_System_String(frame__.stack0_2__, frame__.stack0_1__, stack1_0__, stack2_0__, (bool)stack3_0__, frame__.stack4_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
IL_0022:
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->_groups;
    stack1_0__ = groupnum;
    frame__.stack0_2__ = il2c_array_item(frame__.stack0_4__, System_Text_RegularExpressions_Group*, stack1_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] System.Text.RegularExpressions.GroupCollection..ctor(System.Array<System.Text.RegularExpressions.Group>)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_GroupCollection__ctor__System_Array__System_Text_RegularExpressions_Group_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_GroupCollection* stack0_0__;
    il2c_arraytype(System_Text_RegularExpressions_Group)* stack1_0__;
} System_Text_RegularExpressions_GroupCollection__ctor__System_Array__System_Text_RegularExpressions_Group_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Text_RegularExpressions_GroupCollection__ctor__System_Array__System_Text_RegularExpressions_Group(System_Text_RegularExpressions_GroupCollection* this__, il2c_arraytype(System_Text_RegularExpressions_Group)* groups)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_GroupCollection__ctor__System_Array__System_Text_RegularExpressions_Group_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = groups;
    frame__.stack0_0__->_groups = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ System_Text_RegularExpressions_GroupCollection_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Text_RegularExpressions_GroupCollection, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))System_Text_RegularExpressions_GroupCollection_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Group)
System_Collections_Generic_IEnumerable_Group__VTABLE_DECL__ System_Text_RegularExpressions_GroupCollection_System_Collections_Generic_IEnumerable_Group__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Text_RegularExpressions_GroupCollection, System_Collections_Generic_IEnumerable_Group_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Group_* (*)(void*))System_Text_RegularExpressions_GroupCollection_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Text_RegularExpressions_GroupCollection, "System.Text.RegularExpressions.GroupCollection", IL2C_TYPE_REFERENCE, sizeof(System_Text_RegularExpressions_GroupCollection), System_Object, 1, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Text_RegularExpressions_GroupCollection, _groups)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Text_RegularExpressions_GroupCollection, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Text_RegularExpressions_GroupCollection, System_Collections_Generic_IEnumerable_Group_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
