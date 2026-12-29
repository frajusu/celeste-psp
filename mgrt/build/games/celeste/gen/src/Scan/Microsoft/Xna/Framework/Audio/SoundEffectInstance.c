// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.Audio.SoundEffectInstance

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.Audio.SoundEffectInstance

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Audio.SoundEffectInstance.Dispose()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Audio_SoundEffectInstance_Dispose_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Audio_SoundEffectInstance* stack0_0__;
} Microsoft_Xna_Framework_Audio_SoundEffectInstance_Dispose_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Audio_SoundEffectInstance_Dispose(Microsoft_Xna_Framework_Audio_SoundEffectInstance* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Audio_SoundEffectInstance_Dispose_EXECUTION_FRAME__ frame__ =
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
    frame__.stack0_0__->vptr0__->Stop(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_0__->vptr0__->DisposeVoice(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->_isDisposed = (bool)stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.Audio.SoundEffectInstance.Stop()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Audio_SoundEffectInstance_Stop_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Audio_SoundEffectInstance* stack0_0__;
} Microsoft_Xna_Framework_Audio_SoundEffectInstance_Stop_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Audio_SoundEffectInstance_Stop(Microsoft_Xna_Framework_Audio_SoundEffectInstance* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Audio_SoundEffectInstance_Stop_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->_silent = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_voice;
    Microsoft_Xna_Framework_Native_mgrt_voice_stop__System_Int32(stack0_1__);
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->_voice = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->_paused = (bool)stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.Audio.SoundEffectInstance.DisposeVoice()

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Audio_SoundEffectInstance_DisposeVoice(Microsoft_Xna_Framework_Audio_SoundEffectInstance* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Audio.SoundEffectInstance.get_IsDisposed()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Audio_SoundEffectInstance_get_IsDisposed_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Audio_SoundEffectInstance* stack0_0__;
} Microsoft_Xna_Framework_Audio_SoundEffectInstance_get_IsDisposed_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Audio_SoundEffectInstance_get_IsDisposed(Microsoft_Xna_Framework_Audio_SoundEffectInstance* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Audio_SoundEffectInstance_get_IsDisposed_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_isDisposed;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Microsoft_Xna_Framework_Audio_SoundEffectInstance_VTABLE_DECL__ Microsoft_Xna_Framework_Audio_SoundEffectInstance_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*))Microsoft_Xna_Framework_Audio_SoundEffectInstance_DisposeVoice,
    (void (*)(void*))Microsoft_Xna_Framework_Audio_SoundEffectInstance_Stop,
};

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ Microsoft_Xna_Framework_Audio_SoundEffectInstance_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Microsoft_Xna_Framework_Audio_SoundEffectInstance, System_IDisposable),
    .Dispose = (void (*)(void*))Microsoft_Xna_Framework_Audio_SoundEffectInstance_Dispose,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_Audio_SoundEffectInstance, "Microsoft.Xna.Framework.Audio.SoundEffectInstance", IL2C_TYPE_REFERENCE, sizeof(Microsoft_Xna_Framework_Audio_SoundEffectInstance), System_Object, 1, 1)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Audio_SoundEffectInstance, _effect)
    IL2C_RUNTIME_TYPE_INTERFACE(Microsoft_Xna_Framework_Audio_SoundEffectInstance, System_IDisposable)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
