// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Runtime.CompilerServices.StringAdapter+Enumerator

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Runtime.CompilerServices.StringAdapter+Enumerator

extern /* private sealed */ System_Object* System_Runtime_CompilerServices_StringAdapter_Enumerator_System_Collections_IEnumerator_get_Current(System_Runtime_CompilerServices_StringAdapter_Enumerator* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Runtime.CompilerServices.StringAdapter+Enumerator

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.StringAdapter+Enumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_StringAdapter_Enumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_1__;
} System_Runtime_CompilerServices_StringAdapter_Enumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

wchar_t System_Runtime_CompilerServices_StringAdapter_Enumerator_get_Current(System_Runtime_CompilerServices_StringAdapter_Enumerator* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Runtime_CompilerServices_StringAdapter_Enumerator* stack0_0__;
    wchar_t stack0_2__;
    System_Runtime_CompilerServices_StringAdapter_Enumerator* stack1_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_StringAdapter_Enumerator_get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    frame__.stack0_1__ = stack0_0__->_text;
    stack1_0__ = this__;
    stack1_1__ = stack1_0__->_index;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_1__, stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.StringAdapter+Enumerator.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_StringAdapter_Enumerator_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_1__;
    il2c_boxedtype(System_Char)* stack0_3__;
} System_Runtime_CompilerServices_StringAdapter_Enumerator_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* System_Runtime_CompilerServices_StringAdapter_Enumerator_System_Collections_IEnumerator_get_Current(System_Runtime_CompilerServices_StringAdapter_Enumerator* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Runtime_CompilerServices_StringAdapter_Enumerator* stack0_0__;
    wchar_t stack0_2__;
    System_Runtime_CompilerServices_StringAdapter_Enumerator* stack1_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_StringAdapter_Enumerator_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    frame__.stack0_1__ = stack0_0__->_text;
    stack1_0__ = this__;
    stack1_1__ = stack1_0__->_index;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_1__, stack1_1__);
    frame__.stack0_3__ = il2c_box(&stack0_2__, System_Char);
    il2c_return_unlink_with_objref(&frame__, (System_Object*)frame__.stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.StringAdapter+Enumerator.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_StringAdapter_Enumerator_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack1_1__;
} System_Runtime_CompilerServices_StringAdapter_Enumerator_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_StringAdapter_Enumerator_MoveNext(System_Runtime_CompilerServices_StringAdapter_Enumerator* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Runtime_CompilerServices_StringAdapter_Enumerator* stack0_0__;
    int32_t stack0_1__;
    System_Runtime_CompilerServices_StringAdapter_Enumerator* stack1_0__;
    int32_t stack1_2__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_StringAdapter_Enumerator_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->_index;
    stack1_0__ = this__;
    frame__.stack1_1__ = stack1_0__->_text;
    stack1_2__ = System_String_get_Length(frame__.stack1_1__);
    if (stack0_1__ >= stack1_2__) goto IL_0021;
    stack0_0__ = this__;
    stack1_0__ = this__;
    stack1_2__ = stack1_0__->_index;
    stack2_0__ = 1;
    stack1_2__ = stack1_2__ + stack2_0__;
    stack0_0__->_index = stack1_2__;
IL_0021:
    stack0_0__ = this__;
    stack0_1__ = stack0_0__->_index;
    stack1_0__ = this__;
    frame__.stack1_1__ = stack1_0__->_text;
    stack1_2__ = System_String_get_Length(frame__.stack1_1__);
    stack0_1__ = (int32_t)stack0_1__ < (int32_t)stack1_2__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.StringAdapter+Enumerator.Reset()

//-------------------
// [3-2] Function body:

void System_Runtime_CompilerServices_StringAdapter_Enumerator_Reset(System_Runtime_CompilerServices_StringAdapter_Enumerator* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Runtime_CompilerServices_StringAdapter_Enumerator* stack0_0__;
    int32_t stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack1_0__ = -1;
    stack0_0__->_index = stack1_0__;
    il2c_return();
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.StringAdapter+Enumerator.Dispose()

//-------------------
// [3-2] Function body:

void System_Runtime_CompilerServices_StringAdapter_Enumerator_Dispose(System_Runtime_CompilerServices_StringAdapter_Enumerator* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.StringAdapter+Enumerator..ctor(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_StringAdapter_Enumerator__ctor__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack1_0__;
} System_Runtime_CompilerServices_StringAdapter_Enumerator__ctor__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Runtime_CompilerServices_StringAdapter_Enumerator__ctor__System_String(System_Runtime_CompilerServices_StringAdapter_Enumerator* this__, System_String* text)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Runtime_CompilerServices_StringAdapter_Enumerator* stack0_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_StringAdapter_Enumerator__ctor__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    frame__.stack1_0__ = text;
    stack0_0__->_text = frame__.stack1_0__;
    stack0_0__ = this__;
    stack1_1__ = -1;
    stack0_0__->_index = stack1_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-12] Trampoline virtual function: System.Runtime.CompilerServices.StringAdapter+Enumerator.get_Current()
static wchar_t System_Runtime_CompilerServices_StringAdapter_Enumerator_get_Current__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    System_Runtime_CompilerServices_StringAdapter_Enumerator* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, System_Runtime_CompilerServices_StringAdapter_Enumerator);
    return System_Runtime_CompilerServices_StringAdapter_Enumerator_get_Current(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: System.Runtime.CompilerServices.StringAdapter+Enumerator.System.Collections.IEnumerator.get_Current()
static System_Object* System_Runtime_CompilerServices_StringAdapter_Enumerator_System_Collections_IEnumerator_get_Current__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    System_Runtime_CompilerServices_StringAdapter_Enumerator* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, System_Runtime_CompilerServices_StringAdapter_Enumerator);
    return System_Runtime_CompilerServices_StringAdapter_Enumerator_System_Collections_IEnumerator_get_Current(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: System.Runtime.CompilerServices.StringAdapter+Enumerator.MoveNext()
static bool System_Runtime_CompilerServices_StringAdapter_Enumerator_MoveNext__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    System_Runtime_CompilerServices_StringAdapter_Enumerator* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, System_Runtime_CompilerServices_StringAdapter_Enumerator);
    return System_Runtime_CompilerServices_StringAdapter_Enumerator_MoveNext(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: System.Runtime.CompilerServices.StringAdapter+Enumerator.Reset()
static void System_Runtime_CompilerServices_StringAdapter_Enumerator_Reset__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    System_Runtime_CompilerServices_StringAdapter_Enumerator* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, System_Runtime_CompilerServices_StringAdapter_Enumerator);
    return System_Runtime_CompilerServices_StringAdapter_Enumerator_Reset(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: System.Runtime.CompilerServices.StringAdapter+Enumerator.Dispose()
static void System_Runtime_CompilerServices_StringAdapter_Enumerator_Dispose__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    System_Runtime_CompilerServices_StringAdapter_Enumerator* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, System_Runtime_CompilerServices_StringAdapter_Enumerator);
    return System_Runtime_CompilerServices_StringAdapter_Enumerator_Dispose(pUnboxedValue__);
}

