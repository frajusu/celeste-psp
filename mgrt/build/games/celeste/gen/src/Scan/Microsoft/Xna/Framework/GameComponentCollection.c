// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.GameComponentCollection

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.GameComponentCollection

extern /* private sealed */ void Microsoft_Xna_Framework_GameComponentCollection_OnComponentAdded__Microsoft_Xna_Framework_GameComponentCollectionEventArgs(Microsoft_Xna_Framework_GameComponentCollection* this__, Microsoft_Xna_Framework_GameComponentCollectionEventArgs* eventArgs);
extern /* private sealed */ void Microsoft_Xna_Framework_GameComponentCollection_OnComponentRemoved__Microsoft_Xna_Framework_GameComponentCollectionEventArgs(Microsoft_Xna_Framework_GameComponentCollection* this__, Microsoft_Xna_Framework_GameComponentCollectionEventArgs* eventArgs);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.GameComponentCollection

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.GameComponentCollection.SetItem(System.Int32,Microsoft.Xna.Framework.IGameComponent)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_GameComponentCollection_SetItem__System_Int32_Microsoft_Xna_Framework_IGameComponent_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Microsoft_Xna_Framework_GameComponentCollection_SetItem__System_Int32_Microsoft_Xna_Framework_IGameComponent_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_GameComponentCollection_SetItem__System_Int32_Microsoft_Xna_Framework_IGameComponent(Microsoft_Xna_Framework_GameComponentCollection* this__, int32_t index, Microsoft_Xna_Framework_IGameComponent* item)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_GameComponentCollection_SetItem__System_Int32_Microsoft_Xna_Framework_IGameComponent_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.GameComponentCollection.InsertItem(System.Int32,Microsoft.Xna.Framework.IGameComponent)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_GameComponentCollection_InsertItem__System_Int32_Microsoft_Xna_Framework_IGameComponent_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_GameComponentCollection* stack0_0__;
    System_String* stack0_2__;
    System_ArgumentException* stack0_3__;
    Microsoft_Xna_Framework_IGameComponent* stack0_4__;
    Microsoft_Xna_Framework_IGameComponent* stack1_0__;
    Microsoft_Xna_Framework_GameComponentCollectionEventArgs* stack1_2__;
    Microsoft_Xna_Framework_IGameComponent* stack2_0__;
} Microsoft_Xna_Framework_GameComponentCollection_InsertItem__System_Int32_Microsoft_Xna_Framework_IGameComponent_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_GameComponentCollection_InsertItem__System_Int32_Microsoft_Xna_Framework_IGameComponent(Microsoft_Xna_Framework_GameComponentCollection* this__, int32_t index, Microsoft_Xna_Framework_IGameComponent* item)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_GameComponentCollection_InsertItem__System_Int32_Microsoft_Xna_Framework_IGameComponent_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = item;
    stack0_1__ = System_Collections_ObjectModel_Collection_IGameComponent__IndexOf__Microsoft_Xna_Framework_IGameComponent((System_Collections_ObjectModel_Collection_IGameComponent_*)frame__.stack0_0__, frame__.stack1_0__);
    stack1_1__ = -1;
    if (stack0_1__ == stack1_1__) goto IL_0015;
    frame__.stack0_2__ = Scan_string5820__;
    frame__.stack0_3__ = il2c_get_uninitialized_object(System_ArgumentException);
    System_ArgumentException__ctor__System_String(frame__.stack0_3__, frame__.stack0_2__);
    il2c_throw(frame__.stack0_3__);
IL_0015:
    frame__.stack0_0__ = this__;
    stack1_1__ = index;
    frame__.stack2_0__ = item;
    System_Collections_ObjectModel_Collection_IGameComponent__InsertItem__System_Int32_Microsoft_Xna_Framework_IGameComponent((System_Collections_ObjectModel_Collection_IGameComponent_*)frame__.stack0_0__, stack1_1__, frame__.stack2_0__);
    frame__.stack0_4__ = item;
    if (frame__.stack0_4__ == NULL) goto IL_002c;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = item;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_GameComponentCollectionEventArgs);
    Microsoft_Xna_Framework_GameComponentCollectionEventArgs__ctor__Microsoft_Xna_Framework_IGameComponent(frame__.stack1_2__, frame__.stack1_0__);
    Microsoft_Xna_Framework_GameComponentCollection_OnComponentAdded__Microsoft_Xna_Framework_GameComponentCollectionEventArgs(frame__.stack0_0__, frame__.stack1_2__);
