// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.ComponentList

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.ComponentList.LockModes

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Enum)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_ComponentList_LockModes, "Monocle.ComponentList+LockModes", IL2C_TYPE_INTEGER, sizeof(Monocle_ComponentList_LockModes), System_Enum, 0, 0)
    (uintptr_t)3,
    (uintptr_t)(intptr_t)(0), (uintptr_t)"Open",
    (uintptr_t)(intptr_t)(1), (uintptr_t)"Locked",
    (uintptr_t)(intptr_t)(2), (uintptr_t)"Error",
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.ComponentList

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.ComponentList

///////////////////////////////////////
// [3] Monocle.ComponentList.get_Entity()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ComponentList_get_Entity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ComponentList* stack0_0__;
    Monocle_Entity* stack0_1__;
} Monocle_ComponentList_get_Entity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Entity* Monocle_ComponentList_get_Entity(Monocle_ComponentList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ComponentList_get_Entity_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_Entity_k__BackingField;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.ComponentList.set_Entity(Monocle.Entity)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ComponentList_set_Entity__Monocle_Entity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ComponentList* stack0_0__;
    Monocle_Entity* stack1_0__;
} Monocle_ComponentList_set_Entity__Monocle_Entity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_ComponentList_set_Entity__Monocle_Entity(Monocle_ComponentList* this__, Monocle_Entity* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ComponentList_set_Entity__Monocle_Entity_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = value;
    frame__.stack0_0__->_Entity_k__BackingField = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.ComponentList.get_LockMode()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ComponentList_get_LockMode_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_ComponentList_get_LockMode_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_ComponentList_LockModes Monocle_ComponentList_get_LockMode(Monocle_ComponentList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ComponentList_get_LockMode_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string276__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.ComponentList.set_LockMode(Monocle.ComponentList.LockModes)

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_ComponentList_set_LockMode__Monocle_ComponentList_LockModes_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Monocle_ComponentList_set_LockMode__Monocle_ComponentList_LockModes_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ComponentList_set_LockMode__Monocle_ComponentList_LockModes_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Component* item;
    Monocle_Component* item2;
    Monocle_ComponentList* stack0_0__;
    System_Collections_Generic_List_Component_* stack0_1__;
    Monocle_Component* stack0_6__;
    System_Collections_Generic_HashSet_Component_* stack0_7__;
    Monocle_Component* stack1_2__;
    Monocle_ComponentList* stack1_3__;
    Monocle_Entity* stack1_4__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Component__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_List_Component__Enumerator* stack0_3___value_ptr__;
} Monocle_ComponentList_set_LockMode__Monocle_ComponentList_LockModes_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_ComponentList_set_LockMode__Monocle_ComponentList_LockModes(Monocle_ComponentList* this__, Monocle_ComponentList_LockModes value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Component__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    System_Collections_Generic_List_Component__Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    System_Collections_Generic_List_Component__Enumerator* stack0_4__;
    bool stack0_5__;
    Monocle_ComponentList_LockModes stack1_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ComponentList_set_LockMode__Monocle_ComponentList_LockModes_EXECUTION_FRAME__ frame__ =
        { NULL, 9, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Component__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Component__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->lockMode = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->toAdd;
    stack0_2__ = System_Collections_Generic_List_Component__get_Count(frame__.stack0_1__);
    stack1_1__ = 0;
    if (stack0_2__ <= stack1_1__) goto IL_0090;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->toAdd;
    stack0_3__ = System_Collections_Generic_List_Component__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_3__;
    il2c_try(nest0, Monocle_ComponentList_set_LockMode__Monocle_ComponentList_LockModes_ExceptionFilter0__)
    {
        goto IL_0061;
    IL_0026:
        stack0_4__ = &local0__;
        frame__.stack0_6__ = System_Collections_Generic_List_Component__Enumerator_get_Current(stack0_4__);
        frame__.item = frame__.stack0_6__;
        frame__.stack0_0__ = this__;
        frame__.stack0_7__ = frame__.stack0_0__->current;
        frame__.stack1_2__ = frame__.item;
        stack0_5__ = System_Collections_Generic_HashSet_Component__Contains__Monocle_Component(frame__.stack0_7__, frame__.stack1_2__);
        if (stack0_5__ != false) goto IL_0061;
        frame__.stack0_0__ = this__;
        frame__.stack0_7__ = frame__.stack0_0__->current;
        frame__.stack1_2__ = frame__.item;
        stack0_5__ = System_Collections_Generic_HashSet_Component__Add__Monocle_Component(frame__.stack0_7__, frame__.stack1_2__);
        frame__.stack0_0__ = this__;
        frame__.stack0_1__ = frame__.stack0_0__->components;
        frame__.stack1_2__ = frame__.item;
        System_Collections_Generic_List_Component__Add__Monocle_Component(frame__.stack0_1__, frame__.stack1_2__);
        frame__.stack0_6__ = frame__.item;
        frame__.stack1_3__ = this__;
        frame__.stack1_4__ = Monocle_ComponentList_get_Entity(frame__.stack1_3__);
        frame__.stack0_6__->vptr0__->Added__Monocle_Entity(frame__.stack0_6__, frame__.stack1_4__);
    IL_0061:
        stack0_4__ = &local0__;
        stack0_5__ = System_Collections_Generic_List_Component__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_0026;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local0__;
        System_Collections_Generic_List_Component__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_007a);
    }
    il2c_end_try(nest0);
IL_007a:
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->adding;
    System_Collections_Generic_HashSet_Component__Clear(frame__.stack0_7__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->toAdd;
    System_Collections_Generic_List_Component__Clear(frame__.stack0_1__);
IL_0090:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->toRemove;
    stack0_2__ = System_Collections_Generic_List_Component__get_Count(frame__.stack0_1__);
    stack1_1__ = 0;
    if (stack0_2__ > stack1_1__) goto IL_009f;
    il2c_return_unlink(&frame__);
IL_009f:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->toRemove;
    stack0_3__ = System_Collections_Generic_List_Component__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_3__;
    il2c_try(nest0, Monocle_ComponentList_set_LockMode__Monocle_ComponentList_LockModes_ExceptionFilter1__)
    {
        goto IL_00e9;
    IL_00ad:
        stack0_4__ = &local0__;
        frame__.stack0_6__ = System_Collections_Generic_List_Component__Enumerator_get_Current(stack0_4__);
        frame__.item2 = frame__.stack0_6__;
        frame__.stack0_0__ = this__;
        frame__.stack0_7__ = frame__.stack0_0__->current;
        frame__.stack1_2__ = frame__.item2;
        stack0_5__ = System_Collections_Generic_HashSet_Component__Contains__Monocle_Component(frame__.stack0_7__, frame__.stack1_2__);
        if (stack0_5__ == false) goto IL_00e9;
        frame__.stack0_0__ = this__;
        frame__.stack0_7__ = frame__.stack0_0__->current;
        frame__.stack1_2__ = frame__.item2;
        stack0_5__ = System_Collections_Generic_HashSet_Component__Remove__Monocle_Component(frame__.stack0_7__, frame__.stack1_2__);
        frame__.stack0_0__ = this__;
        frame__.stack0_1__ = frame__.stack0_0__->components;
        frame__.stack1_2__ = frame__.item2;
        stack0_5__ = System_Collections_Generic_List_Component__Remove__Monocle_Component(frame__.stack0_1__, frame__.stack1_2__);
        frame__.stack0_6__ = frame__.item2;
        frame__.stack1_3__ = this__;
        frame__.stack1_4__ = Monocle_ComponentList_get_Entity(frame__.stack1_3__);
        frame__.stack0_6__->vptr0__->Removed__Monocle_Entity(frame__.stack0_6__, frame__.stack1_4__);
    IL_00e9:
        stack0_4__ = &local0__;
        stack0_5__ = System_Collections_Generic_List_Component__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_00ad;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local0__;
        System_Collections_Generic_List_Component__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_0102);
    }
    il2c_end_try(nest0);
IL_0102:
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->removing;
    System_Collections_Generic_HashSet_Component__Clear(frame__.stack0_7__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->toRemove;
    System_Collections_Generic_List_Component__Clear(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.ComponentList.get_Count()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ComponentList_get_Count_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ComponentList* stack0_0__;
    System_Collections_Generic_List_Component_* stack0_1__;
} Monocle_ComponentList_get_Count_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_ComponentList_get_Count(Monocle_ComponentList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ComponentList_get_Count_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->components;
    stack0_2__ = System_Collections_Generic_List_Component__get_Count(frame__.stack0_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.ComponentList.get_PendingAdds()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ComponentList_get_PendingAdds_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ComponentList* stack0_0__;
    System_Collections_Generic_List_Component_* stack0_1__;
} Monocle_ComponentList_get_PendingAdds_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_ComponentList_get_PendingAdds(Monocle_ComponentList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ComponentList_get_PendingAdds_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->toAdd;
    stack0_2__ = System_Collections_Generic_List_Component__get_Count(frame__.stack0_1__);
    stack1_0__ = 0;
    stack0_2__ = (uint32_t)stack0_2__ > (uint32_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.ComponentList.get_Item(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ComponentList_get_Item__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_ComponentList_get_Item__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Component* Monocle_ComponentList_get_Item__System_Int32(Monocle_ComponentList* this__, int32_t index)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ComponentList_get_Item__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string277__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.ComponentList..ctor(Monocle.Entity)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ComponentList__ctor__Monocle_Entity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ComponentList* stack0_0__;
    Monocle_Entity* stack1_0__;
    System_Collections_Generic_List_Component_* stack1_1__;
    System_Collections_Generic_HashSet_Component_* stack1_2__;
} Monocle_ComponentList__ctor__Monocle_Entity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_ComponentList__ctor__Monocle_Entity(Monocle_ComponentList* this__, Monocle_Entity* entity)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ComponentList__ctor__Monocle_Entity_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = entity;
    Monocle_ComponentList_set_Entity__Monocle_Entity(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Component_);
    System_Collections_Generic_List_Component___ctor(frame__.stack1_1__);
    frame__.stack0_0__->components = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Component_);
    System_Collections_Generic_List_Component___ctor(frame__.stack1_1__);
    frame__.stack0_0__->toAdd = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Component_);
    System_Collections_Generic_List_Component___ctor(frame__.stack1_1__);
    frame__.stack0_0__->toRemove = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(System_Collections_Generic_HashSet_Component_);
    System_Collections_Generic_HashSet_Component___ctor(frame__.stack1_2__);
    frame__.stack0_0__->current = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(System_Collections_Generic_HashSet_Component_);
    System_Collections_Generic_HashSet_Component___ctor(frame__.stack1_2__);
    frame__.stack0_0__->adding = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(System_Collections_Generic_HashSet_Component_);
    System_Collections_Generic_HashSet_Component___ctor(frame__.stack1_2__);
    frame__.stack0_0__->removing = frame__.stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.ComponentList.Add(Monocle.Component)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ComponentList_Add__Monocle_Component_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ComponentList* stack0_0__;
    System_Collections_Generic_HashSet_Component_* stack0_2__;
    System_Collections_Generic_List_Component_* stack0_4__;
    Monocle_Component* stack0_5__;
    System_String* stack0_6__;
    System_Exception* stack0_7__;
    Monocle_Component* stack1_0__;
    Monocle_ComponentList* stack1_1__;
    Monocle_Entity* stack1_2__;
} Monocle_ComponentList_Add__Monocle_Component_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_ComponentList_Add__Monocle_Component(Monocle_ComponentList* this__, Monocle_Component* component)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Monocle_ComponentList_LockModes local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Monocle_ComponentList_LockModes stack0_1__;
    bool stack0_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ComponentList_Add__Monocle_Component_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->lockMode;
    local0__ = stack0_1__;
    stack0_1__ = local0__;
    if ((uint32_t)stack0_1__ == 0u) goto IL_001a;
    if ((uint32_t)stack0_1__ == 1u) goto IL_004e;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0084;
    il2c_return_unlink(&frame__);
IL_001a:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->current;
    frame__.stack1_0__ = component;
    stack0_3__ = System_Collections_Generic_HashSet_Component__Contains__Monocle_Component(frame__.stack0_2__, frame__.stack1_0__);
    if (stack0_3__ != false) goto IL_008f;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->current;
    frame__.stack1_0__ = component;
    stack0_3__ = System_Collections_Generic_HashSet_Component__Add__Monocle_Component(frame__.stack0_2__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->components;
    frame__.stack1_0__ = component;
    System_Collections_Generic_List_Component__Add__Monocle_Component(frame__.stack0_4__, frame__.stack1_0__);
    frame__.stack0_5__ = component;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = Monocle_ComponentList_get_Entity(frame__.stack1_1__);
    frame__.stack0_5__->vptr0__->Added__Monocle_Entity(frame__.stack0_5__, frame__.stack1_2__);
    il2c_return_unlink(&frame__);
IL_004e:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->current;
    frame__.stack1_0__ = component;
    stack0_3__ = System_Collections_Generic_HashSet_Component__Contains__Monocle_Component(frame__.stack0_2__, frame__.stack1_0__);
    if (stack0_3__ != false) goto IL_008f;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->adding;
    frame__.stack1_0__ = component;
    stack0_3__ = System_Collections_Generic_HashSet_Component__Contains__Monocle_Component(frame__.stack0_2__, frame__.stack1_0__);
    if (stack0_3__ != false) goto IL_008f;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->adding;
    frame__.stack1_0__ = component;
    stack0_3__ = System_Collections_Generic_HashSet_Component__Add__Monocle_Component(frame__.stack0_2__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->toAdd;
    frame__.stack1_0__ = component;
    System_Collections_Generic_List_Component__Add__Monocle_Component(frame__.stack0_4__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
IL_0084:
    frame__.stack0_6__ = Scan_string278__;
    frame__.stack0_7__ = il2c_get_uninitialized_object(System_Exception);
    System_Exception__ctor__System_String(frame__.stack0_7__, frame__.stack0_6__);
    il2c_throw(frame__.stack0_7__);
IL_008f:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.ComponentList.Remove(Monocle.Component)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ComponentList_Remove__Monocle_Component_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ComponentList* stack0_0__;
    System_Collections_Generic_HashSet_Component_* stack0_2__;
    System_Collections_Generic_List_Component_* stack0_4__;
    Monocle_Component* stack0_5__;
    System_String* stack0_6__;
    System_Exception* stack0_7__;
    Monocle_Component* stack1_0__;
    Monocle_ComponentList* stack1_1__;
    Monocle_Entity* stack1_2__;
} Monocle_ComponentList_Remove__Monocle_Component_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_ComponentList_Remove__Monocle_Component(Monocle_ComponentList* this__, Monocle_Component* component)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Monocle_ComponentList_LockModes local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Monocle_ComponentList_LockModes stack0_1__;
    bool stack0_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ComponentList_Remove__Monocle_Component_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->lockMode;
    local0__ = stack0_1__;
    stack0_1__ = local0__;
    if ((uint32_t)stack0_1__ == 0u) goto IL_001a;
    if ((uint32_t)stack0_1__ == 1u) goto IL_004f;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0085;
    il2c_return_unlink(&frame__);
IL_001a:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->current;
    frame__.stack1_0__ = component;
    stack0_3__ = System_Collections_Generic_HashSet_Component__Contains__Monocle_Component(frame__.stack0_2__, frame__.stack1_0__);
    if (stack0_3__ == false) goto IL_0090;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->current;
    frame__.stack1_0__ = component;
    stack0_3__ = System_Collections_Generic_HashSet_Component__Remove__Monocle_Component(frame__.stack0_2__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->components;
    frame__.stack1_0__ = component;
    stack0_3__ = System_Collections_Generic_List_Component__Remove__Monocle_Component(frame__.stack0_4__, frame__.stack1_0__);
    frame__.stack0_5__ = component;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = Monocle_ComponentList_get_Entity(frame__.stack1_1__);
    frame__.stack0_5__->vptr0__->Removed__Monocle_Entity(frame__.stack0_5__, frame__.stack1_2__);
    il2c_return_unlink(&frame__);
IL_004f:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->current;
    frame__.stack1_0__ = component;
    stack0_3__ = System_Collections_Generic_HashSet_Component__Contains__Monocle_Component(frame__.stack0_2__, frame__.stack1_0__);
    if (stack0_3__ == false) goto IL_0090;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->removing;
    frame__.stack1_0__ = component;
    stack0_3__ = System_Collections_Generic_HashSet_Component__Contains__Monocle_Component(frame__.stack0_2__, frame__.stack1_0__);
    if (stack0_3__ != false) goto IL_0090;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->removing;
    frame__.stack1_0__ = component;
    stack0_3__ = System_Collections_Generic_HashSet_Component__Add__Monocle_Component(frame__.stack0_2__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->toRemove;
    frame__.stack1_0__ = component;
    System_Collections_Generic_List_Component__Add__Monocle_Component(frame__.stack0_4__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
IL_0085:
    frame__.stack0_6__ = Scan_string278__;
    frame__.stack0_7__ = il2c_get_uninitialized_object(System_Exception);
    System_Exception__ctor__System_String(frame__.stack0_7__, frame__.stack0_6__);
    il2c_throw(frame__.stack0_7__);
IL_0090:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.ComponentList.Add(System.Collections.Generic.IEnumerable(Component))

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ComponentList_Add__System_Collections_Generic_IEnumerable_Component__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_ComponentList_Add__System_Collections_Generic_IEnumerable_Component__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_ComponentList_Add__System_Collections_Generic_IEnumerable_Component_(Monocle_ComponentList* this__, System_Collections_Generic_IEnumerable_Component_* components)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ComponentList_Add__System_Collections_Generic_IEnumerable_Component__EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string279__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.ComponentList.Remove(System.Collections.Generic.IEnumerable(Component))

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_ComponentList_Remove__System_Collections_Generic_IEnumerable_Component__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ComponentList_Remove__System_Collections_Generic_IEnumerable_Component__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_IEnumerator_Component_* local0__;
    Monocle_Component* component;
    System_Collections_Generic_IEnumerable_Component_* stack0_0__;
    System_Collections_Generic_IEnumerator_Component_* stack0_1__;
    Monocle_Component* stack0_3__;
    Monocle_ComponentList* stack0_4__;
    Monocle_Component* stack1_0__;
} Monocle_ComponentList_Remove__System_Collections_Generic_IEnumerable_Component__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_ComponentList_Remove__System_Collections_Generic_IEnumerable_Component_(Monocle_ComponentList* this__, System_Collections_Generic_IEnumerable_Component_* components)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ComponentList_Remove__System_Collections_Generic_IEnumerable_Component__EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = components;
    frame__.stack0_1__ = frame__.stack0_0__->vptr0__->GetEnumerator(il2c_adjusted_reference(frame__.stack0_0__));
    frame__.local0__ = frame__.stack0_1__;
    il2c_try(nest0, Monocle_ComponentList_Remove__System_Collections_Generic_IEnumerable_Component__ExceptionFilter0__)
    {
        goto IL_0017;
    IL_0009:
        frame__.stack0_1__ = frame__.local0__;
        frame__.stack0_3__ = frame__.stack0_1__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack0_1__));
        frame__.component = frame__.stack0_3__;
        frame__.stack0_4__ = this__;
        frame__.stack1_0__ = frame__.component;
        Monocle_ComponentList_Remove__Monocle_Component(frame__.stack0_4__, frame__.stack1_0__);
    IL_0017:
        frame__.stack0_1__ = frame__.local0__;
        stack0_2__ = ((System_Collections_IEnumerator*)il2c_isinst__(frame__.stack0_1__, il2c_typeof(System_Collections_IEnumerator)))->vptr0__->MoveNext((System_Collections_IEnumerator*)il2c_adjusted_reference(frame__.stack0_1__));
        if (stack0_2__ != false) goto IL_0009;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_1__ = frame__.local0__;
        if (frame__.stack0_1__ == NULL) goto IL_002a;
        frame__.stack0_1__ = frame__.local0__;
        ((System_IDisposable*)il2c_isinst__(frame__.stack0_1__, il2c_typeof(System_IDisposable)))->vptr0__->Dispose((System_IDisposable*)il2c_adjusted_reference(frame__.stack0_1__));
    IL_002a:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_002b);
    }
    il2c_end_try(nest0);
IL_002b:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.ComponentList.Add(System.Array<Monocle.Component>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ComponentList_Add__System_Array__Monocle_Component_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_ComponentList_Add__System_Array__Monocle_Component_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_ComponentList_Add__System_Array__Monocle_Component(Monocle_ComponentList* this__, il2c_arraytype(Monocle_Component)* components)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ComponentList_Add__System_Array__Monocle_Component_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string280__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.ComponentList.Remove(System.Array<Monocle.Component>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ComponentList_Remove__System_Array__Monocle_Component_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_ComponentList_Remove__System_Array__Monocle_Component_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_ComponentList_Remove__System_Array__Monocle_Component(Monocle_ComponentList* this__, il2c_arraytype(Monocle_Component)* components)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ComponentList_Remove__System_Array__Monocle_Component_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string281__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.ComponentList.GetEnumerator()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ComponentList_GetEnumerator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ComponentList* stack0_0__;
    System_Collections_Generic_List_Component_* stack0_1__;
    il2c_boxedtype(System_Collections_Generic_List_Component__Enumerator)* stack0_3__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_Component__Enumerator* stack0_2___value_ptr__;
} Monocle_ComponentList_GetEnumerator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_IEnumerator_Component_* Monocle_ComponentList_GetEnumerator(Monocle_ComponentList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Component__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ComponentList_GetEnumerator_EXECUTION_FRAME__ frame__ =
        { NULL, 3, 1, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Component__Enumerator), NULL };
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->components;
    stack0_2__ = System_Collections_Generic_List_Component__GetEnumerator(frame__.stack0_1__);
    frame__.stack0_3__ = il2c_box(&stack0_2__, System_Collections_Generic_List_Component__Enumerator);
    il2c_return_unlink_with_objref(&frame__, il2c_cast_from_boxed_to_interface(System_Collections_Generic_IEnumerator_Component_, sizeof(System_Collections_Generic_List_Component__Enumerator), 2, frame__.stack0_3__));
}

///////////////////////////////////////
// [3] Monocle.ComponentList.System.Collections.IEnumerable.GetEnumerator()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ComponentList_System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ComponentList* stack0_0__;
    System_Collections_Generic_IEnumerator_Component_* stack0_1__;
} Monocle_ComponentList_System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Monocle_ComponentList_System_Collections_IEnumerable_GetEnumerator(Monocle_ComponentList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ComponentList_System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_ComponentList_GetEnumerator(frame__.stack0_0__);
    il2c_return_unlink_with_objref(&frame__, ((System_Collections_IEnumerator*)il2c_isinst__(frame__.stack0_1__, il2c_typeof(System_Collections_IEnumerator))));
}

///////////////////////////////////////
// [3] Monocle.ComponentList.ToArray()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ComponentList_ToArray_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_ComponentList_ToArray_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

il2c_arraytype(Monocle_Component)* Monocle_ComponentList_ToArray(Monocle_ComponentList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ComponentList_ToArray_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string282__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.ComponentList.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ComponentList_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Component* component;
    Monocle_ComponentList* stack0_0__;
    System_Collections_Generic_List_Component_* stack0_1__;
    Monocle_Component* stack0_3__;
} Monocle_ComponentList_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

/* Port (PSP) perf: native component loops (no IL2C execution frame per component nor per
 * List get_Item). Same LockMode side effects (pending adds/removes flushed by the setter). */
void Monocle_ComponentList_Update(Monocle_ComponentList* this__)
{
    Monocle_Component** arr;
    int n, i;
    if (this__ == NULL || this__->components == NULL) return;
    if (this__->components->_size == 0 && (this__->toAdd == NULL || this__->toAdd->_size == 0)) return;
    if ((this__->toAdd == NULL || this__->toAdd->_size == 0) && (this__->toRemove == NULL || this__->toRemove->_size == 0))
        this__->lockMode = 1;
    else
        Monocle_ComponentList_set_LockMode__Monocle_ComponentList_LockModes(this__, (Monocle_ComponentList_LockModes)1);
    n = this__->components->_size;
    if (n > 0 && this__->components->_items != NULL) {
        arr = (Monocle_Component**)il2c_array_item0ptr__(this__->components->_items);
        for (i = 0; i < n; i++) {
            Monocle_Component* c = arr[i];
            if (c != NULL && c->Active) c->vptr0__->Update(c);
        }
    }
    if ((this__->toAdd == NULL || this__->toAdd->_size == 0) && (this__->toRemove == NULL || this__->toRemove->_size == 0))
        this__->lockMode = 0;
    else
        Monocle_ComponentList_set_LockMode__Monocle_ComponentList_LockModes(this__, (Monocle_ComponentList_LockModes)0);
}

///////////////////////////////////////
// [3] Monocle.ComponentList.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ComponentList_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Component* component;
    Monocle_ComponentList* stack0_0__;
    System_Collections_Generic_List_Component_* stack0_1__;
    Monocle_Component* stack0_3__;
} Monocle_ComponentList_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_ComponentList_Render(Monocle_ComponentList* this__)
{
    Monocle_Component** arr;
    int n, i;
    if (this__ == NULL || this__->components == NULL || this__->components->_size == 0) return;
    if ((this__->toAdd == NULL || this__->toAdd->_size == 0) && (this__->toRemove == NULL || this__->toRemove->_size == 0))
        this__->lockMode = 2;
    else
        Monocle_ComponentList_set_LockMode__Monocle_ComponentList_LockModes(this__, (Monocle_ComponentList_LockModes)2);
    n = this__->components->_size;
    if (n > 0 && this__->components->_items != NULL) {
        arr = (Monocle_Component**)il2c_array_item0ptr__(this__->components->_items);
        for (i = 0; i < n; i++) {
            Monocle_Component* c = arr[i];
            if (c != NULL && c->Visible) c->vptr0__->Render(c);
        }
    }
    if ((this__->toAdd == NULL || this__->toAdd->_size == 0) && (this__->toRemove == NULL || this__->toRemove->_size == 0))
        this__->lockMode = 0;
    else
        Monocle_ComponentList_set_LockMode__Monocle_ComponentList_LockModes(this__, (Monocle_ComponentList_LockModes)0);
}

///////////////////////////////////////
// [3] Monocle.ComponentList.DebugRender(Monocle.Camera)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ComponentList_DebugRender__Monocle_Camera_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ComponentList* stack0_0__;
    System_Collections_Generic_List_Component_* stack0_1__;
    Monocle_Component* stack0_3__;
    Monocle_Camera* stack1_1__;
} Monocle_ComponentList_DebugRender__Monocle_Camera_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_ComponentList_DebugRender__Monocle_Camera(Monocle_ComponentList* this__, Monocle_Camera* camera)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t n = 0;
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ComponentList_DebugRender__Monocle_Camera_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->components;
    stack0_2__ = System_Collections_Generic_List_Component__get_Count(frame__.stack0_1__);
    if (stack0_2__ != 0) goto IL_000e;
    il2c_return_unlink(&frame__);
IL_000e:
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    Monocle_ComponentList_set_LockMode__Monocle_ComponentList_LockModes(frame__.stack0_0__, (Monocle_ComponentList_LockModes)stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->components;
    stack0_2__ = System_Collections_Generic_List_Component__get_Count(frame__.stack0_1__);
    n = stack0_2__;
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_003b;
IL_0025:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->components;
    stack1_0__ = i;
    frame__.stack0_3__ = System_Collections_Generic_List_Component__get_Item__System_Int32(frame__.stack0_1__, stack1_0__);
    frame__.stack1_1__ = camera;
    frame__.stack0_3__->vptr0__->DebugRender__Monocle_Camera(frame__.stack0_3__, frame__.stack1_1__);
    stack0_2__ = i;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    i = stack0_2__;
IL_003b:
    stack0_2__ = i;
    stack1_0__ = n;
    if (stack0_2__ < stack1_0__) goto IL_0025;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    Monocle_ComponentList_set_LockMode__Monocle_ComponentList_LockModes(frame__.stack0_0__, (Monocle_ComponentList_LockModes)stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.ComponentList.HandleGraphicsReset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ComponentList_HandleGraphicsReset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ComponentList* stack0_0__;
    System_Collections_Generic_List_Component_* stack0_1__;
    Monocle_Component* stack0_3__;
} Monocle_ComponentList_HandleGraphicsReset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_ComponentList_HandleGraphicsReset(Monocle_ComponentList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t n = 0;
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ComponentList_HandleGraphicsReset_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    Monocle_ComponentList_set_LockMode__Monocle_ComponentList_LockModes(frame__.stack0_0__, (Monocle_ComponentList_LockModes)stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->components;
    stack0_2__ = System_Collections_Generic_List_Component__get_Count(frame__.stack0_1__);
    n = stack0_2__;
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_002c;
IL_0017:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->components;
    stack1_0__ = i;
    frame__.stack0_3__ = System_Collections_Generic_List_Component__get_Item__System_Int32(frame__.stack0_1__, stack1_0__);
    frame__.stack0_3__->vptr0__->HandleGraphicsReset(frame__.stack0_3__);
    stack0_2__ = i;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    i = stack0_2__;
IL_002c:
    stack0_2__ = i;
    stack1_0__ = n;
    if (stack0_2__ < stack1_0__) goto IL_0017;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    Monocle_ComponentList_set_LockMode__Monocle_ComponentList_LockModes(frame__.stack0_0__, (Monocle_ComponentList_LockModes)stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.ComponentList.HandleGraphicsCreate()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ComponentList_HandleGraphicsCreate_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ComponentList* stack0_0__;
    System_Collections_Generic_List_Component_* stack0_1__;
    Monocle_Component* stack0_3__;
} Monocle_ComponentList_HandleGraphicsCreate_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_ComponentList_HandleGraphicsCreate(Monocle_ComponentList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t n = 0;
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ComponentList_HandleGraphicsCreate_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    Monocle_ComponentList_set_LockMode__Monocle_ComponentList_LockModes(frame__.stack0_0__, (Monocle_ComponentList_LockModes)stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->components;
    stack0_2__ = System_Collections_Generic_List_Component__get_Count(frame__.stack0_1__);
    n = stack0_2__;
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_002c;
IL_0017:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->components;
    stack1_0__ = i;
    frame__.stack0_3__ = System_Collections_Generic_List_Component__get_Item__System_Int32(frame__.stack0_1__, stack1_0__);
    frame__.stack0_3__->vptr0__->HandleGraphicsCreate(frame__.stack0_3__);
    stack0_2__ = i;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    i = stack0_2__;
IL_002c:
    stack0_2__ = i;
    stack1_0__ = n;
    if (stack0_2__ < stack1_0__) goto IL_0017;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    Monocle_ComponentList_set_LockMode__Monocle_ComponentList_LockModes(frame__.stack0_0__, (Monocle_ComponentList_LockModes)stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.ComponentList.Get(SolidOnInvinciblePlayer)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ComponentList_Get_SolidOnInvinciblePlayer__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Component* local2__;
    Celeste_SolidOnInvinciblePlayer* local3__;
    Monocle_ComponentList* stack0_0__;
    System_Collections_Generic_List_Component_* stack0_1__;
    Celeste_SolidOnInvinciblePlayer* stack0_4__;
    Monocle_Component* stack0_5__;
} Monocle_ComponentList_Get_SolidOnInvinciblePlayer__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_SolidOnInvinciblePlayer* Monocle_ComponentList_Get_SolidOnInvinciblePlayer_(Monocle_ComponentList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    Celeste_SolidOnInvinciblePlayer** stack0_3__;
    int32_t stack1_0__;
    untyped_ptr stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ComponentList_Get_SolidOnInvinciblePlayer__EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->components;
    stack0_2__ = System_Collections_Generic_List_Component__get_Count(frame__.stack0_1__);
    local0__ = stack0_2__;
    stack0_2__ = 0;
    local1__ = stack0_2__;
    goto IL_0035;
IL_0010:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->components;
    stack1_0__ = local1__;
    frame__.stack0_5__ = System_Collections_Generic_List_Component__get_Item__System_Int32(frame__.stack0_1__, stack1_0__);
    frame__.local2__ = frame__.stack0_5__;
    frame__.stack0_5__ = frame__.local2__;
    frame__.stack0_4__ = il2c_isinst(frame__.stack0_5__, Celeste_SolidOnInvinciblePlayer);
    if (frame__.stack0_4__ == NULL) goto IL_0031;
    frame__.stack0_5__ = frame__.local2__;
    frame__.stack0_4__ = il2c_isinst(frame__.stack0_5__, Celeste_SolidOnInvinciblePlayer);
    frame__.stack0_4__ = (Celeste_SolidOnInvinciblePlayer*)frame__.stack0_4__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
IL_0031:
    stack0_2__ = local1__;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    local1__ = stack0_2__;
IL_0035:
    stack0_2__ = local1__;
    stack1_0__ = local0__;
    if (stack0_2__ < stack1_0__) goto IL_0010;
    stack0_3__ = &frame__.local3__;
    stack1_1__ = NULL;
    *stack0_3__ = (Celeste_SolidOnInvinciblePlayer*)stack1_1__;
    frame__.stack0_4__ = frame__.local3__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
}

///////////////////////////////////////
// [3] Monocle.ComponentList.GetAll(Image)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ComponentList_GetAll_Image__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ComponentList__GetAll_d__38_Image_* stack0_1__;
    Monocle_ComponentList__GetAll_d__38_Image_* stack1_0__;
    Monocle_ComponentList* stack2_0__;
} Monocle_ComponentList_GetAll_Image__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_IEnumerable_Image_* Monocle_ComponentList_GetAll_Image_(Monocle_ComponentList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ComponentList_GetAll_Image__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = -2;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Monocle_ComponentList__GetAll_d__38_Image_);
    Monocle_ComponentList__GetAll_d__38_Image___ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_Generic_IEnumerable_Image_, Monocle_ComponentList__GetAll_d__38_Image_, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Monocle.ComponentList.GetAll(Coroutine)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ComponentList_GetAll_Coroutine__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ComponentList__GetAll_d__38_Coroutine_* stack0_1__;
    Monocle_ComponentList__GetAll_d__38_Coroutine_* stack1_0__;
    Monocle_ComponentList* stack2_0__;
} Monocle_ComponentList_GetAll_Coroutine__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_IEnumerable_Coroutine_* Monocle_ComponentList_GetAll_Coroutine_(Monocle_ComponentList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ComponentList_GetAll_Coroutine__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = -2;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Monocle_ComponentList__GetAll_d__38_Coroutine_);
    Monocle_ComponentList__GetAll_d__38_Coroutine___ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_Generic_IEnumerable_Coroutine_, Monocle_ComponentList__GetAll_d__38_Coroutine_, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Monocle.ComponentList.Get(PlayerSprite)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ComponentList_Get_PlayerSprite__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Component* local2__;
    Celeste_PlayerSprite* local3__;
    Monocle_ComponentList* stack0_0__;
    System_Collections_Generic_List_Component_* stack0_1__;
    Celeste_PlayerSprite* stack0_4__;
    Monocle_Component* stack0_5__;
} Monocle_ComponentList_Get_PlayerSprite__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_PlayerSprite* Monocle_ComponentList_Get_PlayerSprite_(Monocle_ComponentList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    Celeste_PlayerSprite** stack0_3__;
    int32_t stack1_0__;
    untyped_ptr stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ComponentList_Get_PlayerSprite__EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->components;
    stack0_2__ = System_Collections_Generic_List_Component__get_Count(frame__.stack0_1__);
    local0__ = stack0_2__;
    stack0_2__ = 0;
    local1__ = stack0_2__;
    goto IL_0035;
IL_0010:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->components;
    stack1_0__ = local1__;
    frame__.stack0_5__ = System_Collections_Generic_List_Component__get_Item__System_Int32(frame__.stack0_1__, stack1_0__);
    frame__.local2__ = frame__.stack0_5__;
    frame__.stack0_5__ = frame__.local2__;
    frame__.stack0_4__ = il2c_isinst(frame__.stack0_5__, Celeste_PlayerSprite);
    if (frame__.stack0_4__ == NULL) goto IL_0031;
    frame__.stack0_5__ = frame__.local2__;
    frame__.stack0_4__ = il2c_isinst(frame__.stack0_5__, Celeste_PlayerSprite);
    frame__.stack0_4__ = (Celeste_PlayerSprite*)frame__.stack0_4__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
IL_0031:
    stack0_2__ = local1__;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    local1__ = stack0_2__;
IL_0035:
    stack0_2__ = local1__;
    stack1_0__ = local0__;
    if (stack0_2__ < stack1_0__) goto IL_0010;
    stack0_3__ = &frame__.local3__;
    stack1_1__ = NULL;
    *stack0_3__ = (Celeste_PlayerSprite*)stack1_1__;
    frame__.stack0_4__ = frame__.local3__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
}

///////////////////////////////////////
// [3] Monocle.ComponentList.Get(Sprite)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ComponentList_Get_Sprite__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Component* local2__;
    Monocle_Sprite* local3__;
    Monocle_ComponentList* stack0_0__;
    System_Collections_Generic_List_Component_* stack0_1__;
    Monocle_Sprite* stack0_4__;
    Monocle_Component* stack0_5__;
} Monocle_ComponentList_Get_Sprite__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Sprite* Monocle_ComponentList_Get_Sprite_(Monocle_ComponentList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    Monocle_Sprite** stack0_3__;
    int32_t stack1_0__;
    untyped_ptr stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ComponentList_Get_Sprite__EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->components;
    stack0_2__ = System_Collections_Generic_List_Component__get_Count(frame__.stack0_1__);
    local0__ = stack0_2__;
    stack0_2__ = 0;
    local1__ = stack0_2__;
    goto IL_0035;
IL_0010:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->components;
    stack1_0__ = local1__;
    frame__.stack0_5__ = System_Collections_Generic_List_Component__get_Item__System_Int32(frame__.stack0_1__, stack1_0__);
    frame__.local2__ = frame__.stack0_5__;
    frame__.stack0_5__ = frame__.local2__;
    frame__.stack0_4__ = il2c_isinst(frame__.stack0_5__, Monocle_Sprite);
    if (frame__.stack0_4__ == NULL) goto IL_0031;
    frame__.stack0_5__ = frame__.local2__;
    frame__.stack0_4__ = il2c_isinst(frame__.stack0_5__, Monocle_Sprite);
    frame__.stack0_4__ = (Monocle_Sprite*)frame__.stack0_4__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
IL_0031:
    stack0_2__ = local1__;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    local1__ = stack0_2__;
IL_0035:
    stack0_2__ = local1__;
    stack1_0__ = local0__;
    if (stack0_2__ < stack1_0__) goto IL_0010;
    stack0_3__ = &frame__.local3__;
    stack1_1__ = NULL;
    *stack0_3__ = (Monocle_Sprite*)stack1_1__;
    frame__.stack0_4__ = frame__.local3__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
}

///////////////////////////////////////
// [3] Monocle.ComponentList.Get(PlayerHair)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ComponentList_Get_PlayerHair__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Component* local2__;
    Celeste_PlayerHair* local3__;
    Monocle_ComponentList* stack0_0__;
    System_Collections_Generic_List_Component_* stack0_1__;
    Celeste_PlayerHair* stack0_4__;
    Monocle_Component* stack0_5__;
} Monocle_ComponentList_Get_PlayerHair__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_PlayerHair* Monocle_ComponentList_Get_PlayerHair_(Monocle_ComponentList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    Celeste_PlayerHair** stack0_3__;
    int32_t stack1_0__;
    untyped_ptr stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ComponentList_Get_PlayerHair__EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->components;
    stack0_2__ = System_Collections_Generic_List_Component__get_Count(frame__.stack0_1__);
    local0__ = stack0_2__;
    stack0_2__ = 0;
    local1__ = stack0_2__;
    goto IL_0035;
IL_0010:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->components;
    stack1_0__ = local1__;
    frame__.stack0_5__ = System_Collections_Generic_List_Component__get_Item__System_Int32(frame__.stack0_1__, stack1_0__);
    frame__.local2__ = frame__.stack0_5__;
    frame__.stack0_5__ = frame__.local2__;
    frame__.stack0_4__ = il2c_isinst(frame__.stack0_5__, Celeste_PlayerHair);
    if (frame__.stack0_4__ == NULL) goto IL_0031;
    frame__.stack0_5__ = frame__.local2__;
    frame__.stack0_4__ = il2c_isinst(frame__.stack0_5__, Celeste_PlayerHair);
    frame__.stack0_4__ = (Celeste_PlayerHair*)frame__.stack0_4__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
IL_0031:
    stack0_2__ = local1__;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    local1__ = stack0_2__;
IL_0035:
    stack0_2__ = local1__;
    stack1_0__ = local0__;
    if (stack0_2__ < stack1_0__) goto IL_0010;
    stack0_3__ = &frame__.local3__;
    stack1_1__ = NULL;
    *stack0_3__ = (Celeste_PlayerHair*)stack1_1__;
    frame__.stack0_4__ = frame__.local3__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Monocle_ComponentList_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Monocle_ComponentList, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_ComponentList_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Monocle_ComponentList_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Monocle_ComponentList, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_ComponentList_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_ComponentList, "Monocle.ComponentList", IL2C_TYPE_REFERENCE, sizeof(Monocle_ComponentList), System_Object, 8, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_ComponentList, components)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_ComponentList, toAdd)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_ComponentList, toRemove)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_ComponentList, current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_ComponentList, adding)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_ComponentList, removing)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Monocle_ComponentList, Monocle_ComponentList_LockModes, lockMode)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_ComponentList, _Entity_k__BackingField)
    IL2C_RUNTIME_TYPE_INTERFACE(Monocle_ComponentList, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Monocle_ComponentList, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
