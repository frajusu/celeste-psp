// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.AudioState

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.AudioState

static void Celeste_AudioState__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_AudioState_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_AudioState_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_String)* LayerParameters;
} Celeste_AudioState_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_AudioState__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_AudioState_TYPE_INITIALIZER_INFORMATION__, &Celeste_AudioState_STATIC_FIELDS__, Celeste_AudioState__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

il2c_arraytype(System_String)** Celeste_AudioState_LayerParameters_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_AudioState_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_AudioState__TryIntialize__();
    }
    return &Celeste_AudioState_STATIC_FIELDS__.LayerParameters;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.AudioState

///////////////////////////////////////
// [3] Celeste.AudioState..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AudioState__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AudioState* stack0_0__;
    Celeste_AudioTrackState* stack1_0__;
} Celeste_AudioState__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AudioState__ctor(Celeste_AudioState* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AudioState__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(Celeste_AudioTrackState);
    Celeste_AudioTrackState__ctor(frame__.stack1_0__);
    frame__.stack0_0__->Music = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(Celeste_AudioTrackState);
    Celeste_AudioTrackState__ctor(frame__.stack1_0__);
    frame__.stack0_0__->Ambience = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.AudioState..ctor(Celeste.AudioTrackState,Celeste.AudioTrackState)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AudioState__ctor__Celeste_AudioTrackState_Celeste_AudioTrackState_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AudioState* stack0_0__;
    Celeste_AudioTrackState* stack0_1__;
    Celeste_AudioTrackState* stack1_0__;
} Celeste_AudioState__ctor__Celeste_AudioTrackState_Celeste_AudioTrackState_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AudioState__ctor__Celeste_AudioTrackState_Celeste_AudioTrackState(Celeste_AudioState* this__, Celeste_AudioTrackState* music, Celeste_AudioTrackState* ambience)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AudioState__ctor__Celeste_AudioTrackState_Celeste_AudioTrackState_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(Celeste_AudioTrackState);
    Celeste_AudioTrackState__ctor(frame__.stack1_0__);
    frame__.stack0_0__->Music = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(Celeste_AudioTrackState);
    Celeste_AudioTrackState__ctor(frame__.stack1_0__);
    frame__.stack0_0__->Ambience = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_1__ = music;
    if (frame__.stack0_1__ == NULL) goto IL_002b;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = music;
    frame__.stack1_0__ = Celeste_AudioTrackState_Clone(frame__.stack1_0__);
    frame__.stack0_0__->Music = frame__.stack1_0__;
IL_002b:
    frame__.stack0_1__ = ambience;
    if (frame__.stack0_1__ == NULL) goto IL_003a;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = ambience;
    frame__.stack1_0__ = Celeste_AudioTrackState_Clone(frame__.stack1_0__);
    frame__.stack0_0__->Ambience = frame__.stack1_0__;
