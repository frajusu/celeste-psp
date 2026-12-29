// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: FMOD.Studio.EventInstance

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: FMOD.Studio.EventInstance

extern /* private */ int32_t FMOD_Studio_EventInstance_get_Handle(FMOD_Studio_EventInstance* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: FMOD.Studio.EventInstance

///////////////////////////////////////
// [3] FMOD.Studio.EventInstance..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct FMOD_Studio_EventInstance__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_EventInstance* stack0_0__;
} FMOD_Studio_EventInstance__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void FMOD_Studio_EventInstance__ctor(FMOD_Studio_EventInstance* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    intptr_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    FMOD_Studio_EventInstance__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = *System_IntPtr_Zero_REF__;
    FMOD_Studio_HandleBase__ctor__System_IntPtr((FMOD_Studio_HandleBase*)frame__.stack0_0__, stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] FMOD.Studio.EventInstance..ctor(System.Int32,FMOD.Studio.EventDescription)

//-------------------
// [3-7] Declare execution frame:

typedef struct FMOD_Studio_EventInstance__ctor__System_Int32_FMOD_Studio_EventDescription_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_EventInstance* stack0_0__;
    FMOD_Studio_EventDescription* stack1_2__;
} FMOD_Studio_EventInstance__ctor__System_Int32_FMOD_Studio_EventDescription_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void FMOD_Studio_EventInstance__ctor__System_Int32_FMOD_Studio_EventDescription(FMOD_Studio_EventInstance* this__, int32_t handle, FMOD_Studio_EventDescription* desc)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    intptr_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    FMOD_Studio_EventInstance__ctor__System_Int32_FMOD_Studio_EventDescription_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = handle;
    memset(&stack1_1__, 0x00, sizeof(System_IntPtr));
    System_IntPtr__ctor__System_Int32(&stack1_1__, stack1_0__);
    FMOD_Studio_HandleBase__ctor__System_IntPtr((FMOD_Studio_HandleBase*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = desc;
    frame__.stack0_0__->description = frame__.stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] FMOD.Studio.EventInstance..ctor(System.IntPtr)

//-------------------
// [3-7] Declare execution frame:

typedef struct FMOD_Studio_EventInstance__ctor__System_IntPtr_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} FMOD_Studio_EventInstance__ctor__System_IntPtr_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void FMOD_Studio_EventInstance__ctor__System_IntPtr(FMOD_Studio_EventInstance* this__, intptr_t raw)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    FMOD_Studio_EventInstance__ctor__System_IntPtr_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string757__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] FMOD.Studio.EventInstance.get_Handle()

//-------------------
// [3-7] Declare execution frame:

typedef struct FMOD_Studio_EventInstance_get_Handle_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_EventInstance* stack0_0__;
} FMOD_Studio_EventInstance_get_Handle_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t FMOD_Studio_EventInstance_get_Handle(FMOD_Studio_EventInstance* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    intptr_t stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    FMOD_Studio_EventInstance_get_Handle_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->rawPtr;
    stack0_2__ = (int32_t)stack0_1__;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] FMOD.Studio.EventInstance.getDescription(FMOD.Studio.EventDescription&)

//-------------------
// [3-7] Declare execution frame:

typedef struct FMOD_Studio_EventInstance_getDescription__FMOD_Studio_EventDescription_REF_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_EventInstance* stack1_0__;
    FMOD_Studio_EventDescription* stack1_1__;
} FMOD_Studio_EventInstance_getDescription__FMOD_Studio_EventDescription_REF_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

FMOD_RESULT FMOD_Studio_EventInstance_getDescription__FMOD_Studio_EventDescription_REF(FMOD_Studio_EventInstance* this__, FMOD_Studio_EventDescription** description)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    FMOD_Studio_EventDescription** stack0_0__;
    int32_t stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    FMOD_Studio_EventInstance_getDescription__FMOD_Studio_EventDescription_REF_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = description;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->description;
    *stack0_0__ = frame__.stack1_1__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (FMOD_RESULT)stack0_1__);
}

