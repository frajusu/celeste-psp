// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Collections.Generic.List(Game+AddJournalEntry(IUpdateable))+Enumerator

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.List(Game+AddJournalEntry(IUpdateable))+Enumerator

extern /* private sealed */ System_Object* System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator_System_Collections_IEnumerator_get_Current(System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Collections.Generic.List(Game+AddJournalEntry(IUpdateable))+Enumerator

///////////////////////////////////////
// [3] System.Collections.Generic.List(Game+AddJournalEntry(IUpdateable))+Enumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_1___type__;
    const Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_* stack0_1___value_ptr__;
} System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_ System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator_get_Current(System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator* stack0_0__;
    Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_ stack0_1__;
    memset(&stack0_1__, 0, sizeof stack0_1__);

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator_get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 0, 1, il2c_typeof(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_), NULL };
    frame__.stack0_1___value_ptr__ = &stack0_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->_current;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.List(Game+AddJournalEntry(IUpdateable))+Enumerator.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_boxedtype(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_)* stack0_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_1___type__;
    const Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_* stack0_1___value_ptr__;
} System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator_System_Collections_IEnumerator_get_Current(System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator* stack0_0__;
    Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_ stack0_1__;
    memset(&stack0_1__, 0, sizeof stack0_1__);

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 1, 1, NULL, il2c_typeof(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_), NULL };
    frame__.stack0_1___value_ptr__ = &stack0_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->_current;
    frame__.stack0_2__ = il2c_box(&stack0_1__, Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_);
    il2c_return_unlink_with_objref(&frame__, (System_Object*)frame__.stack0_2__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.List(Game+AddJournalEntry(IUpdateable))+Enumerator.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable__* stack1_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_)* stack1_3__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_4___type__;
    const Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_* stack1_4___value_ptr__;
} System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator_MoveNext(System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator* stack0_0__;
    int32_t stack0_1__;
    Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_* stack0_2__;
    System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator* stack1_0__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_ stack1_4__;
    memset(&stack1_4__, 0, sizeof stack1_4__);
    System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator* stack2_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 2, 1, NULL, NULL, il2c_typeof(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_), NULL };
    frame__.stack1_4___value_ptr__ = &stack1_4__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->_version;
    stack1_0__ = this__;
    frame__.stack1_1__ = stack1_0__->_list;
    stack1_2__ = frame__.stack1_1__->_version;
    if (stack0_1__ == stack1_2__) goto IL_0018;
    System_ThrowHelper_CollectionModified();
