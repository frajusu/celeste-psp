// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Runtime.CompilerServices.StringAdapter

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Runtime.CompilerServices.StringAdapter

extern /* private sealed */ void System_Runtime_CompilerServices_StringAdapter__ctor__System_String(System_Runtime_CompilerServices_StringAdapter* this__, System_String* text);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Runtime.CompilerServices.StringAdapter

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.StringAdapter.System.Collections.Generic.IEnumerable<System.Char>.GetEnumerator()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_StringAdapter_System_Collections_Generic_IEnumerable_System_Char__GetEnumerator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Runtime_CompilerServices_StringAdapter* stack0_0__;
    System_String* stack0_1__;
    il2c_boxedtype(System_Runtime_CompilerServices_StringAdapter_Enumerator)* stack0_3__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Runtime_CompilerServices_StringAdapter_Enumerator* stack0_2___value_ptr__;
} System_Runtime_CompilerServices_StringAdapter_System_Collections_Generic_IEnumerable_System_Char__GetEnumerator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_IEnumerator_Char_* System_Runtime_CompilerServices_StringAdapter_System_Collections_Generic_IEnumerable_System_Char__GetEnumerator(System_Runtime_CompilerServices_StringAdapter* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Runtime_CompilerServices_StringAdapter_Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_StringAdapter_System_Collections_Generic_IEnumerable_System_Char__GetEnumerator_EXECUTION_FRAME__ frame__ =
        { NULL, 3, 1, NULL, NULL, NULL, il2c_typeof(System_Runtime_CompilerServices_StringAdapter_Enumerator), NULL };
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_text;
    memset(&stack0_2__, 0x00, sizeof(System_Runtime_CompilerServices_StringAdapter_Enumerator));
    System_Runtime_CompilerServices_StringAdapter_Enumerator__ctor__System_String(&stack0_2__, frame__.stack0_1__);
    frame__.stack0_3__ = il2c_box(&stack0_2__, System_Runtime_CompilerServices_StringAdapter_Enumerator);
    il2c_return_unlink_with_objref(&frame__, il2c_cast_from_boxed_to_interface(System_Collections_Generic_IEnumerator_Char_, sizeof(System_Runtime_CompilerServices_StringAdapter_Enumerator), 2, frame__.stack0_3__));
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.StringAdapter.System.Collections.IEnumerable.GetEnumerator()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_StringAdapter_System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Runtime_CompilerServices_StringAdapter* stack0_0__;
    System_String* stack0_1__;
    il2c_boxedtype(System_Runtime_CompilerServices_StringAdapter_Enumerator)* stack0_3__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Runtime_CompilerServices_StringAdapter_Enumerator* stack0_2___value_ptr__;
} System_Runtime_CompilerServices_StringAdapter_System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* System_Runtime_CompilerServices_StringAdapter_System_Collections_IEnumerable_GetEnumerator(System_Runtime_CompilerServices_StringAdapter* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Runtime_CompilerServices_StringAdapter_Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_StringAdapter_System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME__ frame__ =
        { NULL, 3, 1, NULL, NULL, NULL, il2c_typeof(System_Runtime_CompilerServices_StringAdapter_Enumerator), NULL };
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_text;
    memset(&stack0_2__, 0x00, sizeof(System_Runtime_CompilerServices_StringAdapter_Enumerator));
    System_Runtime_CompilerServices_StringAdapter_Enumerator__ctor__System_String(&stack0_2__, frame__.stack0_1__);
    frame__.stack0_3__ = il2c_box(&stack0_2__, System_Runtime_CompilerServices_StringAdapter_Enumerator);
    il2c_return_unlink_with_objref(&frame__, il2c_cast_from_boxed_to_interface(System_Collections_IEnumerator, sizeof(System_Runtime_CompilerServices_StringAdapter_Enumerator), 0, frame__.stack0_3__));
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.StringAdapter.Wrap(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_StringAdapter_Wrap__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_Runtime_CompilerServices_StringAdapter* stack0_1__;
} System_Runtime_CompilerServices_StringAdapter_Wrap__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Runtime_CompilerServices_StringAdapter* System_Runtime_CompilerServices_StringAdapter_Wrap__System_String(System_String* text)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_StringAdapter_Wrap__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = text;
    if (frame__.stack0_0__ == NULL) goto IL_000a;
    frame__.stack0_0__ = text;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_Runtime_CompilerServices_StringAdapter);
    System_Runtime_CompilerServices_StringAdapter__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
IL_000a:
    stack0_2__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (System_Runtime_CompilerServices_StringAdapter*)stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.StringAdapter..ctor(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_StringAdapter__ctor__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Runtime_CompilerServices_StringAdapter* stack0_0__;
    System_String* stack1_0__;
} System_Runtime_CompilerServices_StringAdapter__ctor__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Runtime_CompilerServices_StringAdapter__ctor__System_String(System_Runtime_CompilerServices_StringAdapter* this__, System_String* text)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_StringAdapter__ctor__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = text;
    frame__.stack0_0__->_text = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ System_Runtime_CompilerServices_StringAdapter_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Runtime_CompilerServices_StringAdapter, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))System_Runtime_CompilerServices_StringAdapter_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Char)
System_Collections_Generic_IEnumerable_Char__VTABLE_DECL__ System_Runtime_CompilerServices_StringAdapter_System_Collections_Generic_IEnumerable_Char__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Runtime_CompilerServices_StringAdapter, System_Collections_Generic_IEnumerable_Char_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Char_* (*)(void*))System_Runtime_CompilerServices_StringAdapter_System_Collections_Generic_IEnumerable_System_Char__GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Runtime_CompilerServices_StringAdapter, "System.Runtime.CompilerServices.StringAdapter", IL2C_TYPE_REFERENCE, sizeof(System_Runtime_CompilerServices_StringAdapter), System_Object, 1, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Runtime_CompilerServices_StringAdapter, _text)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Runtime_CompilerServices_StringAdapter, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Runtime_CompilerServices_StringAdapter, System_Collections_Generic_IEnumerable_Char_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