///////////////////////////////////////
// [3] FMOD.Studio.EventInstance.setVolume(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct FMOD_Studio_EventInstance_setVolume__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_EventInstance* stack0_0__;
} FMOD_Studio_EventInstance_setVolume__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

FMOD_RESULT FMOD_Studio_EventInstance_setVolume__System_Single(FMOD_Studio_EventInstance* this__, float volume)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    FMOD_Studio_EventInstance_setVolume__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = FMOD_Studio_EventInstance_get_Handle(frame__.stack0_0__);
    stack1_0__ = volume;
    stack0_1__ = FMOD_Studio_CelNative_cel_cs_instance_set_volume__System_Int32_System_Single(stack0_1__, stack1_0__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (FMOD_RESULT)stack0_1__);
}

///////////////////////////////////////
// [3] FMOD.Studio.EventInstance.set3DAttributes(FMOD.Studio._3D_ATTRIBUTES)

//-------------------
// [3-7] Declare execution frame:

typedef struct FMOD_Studio_EventInstance_set3DAttributes__FMOD_Studio__3D_ATTRIBUTES_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_EventInstance* stack0_0__;
} FMOD_Studio_EventInstance_set3DAttributes__FMOD_Studio__3D_ATTRIBUTES_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

FMOD_RESULT FMOD_Studio_EventInstance_set3DAttributes__FMOD_Studio__3D_ATTRIBUTES(FMOD_Studio_EventInstance* this__, FMOD_Studio__3D_ATTRIBUTES attributes)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    FMOD_Studio__3D_ATTRIBUTES stack1_0__;
    FMOD_VECTOR stack1_1__;
    float stack1_2__;
    FMOD_Studio__3D_ATTRIBUTES stack2_0__;
    FMOD_VECTOR stack2_1__;
    float stack2_2__;
    FMOD_Studio__3D_ATTRIBUTES stack3_0__;
    FMOD_VECTOR stack3_1__;
    float stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    FMOD_Studio_EventInstance_set3DAttributes__FMOD_Studio__3D_ATTRIBUTES_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = FMOD_Studio_EventInstance_get_Handle(frame__.stack0_0__);
    stack1_0__ = attributes;
    stack1_1__ = stack1_0__.position;
    stack1_2__ = stack1_1__.x;
    stack2_0__ = attributes;
    stack2_1__ = stack2_0__.position;
    stack2_2__ = stack2_1__.y;
    stack3_0__ = attributes;
    stack3_1__ = stack3_0__.position;
    stack3_2__ = stack3_1__.z;
    stack0_1__ = FMOD_Studio_CelNative_cel_cs_instance_set_pos__System_Int32_System_Single_System_Single_System_Single(stack0_1__, stack1_2__, stack2_2__, stack3_2__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (FMOD_RESULT)stack0_1__);
}

///////////////////////////////////////
// [3] FMOD.Studio.EventInstance.getPaused(System.Boolean&)

//-------------------
// [3-7] Declare execution frame:

typedef struct FMOD_Studio_EventInstance_getPaused__System_Boolean_REF_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_EventInstance* stack1_0__;
} FMOD_Studio_EventInstance_getPaused__System_Boolean_REF_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

FMOD_RESULT FMOD_Studio_EventInstance_getPaused__System_Boolean_REF(FMOD_Studio_EventInstance* this__, bool* paused)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool* stack0_0__;
    int32_t stack0_1__;
    int32_t stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    FMOD_Studio_EventInstance_getPaused__System_Boolean_REF_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = paused;
    frame__.stack1_0__ = this__;
    stack1_1__ = FMOD_Studio_EventInstance_get_Handle(frame__.stack1_0__);
    stack1_1__ = FMOD_Studio_CelNative_cel_cs_instance_get_paused__System_Int32(stack1_1__);
    stack2_0__ = 0;
    stack1_1__ = (uint32_t)stack1_1__ > (uint32_t)stack2_0__;
    *stack0_0__ = (bool)stack1_1__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (FMOD_RESULT)stack0_1__);
}

