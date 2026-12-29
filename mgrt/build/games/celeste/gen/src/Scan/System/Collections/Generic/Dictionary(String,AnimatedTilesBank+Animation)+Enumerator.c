// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Collections.Generic.Dictionary(String,AnimatedTilesBank+Animation)+Enumerator

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.Dictionary(String,AnimatedTilesBank+Animation)+Enumerator

extern /* private sealed */ System_Object* System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator_System_Collections_IEnumerator_get_Current(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Collections.Generic.Dictionary(String,AnimatedTilesBank+Animation)+Enumerator

///////////////////////////////////////
// [3] System.Collections.Generic.Dictionary(String,AnimatedTilesBank+Animation)+Enumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_1___type__;
    const System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation_* stack0_1___value_ptr__;
} System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation_ System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator_get_Current(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator* stack0_0__;
    System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation_ stack0_1__;
    memset(&stack0_1__, 0, sizeof stack0_1__);

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator_get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 0, 1, il2c_typeof(System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation_), NULL };
    frame__.stack0_1___value_ptr__ = &stack0_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->_current;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.Dictionary(String,AnimatedTilesBank+Animation)+Enumerator.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_boxedtype(System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation_)* stack0_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_1___type__;
    const System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation_* stack0_1___value_ptr__;
} System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator_System_Collections_IEnumerator_get_Current(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator* stack0_0__;
    System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation_ stack0_1__;
    memset(&stack0_1__, 0, sizeof stack0_1__);

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 1, 1, NULL, il2c_typeof(System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation_), NULL };
    frame__.stack0_1___value_ptr__ = &stack0_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->_current;
    frame__.stack0_2__ = il2c_box(&stack0_1__, System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation_);
    il2c_return_unlink_with_objref(&frame__, (System_Object*)frame__.stack0_2__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.Dictionary(String,AnimatedTilesBank+Animation)+Enumerator.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_* stack0_3__;
    il2c_arraytype(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry)* stack0_4__;
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_* stack1_1__;
    il2c_arraytype(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry)* stack1_3__;
    System_String* stack1_5__;
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_* stack2_2__;
    il2c_arraytype(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry)* stack2_3__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_6___type__;
    const System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation_* stack1_6___value_ptr__;
    const IL2C_RUNTIME_TYPE stack2_5___type__;
    const Celeste_AnimatedTilesBank_Animation* stack2_5___value_ptr__;
} System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator_MoveNext(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator* stack0_0__;
    int32_t stack0_1__;
    System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation_* stack0_2__;
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry* stack0_5__;
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator* stack1_0__;
    int32_t stack1_2__;
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry* stack1_4__;
    System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation_ stack1_6__;
    memset(&stack1_6__, 0, sizeof stack1_6__);
    int32_t stack2_0__;
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator* stack2_1__;
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry* stack2_4__;
    Celeste_AnimatedTilesBank_Animation stack2_5__;
    memset(&stack2_5__, 0, sizeof stack2_5__);
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator* stack3_0__;
    int32_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 7, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation_), NULL, il2c_typeof(Celeste_AnimatedTilesBank_Animation), NULL };
    frame__.stack1_6___value_ptr__ = &stack1_6__;
    frame__.stack2_5___value_ptr__ = &stack2_5__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->_version;
    stack1_0__ = this__;
    frame__.stack1_1__ = stack1_0__->_dictionary;
    stack1_2__ = frame__.stack1_1__->_version;
    if (stack0_1__ == stack1_2__) goto IL_009d;
    System_ThrowHelper_CollectionModified();
    goto IL_009d;
IL_0020:
    stack0_0__ = this__;
    frame__.stack0_3__ = stack0_0__->_dictionary;
    frame__.stack0_4__ = frame__.stack0_3__->_entries;
    stack1_0__ = this__;
    stack1_2__ = stack1_0__->_index;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_4__, System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry, stack1_2__);
    stack0_1__ = stack0_5__->hashCode;
    stack1_2__ = 0;
    if (stack0_1__ < stack1_2__) goto IL_008f;
    stack0_0__ = this__;
    stack1_0__ = this__;
    frame__.stack1_1__ = stack1_0__->_dictionary;
    frame__.stack1_3__ = frame__.stack1_1__->_entries;
    stack2_1__ = this__;
    stack2_0__ = stack2_1__->_index;
    stack1_4__ = il2c_array_itemptr(frame__.stack1_3__, System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry, stack2_0__);
    frame__.stack1_5__ = stack1_4__->key;
    stack2_1__ = this__;
    frame__.stack2_2__ = stack2_1__->_dictionary;
    frame__.stack2_3__ = frame__.stack2_2__->_entries;
    stack3_0__ = this__;
    stack3_1__ = stack3_0__->_index;
    stack2_4__ = il2c_array_itemptr(frame__.stack2_3__, System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry, stack3_1__);
    stack2_5__ = stack2_4__->value;
    memset(&stack1_6__, 0x00, sizeof(System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation_));
    System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation___ctor__System_String_Celeste_AnimatedTilesBank_Animation(&stack1_6__, frame__.stack1_5__, stack2_5__);
    stack0_0__->_current = stack1_6__;
    stack0_0__ = this__;
    stack1_0__ = this__;
    stack1_2__ = stack1_0__->_index;
    stack2_0__ = 1;
    stack1_2__ = stack1_2__ + stack2_0__;
    stack0_0__->_index = stack1_2__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_008f:
    stack0_0__ = this__;
    stack1_0__ = this__;
    stack1_2__ = stack1_0__->_index;
    stack2_0__ = 1;
    stack1_2__ = stack1_2__ + stack2_0__;
    stack0_0__->_index = stack1_2__;
