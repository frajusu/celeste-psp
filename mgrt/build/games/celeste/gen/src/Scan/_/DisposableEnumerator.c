// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: .DisposableEnumerator

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: .DisposableEnumerator

///////////////////////////////////////
// [3] .DisposableEnumerator..ctor(System.Collections.IEnumerator)

//-------------------
// [3-7] Declare execution frame:

typedef struct _DisposableEnumerator__ctor__System_Collections_IEnumerator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} _DisposableEnumerator__ctor__System_Collections_IEnumerator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void _DisposableEnumerator__ctor__System_Collections_IEnumerator(_DisposableEnumerator* this__, System_Collections_IEnumerator* inner)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    _DisposableEnumerator__ctor__System_Collections_IEnumerator_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string1__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] .DisposableEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct _DisposableEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    _DisposableEnumerator* stack0_0__;
    System_Collections_IEnumerator* stack0_1__;
    System_Object* stack0_2__;
} _DisposableEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* _DisposableEnumerator_get_Current(_DisposableEnumerator* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    _DisposableEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->inner;
    frame__.stack0_2__ = frame__.stack0_1__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack0_1__));
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] .DisposableEnumerator.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct _DisposableEnumerator_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    _DisposableEnumerator* stack0_0__;
    System_Collections_IEnumerator* stack0_1__;
} _DisposableEnumerator_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool _DisposableEnumerator_MoveNext(_DisposableEnumerator* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    _DisposableEnumerator_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->inner;
    stack0_2__ = frame__.stack0_1__->vptr0__->MoveNext(il2c_adjusted_reference(frame__.stack0_1__));
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] .DisposableEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct _DisposableEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    _DisposableEnumerator* stack0_0__;
    System_Collections_IEnumerator* stack0_1__;
} _DisposableEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void _DisposableEnumerator_Reset(_DisposableEnumerator* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    _DisposableEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->inner;
    frame__.stack0_1__->vptr0__->Reset(il2c_adjusted_reference(frame__.stack0_1__));
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] .DisposableEnumerator.Dispose()

//-------------------
// [3-7] Declare execution frame:

typedef struct _DisposableEnumerator_Dispose_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    _DisposableEnumerator* stack0_0__;
    System_Collections_IEnumerator* stack0_1__;
    System_IDisposable* stack0_2__;
    System_IDisposable* stack1_0__;
} _DisposableEnumerator_Dispose_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void _DisposableEnumerator_Dispose(_DisposableEnumerator* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    _DisposableEnumerator_Dispose_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->inner;
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, System_IDisposable);
    frame__.stack1_0__ = frame__.stack0_2__;
    if (frame__.stack1_0__ != NULL) goto IL_0010;
    il2c_return_unlink(&frame__);
IL_0010:
    frame__.stack0_2__->vptr0__->Dispose(il2c_adjusted_reference(frame__.stack0_2__));
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ _DisposableEnumerator_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(_DisposableEnumerator, System_IDisposable),
    .Dispose = (void (*)(void*))_DisposableEnumerator_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ _DisposableEnumerator_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(_DisposableEnumerator, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))_DisposableEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))_DisposableEnumerator_MoveNext,
    .Reset = (void (*)(void*))_DisposableEnumerator_Reset,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(_DisposableEnumerator, ".DisposableEnumerator", IL2C_TYPE_REFERENCE, sizeof(_DisposableEnumerator), System_Object, 1, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(_DisposableEnumerator, inner)
    IL2C_RUNTIME_TYPE_INTERFACE(_DisposableEnumerator, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(_DisposableEnumerator, System_Collections_IEnumerator)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