///////////////////////////////////////
// [3] FMOD.Studio.EventInstance.setPaused(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct FMOD_Studio_EventInstance_setPaused__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_EventInstance* stack0_0__;
} FMOD_Studio_EventInstance_setPaused__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

FMOD_RESULT FMOD_Studio_EventInstance_setPaused__System_Boolean(FMOD_Studio_EventInstance* this__, bool paused)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack1_0__;
    int32_t stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    FMOD_Studio_EventInstance_setPaused__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = FMOD_Studio_EventInstance_get_Handle(frame__.stack0_0__);
    stack1_0__ = paused;
    stack2_0__ = 0;
    stack1_1__ = (uint32_t)stack1_0__ > (uint32_t)stack2_0__;
    stack0_1__ = FMOD_Studio_CelNative_cel_cs_instance_set_paused__System_Int32_System_Int32(stack0_1__, stack1_1__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (FMOD_RESULT)stack0_1__);
}

///////////////////////////////////////
// [3] FMOD.Studio.EventInstance.start()

//-------------------
// [3-7] Declare execution frame:

typedef struct FMOD_Studio_EventInstance_start_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_EventInstance* stack0_0__;
} FMOD_Studio_EventInstance_start_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

FMOD_RESULT FMOD_Studio_EventInstance_start(FMOD_Studio_EventInstance* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    FMOD_Studio_EventInstance_start_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = FMOD_Studio_EventInstance_get_Handle(frame__.stack0_0__);
    stack0_1__ = FMOD_Studio_CelNative_cel_cs_instance_start__System_Int32(stack0_1__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (FMOD_RESULT)stack0_1__);
}

///////////////////////////////////////
// [3] FMOD.Studio.EventInstance.stop(FMOD.Studio.STOP_MODE)

//-------------------
// [3-7] Declare execution frame:

typedef struct FMOD_Studio_EventInstance_stop__FMOD_Studio_STOP_MODE_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_EventInstance* stack0_0__;
} FMOD_Studio_EventInstance_stop__FMOD_Studio_STOP_MODE_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

FMOD_RESULT FMOD_Studio_EventInstance_stop__FMOD_Studio_STOP_MODE(FMOD_Studio_EventInstance* this__, FMOD_Studio_STOP_MODE mode)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    FMOD_Studio_STOP_MODE stack1_0__;
    int32_t stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    FMOD_Studio_EventInstance_stop__FMOD_Studio_STOP_MODE_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = FMOD_Studio_EventInstance_get_Handle(frame__.stack0_0__);
    stack1_0__ = mode;
    stack2_0__ = 0;
    stack1_1__ = (int32_t)stack1_0__ == (int32_t)stack2_0__;
    stack0_1__ = FMOD_Studio_CelNative_cel_cs_instance_stop__System_Int32_System_Int32(stack0_1__, stack1_1__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (FMOD_RESULT)stack0_1__);
}

///////////////////////////////////////
// [3] FMOD.Studio.EventInstance.getPlaybackState(FMOD.Studio.PLAYBACK_STATE&)

//-------------------
// [3-7] Declare execution frame:

typedef struct FMOD_Studio_EventInstance_getPlaybackState__FMOD_Studio_PLAYBACK_STATE_REF_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_EventInstance* stack0_0__;
} FMOD_Studio_EventInstance_getPlaybackState__FMOD_Studio_PLAYBACK_STATE_REF_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

