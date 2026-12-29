// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.Audio.DynamicSoundEffectInstance

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Microsoft.Xna.Framework.Audio.DynamicSoundEffectInstance

extern int32_t* Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_TargetPendingBufferCount_HANDLER__(void);
/* private const */ #define Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_TargetPendingBufferCount_REF__ (Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_TargetPendingBufferCount_HANDLER__())

extern System_Collections_Generic_List_DynamicSoundEffectInstance_** Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_playing_HANDLER__(void);
/* private static readonly */ #define Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_playing_REF__ (Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_playing_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Audio.DynamicSoundEffectInstance

static void Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance__cctor(void);
extern /* private sealed */ void Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_CheckBufferCount__System_Int32(Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance* this__, int32_t pending);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_DynamicSoundEffectInstance_* playing;
} Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static int32_t Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_TargetPendingBufferCount = 0;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_TYPE_INITIALIZER_INFORMATION__, &Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_STATIC_FIELDS__, Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

int32_t* Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_TargetPendingBufferCount_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_TargetPendingBufferCount;
}

System_Collections_Generic_List_DynamicSoundEffectInstance_** Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_playing_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_STATIC_FIELDS__.playing;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.Audio.DynamicSoundEffectInstance

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Audio.DynamicSoundEffectInstance..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_DynamicSoundEffectInstance_* stack0_0__;
} Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance__cctor(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_DynamicSoundEffectInstance_);
    System_Collections_Generic_List_DynamicSoundEffectInstance___ctor(frame__.stack0_0__);
    Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_STATIC_FIELDS__.playing = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Audio.DynamicSoundEffectInstance.UpdatePlaying()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_UpdatePlaying_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance* local1__;
    System_EventHandler_EventArgs_* local3__;
    System_Collections_Generic_List_DynamicSoundEffectInstance_* stack0_0__;
    Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance* stack0_2__;
    System_EventHandler_EventArgs_* stack0_5__;
    Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance* stack1_1__;
    System_EventArgs* stack2_1__;
} Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_UpdatePlaying_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_UpdatePlaying(void)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local2__ = 0;
    int32_t local4__ = 0;
    int32_t local5__ = 0;
    int32_t local6__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_3__;
    Microsoft_Xna_Framework_Audio_SoundState stack0_4__;
    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_UpdatePlaying_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_playing_REF__;
    stack0_1__ = System_Collections_Generic_List_DynamicSoundEffectInstance__get_Count(frame__.stack0_0__);
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ - stack1_0__;
    local0__ = stack0_1__;
    goto IL_00b2;
IL_0012:
    frame__.stack0_0__ = *Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_playing_REF__;
    stack1_0__ = local0__;
    frame__.stack0_2__ = System_Collections_Generic_List_DynamicSoundEffectInstance__get_Item__System_Int32(frame__.stack0_0__, stack1_0__);
    frame__.local1__ = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = Microsoft_Xna_Framework_Audio_SoundEffectInstance_get_IsDisposed((Microsoft_Xna_Framework_Audio_SoundEffectInstance*)frame__.stack0_2__);
    if (stack0_3__ != false) goto IL_002f;
    frame__.stack0_2__ = frame__.local1__;
    stack0_4__ = frame__.stack0_2__->_state;
    stack1_0__ = 2;
    if (stack0_4__ != stack1_0__) goto IL_003f;
IL_002f:
    frame__.stack0_0__ = *Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_playing_REF__;
    stack1_0__ = local0__;
    System_Collections_Generic_List_DynamicSoundEffectInstance__RemoveAt__System_Int32(frame__.stack0_0__, stack1_0__);
    goto IL_00ae;
IL_003f:
    frame__.stack0_2__ = frame__.local1__;
    stack0_1__ = Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_get_PendingBufferCount(frame__.stack0_2__);
    local2__ = stack0_1__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_1__ = frame__.stack0_2__->_lastPending;
    local5__ = stack0_1__;
    goto IL_0060;
IL_0050:
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = local5__;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ - stack2_0__;
    Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_CheckBufferCount__System_Int32(frame__.stack0_2__, stack1_0__);
    stack0_1__ = local5__;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ - stack1_0__;
    local5__ = stack0_1__;
IL_0060:
    stack0_1__ = local5__;
    stack1_0__ = local2__;
    if (stack0_1__ > stack1_0__) goto IL_0050;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = local2__;
    frame__.stack0_2__->_lastPending = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->BufferNeeded;
    frame__.local3__ = frame__.stack0_5__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_1__ = frame__.stack0_2__->_buffersNeeded;
    stack1_0__ = 3;
    if (stack0_1__ < stack1_0__) goto IL_007f;
    stack0_1__ = 3;
    goto IL_0085;
IL_007f:
    frame__.stack0_2__ = frame__.local1__;
    stack0_1__ = frame__.stack0_2__->_buffersNeeded;
