// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: FMOD.Studio.Bus

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: FMOD.Studio.Bus

///////////////////////////////////////
// [3] FMOD.Studio.Bus..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct FMOD_Studio_Bus__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_Bus* stack0_0__;
} FMOD_Studio_Bus__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void FMOD_Studio_Bus__ctor(FMOD_Studio_Bus* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    intptr_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    FMOD_Studio_Bus__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->busIndex = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = *System_IntPtr_Zero_REF__;
    FMOD_Studio_HandleBase__ctor__System_IntPtr((FMOD_Studio_HandleBase*)frame__.stack0_0__, stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] FMOD.Studio.Bus..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct FMOD_Studio_Bus__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_Bus* stack0_0__;
} FMOD_Studio_Bus__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void FMOD_Studio_Bus__ctor__System_Int32(FMOD_Studio_Bus* this__, int32_t index)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    intptr_t stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    FMOD_Studio_Bus__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->busIndex = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = index;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    memset(&stack1_1__, 0x00, sizeof(System_IntPtr));
    System_IntPtr__ctor__System_Int32(&stack1_1__, stack1_0__);
    FMOD_Studio_HandleBase__ctor__System_IntPtr((FMOD_Studio_HandleBase*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_0__ = index;
    frame__.stack0_0__->busIndex = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] FMOD.Studio.Bus..ctor(System.IntPtr)

//-------------------
// [3-7] Declare execution frame:

typedef struct FMOD_Studio_Bus__ctor__System_IntPtr_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} FMOD_Studio_Bus__ctor__System_IntPtr_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void FMOD_Studio_Bus__ctor__System_IntPtr(FMOD_Studio_Bus* this__, intptr_t raw)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    FMOD_Studio_Bus__ctor__System_IntPtr_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string752__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] FMOD.Studio.Bus.getPaused(System.Boolean&)

//-------------------
// [3-7] Declare execution frame:

typedef struct FMOD_Studio_Bus_getPaused__System_Boolean_REF_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_Bus* stack1_0__;
} FMOD_Studio_Bus_getPaused__System_Boolean_REF_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

FMOD_RESULT FMOD_Studio_Bus_getPaused__System_Boolean_REF(FMOD_Studio_Bus* this__, bool* paused)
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

    FMOD_Studio_Bus_getPaused__System_Boolean_REF_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = paused;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->busIndex;
    stack2_0__ = 0;
    if (stack1_1__ < stack2_0__) goto IL_001a;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->busIndex;
    stack1_1__ = FMOD_Studio_CelNative_cel_cs_bus_get_paused__System_Int32(stack1_1__);
    stack2_0__ = 0;
    stack1_1__ = (uint32_t)stack1_1__ > (uint32_t)stack2_0__;
    goto IL_001b;
IL_001a:
    stack1_1__ = 0;
IL_001b:
    *stack0_0__ = (bool)stack1_1__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (FMOD_RESULT)stack0_1__);
}

///////////////////////////////////////
// [3] FMOD.Studio.Bus.setPaused(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct FMOD_Studio_Bus_setPaused__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_Bus* stack0_0__;
} FMOD_Studio_Bus_setPaused__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

FMOD_RESULT FMOD_Studio_Bus_setPaused__System_Boolean(FMOD_Studio_Bus* this__, bool paused)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    bool stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    FMOD_Studio_Bus_setPaused__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->busIndex;
    stack1_0__ = 0;
    if (stack0_1__ < stack1_0__) goto IL_0019;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->busIndex;
    stack1_1__ = paused;
    stack2_0__ = 0;
    stack1_0__ = (uint32_t)stack1_1__ > (uint32_t)stack2_0__;
    stack0_1__ = FMOD_Studio_CelNative_cel_cs_bus_set_paused__System_Int32_System_Int32(stack0_1__, stack1_0__);
IL_0019:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (FMOD_RESULT)stack0_1__);
}

///////////////////////////////////////
// [3] FMOD.Studio.Bus.setMute(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct FMOD_Studio_Bus_setMute__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_Bus* stack0_0__;
} FMOD_Studio_Bus_setMute__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

FMOD_RESULT FMOD_Studio_Bus_setMute__System_Boolean(FMOD_Studio_Bus* this__, bool mute)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    bool stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    FMOD_Studio_Bus_setMute__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->busIndex;
    stack1_0__ = 0;
    if (stack0_1__ < stack1_0__) goto IL_0019;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->busIndex;
    stack1_1__ = mute;
    stack2_0__ = 0;
    stack1_0__ = (uint32_t)stack1_1__ > (uint32_t)stack2_0__;
    stack0_1__ = FMOD_Studio_CelNative_cel_cs_bus_set_mute__System_Int32_System_Int32(stack0_1__, stack1_0__);
IL_0019:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (FMOD_RESULT)stack0_1__);
}

///////////////////////////////////////
// [3] FMOD.Studio.Bus.stopAllEvents(FMOD.Studio.STOP_MODE)

//-------------------
// [3-7] Declare execution frame:

typedef struct FMOD_Studio_Bus_stopAllEvents__FMOD_Studio_STOP_MODE_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_Bus* stack0_0__;
} FMOD_Studio_Bus_stopAllEvents__FMOD_Studio_STOP_MODE_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

FMOD_RESULT FMOD_Studio_Bus_stopAllEvents__FMOD_Studio_STOP_MODE(FMOD_Studio_Bus* this__, FMOD_Studio_STOP_MODE mode)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    FMOD_Studio_STOP_MODE stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    FMOD_Studio_Bus_stopAllEvents__FMOD_Studio_STOP_MODE_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->busIndex;
    stack1_0__ = 0;
    if (stack0_1__ < stack1_0__) goto IL_0019;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->busIndex;
    stack1_1__ = mode;
    stack2_0__ = 1;
    stack1_0__ = (int32_t)stack1_1__ == (int32_t)stack2_0__;
    stack0_1__ = FMOD_Studio_CelNative_cel_cs_bus_stop_all__System_Int32_System_Int32(stack0_1__, stack1_0__);
IL_0019:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (FMOD_RESULT)stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as FMOD.Studio.HandleBase)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(FMOD_Studio_Bus, "FMOD.Studio.Bus", IL2C_TYPE_REFERENCE, sizeof(FMOD_Studio_Bus), FMOD_Studio_HandleBase, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