IL_0018:
    stack0_0__ = this__;
    stack0_1__ = stack0_0__->_index;
    stack1_0__ = this__;
    frame__.stack1_1__ = stack1_0__->_list;
    stack1_2__ = frame__.stack1_1__->_size;
    if (stack0_1__ >= stack1_2__) goto IL_0057;
    stack0_0__ = this__;
    stack1_0__ = this__;
    frame__.stack1_1__ = stack1_0__->_list;
    frame__.stack1_3__ = frame__.stack1_1__->_items;
    stack2_0__ = this__;
    stack2_1__ = stack2_0__->_index;
    stack1_4__ = il2c_array_item(frame__.stack1_3__, Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_, stack2_1__);
    stack0_0__->_current = stack1_4__;
    stack0_0__ = this__;
    stack1_0__ = this__;
    stack1_2__ = stack1_0__->_index;
    stack2_1__ = 1;
    stack1_2__ = stack1_2__ + stack2_1__;
    stack0_0__->_index = stack1_2__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0057:
    stack0_0__ = this__;
    stack0_2__ = &stack0_0__->_current;
    memset(stack0_2__, 0x00, sizeof(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_));
    stack0_0__ = this__;
    stack1_0__ = this__;
    frame__.stack1_1__ = stack1_0__->_list;
    stack1_2__ = frame__.stack1_1__->_size;
    stack2_1__ = 1;
    stack1_2__ = stack1_2__ + stack2_1__;
    stack0_0__->_index = stack1_2__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.List(Game+AddJournalEntry(IUpdateable))+Enumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable__* stack1_1__;
} System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator_Reset(System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator* stack0_0__;
    int32_t stack0_1__;
    Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_* stack0_2__;
    System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator* stack1_0__;
    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->_version;
    stack1_0__ = this__;
    frame__.stack1_1__ = stack1_0__->_list;
    stack1_2__ = frame__.stack1_1__->_version;
    if (stack0_1__ == stack1_2__) goto IL_0018;
    System_ThrowHelper_CollectionModified();
IL_0018:
    stack0_0__ = this__;
    stack1_2__ = 0;
    stack0_0__->_index = stack1_2__;
    stack0_0__ = this__;
    stack0_2__ = &stack0_0__->_current;
    memset(stack0_2__, 0x00, sizeof(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_));
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.List(Game+AddJournalEntry(IUpdateable))+Enumerator.Dispose()

//-------------------
// [3-2] Function body:

void System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator_Dispose(System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] System.Collections.Generic.List(Game+AddJournalEntry(IUpdateable))+Enumerator..ctor(System.Collections.Generic.List(Game+AddJournalEntry(IUpdateable)))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator__ctor__System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable__* stack1_0__;
} System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator__ctor__System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator__ctor__System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable__(System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator* this__, System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable__* list)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator* stack0_0__;
    Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_* stack0_1__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator__ctor__System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    frame__.stack1_0__ = list;
    stack0_0__->_list = frame__.stack1_0__;
    stack0_0__ = this__;
    stack1_1__ = 0;
    stack0_0__->_index = stack1_1__;
    stack0_0__ = this__;
    frame__.stack1_0__ = list;
    stack1_1__ = frame__.stack1_0__->_version;
    stack0_0__->_version = stack1_1__;
    stack0_0__ = this__;
    stack0_1__ = &stack0_0__->_current;
    memset(stack0_1__, 0x00, sizeof(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_));
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-12] Trampoline virtual function: System.Collections.Generic.List(Game+AddJournalEntry(IUpdateable))+Enumerator.get_Current()
static Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_ System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator_get_Current__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator);
    return System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator_get_Current(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: System.Collections.Generic.List(Game+AddJournalEntry(IUpdateable))+Enumerator.System.Collections.IEnumerator.get_Current()
static System_Object* System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator_System_Collections_IEnumerator_get_Current__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator);
    return System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator_System_Collections_IEnumerator_get_Current(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: System.Collections.Generic.List(Game+AddJournalEntry(IUpdateable))+Enumerator.MoveNext()
static bool System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator_MoveNext__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator);
    return System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator_MoveNext(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: System.Collections.Generic.List(Game+AddJournalEntry(IUpdateable))+Enumerator.Reset()
static void System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator_Reset__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator);
    return System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator_Reset(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: System.Collections.Generic.List(Game+AddJournalEntry(IUpdateable))+Enumerator.Dispose()
static void System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator_Dispose__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator);
    return System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator_Dispose(pUnboxedValue__);
}

// [7-10-1] VTable (Not defined, same as System.ValueType)

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = sizeof(System_ValueType) + sizeof(System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator) + 0 * sizeof(void*),
    .get_Current = (System_Object* (*)(void*))System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator_System_Collections_IEnumerator_get_Current__Trampoline_VFunc__,
    .MoveNext = (bool (*)(void*))System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator_MoveNext__Trampoline_VFunc__,
    .Reset = (void (*)(void*))System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator_Reset__Trampoline_VFunc__,
};

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator_System_IDisposable_VTABLE__ = {
    .offset__ = sizeof(System_ValueType) + sizeof(System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator) + 1 * sizeof(void*),
    .Dispose = (void (*)(void*))System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator_Dispose__Trampoline_VFunc__,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Game+AddJournalEntry(IUpdateable))
System_Collections_Generic_IEnumerator_Game_AddJournalEntry_IUpdateable___VTABLE_DECL__ System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator_System_Collections_Generic_IEnumerator_Game_AddJournalEntry_IUpdateable___VTABLE__ = {
    .offset__ = sizeof(System_ValueType) + sizeof(System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator) + 2 * sizeof(void*),
    .get_Current = (Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_ (*)(void*))System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator_get_Current__Trampoline_VFunc__,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator, "System.Collections.Generic.List(Game+AddJournalEntry(IUpdateable))+Enumerator", IL2C_TYPE_VALUE, sizeof(System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator), System_ValueType, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator, _list)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator, Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_, _current)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator, System_Collections_Generic_IEnumerator_Game_AddJournalEntry_IUpdateable__)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