IL_002c:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.GameComponentCollection.ClearItems()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_GameComponentCollection_ClearItems_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_GameComponentCollection* stack0_1__;
    Microsoft_Xna_Framework_GameComponentCollection* stack1_0__;
    Microsoft_Xna_Framework_IGameComponent* stack1_2__;
    Microsoft_Xna_Framework_GameComponentCollectionEventArgs* stack1_3__;
} Microsoft_Xna_Framework_GameComponentCollection_ClearItems_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_GameComponentCollection_ClearItems(Microsoft_Xna_Framework_GameComponentCollection* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_GameComponentCollection_ClearItems_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    local0__ = stack0_0__;
    goto IL_001a;
IL_0004:
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = this__;
    stack2_0__ = local0__;
    frame__.stack1_2__ = System_Collections_ObjectModel_Collection_IGameComponent__get_Item__System_Int32((System_Collections_ObjectModel_Collection_IGameComponent_*)frame__.stack1_0__, stack2_0__);
    frame__.stack1_3__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_GameComponentCollectionEventArgs);
    Microsoft_Xna_Framework_GameComponentCollectionEventArgs__ctor__Microsoft_Xna_Framework_IGameComponent(frame__.stack1_3__, frame__.stack1_2__);
    Microsoft_Xna_Framework_GameComponentCollection_OnComponentRemoved__Microsoft_Xna_Framework_GameComponentCollectionEventArgs(frame__.stack0_1__, frame__.stack1_3__);
    stack0_0__ = local0__;
    stack1_1__ = 1;
    stack0_0__ = stack0_0__ + stack1_1__;
    local0__ = stack0_0__;