FMOD_RESULT FMOD_Studio_EventInstance_getPlaybackState__FMOD_Studio_PLAYBACK_STATE_REF(FMOD_Studio_EventInstance* this__, FMOD_Studio_PLAYBACK_STATE* state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t s = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    FMOD_Studio_PLAYBACK_STATE* stack0_2__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    FMOD_Studio_EventInstance_getPlaybackState__FMOD_Studio_PLAYBACK_STATE_REF_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = FMOD_Studio_EventInstance_get_Handle(frame__.stack0_0__);
    stack0_1__ = FMOD_Studio_CelNative_cel_cs_instance_get_state__System_Int32(stack0_1__);
    s = stack0_1__;
    stack0_1__ = s;
    if (stack0_1__ != 0) goto IL_0014;
    stack0_2__ = state;
    stack1_0__ = 0;
    *stack0_2__ = (FMOD_Studio_PLAYBACK_STATE)stack1_0__;
    goto IL_0032;
IL_0014:
    stack0_1__ = s;
    stack1_0__ = 1;
    if (stack0_1__ != stack1_0__) goto IL_001d;
    stack0_2__ = state;
    stack1_0__ = 1;
    *stack0_2__ = (FMOD_Studio_PLAYBACK_STATE)stack1_0__;
    goto IL_0032;
IL_001d:
    stack0_1__ = s;
    stack1_0__ = 3;
    if (stack0_1__ != stack1_0__) goto IL_0026;
    stack0_2__ = state;
    stack1_0__ = 3;
    *stack0_2__ = (FMOD_Studio_PLAYBACK_STATE)stack1_0__;
    goto IL_0032;
IL_0026:
    stack0_1__ = s;
    stack1_0__ = 4;
    if (stack0_1__ != stack1_0__) goto IL_002f;
    stack0_2__ = state;
    stack1_0__ = 4;
    *stack0_2__ = (FMOD_Studio_PLAYBACK_STATE)stack1_0__;
    goto IL_0032;
IL_002f:
    stack0_2__ = state;
    stack1_0__ = 2;
    *stack0_2__ = (FMOD_Studio_PLAYBACK_STATE)stack1_0__;
IL_0032:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (FMOD_RESULT)stack0_1__);
}

///////////////////////////////////////
// [3] FMOD.Studio.EventInstance.release()

//-------------------
// [3-7] Declare execution frame:

typedef struct FMOD_Studio_EventInstance_release_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_EventInstance* stack0_0__;
} FMOD_Studio_EventInstance_release_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

FMOD_RESULT FMOD_Studio_EventInstance_release(FMOD_Studio_EventInstance* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    FMOD_Studio_EventInstance_release_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = FMOD_Studio_EventInstance_get_Handle(frame__.stack0_0__);
    stack0_1__ = FMOD_Studio_CelNative_cel_cs_instance_release__System_Int32(stack0_1__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (FMOD_RESULT)stack0_1__);
}

///////////////////////////////////////
// [3] FMOD.Studio.EventInstance.setParameterValue(System.String,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct FMOD_Studio_EventInstance_setParameterValue__System_String_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    FMOD_Studio_EventInstance* stack0_1__;
    System_String* stack1_0__;
} FMOD_Studio_EventInstance_setParameterValue__System_String_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

FMOD_RESULT FMOD_Studio_EventInstance_setParameterValue__System_String_System_Single(FMOD_Studio_EventInstance* this__, System_String* name, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    FMOD_Studio_EventInstance_setParameterValue__System_String_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = name;
    if (frame__.stack0_0__ == NULL) goto IL_0011;
    frame__.stack0_1__ = this__;
    stack0_2__ = FMOD_Studio_EventInstance_get_Handle(frame__.stack0_1__);
    frame__.stack1_0__ = name;
    stack2_0__ = value;
    stack0_2__ = FMOD_Studio_CelNative_cel_cs_instance_set_param__System_Int32_System_String_System_Single(stack0_2__, frame__.stack1_0__, stack2_0__);
IL_0011:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (FMOD_RESULT)stack0_2__);
}

///////////////////////////////////////
// [3] FMOD.Studio.EventInstance.triggerCue()

//-------------------
// [3-2] Function body:

FMOD_RESULT FMOD_Studio_EventInstance_triggerCue(FMOD_Studio_EventInstance* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    il2c_return_with_value((FMOD_RESULT)stack0_0__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as FMOD.Studio.HandleBase)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(FMOD_Studio_EventInstance, "FMOD.Studio.EventInstance", IL2C_TYPE_REFERENCE, sizeof(FMOD_Studio_EventInstance), FMOD_Studio_HandleBase, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(FMOD_Studio_EventInstance, description)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
