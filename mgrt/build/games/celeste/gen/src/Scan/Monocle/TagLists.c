// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.TagLists

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.TagLists

///////////////////////////////////////
// [3] Monocle.TagLists.get_Item(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_TagLists_get_Item__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_TagLists* stack0_0__;
    il2c_arraytype(System_Collections_Generic_List_Entity_)* stack0_1__;
    System_Collections_Generic_List_Entity_* stack0_2__;
} Monocle_TagLists_get_Item__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Entity_* Monocle_TagLists_get_Item__System_Int32(Monocle_TagLists* this__, int32_t index)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_TagLists_get_Item__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->lists;
    stack1_0__ = index;
    frame__.stack0_2__ = il2c_array_item(frame__.stack0_1__, System_Collections_Generic_List_Entity_*, stack1_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.TagLists..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_TagLists__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_TagLists* stack0_0__;
    il2c_arraytype(System_Collections_Generic_List_Entity_)* stack0_2__;
    il2c_arraytype(System_Collections_Generic_List_Entity_)* stack1_1__;
    il2c_arraytype(System_Boolean)* stack1_2__;
    Monocle_TagLists* stack1_3__;
    System_Collections_Generic_List_Entity_* stack2_0__;
} Monocle_TagLists__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_TagLists__ctor(Monocle_TagLists* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    uintptr_t stack1_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_TagLists__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = *Monocle_BitTag_TotalTags_REF__;
    frame__.stack1_1__ = il2c_new_array(System_Collections_Generic_List_Entity_, stack1_0__);
    frame__.stack0_0__->lists = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = *Monocle_BitTag_TotalTags_REF__;
    frame__.stack1_2__ = il2c_new_array(System_Boolean, stack1_0__);
    frame__.stack0_0__->unsorted = frame__.stack1_2__;
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_003b;
IL_002a:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->lists;
    stack1_0__ = i;
    frame__.stack2_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Entity_);
    System_Collections_Generic_List_Entity___ctor(frame__.stack2_0__);
    il2c_array_item(frame__.stack0_2__, System_Collections_Generic_List_Entity_*, stack1_0__) = frame__.stack2_0__;
    stack0_1__ = i;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    i = stack0_1__;