IL_001a:
    stack0_0__ = local0__;
    frame__.stack1_0__ = this__;
    stack1_1__ = System_Collections_ObjectModel_Collection_IGameComponent__get_Count((System_Collections_ObjectModel_Collection_IGameComponent_*)frame__.stack1_0__);
    if (stack0_0__ < stack1_1__) goto IL_0004;
    frame__.stack0_1__ = this__;
    System_Collections_ObjectModel_Collection_IGameComponent__ClearItems((System_Collections_ObjectModel_Collection_IGameComponent_*)frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.GameComponentCollection.RemoveItem(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_GameComponentCollection_RemoveItem__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_IGameComponent* local0__;
    Microsoft_Xna_Framework_GameComponentCollection* stack0_0__;
    Microsoft_Xna_Framework_IGameComponent* stack0_1__;
    Microsoft_Xna_Framework_IGameComponent* stack1_1__;
    Microsoft_Xna_Framework_GameComponentCollectionEventArgs* stack1_2__;
} Microsoft_Xna_Framework_GameComponentCollection_RemoveItem__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_GameComponentCollection_RemoveItem__System_Int32(Microsoft_Xna_Framework_GameComponentCollection* this__, int32_t index)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_GameComponentCollection_RemoveItem__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = index;
    frame__.stack0_1__ = System_Collections_ObjectModel_Collection_IGameComponent__get_Item__System_Int32((System_Collections_ObjectModel_Collection_IGameComponent_*)frame__.stack0_0__, stack1_0__);
    frame__.local0__ = frame__.stack0_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = index;
    System_Collections_ObjectModel_Collection_IGameComponent__RemoveItem__System_Int32((System_Collections_ObjectModel_Collection_IGameComponent_*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_1__ = frame__.local0__;
    if (frame__.stack0_1__ == NULL) goto IL_001e;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local0__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_GameComponentCollectionEventArgs);
    Microsoft_Xna_Framework_GameComponentCollectionEventArgs__ctor__Microsoft_Xna_Framework_IGameComponent(frame__.stack1_2__, frame__.stack1_1__);
    Microsoft_Xna_Framework_GameComponentCollection_OnComponentRemoved__Microsoft_Xna_Framework_GameComponentCollectionEventArgs(frame__.stack0_0__, frame__.stack1_2__);
IL_001e:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.GameComponentCollection..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_GameComponentCollection__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_GameComponentCollection* stack0_0__;
} Microsoft_Xna_Framework_GameComponentCollection__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_GameComponentCollection__ctor(Microsoft_Xna_Framework_GameComponentCollection* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_GameComponentCollection__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Collections_ObjectModel_Collection_IGameComponent___ctor((System_Collections_ObjectModel_Collection_IGameComponent_*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.GameComponentCollection.OnComponentAdded(Microsoft.Xna.Framework.GameComponentCollectionEventArgs)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_GameComponentCollection_OnComponentAdded__Microsoft_Xna_Framework_GameComponentCollectionEventArgs_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_GameComponentCollection* stack0_0__;
    System_EventHandler_GameComponentCollectionEventArgs_* stack0_1__;
    Microsoft_Xna_Framework_GameComponentCollection* stack1_0__;
    Microsoft_Xna_Framework_GameComponentCollectionEventArgs* stack2_0__;
} Microsoft_Xna_Framework_GameComponentCollection_OnComponentAdded__Microsoft_Xna_Framework_GameComponentCollectionEventArgs_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_GameComponentCollection_OnComponentAdded__Microsoft_Xna_Framework_GameComponentCollectionEventArgs(Microsoft_Xna_Framework_GameComponentCollection* this__, Microsoft_Xna_Framework_GameComponentCollectionEventArgs* eventArgs)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_GameComponentCollection_OnComponentAdded__Microsoft_Xna_Framework_GameComponentCollectionEventArgs_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->ComponentAdded;
    if (frame__.stack0_1__ == NULL) goto IL_0015;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->ComponentAdded;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = eventArgs;
    System_EventHandler_GameComponentCollectionEventArgs__Invoke__System_Object_Microsoft_Xna_Framework_GameComponentCollectionEventArgs(frame__.stack0_1__, (System_Object*)frame__.stack1_0__, frame__.stack2_0__);
IL_0015:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.GameComponentCollection.OnComponentRemoved(Microsoft.Xna.Framework.GameComponentCollectionEventArgs)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_GameComponentCollection_OnComponentRemoved__Microsoft_Xna_Framework_GameComponentCollectionEventArgs_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_GameComponentCollection* stack0_0__;
    System_EventHandler_GameComponentCollectionEventArgs_* stack0_1__;
    Microsoft_Xna_Framework_GameComponentCollection* stack1_0__;
    Microsoft_Xna_Framework_GameComponentCollectionEventArgs* stack2_0__;
} Microsoft_Xna_Framework_GameComponentCollection_OnComponentRemoved__Microsoft_Xna_Framework_GameComponentCollectionEventArgs_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_GameComponentCollection_OnComponentRemoved__Microsoft_Xna_Framework_GameComponentCollectionEventArgs(Microsoft_Xna_Framework_GameComponentCollection* this__, Microsoft_Xna_Framework_GameComponentCollectionEventArgs* eventArgs)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_GameComponentCollection_OnComponentRemoved__Microsoft_Xna_Framework_GameComponentCollectionEventArgs_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->ComponentRemoved;
    if (frame__.stack0_1__ == NULL) goto IL_0015;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->ComponentRemoved;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = eventArgs;
    System_EventHandler_GameComponentCollectionEventArgs__Invoke__System_Object_Microsoft_Xna_Framework_GameComponentCollectionEventArgs(frame__.stack0_1__, (System_Object*)frame__.stack1_0__, frame__.stack2_0__);
IL_0015:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.GameComponentCollection.add_ComponentAdded(System.EventHandler(GameComponentCollectionEventArgs))

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_GameComponentCollection_add_ComponentAdded__System_EventHandler_GameComponentCollectionEventArgs__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_EventHandler_GameComponentCollectionEventArgs_* local0__;
    System_EventHandler_GameComponentCollectionEventArgs_* local1__;
    System_EventHandler_GameComponentCollectionEventArgs_* local2__;
    Microsoft_Xna_Framework_GameComponentCollection* stack0_0__;
    System_EventHandler_GameComponentCollectionEventArgs_* stack0_1__;
    System_Delegate* stack0_2__;
    System_EventHandler_GameComponentCollectionEventArgs_* stack1_0__;
    System_EventHandler_GameComponentCollectionEventArgs_* stack2_0__;
} Microsoft_Xna_Framework_GameComponentCollection_add_ComponentAdded__System_EventHandler_GameComponentCollectionEventArgs__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_GameComponentCollection_add_ComponentAdded__System_EventHandler_GameComponentCollectionEventArgs_(Microsoft_Xna_Framework_GameComponentCollection* this__, System_EventHandler_GameComponentCollectionEventArgs_* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_EventHandler_GameComponentCollectionEventArgs_** stack0_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_GameComponentCollection_add_ComponentAdded__System_EventHandler_GameComponentCollectionEventArgs__EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->ComponentAdded;
    frame__.local0__ = frame__.stack0_1__;
IL_0007:
    frame__.stack0_1__ = frame__.local0__;
    frame__.local1__ = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.local1__;
    frame__.stack1_0__ = value;
    frame__.stack0_2__ = System_Delegate_Combine__System_Delegate_System_Delegate((System_Delegate*)frame__.stack0_1__, (System_Delegate*)frame__.stack1_0__);
    frame__.stack0_1__ = il2c_castclass(frame__.stack0_2__, System_EventHandler_GameComponentCollectionEventArgs_);
    frame__.local2__ = frame__.stack0_1__;
    frame__.stack0_0__ = this__;
    stack0_3__ = &frame__.stack0_0__->ComponentAdded;
    frame__.stack1_0__ = frame__.local2__;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack0_1__ = (System_EventHandler_GameComponentCollectionEventArgs_*)System_Threading_Interlocked_CompareExchange_6(stack0_3__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.local0__ = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.local0__;
    frame__.stack1_0__ = frame__.local1__;
    if (frame__.stack0_1__ != frame__.stack1_0__) goto IL_0007;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.GameComponentCollection.add_ComponentRemoved(System.EventHandler(GameComponentCollectionEventArgs))

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_GameComponentCollection_add_ComponentRemoved__System_EventHandler_GameComponentCollectionEventArgs__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_EventHandler_GameComponentCollectionEventArgs_* local0__;
    System_EventHandler_GameComponentCollectionEventArgs_* local1__;
    System_EventHandler_GameComponentCollectionEventArgs_* local2__;
    Microsoft_Xna_Framework_GameComponentCollection* stack0_0__;
    System_EventHandler_GameComponentCollectionEventArgs_* stack0_1__;
    System_Delegate* stack0_2__;
    System_EventHandler_GameComponentCollectionEventArgs_* stack1_0__;
    System_EventHandler_GameComponentCollectionEventArgs_* stack2_0__;
} Microsoft_Xna_Framework_GameComponentCollection_add_ComponentRemoved__System_EventHandler_GameComponentCollectionEventArgs__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_GameComponentCollection_add_ComponentRemoved__System_EventHandler_GameComponentCollectionEventArgs_(Microsoft_Xna_Framework_GameComponentCollection* this__, System_EventHandler_GameComponentCollectionEventArgs_* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_EventHandler_GameComponentCollectionEventArgs_** stack0_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_GameComponentCollection_add_ComponentRemoved__System_EventHandler_GameComponentCollectionEventArgs__EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->ComponentRemoved;
    frame__.local0__ = frame__.stack0_1__;
IL_0007:
    frame__.stack0_1__ = frame__.local0__;
    frame__.local1__ = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.local1__;
    frame__.stack1_0__ = value;
    frame__.stack0_2__ = System_Delegate_Combine__System_Delegate_System_Delegate((System_Delegate*)frame__.stack0_1__, (System_Delegate*)frame__.stack1_0__);
    frame__.stack0_1__ = il2c_castclass(frame__.stack0_2__, System_EventHandler_GameComponentCollectionEventArgs_);
    frame__.local2__ = frame__.stack0_1__;
    frame__.stack0_0__ = this__;
    stack0_3__ = &frame__.stack0_0__->ComponentRemoved;
    frame__.stack1_0__ = frame__.local2__;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack0_1__ = (System_EventHandler_GameComponentCollectionEventArgs_*)System_Threading_Interlocked_CompareExchange_6(stack0_3__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.local0__ = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.local0__;
    frame__.stack1_0__ = frame__.local1__;
    if (frame__.stack0_1__ != frame__.stack1_0__) goto IL_0007;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Microsoft_Xna_Framework_GameComponentCollection_VTABLE_DECL__ Microsoft_Xna_Framework_GameComponentCollection_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*))Microsoft_Xna_Framework_GameComponentCollection_ClearItems,
    (void (*)(void*, int32_t, Microsoft_Xna_Framework_IGameComponent*))Microsoft_Xna_Framework_GameComponentCollection_InsertItem__System_Int32_Microsoft_Xna_Framework_IGameComponent,
    (void (*)(void*, int32_t))Microsoft_Xna_Framework_GameComponentCollection_RemoveItem__System_Int32,
    (void (*)(void*, int32_t, Microsoft_Xna_Framework_IGameComponent*))Microsoft_Xna_Framework_GameComponentCollection_SetItem__System_Int32_Microsoft_Xna_Framework_IGameComponent,
};

// [7-13] VTable for System.Collections.Generic.IReadOnlyCollection(IGameComponent)
System_Collections_Generic_IReadOnlyCollection_IGameComponent__VTABLE_DECL__ Microsoft_Xna_Framework_GameComponentCollection_System_Collections_Generic_IReadOnlyCollection_IGameComponent__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Microsoft_Xna_Framework_GameComponentCollection, System_Collections_Generic_IReadOnlyCollection_IGameComponent_),
    .get_Count = (int32_t (*)(void*))System_Collections_ObjectModel_Collection_IGameComponent__get_Count,
};