// [7-10-1] VTable (Not defined, same as System.ValueType)

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ System_Runtime_CompilerServices_StringAdapter_Enumerator_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = sizeof(System_ValueType) + sizeof(System_Runtime_CompilerServices_StringAdapter_Enumerator) + 0 * sizeof(void*),
    .get_Current = (System_Object* (*)(void*))System_Runtime_CompilerServices_StringAdapter_Enumerator_System_Collections_IEnumerator_get_Current__Trampoline_VFunc__,
    .MoveNext = (bool (*)(void*))System_Runtime_CompilerServices_StringAdapter_Enumerator_MoveNext__Trampoline_VFunc__,
    .Reset = (void (*)(void*))System_Runtime_CompilerServices_StringAdapter_Enumerator_Reset__Trampoline_VFunc__,
};

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ System_Runtime_CompilerServices_StringAdapter_Enumerator_System_IDisposable_VTABLE__ = {
    .offset__ = sizeof(System_ValueType) + sizeof(System_Runtime_CompilerServices_StringAdapter_Enumerator) + 1 * sizeof(void*),
    .Dispose = (void (*)(void*))System_Runtime_CompilerServices_StringAdapter_Enumerator_Dispose__Trampoline_VFunc__,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Char)
System_Collections_Generic_IEnumerator_Char__VTABLE_DECL__ System_Runtime_CompilerServices_StringAdapter_Enumerator_System_Collections_Generic_IEnumerator_Char__VTABLE__ = {
    .offset__ = sizeof(System_ValueType) + sizeof(System_Runtime_CompilerServices_StringAdapter_Enumerator) + 2 * sizeof(void*),
    .get_Current = (wchar_t (*)(void*))System_Runtime_CompilerServices_StringAdapter_Enumerator_get_Current__Trampoline_VFunc__,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Runtime_CompilerServices_StringAdapter_Enumerator, "System.Runtime.CompilerServices.StringAdapter+Enumerator", IL2C_TYPE_VALUE, sizeof(System_Runtime_CompilerServices_StringAdapter_Enumerator), System_ValueType, 1, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Runtime_CompilerServices_StringAdapter_Enumerator, _text)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Runtime_CompilerServices_StringAdapter_Enumerator, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Runtime_CompilerServices_StringAdapter_Enumerator, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Runtime_CompilerServices_StringAdapter_Enumerator, System_Collections_Generic_IEnumerator_Char_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
