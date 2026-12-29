// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.Audio.SoundEffect

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Microsoft.Xna.Framework.Audio.SoundEffect

extern float* Microsoft_Xna_Framework_Audio_SoundEffect__masterVolume_HANDLER__(void);
/* private static */ #define Microsoft_Xna_Framework_Audio_SoundEffect__masterVolume_REF__ (Microsoft_Xna_Framework_Audio_SoundEffect__masterVolume_HANDLER__())

extern float* Microsoft_Xna_Framework_Audio_SoundEffect__DistanceScale_k__BackingField_HANDLER__(void);
/* private static */ #define Microsoft_Xna_Framework_Audio_SoundEffect__DistanceScale_k__BackingField_REF__ (Microsoft_Xna_Framework_Audio_SoundEffect__DistanceScale_k__BackingField_HANDLER__())

extern float* Microsoft_Xna_Framework_Audio_SoundEffect__DopplerScale_k__BackingField_HANDLER__(void);
/* private static */ #define Microsoft_Xna_Framework_Audio_SoundEffect__DopplerScale_k__BackingField_REF__ (Microsoft_Xna_Framework_Audio_SoundEffect__DopplerScale_k__BackingField_HANDLER__())

extern float* Microsoft_Xna_Framework_Audio_SoundEffect__SpeedOfSound_k__BackingField_HANDLER__(void);
/* private static */ #define Microsoft_Xna_Framework_Audio_SoundEffect__SpeedOfSound_k__BackingField_REF__ (Microsoft_Xna_Framework_Audio_SoundEffect__SpeedOfSound_k__BackingField_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Audio.SoundEffect

static void Microsoft_Xna_Framework_Audio_SoundEffect__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Microsoft_Xna_Framework_Audio_SoundEffect_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Microsoft_Xna_Framework_Audio_SoundEffect__masterVolume = 0.0f;
static float Microsoft_Xna_Framework_Audio_SoundEffect__DistanceScale_k__BackingField = 0.0f;
static float Microsoft_Xna_Framework_Audio_SoundEffect__DopplerScale_k__BackingField = 0.0f;
static float Microsoft_Xna_Framework_Audio_SoundEffect__SpeedOfSound_k__BackingField = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Microsoft_Xna_Framework_Audio_SoundEffect__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Microsoft_Xna_Framework_Audio_SoundEffect_TYPE_INITIALIZER_INFORMATION__, NULL, Microsoft_Xna_Framework_Audio_SoundEffect__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

float* Microsoft_Xna_Framework_Audio_SoundEffect__masterVolume_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Audio_SoundEffect_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Audio_SoundEffect__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Audio_SoundEffect__masterVolume;
}

float* Microsoft_Xna_Framework_Audio_SoundEffect__DistanceScale_k__BackingField_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Audio_SoundEffect_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Audio_SoundEffect__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Audio_SoundEffect__DistanceScale_k__BackingField;
}

float* Microsoft_Xna_Framework_Audio_SoundEffect__DopplerScale_k__BackingField_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Audio_SoundEffect_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Audio_SoundEffect__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Audio_SoundEffect__DopplerScale_k__BackingField;
}

float* Microsoft_Xna_Framework_Audio_SoundEffect__SpeedOfSound_k__BackingField_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Audio_SoundEffect_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Audio_SoundEffect__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Audio_SoundEffect__SpeedOfSound_k__BackingField;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.Audio.SoundEffect

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Audio.SoundEffect..cctor()

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Audio_SoundEffect__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 1.0f;
    Microsoft_Xna_Framework_Audio_SoundEffect__masterVolume = stack0_0__;
    stack0_0__ = 1.0f;
    Microsoft_Xna_Framework_Audio_SoundEffect__DistanceScale_k__BackingField = stack0_0__;
    stack0_0__ = 1.0f;
    Microsoft_Xna_Framework_Audio_SoundEffect__DopplerScale_k__BackingField = stack0_0__;
    stack0_0__ = 343.5f;
    Microsoft_Xna_Framework_Audio_SoundEffect__SpeedOfSound_k__BackingField = stack0_0__;
    il2c_return();
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Audio.SoundEffect.Dispose()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Audio_SoundEffect_Dispose_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Audio_SoundEffect* stack0_0__;
} Microsoft_Xna_Framework_Audio_SoundEffect_Dispose_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Audio_SoundEffect_Dispose(Microsoft_Xna_Framework_Audio_SoundEffect* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Audio_SoundEffect_Dispose_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_isDisposed;
    if (stack0_1__ == false) goto IL_0009;
    il2c_return_unlink(&frame__);
IL_0009:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->handle;
    Microsoft_Xna_Framework_Native_mgrt_sound_unload__System_Int32(stack0_2__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->_isDisposed = (bool)stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Audio.SoundEffect..ctor(System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Audio_SoundEffect__ctor__System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Audio_SoundEffect* stack0_0__;
} Microsoft_Xna_Framework_Audio_SoundEffect__ctor__System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Audio_SoundEffect__ctor__System_Int32_System_Int32(Microsoft_Xna_Framework_Audio_SoundEffect* this__, int32_t handle, int32_t durationMs)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    double stack1_1__;
    System_TimeSpan stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Audio_SoundEffect__ctor__System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = handle;
    frame__.stack0_0__->handle = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = durationMs;
    stack1_1__ = (double)stack1_0__;
    stack1_2__ = System_TimeSpan_FromMilliseconds__System_Double(stack1_1__);
    frame__.stack0_0__->_duration = stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Audio.SoundEffect.set_Name(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Audio_SoundEffect_set_Name__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Audio_SoundEffect* stack0_0__;
    System_String* stack1_0__;
} Microsoft_Xna_Framework_Audio_SoundEffect_set_Name__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Audio_SoundEffect_set_Name__System_String(Microsoft_Xna_Framework_Audio_SoundEffect* this__, System_String* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Audio_SoundEffect_set_Name__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = value;
    frame__.stack0_0__->_Name_k__BackingField = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ Microsoft_Xna_Framework_Audio_SoundEffect_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Microsoft_Xna_Framework_Audio_SoundEffect, System_IDisposable),
    .Dispose = (void (*)(void*))Microsoft_Xna_Framework_Audio_SoundEffect_Dispose,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_Audio_SoundEffect, "Microsoft.Xna.Framework.Audio.SoundEffect", IL2C_TYPE_REFERENCE, sizeof(Microsoft_Xna_Framework_Audio_SoundEffect), System_Object, 2, 1)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Audio_SoundEffect, System_TimeSpan, _duration)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Audio_SoundEffect, _Name_k__BackingField)
    IL2C_RUNTIME_TYPE_INTERFACE(Microsoft_Xna_Framework_Audio_SoundEffect, System_IDisposable)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