// [7-13] VTable for System.Collections.Generic.IReadOnlyList(IGameComponent)
System_Collections_Generic_IReadOnlyList_IGameComponent__VTABLE_DECL__ Microsoft_Xna_Framework_GameComponentCollection_System_Collections_Generic_IReadOnlyList_IGameComponent__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Microsoft_Xna_Framework_GameComponentCollection, System_Collections_Generic_IReadOnlyList_IGameComponent_),
    .get_Item__System_Int32 = (Microsoft_Xna_Framework_IGameComponent* (*)(void*, int32_t))System_Collections_ObjectModel_Collection_IGameComponent__get_Item__System_Int32,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Microsoft_Xna_Framework_GameComponentCollection_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Microsoft_Xna_Framework_GameComponentCollection, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))System_Collections_ObjectModel_Collection_IGameComponent__System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(IGameComponent)
System_Collections_Generic_IEnumerable_IGameComponent__VTABLE_DECL__ Microsoft_Xna_Framework_GameComponentCollection_System_Collections_Generic_IEnumerable_IGameComponent__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Microsoft_Xna_Framework_GameComponentCollection, System_Collections_Generic_IEnumerable_IGameComponent_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_IGameComponent_* (*)(void*))System_Collections_ObjectModel_Collection_IGameComponent__GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.ICollection(IGameComponent)
System_Collections_Generic_ICollection_IGameComponent__VTABLE_DECL__ Microsoft_Xna_Framework_GameComponentCollection_System_Collections_Generic_ICollection_IGameComponent__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Microsoft_Xna_Framework_GameComponentCollection, System_Collections_Generic_ICollection_IGameComponent_),
    .get_Count = (int32_t (*)(void*))System_Collections_ObjectModel_Collection_IGameComponent__get_Count,
    .get_IsReadOnly = (bool (*)(void*))System_Collections_ObjectModel_Collection_IGameComponent__System_Collections_Generic_ICollection_T__get_IsReadOnly,
    .Add__Microsoft_Xna_Framework_IGameComponent = (void (*)(void*, Microsoft_Xna_Framework_IGameComponent*))System_Collections_ObjectModel_Collection_IGameComponent__Add__Microsoft_Xna_Framework_IGameComponent,
    .Clear = (void (*)(void*))System_Collections_ObjectModel_Collection_IGameComponent__Clear,
    .Contains__Microsoft_Xna_Framework_IGameComponent = (bool (*)(void*, Microsoft_Xna_Framework_IGameComponent*))System_Collections_ObjectModel_Collection_IGameComponent__Contains__Microsoft_Xna_Framework_IGameComponent,
    .CopyTo__System_Array__Microsoft_Xna_Framework_IGameComponent_System_Int32 = (void (*)(void*, il2c_arraytype(Microsoft_Xna_Framework_IGameComponent)*, int32_t))System_Collections_ObjectModel_Collection_IGameComponent__CopyTo__System_Array__Microsoft_Xna_Framework_IGameComponent_System_Int32,
    .Remove__Microsoft_Xna_Framework_IGameComponent = (bool (*)(void*, Microsoft_Xna_Framework_IGameComponent*))System_Collections_ObjectModel_Collection_IGameComponent__Remove__Microsoft_Xna_Framework_IGameComponent,
};

