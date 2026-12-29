// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Glitch

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_Glitch_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Celeste_Glitch_Value = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_Glitch__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_Glitch_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

float* Celeste_Glitch_Value_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Glitch_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Glitch__TryIntialize__();
    }
    return &Celeste_Glitch_Value;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Glitch

///////////////////////////////////////
// [3] Celeste.Glitch.Apply(Monocle.VirtualRenderTarget,System.Single,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Glitch_Apply__Monocle_VirtualRenderTarget_System_Single_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Glitch_Apply__Monocle_VirtualRenderTarget_System_Single_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Glitch_Apply__Monocle_VirtualRenderTarget_System_Single_System_Single_System_Single(Monocle_VirtualRenderTarget* source, float timer, float seed, float amplitude)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Glitch_Apply__Monocle_VirtualRenderTarget_System_Single_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2902__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Glitch, "Celeste.Glitch", IL2C_TYPE_REFERENCE, sizeof(Celeste_Glitch), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
