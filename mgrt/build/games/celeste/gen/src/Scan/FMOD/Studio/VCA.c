// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: FMOD.Studio.VCA

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: FMOD.Studio.VCA

///////////////////////////////////////
// [3] FMOD.Studio.VCA..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct FMOD_Studio_VCA__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_VCA* stack0_0__;
} FMOD_Studio_VCA__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void FMOD_Studio_VCA__ctor(FMOD_Studio_VCA* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    intptr_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    FMOD_Studio_VCA__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->vcaIndex = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = *System_IntPtr_Zero_REF__;
    FMOD_Studio_HandleBase__ctor__System_IntPtr((FMOD_Studio_HandleBase*)frame__.stack0_0__, stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] FMOD.Studio.VCA..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct FMOD_Studio_VCA__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_VCA* stack0_0__;
} FMOD_Studio_VCA__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void FMOD_Studio_VCA__ctor__System_Int32(FMOD_Studio_VCA* this__, int32_t index)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    intptr_t stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    FMOD_Studio_VCA__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->vcaIndex = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = index;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    memset(&stack1_1__, 0x00, sizeof(System_IntPtr));
    System_IntPtr__ctor__System_Int32(&stack1_1__, stack1_0__);
    FMOD_Studio_HandleBase__ctor__System_IntPtr((FMOD_Studio_HandleBase*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_0__ = index;
    frame__.stack0_0__->vcaIndex = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] FMOD.Studio.VCA..ctor(System.IntPtr)

//-------------------
// [3-7] Declare execution frame:

typedef struct FMOD_Studio_VCA__ctor__System_IntPtr_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} FMOD_Studio_VCA__ctor__System_IntPtr_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void FMOD_Studio_VCA__ctor__System_IntPtr(FMOD_Studio_VCA* this__, intptr_t raw)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    FMOD_Studio_VCA__ctor__System_IntPtr_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string762__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] FMOD.Studio.VCA.getVolume(System.Single&,System.Single&)

//-------------------
// [3-7] Declare execution frame:

typedef struct FMOD_Studio_VCA_getVolume__System_Single_REF_System_Single_REF_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_VCA* stack0_0__;
} FMOD_Studio_VCA_getVolume__System_Single_REF_System_Single_REF_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

FMOD_RESULT FMOD_Studio_VCA_getVolume__System_Single_REF_System_Single_REF(FMOD_Studio_VCA* this__, float* volume, float* finalvolume)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float v = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_2__;
    float* stack0_3__;
    int32_t stack1_0__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    FMOD_Studio_VCA_getVolume__System_Single_REF_System_Single_REF_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->vcaIndex;
    stack1_0__ = 0;
    if (stack0_1__ >= stack1_0__) goto IL_0010;
    stack0_2__ = 1.0f;
    goto IL_001b;
IL_0010:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->vcaIndex;
    stack0_2__ = FMOD_Studio_CelNative_cel_cs_vca_get_volume__System_Int32(stack0_1__);
IL_001b:
    v = stack0_2__;
    stack0_3__ = volume;
    stack1_1__ = v;
    *stack0_3__ = stack1_1__;
    stack0_3__ = finalvolume;
    stack1_1__ = v;
    *stack0_3__ = stack1_1__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (FMOD_RESULT)stack0_1__);
}

///////////////////////////////////////
// [3] FMOD.Studio.VCA.setVolume(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct FMOD_Studio_VCA_setVolume__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_VCA* stack0_0__;
} FMOD_Studio_VCA_setVolume__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

FMOD_RESULT FMOD_Studio_VCA_setVolume__System_Single(FMOD_Studio_VCA* this__, float volume)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    FMOD_Studio_VCA_setVolume__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->vcaIndex;
    stack1_0__ = 0;
    if (stack0_1__ < stack1_0__) goto IL_0016;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->vcaIndex;
    stack1_1__ = volume;
    stack0_1__ = FMOD_Studio_CelNative_cel_cs_vca_set_volume__System_Int32_System_Single(stack0_1__, stack1_1__);
IL_0016:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (FMOD_RESULT)stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as FMOD.Studio.HandleBase)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(FMOD_Studio_VCA, "FMOD.Studio.VCA", IL2C_TYPE_REFERENCE, sizeof(FMOD_Studio_VCA), FMOD_Studio_HandleBase, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