IL_0085:
    local4__ = stack0_1__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->_buffersNeeded = stack1_0__;
    stack0_1__ = 0;
    local6__ = stack0_1__;
    goto IL_00a5;
IL_0093:
    frame__.stack0_5__ = frame__.local3__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack2_1__ = *System_EventArgs_Empty_REF__;
    System_EventHandler_EventArgs__Invoke__System_Object_System_EventArgs(frame__.stack0_5__, (System_Object*)frame__.stack1_1__, frame__.stack2_1__);
    stack0_1__ = local6__;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    local6__ = stack0_1__;
IL_00a5:
    stack0_1__ = local6__;
    stack1_0__ = local4__;
    if (stack0_1__ >= stack1_0__) goto IL_00ae;
    frame__.stack0_5__ = frame__.local3__;
    if (frame__.stack0_5__ != NULL) goto IL_0093;
IL_00ae:
    stack0_1__ = local0__;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ - stack1_0__;
    local0__ = stack0_1__;
IL_00b2:
    stack0_1__ = local0__;
    stack1_0__ = 0;
    if (stack0_1__ >= stack1_0__) goto IL_0012;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.Audio.DynamicSoundEffectInstance.Stop()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_Stop_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance* stack0_0__;
    System_Collections_Generic_List_DynamicSoundEffectInstance_* stack0_2__;
    Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance* stack1_1__;
} Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_Stop_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_Stop(Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_3__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_Stop_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_stream;
    Microsoft_Xna_Framework_Native_mgrt_stream_stop__System_Int32(stack0_1__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->_lastPending = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->_buffersNeeded = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->_state = (Microsoft_Xna_Framework_Audio_SoundState)stack1_0__;
    frame__.stack0_2__ = *Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_playing_REF__;
    frame__.stack1_1__ = this__;
    stack0_3__ = System_Collections_Generic_List_DynamicSoundEffectInstance__Remove__Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance(frame__.stack0_2__, frame__.stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.Audio.DynamicSoundEffectInstance.DisposeVoice()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_DisposeVoice_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance* stack0_0__;
} Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_DisposeVoice_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_DisposeVoice(Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_DisposeVoice_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_stream;
    Microsoft_Xna_Framework_Native_mgrt_stream_close__System_Int32(stack0_1__);
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->_stream = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Audio.DynamicSoundEffectInstance.get_PendingBufferCount()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_get_PendingBufferCount_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance* stack0_0__;
    System_String* stack0_2__;
    System_ObjectDisposedException* stack0_3__;
} Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_get_PendingBufferCount_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_get_PendingBufferCount(Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_get_PendingBufferCount_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Microsoft_Xna_Framework_Audio_SoundEffectInstance_get_IsDisposed((Microsoft_Xna_Framework_Audio_SoundEffectInstance*)frame__.stack0_0__);
    if (stack0_1__ == false) goto IL_0013;
    frame__.stack0_2__ = Scan_string5975__;
    frame__.stack0_3__ = il2c_get_uninitialized_object(System_ObjectDisposedException);
    System_ObjectDisposedException__ctor__System_String(frame__.stack0_3__, frame__.stack0_2__);
    il2c_throw(frame__.stack0_3__);
IL_0013:
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->_stream;
    stack0_4__ = Microsoft_Xna_Framework_Native_mgrt_stream_pending__System_Int32(stack0_4__);
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Audio.DynamicSoundEffectInstance.CheckBufferCount(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_CheckBufferCount__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance* stack0_1__;
    Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance* stack1_1__;
} Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_CheckBufferCount__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_CheckBufferCount__System_Int32(Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance* this__, int32_t pending)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    Microsoft_Xna_Framework_Audio_SoundState stack0_2__;
    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_CheckBufferCount__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = pending;
    stack1_0__ = 3;
    if (stack0_0__ >= stack1_0__) goto IL_001a;
    frame__.stack0_1__ = this__;
    stack0_2__ = frame__.stack0_1__->_state;
    if (stack0_2__ != 0) goto IL_001a;
    frame__.stack0_1__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->_buffersNeeded;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_1__->_buffersNeeded = stack1_0__;
IL_001a:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_VTABLE_DECL__ Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*))Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_DisposeVoice,
    (void (*)(void*))Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_Stop,
};

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance, System_IDisposable),
    .Dispose = (void (*)(void*))Microsoft_Xna_Framework_Audio_SoundEffectInstance_Dispose,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance, "Microsoft.Xna.Framework.Audio.DynamicSoundEffectInstance", IL2C_TYPE_REFERENCE, sizeof(Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance), Microsoft_Xna_Framework_Audio_SoundEffectInstance, 3, 1)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance, Microsoft_Xna_Framework_Audio_AudioChannels, _channels)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance, Microsoft_Xna_Framework_Audio_SoundState, _state)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance, BufferNeeded)
    IL2C_RUNTIME_TYPE_INTERFACE(Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance, System_IDisposable)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