IL_009d:
    stack0_0__ = this__;
    stack0_1__ = stack0_0__->_index;
    stack1_0__ = this__;
    frame__.stack1_1__ = stack1_0__->_dictionary;
    stack1_2__ = frame__.stack1_1__->_count;
    if ((uint32_t)stack0_1__ < (uint32_t)stack1_2__) goto IL_0020;
    stack0_0__ = this__;
    stack1_0__ = this__;
    frame__.stack1_1__ = stack1_0__->_dictionary;
    stack1_2__ = frame__.stack1_1__->_count;
    stack2_0__ = 1;
    stack1_2__ = stack1_2__ + stack2_0__;
    stack0_0__->_index = stack1_2__;
    stack0_0__ = this__;
    stack0_2__ = &stack0_0__->_current;
    memset(stack0_2__, 0x00, sizeof(System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation_));
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.Dictionary(String,AnimatedTilesBank+Animation)+Enumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_* stack1_1__;
} System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator_Reset(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator* stack0_0__;
    int32_t stack0_1__;
    System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation_* stack0_2__;
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator* stack1_0__;
    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->_version;
    stack1_0__ = this__;
    frame__.stack1_1__ = stack1_0__->_dictionary;
    stack1_2__ = frame__.stack1_1__->_version;
    if (stack0_1__ == stack1_2__) goto IL_0018;
    System_ThrowHelper_CollectionModified();
IL_0018:
    stack0_0__ = this__;
    stack1_2__ = 0;
    stack0_0__->_index = stack1_2__;
    stack0_0__ = this__;
    stack0_2__ = &stack0_0__->_current;
    memset(stack0_2__, 0x00, sizeof(System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation_));
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.Dictionary(String,AnimatedTilesBank+Animation)+Enumerator.Dispose()

//-------------------
// [3-2] Function body:

void System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator_Dispose(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] System.Collections.Generic.Dictionary(String,AnimatedTilesBank+Animation)+Enumerator..ctor(System.Collections.Generic.Dictionary(String,AnimatedTilesBank+Animation))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator__ctor__System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_* stack1_0__;
} System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator__ctor__System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator__ctor__System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator* this__, System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_* dictionary)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator* stack0_0__;
    System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation_* stack0_1__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator__ctor__System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    frame__.stack1_0__ = dictionary;
    stack0_0__->_dictionary = frame__.stack1_0__;
    stack0_0__ = this__;
    frame__.stack1_0__ = dictionary;
    stack1_1__ = frame__.stack1_0__->_version;
    stack0_0__->_version = stack1_1__;
    stack0_0__ = this__;
    stack1_1__ = 0;
    stack0_0__->_index = stack1_1__;
    stack0_0__ = this__;
    stack0_1__ = &stack0_0__->_current;
    memset(stack0_1__, 0x00, sizeof(System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation_));
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-12] Trampoline virtual function: System.Collections.Generic.Dictionary(String,AnimatedTilesBank+Animation)+Enumerator.get_Current()
static System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation_ System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator_get_Current__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator);
    return System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator_get_Current(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: System.Collections.Generic.Dictionary(String,AnimatedTilesBank+Animation)+Enumerator.System.Collections.IEnumerator.get_Current()
static System_Object* System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator_System_Collections_IEnumerator_get_Current__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator);
    return System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator_System_Collections_IEnumerator_get_Current(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: System.Collections.Generic.Dictionary(String,AnimatedTilesBank+Animation)+Enumerator.MoveNext()
static bool System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator_MoveNext__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator);
    return System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator_MoveNext(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: System.Collections.Generic.Dictionary(String,AnimatedTilesBank+Animation)+Enumerator.Reset()
static void System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator_Reset__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator);
    return System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator_Reset(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: System.Collections.Generic.Dictionary(String,AnimatedTilesBank+Animation)+Enumerator.Dispose()
static void System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator_Dispose__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator);
    return System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator_Dispose(pUnboxedValue__);
}

// [7-10-1] VTable (Not defined, same as System.ValueType)

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = sizeof(System_ValueType) + sizeof(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator) + 0 * sizeof(void*),
    .get_Current = (System_Object* (*)(void*))System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator_System_Collections_IEnumerator_get_Current__Trampoline_VFunc__,
    .MoveNext = (bool (*)(void*))System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator_MoveNext__Trampoline_VFunc__,
    .Reset = (void (*)(void*))System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator_Reset__Trampoline_VFunc__,
};

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator_System_IDisposable_VTABLE__ = {
    .offset__ = sizeof(System_ValueType) + sizeof(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator) + 1 * sizeof(void*),
    .Dispose = (void (*)(void*))System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator_Dispose__Trampoline_VFunc__,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(KeyValuePair(String,AnimatedTilesBank+Animation))
System_Collections_Generic_IEnumerator_KeyValuePair_String_AnimatedTilesBank_Animation___VTABLE_DECL__ System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator_System_Collections_Generic_IEnumerator_KeyValuePair_String_AnimatedTilesBank_Animation___VTABLE__ = {
    .offset__ = sizeof(System_ValueType) + sizeof(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator) + 2 * sizeof(void*),
    .get_Current = (System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation_ (*)(void*))System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator_get_Current__Trampoline_VFunc__,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator, "System.Collections.Generic.Dictionary(String,AnimatedTilesBank+Animation)+Enumerator", IL2C_TYPE_VALUE, sizeof(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator), System_ValueType, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator, _dictionary)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator, System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation_, _current)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator, System_Collections_Generic_IEnumerator_KeyValuePair_String_AnimatedTilesBank_Animation__)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