IL_003b:
    stack0_1__ = i;
    frame__.stack1_3__ = this__;
    frame__.stack1_1__ = frame__.stack1_3__->lists;
    stack1_4__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_0__ = (int32_t)stack1_4__;
    if (stack0_1__ < stack1_0__) goto IL_002a;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.TagLists.MarkUnsorted(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_TagLists_MarkUnsorted__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_TagLists* stack0_0__;
    il2c_arraytype(System_Boolean)* stack0_1__;
} Monocle_TagLists_MarkUnsorted__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_TagLists_MarkUnsorted__System_Int32(Monocle_TagLists* this__, int32_t index)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_TagLists_MarkUnsorted__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->areAnyUnsorted = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->unsorted;
    stack1_0__ = index;
    stack2_0__ = 1;
    il2c_array_item(frame__.stack0_1__, System_Boolean, stack1_0__) = (bool)stack2_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.TagLists.UpdateLists()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_TagLists_UpdateLists_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_TagLists* stack0_0__;
    il2c_arraytype(System_Boolean)* stack0_3__;
    il2c_arraytype(System_Collections_Generic_List_Entity_)* stack0_5__;
    System_Collections_Generic_List_Entity_* stack0_6__;
    Monocle_TagLists* stack1_0__;
    il2c_arraytype(System_Collections_Generic_List_Entity_)* stack1_1__;
    System_Comparison_Entity_* stack1_4__;
} Monocle_TagLists_UpdateLists_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_TagLists_UpdateLists(Monocle_TagLists* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;
    uint8_t stack0_4__;
    uintptr_t stack1_2__;
    int32_t stack1_3__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_TagLists_UpdateLists_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->areAnyUnsorted;
    if (stack0_1__ != false) goto IL_0009;
    il2c_return_unlink(&frame__);
IL_0009:
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_0036;
IL_000d:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->unsorted;
    stack1_3__ = i;
    stack0_4__ = (uint8_t)(int)il2c_array_item(frame__.stack0_3__, bool, stack1_3__);
    if (stack0_4__ == 0) goto IL_0032;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->lists;
    stack1_3__ = i;
    frame__.stack0_6__ = il2c_array_item(frame__.stack0_5__, System_Collections_Generic_List_Entity_*, stack1_3__);
    frame__.stack1_4__ = *Monocle_EntityList_CompareDepth_REF__;
    System_Collections_Generic_List_Entity__Sort__System_Comparison_Entity_(frame__.stack0_6__, frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->unsorted;
    stack1_3__ = i;
    stack2_0__ = 0;
    il2c_array_item(frame__.stack0_3__, System_Boolean, stack1_3__) = (bool)stack2_0__;
IL_0032:
    stack0_2__ = i;
    stack1_3__ = 1;
    stack0_2__ = stack0_2__ + stack1_3__;
    i = stack0_2__;
IL_0036:
    stack0_2__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->lists;
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_3__ = (int32_t)stack1_2__;
    if (stack0_2__ < stack1_3__) goto IL_000d;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0;
    frame__.stack0_0__->areAnyUnsorted = (bool)stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.TagLists.EntityAdded(Monocle.Entity)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_TagLists_EntityAdded__Monocle_Entity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_1__;
    Monocle_TagLists* stack0_3__;
    System_Collections_Generic_List_Entity_* stack0_4__;
    il2c_arraytype(System_Boolean)* stack0_5__;
    Monocle_Entity* stack1_1__;
} Monocle_TagLists_EntityAdded__Monocle_Entity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_TagLists_EntityAdded__Monocle_Entity(Monocle_TagLists* this__, Monocle_Entity* entity)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    bool stack0_2__;
    int32_t stack1_0__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_TagLists_EntityAdded__Monocle_Entity_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    i = stack0_0__;
    goto IL_0033;
IL_0004:
    frame__.stack0_1__ = entity;
    stack1_0__ = 1;
    stack2_0__ = i;
    stack3_0__ = 31;
    stack2_0__ = stack2_0__ & stack3_0__;
    stack1_0__ = (int32_t)((uint32_t)stack1_0__ << (int32_t)stack2_0__);
    stack0_2__ = Monocle_Entity_TagCheck__System_Int32(frame__.stack0_1__, stack1_0__);
    if (stack0_2__ == false) goto IL_002f;
    frame__.stack0_3__ = this__;
    stack1_0__ = i;
    frame__.stack0_4__ = Monocle_TagLists_get_Item__System_Int32(frame__.stack0_3__, stack1_0__);
    frame__.stack1_1__ = entity;
    System_Collections_Generic_List_Entity__Add__Monocle_Entity(frame__.stack0_4__, frame__.stack1_1__);
    frame__.stack0_3__ = this__;
    stack1_0__ = 1;
    frame__.stack0_3__->areAnyUnsorted = (bool)stack1_0__;
    frame__.stack0_3__ = this__;
    frame__.stack0_5__ = frame__.stack0_3__->unsorted;
    stack1_0__ = i;
    stack2_0__ = 1;
    il2c_array_item(frame__.stack0_5__, System_Boolean, stack1_0__) = (bool)stack2_0__;
IL_002f:
    stack0_0__ = i;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    i = stack0_0__;
IL_0033:
    stack0_0__ = i;
    stack1_0__ = *Monocle_BitTag_TotalTags_REF__;
    if (stack0_0__ < stack1_0__) goto IL_0004;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.TagLists.EntityRemoved(Monocle.Entity)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_TagLists_EntityRemoved__Monocle_Entity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_1__;
    Monocle_TagLists* stack0_3__;
    il2c_arraytype(System_Collections_Generic_List_Entity_)* stack0_4__;
    System_Collections_Generic_List_Entity_* stack0_5__;
    Monocle_Entity* stack1_1__;
} Monocle_TagLists_EntityRemoved__Monocle_Entity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_TagLists_EntityRemoved__Monocle_Entity(Monocle_TagLists* this__, Monocle_Entity* entity)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    bool stack0_2__;
    int32_t stack1_0__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_TagLists_EntityRemoved__Monocle_Entity_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    i = stack0_0__;
    goto IL_0025;
IL_0004:
    frame__.stack0_1__ = entity;
    stack1_0__ = 1;
    stack2_0__ = i;
    stack3_0__ = 31;
    stack2_0__ = stack2_0__ & stack3_0__;
    stack1_0__ = (int32_t)((uint32_t)stack1_0__ << (int32_t)stack2_0__);
    stack0_2__ = Monocle_Entity_TagCheck__System_Int32(frame__.stack0_1__, stack1_0__);
    if (stack0_2__ == false) goto IL_0021;
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->lists;
    stack1_0__ = i;
    frame__.stack0_5__ = il2c_array_item(frame__.stack0_4__, System_Collections_Generic_List_Entity_*, stack1_0__);
    frame__.stack1_1__ = entity;
    stack0_2__ = System_Collections_Generic_List_Entity__Remove__Monocle_Entity(frame__.stack0_5__, frame__.stack1_1__);
IL_0021:
    stack0_0__ = i;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    i = stack0_0__;
IL_0025:
    stack0_0__ = i;
    stack1_0__ = *Monocle_BitTag_TotalTags_REF__;
    if (stack0_0__ < stack1_0__) goto IL_0004;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_TagLists, "Monocle.TagLists", IL2C_TYPE_REFERENCE, sizeof(Monocle_TagLists), System_Object, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_TagLists, lists)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_TagLists, unsorted)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