// [7-13] VTable for System.Collections.Generic.IList(IGameComponent)
System_Collections_Generic_IList_IGameComponent__VTABLE_DECL__ Microsoft_Xna_Framework_GameComponentCollection_System_Collections_Generic_IList_IGameComponent__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Microsoft_Xna_Framework_GameComponentCollection, System_Collections_Generic_IList_IGameComponent_),
    .get_Item__System_Int32 = (Microsoft_Xna_Framework_IGameComponent* (*)(void*, int32_t))System_Collections_ObjectModel_Collection_IGameComponent__get_Item__System_Int32,
    .set_Item__System_Int32_Microsoft_Xna_Framework_IGameComponent = (void (*)(void*, int32_t, Microsoft_Xna_Framework_IGameComponent*))System_Collections_ObjectModel_Collection_IGameComponent__set_Item__System_Int32_Microsoft_Xna_Framework_IGameComponent,
    .IndexOf__Microsoft_Xna_Framework_IGameComponent = (int32_t (*)(void*, Microsoft_Xna_Framework_IGameComponent*))System_Collections_ObjectModel_Collection_IGameComponent__IndexOf__Microsoft_Xna_Framework_IGameComponent,
    .Insert__System_Int32_Microsoft_Xna_Framework_IGameComponent = (void (*)(void*, int32_t, Microsoft_Xna_Framework_IGameComponent*))System_Collections_ObjectModel_Collection_IGameComponent__Insert__System_Int32_Microsoft_Xna_Framework_IGameComponent,
    .RemoveAt__System_Int32 = (void (*)(void*, int32_t))System_Collections_ObjectModel_Collection_IGameComponent__RemoveAt__System_Int32,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_GameComponentCollection, "Microsoft.Xna.Framework.GameComponentCollection", IL2C_TYPE_REFERENCE, sizeof(Microsoft_Xna_Framework_GameComponentCollection), System_Collections_ObjectModel_Collection_IGameComponent_, 2, 6)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_GameComponentCollection, ComponentAdded)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_GameComponentCollection, ComponentRemoved)
    IL2C_RUNTIME_TYPE_INTERFACE(Microsoft_Xna_Framework_GameComponentCollection, System_Collections_Generic_IReadOnlyCollection_IGameComponent_)
    IL2C_RUNTIME_TYPE_INTERFACE(Microsoft_Xna_Framework_GameComponentCollection, System_Collections_Generic_IReadOnlyList_IGameComponent_)
    IL2C_RUNTIME_TYPE_INTERFACE(Microsoft_Xna_Framework_GameComponentCollection, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Microsoft_Xna_Framework_GameComponentCollection, System_Collections_Generic_IEnumerable_IGameComponent_)
    IL2C_RUNTIME_TYPE_INTERFACE(Microsoft_Xna_Framework_GameComponentCollection, System_Collections_Generic_ICollection_IGameComponent_)
    IL2C_RUNTIME_TYPE_INTERFACE(Microsoft_Xna_Framework_GameComponentCollection, System_Collections_Generic_IList_IGameComponent_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
