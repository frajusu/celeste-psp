// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Threading.WaitHandle

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION System_Threading_WaitHandle_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static int32_t System_Threading_WaitHandle_WaitTimeout = 0;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void System_Threading_WaitHandle__TryIntialize__(void)
{
    il2c_try_intialize_type__(&System_Threading_WaitHandle_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

int32_t* System_Threading_WaitHandle_WaitTimeout_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&System_Threading_WaitHandle_TYPE_INITIALIZER_INFORMATION__))
    {
        System_Threading_WaitHandle__TryIntialize__();
    }
    return &System_Threading_WaitHandle_WaitTimeout;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Threading.WaitHandle

///////////////////////////////////////
// [3] System.Threading.WaitHandle.Dispose()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Threading_WaitHandle_Dispose_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Threading_WaitHandle* stack0_0__;
} System_Threading_WaitHandle_Dispose_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Threading_WaitHandle_Dispose(System_Threading_WaitHandle* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Threading_WaitHandle_Dispose_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_0__->vptr0__->Close(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: System.Threading.WaitHandle.Close()

//-------------------
// [3-2] Function body:

void System_Threading_WaitHandle_Close(System_Threading_WaitHandle* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
System_Threading_WaitHandle_VTABLE_DECL__ System_Threading_WaitHandle_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*))System_Threading_WaitHandle_Close,
};

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ System_Threading_WaitHandle_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Threading_WaitHandle, System_IDisposable),
    .Dispose = (void (*)(void*))System_Threading_WaitHandle_Dispose,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Threading_WaitHandle, "System.Threading.WaitHandle", IL2C_TYPE_REFERENCE, sizeof(System_Threading_WaitHandle), System_Object, 0, 1)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Threading_WaitHandle, System_IDisposable)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