IL_003a:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.AudioState..ctor(System.String,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AudioState__ctor__System_String_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AudioState* stack0_0__;
    Celeste_AudioTrackState* stack0_1__;
    Celeste_AudioTrackState* stack1_0__;
    System_String* stack1_1__;
} Celeste_AudioState__ctor__System_String_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AudioState__ctor__System_String_System_String(Celeste_AudioState* this__, System_String* music, System_String* ambience)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AudioState__ctor__System_String_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(Celeste_AudioTrackState);
    Celeste_AudioTrackState__ctor(frame__.stack1_0__);
    frame__.stack0_0__->Music = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(Celeste_AudioTrackState);
    Celeste_AudioTrackState__ctor(frame__.stack1_0__);
    frame__.stack0_0__->Ambience = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Music;
    frame__.stack1_1__ = music;
    Celeste_AudioTrackState_set_Event__System_String(frame__.stack0_1__, frame__.stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Ambience;
    frame__.stack1_1__ = ambience;
    Celeste_AudioTrackState_set_Event__System_String(frame__.stack0_1__, frame__.stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.AudioState.Apply(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AudioState_Apply__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MEP* parameter;
    Celeste_MEP* parameter2;
    Celeste_AudioState* stack0_0__;
    Celeste_AudioTrackState* stack0_1__;
    System_String* stack0_2__;
    FMOD_Studio_EventInstance* stack0_4__;
    System_Collections_Generic_List_MEP_* stack0_6__;
    Celeste_MEP* stack0_8__;
    Celeste_AudioState* stack1_2__;
    Celeste_AudioTrackState* stack1_3__;
    System_Collections_Generic_List_MEP_* stack1_4__;
    System_String* stack1_5__;
    Celeste_MEP* stack1_7__;
    Celeste_MEP* stack2_1__;
} Celeste_AudioState_Apply__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AudioState_Apply__System_Boolean(Celeste_AudioState* this__, bool forceSixteenthNoteHack)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool flag = false;
    int32_t i = 0;
    int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    int32_t stack0_5__;
    FMOD_RESULT stack0_7__;
    int32_t stack1_0__;
    untyped_ptr stack1_1__;
    bool stack1_6__;
    int32_t stack2_0__;
    float stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AudioState_Apply__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 14 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Music;
    frame__.stack0_2__ = Celeste_AudioTrackState_get_Event(frame__.stack0_1__);
    stack1_0__ = 0;
    stack2_0__ = 1;
    stack0_3__ = Celeste_Audio_SetMusic__System_String_System_Boolean_System_Boolean(frame__.stack0_2__, (bool)stack1_0__, (bool)stack2_0__);
    flag = stack0_3__;
    frame__.stack0_4__ = Celeste_Audio_get_CurrentMusicEventInstance();
    stack1_1__ = NULL;
    stack0_3__ = FMOD_Studio_HandleBase_op_Inequality__FMOD_Studio_HandleBase_FMOD_Studio_HandleBase((FMOD_Studio_HandleBase*)frame__.stack0_4__, (FMOD_Studio_HandleBase*)stack1_1__);
    if (stack0_3__ == false) goto IL_009b;
    stack0_5__ = 0;
    i = stack0_5__;
    goto IL_006d;
IL_0027:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Music;
    frame__.stack0_6__ = frame__.stack0_1__->Parameters;
    stack1_0__ = i;
    frame__.stack0_8__ = System_Collections_Generic_List_MEP__get_Item__System_Int32(frame__.stack0_6__, stack1_0__);
    frame__.parameter = frame__.stack0_8__;
    frame__.stack0_8__ = frame__.parameter;
    if (frame__.stack0_8__ == NULL) goto IL_0069;
    frame__.stack0_8__ = frame__.parameter;
    frame__.stack0_2__ = frame__.stack0_8__->Key;
    frame__.stack1_5__ = Scan_string1040__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_2__, frame__.stack1_5__);
    stack1_0__ = 0;
    stack0_5__ = (int32_t)stack0_3__ == (int32_t)stack1_0__;
    stack1_6__ = forceSixteenthNoteHack;
    stack0_5__ = stack0_5__ | stack1_6__;
    if (stack0_5__ == 0) goto IL_0069;
    frame__.stack0_4__ = Celeste_Audio_get_CurrentMusicEventInstance();
    frame__.stack1_7__ = frame__.parameter;
    frame__.stack1_5__ = frame__.stack1_7__->Key;
    frame__.stack2_1__ = frame__.parameter;
    stack2_2__ = frame__.stack2_1__->Value;
    Celeste_Audio_SetParameter__FMOD_Studio_EventInstance_System_String_System_Single(frame__.stack0_4__, frame__.stack1_5__, stack2_2__);
IL_0069:
    stack0_5__ = i;
    stack1_0__ = 1;
    stack0_5__ = stack0_5__ + stack1_0__;
    i = stack0_5__;
IL_006d:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Music;
    frame__.stack0_6__ = frame__.stack0_1__->Parameters;
    if (frame__.stack0_6__ == NULL) goto IL_008d;
    stack0_5__ = i;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->Music;
    frame__.stack1_4__ = frame__.stack1_3__->Parameters;
    stack1_0__ = System_Collections_Generic_List_MEP__get_Count(frame__.stack1_4__);
    if (stack0_5__ < stack1_0__) goto IL_0027;
IL_008d:
    stack0_3__ = flag;
    if (stack0_3__ == false) goto IL_009b;
    frame__.stack0_4__ = Celeste_Audio_get_CurrentMusicEventInstance();
    stack0_7__ = FMOD_Studio_EventInstance_start(frame__.stack0_4__);
IL_009b:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Ambience;
    frame__.stack0_2__ = Celeste_AudioTrackState_get_Event(frame__.stack0_1__);
    stack1_0__ = 0;
    stack0_3__ = Celeste_Audio_SetAmbience__System_String_System_Boolean(frame__.stack0_2__, (bool)stack1_0__);
    flag = stack0_3__;
    frame__.stack0_4__ = Celeste_Audio_get_CurrentAmbienceEventInstance();
    stack1_1__ = NULL;
    stack0_3__ = FMOD_Studio_HandleBase_op_Inequality__FMOD_Studio_HandleBase_FMOD_Studio_HandleBase((FMOD_Studio_HandleBase*)frame__.stack0_4__, (FMOD_Studio_HandleBase*)stack1_1__);
    if (stack0_3__ != false) goto IL_00bb;
    il2c_return_unlink(&frame__);
IL_00bb:
    stack0_5__ = 0;
    j = stack0_5__;
    goto IL_00f2;
IL_00bf:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Ambience;
    frame__.stack0_6__ = frame__.stack0_1__->Parameters;
    stack1_0__ = j;
    frame__.stack0_8__ = System_Collections_Generic_List_MEP__get_Item__System_Int32(frame__.stack0_6__, stack1_0__);
    frame__.parameter2 = frame__.stack0_8__;
    frame__.stack0_8__ = frame__.parameter2;
    if (frame__.stack0_8__ == NULL) goto IL_00ee;
    frame__.stack0_4__ = Celeste_Audio_get_CurrentAmbienceEventInstance();
    frame__.stack1_7__ = frame__.parameter2;
    frame__.stack1_5__ = frame__.stack1_7__->Key;
    frame__.stack2_1__ = frame__.parameter2;
    stack2_2__ = frame__.stack2_1__->Value;
    Celeste_Audio_SetParameter__FMOD_Studio_EventInstance_System_String_System_Single(frame__.stack0_4__, frame__.stack1_5__, stack2_2__);
IL_00ee:
    stack0_5__ = j;
    stack1_0__ = 1;
    stack0_5__ = stack0_5__ + stack1_0__;
    j = stack0_5__;
IL_00f2:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Ambience;
    frame__.stack0_6__ = frame__.stack0_1__->Parameters;
    if (frame__.stack0_6__ == NULL) goto IL_0112;
    stack0_5__ = j;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->Ambience;
    frame__.stack1_4__ = frame__.stack1_3__->Parameters;
    stack1_0__ = System_Collections_Generic_List_MEP__get_Count(frame__.stack1_4__);
    if (stack0_5__ < stack1_0__) goto IL_00bf;
IL_0112:
    stack0_3__ = flag;
    if (stack0_3__ == false) goto IL_0120;
    frame__.stack0_4__ = Celeste_Audio_get_CurrentAmbienceEventInstance();
    stack0_7__ = FMOD_Studio_EventInstance_start(frame__.stack0_4__);
IL_0120:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.AudioState.Stop(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AudioState_Stop__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_AudioState_Stop__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AudioState_Stop__System_Boolean(Celeste_AudioState* this__, bool allowFadeOut)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AudioState_Stop__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string1122__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.AudioState.Clone()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AudioState_Clone_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AudioState* stack0_0__;
    Celeste_AudioState* stack1_0__;
    Celeste_AudioState* stack2_0__;
    Celeste_AudioTrackState* stack2_1__;
} Celeste_AudioState_Clone_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_AudioState* Celeste_AudioState_Clone(Celeste_AudioState* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AudioState_Clone_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_AudioState);
    Celeste_AudioState__ctor(frame__.stack0_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->Music;
    frame__.stack2_1__ = Celeste_AudioTrackState_Clone(frame__.stack2_1__);
    frame__.stack1_0__->Music = frame__.stack2_1__;
    frame__.stack1_0__ = frame__.stack0_0__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->Ambience;
    frame__.stack2_1__ = Celeste_AudioTrackState_Clone(frame__.stack2_1__);
    frame__.stack1_0__->Ambience = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.AudioState..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AudioState__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_String)* stack0_1__;
    il2c_arraytype(System_String)* stack1_0__;
    System_String* stack3_0__;
} Celeste_AudioState__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AudioState__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AudioState__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 10;
    frame__.stack0_1__ = il2c_new_array(System_String, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 0;
    frame__.stack3_0__ = Scan_string1123__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 1;
    frame__.stack3_0__ = Scan_string1124__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 2;
    frame__.stack3_0__ = Scan_string1125__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 3;
    frame__.stack3_0__ = Scan_string1126__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 4;
    frame__.stack3_0__ = Scan_string1127__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 5;
    frame__.stack3_0__ = Scan_string1128__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 6;
    frame__.stack3_0__ = Scan_string1129__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 7;
    frame__.stack3_0__ = Scan_string1130__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 8;
    frame__.stack3_0__ = Scan_string1131__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 9;
    frame__.stack3_0__ = Scan_string1132__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    Celeste_AudioState_STATIC_FIELDS__.LayerParameters = frame__.stack0_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_AudioState, "Celeste.AudioState", IL2C_TYPE_REFERENCE, sizeof(Celeste_AudioState), System_Object, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AudioState, Music)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AudioState, Ambience)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
