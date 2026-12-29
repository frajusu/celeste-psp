// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS06_BossEnd

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_BossEnd

extern /* private */ System_Collections_IEnumerator* Celeste_CS06_BossEnd_Cutscene__Celeste_Level(Celeste_CS06_BossEnd* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS06_BossEnd_StartMusic(Celeste_CS06_BossEnd* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS06_BossEnd_PlayerHug(Celeste_CS06_BossEnd* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS06_BossEnd_BadelineCalmDown(Celeste_CS06_BossEnd* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS06_BossEnd_CenterCameraOnPlayer(Celeste_CS06_BossEnd* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS06_BossEnd_PictureFade__System_Single_System_Single(Celeste_CS06_BossEnd* this__, float to, float duration);
extern /* private */ System_Collections_IEnumerator* Celeste_CS06_BossEnd_WaitForPress(Celeste_CS06_BossEnd* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_CS06_BossEnd_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_CS06_BossEnd_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* Flag;
} Celeste_CS06_BossEnd_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_CS06_BossEnd__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_CS06_BossEnd_TYPE_INITIALIZER_INFORMATION__, &Celeste_CS06_BossEnd_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_String** Celeste_CS06_BossEnd_Flag_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_CS06_BossEnd_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_CS06_BossEnd__TryIntialize__();
    }
    return &Celeste_CS06_BossEnd_STATIC_FIELDS__.Flag;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS06_BossEnd

///////////////////////////////////////
// [3] Celeste.CS06_BossEnd..ctor(Celeste.Player,Celeste.NPC06_Badeline_Crying)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossEnd__ctor__Celeste_Player_Celeste_NPC06_Badeline_Crying_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_BossEnd* stack0_0__;
    Monocle_BitTag* stack1_1__;
    Celeste_Player* stack1_2__;
    Celeste_NPC06_Badeline_Crying* stack1_3__;
} Celeste_CS06_BossEnd__ctor__Celeste_Player_Celeste_NPC06_Badeline_Crying_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_BossEnd__ctor__Celeste_Player_Celeste_NPC06_Badeline_Crying(Celeste_CS06_BossEnd* this__, Celeste_Player* player, Celeste_NPC06_Badeline_Crying* badeline)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossEnd__ctor__Celeste_Player_Celeste_NPC06_Badeline_Crying_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    stack2_0__ = 0;
    Celeste_CutsceneEntity__ctor__System_Boolean_System_Boolean((Celeste_CutsceneEntity*)frame__.stack0_0__, (bool)stack1_0__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = *Celeste_Tags_HUD_REF__;
    stack1_0__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_1__);
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = player;
    frame__.stack0_0__->player = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = badeline;
    frame__.stack0_0__->badeline = frame__.stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS06_BossEnd.OnBegin(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossEnd_OnBegin__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_BossEnd* stack0_0__;
    Celeste_CS06_BossEnd* stack1_0__;
    System_Collections_IEnumerator* stack1_1__;
    Monocle_Coroutine* stack1_2__;
    Celeste_Level* stack2_0__;
} Celeste_CS06_BossEnd_OnBegin__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_BossEnd_OnBegin__Celeste_Level(Celeste_CS06_BossEnd* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossEnd_OnBegin__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = level;
    frame__.stack1_1__ = Celeste_CS06_BossEnd_Cutscene__Celeste_Level(frame__.stack1_0__, frame__.stack2_0__);
    stack2_1__ = 1;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_2__, frame__.stack1_1__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS06_BossEnd.Cutscene(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossEnd_Cutscene__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_BossEnd__Cutscene_d__12* stack0_1__;
    Celeste_CS06_BossEnd__Cutscene_d__12* stack1_0__;
    Celeste_CS06_BossEnd* stack2_0__;
    Celeste_Level* stack2_1__;
} Celeste_CS06_BossEnd_Cutscene__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS06_BossEnd_Cutscene__Celeste_Level(Celeste_CS06_BossEnd* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossEnd_Cutscene__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS06_BossEnd__Cutscene_d__12);
    Celeste_CS06_BossEnd__Cutscene_d__12__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = level;
    frame__.stack1_0__->level = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS06_BossEnd__Cutscene_d__12, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS06_BossEnd.StartMusic()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossEnd_StartMusic_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_BossEnd__StartMusic_d__13* stack0_1__;
    Celeste_CS06_BossEnd__StartMusic_d__13* stack1_0__;
    Celeste_CS06_BossEnd* stack2_0__;
} Celeste_CS06_BossEnd_StartMusic_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS06_BossEnd_StartMusic(Celeste_CS06_BossEnd* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossEnd_StartMusic_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS06_BossEnd__StartMusic_d__13);
    Celeste_CS06_BossEnd__StartMusic_d__13__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS06_BossEnd__StartMusic_d__13, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS06_BossEnd.PlayerHug()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossEnd_PlayerHug_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_BossEnd__PlayerHug_d__14* stack0_1__;
    Celeste_CS06_BossEnd__PlayerHug_d__14* stack1_0__;
    Celeste_CS06_BossEnd* stack2_0__;
} Celeste_CS06_BossEnd_PlayerHug_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS06_BossEnd_PlayerHug(Celeste_CS06_BossEnd* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossEnd_PlayerHug_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS06_BossEnd__PlayerHug_d__14);
    Celeste_CS06_BossEnd__PlayerHug_d__14__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS06_BossEnd__PlayerHug_d__14, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS06_BossEnd.BadelineCalmDown()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossEnd_BadelineCalmDown_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_BossEnd__BadelineCalmDown_d__15* stack0_1__;
    Celeste_CS06_BossEnd__BadelineCalmDown_d__15* stack1_0__;
    Celeste_CS06_BossEnd* stack2_0__;
} Celeste_CS06_BossEnd_BadelineCalmDown_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS06_BossEnd_BadelineCalmDown(Celeste_CS06_BossEnd* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossEnd_BadelineCalmDown_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS06_BossEnd__BadelineCalmDown_d__15);
    Celeste_CS06_BossEnd__BadelineCalmDown_d__15__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS06_BossEnd__BadelineCalmDown_d__15, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS06_BossEnd.CenterCameraOnPlayer()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossEnd_CenterCameraOnPlayer_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16* stack0_1__;
    Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16* stack1_0__;
    Celeste_CS06_BossEnd* stack2_0__;
} Celeste_CS06_BossEnd_CenterCameraOnPlayer_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS06_BossEnd_CenterCameraOnPlayer(Celeste_CS06_BossEnd* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossEnd_CenterCameraOnPlayer_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16);
    Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS06_BossEnd.PictureFade(System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossEnd_PictureFade__System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_BossEnd__PictureFade_d__17* stack0_1__;
    Celeste_CS06_BossEnd__PictureFade_d__17* stack1_0__;
    Celeste_CS06_BossEnd* stack2_0__;
} Celeste_CS06_BossEnd_PictureFade__System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS06_BossEnd_PictureFade__System_Single_System_Single(Celeste_CS06_BossEnd* this__, float to, float duration)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossEnd_PictureFade__System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS06_BossEnd__PictureFade_d__17);
    Celeste_CS06_BossEnd__PictureFade_d__17__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = to;
    frame__.stack1_0__->to = stack2_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = duration;
    frame__.stack1_0__->duration = stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS06_BossEnd__PictureFade_d__17, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS06_BossEnd.WaitForPress()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossEnd_WaitForPress_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_BossEnd__WaitForPress_d__18* stack0_1__;
    Celeste_CS06_BossEnd__WaitForPress_d__18* stack1_0__;
    Celeste_CS06_BossEnd* stack2_0__;
} Celeste_CS06_BossEnd_WaitForPress_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS06_BossEnd_WaitForPress(Celeste_CS06_BossEnd* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossEnd_WaitForPress_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS06_BossEnd__WaitForPress_d__18);
    Celeste_CS06_BossEnd__WaitForPress_d__18__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS06_BossEnd__WaitForPress_d__18, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS06_BossEnd.OnEnd(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossEnd_OnEnd__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBossStarfield* finalBossStarfield;
    Celeste_CS06_BossEnd* stack0_0__;
    FMOD_Studio_EventInstance* stack0_2__;
    Celeste_Level* stack0_3__;
    Celeste_Session* stack0_4__;
    Celeste_AudioState* stack0_6__;
    Celeste_AudioTrackState* stack0_7__;
    Celeste_Player* stack0_8__;
    Monocle_StateMachine* stack0_9__;
    Celeste_BackdropRenderer* stack0_10__;
    Celeste_FinalBossStarfield* stack0_11__;
    Celeste_NPC06_Badeline_Crying* stack0_12__;
    System_String* stack1_2__;
    Celeste_CS06_BossEnd* stack1_3__;
    Celeste_Player* stack1_4__;
    Celeste_LevelUpEffect* stack1_6__;
} Celeste_CS06_BossEnd_OnEnd__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_BossEnd_OnEnd__Celeste_Level(Celeste_CS06_BossEnd* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Celeste_PlayerInventory* stack0_5__;
    untyped_ptr stack1_0__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    float stack1_7__;
    float stack2_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossEnd_OnEnd__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 16 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->WasSkipped;
    if (stack0_1__ == false) goto IL_0022;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->sfx;
    stack1_0__ = NULL;
    stack0_1__ = FMOD_Studio_HandleBase_op_Inequality__FMOD_Studio_HandleBase_FMOD_Studio_HandleBase((FMOD_Studio_HandleBase*)frame__.stack0_2__, (FMOD_Studio_HandleBase*)stack1_0__);
    if (stack0_1__ == false) goto IL_0022;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->sfx;
    stack1_1__ = 1;
    Celeste_Audio_Stop__FMOD_Studio_EventInstance_System_Boolean(frame__.stack0_2__, (bool)stack1_1__);
IL_0022:
    frame__.stack0_2__ = Celeste_Audio_get_CurrentAmbienceEventInstance();
    frame__.stack1_2__ = Scan_string1539__;
    stack2_0__ = 0.0f;
    Celeste_Audio_SetParameter__FMOD_Studio_EventInstance_System_String_System_Single(frame__.stack0_2__, frame__.stack1_2__, stack2_0__);
    frame__.stack0_3__ = level;
    Celeste_Level_ResetZoom(frame__.stack0_3__);
    frame__.stack0_3__ = level;
    frame__.stack0_4__ = frame__.stack0_3__->Session;
    stack0_5__ = &frame__.stack0_4__->Inventory;
    stack1_1__ = 2;
    stack0_5__->Dashes = stack1_1__;
    frame__.stack0_3__ = level;
    frame__.stack0_4__ = frame__.stack0_3__->Session;
    frame__.stack0_6__ = frame__.stack0_4__->Audio;
    frame__.stack0_7__ = frame__.stack0_6__->Music;
    frame__.stack1_2__ = Scan_string949__;
    Celeste_AudioTrackState_set_Event__System_String(frame__.stack0_7__, frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->WasSkipped;
    if (stack0_1__ == false) goto IL_008f;
    frame__.stack0_3__ = level;
    frame__.stack0_4__ = frame__.stack0_3__->Session;
    frame__.stack0_6__ = frame__.stack0_4__->Audio;
    frame__.stack0_7__ = frame__.stack0_6__->Music;
    frame__.stack1_2__ = Scan_string950__;
    stack2_0__ = 2.0f;
    frame__.stack0_7__ = Celeste_AudioTrackState_Param__System_String_System_Single(frame__.stack0_7__, frame__.stack1_2__, stack2_0__);
IL_008f:
    frame__.stack0_3__ = level;
    frame__.stack0_4__ = frame__.stack0_3__->Session;
    frame__.stack0_6__ = frame__.stack0_4__->Audio;
    stack1_1__ = 0;
    Celeste_AudioState_Apply__System_Boolean(frame__.stack0_6__, (bool)stack1_1__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->WasSkipped;
    if (stack0_1__ == false) goto IL_00be;
    frame__.stack0_3__ = level;
    frame__.stack1_3__ = this__;
    frame__.stack1_4__ = frame__.stack1_3__->player;
    stack1_5__ = frame__.stack1_4__->Position;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Celeste_LevelUpEffect);
    Celeste_LevelUpEffect__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack1_6__, stack1_5__);
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_3__, (Monocle_Entity*)frame__.stack1_6__);
IL_00be:
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->player;
    stack1_1__ = 1;
    frame__.stack0_8__->DummyAutoAnimate = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->player;
    frame__.stack0_9__ = frame__.stack0_8__->StateMachine;
    stack1_1__ = 0;
    frame__.stack0_9__->Locked = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->player;
    frame__.stack0_9__ = frame__.stack0_8__->StateMachine;
    stack1_1__ = 0;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_9__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Level;
    frame__.stack0_10__ = frame__.stack0_3__->Background;
    frame__.stack0_11__ = Celeste_BackdropRenderer_Get_FinalBossStarfield_(frame__.stack0_10__);
    frame__.finalBossStarfield = frame__.stack0_11__;
    frame__.stack0_11__ = frame__.finalBossStarfield;
    if (frame__.stack0_11__ == NULL) goto IL_010b;
    frame__.stack0_11__ = frame__.finalBossStarfield;
    stack1_7__ = 0.0f;
    frame__.stack0_11__->Alpha = stack1_7__;
IL_010b:
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->badeline;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_12__);
    frame__.stack0_3__ = level;
    frame__.stack0_4__ = frame__.stack0_3__->Session;
    frame__.stack1_2__ = Scan_string948__;
    stack2_1__ = 1;
    Celeste_Session_SetFlag__System_String_System_Boolean(frame__.stack0_4__, frame__.stack1_2__, (bool)stack2_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS06_BossEnd.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossEnd_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_BossEnd* stack0_0__;
    Celeste_CS06_BossEnd* stack1_0__;
} Celeste_CS06_BossEnd_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_BossEnd_Update(Celeste_CS06_BossEnd* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_1__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossEnd_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->timer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->timer = stack1_1__;
    frame__.stack0_0__ = this__;
    Celeste_CutsceneEntity_Update((Celeste_CutsceneEntity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS06_BossEnd.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossEnd_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_BossEnd* stack0_0__;
    Monocle_MTexture* stack0_2__;
    Monocle_Ease_Easer* stack0_3__;
    Monocle_Atlas* stack0_5__;
    Microsoft_Xna_Framework_Graphics_BlendState* stack0_6__;
    Celeste_CS06_BossEnd* stack1_1__;
    System_String* stack1_3__;
    Monocle_Ease_Easer* stack3_1__;
    Celeste_CS06_BossEnd* stack3_2__;
    Celeste_CS06_BossEnd* stack4_1__;
    Monocle_Ease_Easer* stack5_0__;
    Celeste_CS06_BossEnd* stack5_2__;
    Celeste_CS06_BossEnd* stack6_0__;
} Celeste_CS06_BossEnd_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_BossEnd_Render(Celeste_CS06_BossEnd* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);
    float scale = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_4__;
    untyped_ptr stack0_7__;
    bool stack0_8__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    untyped_ptr stack1_4__;
    float stack2_0__;
    Microsoft_Xna_Framework_Color stack2_1__;
    int32_t stack2_2__;
    float stack3_0__;
    double stack3_3__;
    int32_t stack3_4__;
    Microsoft_Xna_Framework_Color stack4_0__;
    float stack4_2__;
    float stack5_1__;
    float stack6_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossEnd_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->fade;
    stack1_0__ = 0.0f;
    if (stack0_1__ > stack1_0__) goto IL_000e;
    il2c_return_unlink(&frame__);
IL_000e:
    stack0_1__ = -10.0f;
    stack1_0__ = -10.0f;
    stack2_0__ = 1940.0f;
    stack3_0__ = 1100.0f;
    stack4_0__ = Microsoft_Xna_Framework_Color_get_Black();
    frame__.stack5_0__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack6_0__ = this__;
    stack6_1__ = frame__.stack6_0__->fade;
    stack5_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack5_0__, stack6_1__);
    stack4_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_0__, stack5_1__);
    stack5_1__ = 0.8f;
    stack4_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_0__, stack5_1__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_1__, stack1_0__, stack2_0__, stack3_0__, stack4_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->picture;
    if (frame__.stack0_2__ == NULL) goto IL_028a;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->pictureFade;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ > stack1_0__)) goto IL_028a;
    frame__.stack0_3__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->pictureFade;
    stack0_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack0_3__, stack1_0__);
    num = stack0_1__;
    stack0_4__ = &position;
    memset(stack0_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_4__ = &position;
    stack1_0__ = 960.0f;
    stack2_0__ = 540.0f;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_4__, stack1_0__, stack2_0__);
    stack0_1__ = 1.0f;
    stack1_0__ = 1.0f;
    stack2_0__ = num;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack2_0__ = 0.025f;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack0_1__ = stack0_1__ + stack1_0__;
    scale = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->picture;
    stack1_2__ = position;
    stack2_1__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack3_1__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack4_1__ = this__;
    stack4_2__ = frame__.stack4_1__->pictureFade;
    stack3_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_1__, stack4_2__);
    stack2_1__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack2_1__, stack3_0__);
    stack3_0__ = scale;
    stack4_2__ = 0.0f;
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single(frame__.stack0_2__, stack1_2__, stack2_1__, stack3_0__, stack4_2__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->pictureGlow;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ > stack1_0__)) goto IL_0246;
    frame__.stack0_5__ = *Celeste_GFX_Portraits_REF__;
    frame__.stack1_3__ = Scan_string1540__;
    frame__.stack0_2__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_5__, frame__.stack1_3__);
    stack1_2__ = position;
    stack2_1__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack3_1__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack4_1__ = this__;
    stack4_2__ = frame__.stack4_1__->pictureFade;
    frame__.stack5_2__ = this__;
    stack5_1__ = frame__.stack5_2__->pictureGlow;
    stack4_2__ = stack4_2__ * stack5_1__;
    stack3_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_1__, stack4_2__);
    stack2_1__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack2_1__, stack3_0__);
    stack3_0__ = scale;
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(frame__.stack0_2__, stack1_2__, stack2_1__, stack3_0__);
    frame__.stack0_5__ = *Celeste_GFX_Portraits_REF__;
    frame__.stack1_3__ = Scan_string1541__;
    frame__.stack0_2__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_5__, frame__.stack1_3__);
    stack1_2__ = position;
    stack2_1__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack3_1__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack4_1__ = this__;
    stack4_2__ = frame__.stack4_1__->pictureFade;
    frame__.stack5_2__ = this__;
    stack5_1__ = frame__.stack5_2__->pictureGlow;
    stack4_2__ = stack4_2__ * stack5_1__;
    stack3_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_1__, stack4_2__);
    stack2_1__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack2_1__, stack3_0__);
    stack3_0__ = scale;
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(frame__.stack0_2__, stack1_2__, stack2_1__, stack3_0__);
    frame__.stack0_5__ = *Celeste_GFX_Portraits_REF__;
    frame__.stack1_3__ = Scan_string1542__;
    frame__.stack0_2__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_5__, frame__.stack1_3__);
    stack1_2__ = position;
    stack2_1__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack3_1__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack4_1__ = this__;
    stack4_2__ = frame__.stack4_1__->pictureFade;
    frame__.stack5_2__ = this__;
    stack5_1__ = frame__.stack5_2__->pictureGlow;
    stack4_2__ = stack4_2__ * stack5_1__;
    stack3_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_1__, stack4_2__);
    stack2_1__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack2_1__, stack3_0__);
    stack3_0__ = scale;
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(frame__.stack0_2__, stack1_2__, stack2_1__, stack3_0__);
    Celeste_HiresRenderer_EndRender();
    frame__.stack0_6__ = *Microsoft_Xna_Framework_Graphics_BlendState_Additive_REF__;
    stack1_4__ = NULL;
    Celeste_HiresRenderer_BeginRender__Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState(frame__.stack0_6__, (Microsoft_Xna_Framework_Graphics_SamplerState*)stack1_4__);
    frame__.stack0_5__ = *Celeste_GFX_Portraits_REF__;
    frame__.stack1_3__ = Scan_string1540__;
    frame__.stack0_2__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_5__, frame__.stack1_3__);
    stack1_2__ = position;
    stack2_1__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack3_1__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack4_1__ = this__;
    stack4_2__ = frame__.stack4_1__->pictureFade;
    frame__.stack5_2__ = this__;
    stack5_1__ = frame__.stack5_2__->pictureGlow;
    stack4_2__ = stack4_2__ * stack5_1__;
    stack3_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_1__, stack4_2__);
    stack2_1__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack2_1__, stack3_0__);
    stack3_0__ = scale;
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(frame__.stack0_2__, stack1_2__, stack2_1__, stack3_0__);
    frame__.stack0_5__ = *Celeste_GFX_Portraits_REF__;
    frame__.stack1_3__ = Scan_string1541__;
    frame__.stack0_2__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_5__, frame__.stack1_3__);
    stack1_2__ = position;
    stack2_1__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack3_1__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack4_1__ = this__;
    stack4_2__ = frame__.stack4_1__->pictureFade;
    frame__.stack5_2__ = this__;
    stack5_1__ = frame__.stack5_2__->pictureGlow;
    stack4_2__ = stack4_2__ * stack5_1__;
    stack3_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_1__, stack4_2__);
    stack2_1__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack2_1__, stack3_0__);
    stack3_0__ = scale;
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(frame__.stack0_2__, stack1_2__, stack2_1__, stack3_0__);
    frame__.stack0_5__ = *Celeste_GFX_Portraits_REF__;
    frame__.stack1_3__ = Scan_string1542__;
    frame__.stack0_2__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_5__, frame__.stack1_3__);
    stack1_2__ = position;
    stack2_1__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack3_1__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack4_1__ = this__;
    stack4_2__ = frame__.stack4_1__->pictureFade;
    frame__.stack5_2__ = this__;
    stack5_1__ = frame__.stack5_2__->pictureGlow;
    stack4_2__ = stack4_2__ * stack5_1__;
    stack3_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_1__, stack4_2__);
    stack2_1__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack2_1__, stack3_0__);
    stack3_0__ = scale;
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(frame__.stack0_2__, stack1_2__, stack2_1__, stack3_0__);
    Celeste_HiresRenderer_EndRender();
    stack0_7__ = NULL;
    stack1_4__ = NULL;
    Celeste_HiresRenderer_BeginRender__Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState((Microsoft_Xna_Framework_Graphics_BlendState*)stack0_7__, (Microsoft_Xna_Framework_Graphics_SamplerState*)stack1_4__);
IL_0246:
    frame__.stack0_0__ = this__;
    stack0_8__ = frame__.stack0_0__->waitForKeyPress;
    if (stack0_8__ == false) goto IL_028a;
    frame__.stack0_5__ = *Celeste_GFX_Gui_REF__;
    frame__.stack1_3__ = Scan_string1319__;
    frame__.stack0_2__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_5__, frame__.stack1_3__);
    stack1_0__ = 1520.0f;
    stack2_2__ = 880;
    frame__.stack3_2__ = this__;
    stack3_0__ = frame__.stack3_2__->timer;
    stack4_2__ = 1.0f;
    stack3_3__ = il2c_fmod(stack3_0__, stack4_2__);
    stack4_2__ = 0.25f;
    if (stack3_3__ < stack4_2__) goto IL_027d;
    stack3_4__ = 0;
    goto IL_027e;
IL_027d:
    stack3_4__ = 6;
IL_027e:
    stack2_2__ = stack2_2__ + stack3_4__;
    stack2_0__ = (float)stack2_2__;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_0__, stack2_0__);
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_2__);
IL_028a:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_CS06_BossEnd_VTABLE_DECL__ Celeste_CS06_BossEnd_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_CutsceneEntity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_CS06_BossEnd_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_CS06_BossEnd_Update,
    (void (*)(void*, Celeste_Level*))Celeste_CS06_BossEnd_OnBegin__Celeste_Level,
    (void (*)(void*, Celeste_Level*))Celeste_CS06_BossEnd_OnEnd__Celeste_Level,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_CS06_BossEnd_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_BossEnd, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_CS06_BossEnd_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_BossEnd, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS06_BossEnd, "Celeste.CS06_BossEnd", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS06_BossEnd), Celeste_CutsceneEntity, 4, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_BossEnd, player)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_BossEnd, badeline)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_BossEnd, picture)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_BossEnd, sfx)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_BossEnd, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_BossEnd, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS06_BossEnd

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_BossEnd.<BadelineCalmDown>d__15

extern /* public sealed */ void Celeste_CS06_BossEnd__BadelineCalmDown_d__15__ctor__System_Int32(Celeste_CS06_BossEnd__BadelineCalmDown_d__15* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS06_BossEnd__BadelineCalmDown_d__15_System_IDisposable_Dispose(Celeste_CS06_BossEnd__BadelineCalmDown_d__15* this__);
extern /* private sealed */ System_Object* Celeste_CS06_BossEnd__BadelineCalmDown_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_BossEnd__BadelineCalmDown_d__15* this__);
extern /* private sealed */ void Celeste_CS06_BossEnd__BadelineCalmDown_d__15_System_Collections_IEnumerator_Reset(Celeste_CS06_BossEnd__BadelineCalmDown_d__15* this__);
extern /* private sealed */ System_Object* Celeste_CS06_BossEnd__BadelineCalmDown_d__15_System_Collections_IEnumerator_get_Current(Celeste_CS06_BossEnd__BadelineCalmDown_d__15* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS06_BossEnd.<BadelineCalmDown>d__15

///////////////////////////////////////
// [3] Celeste.CS06_BossEnd.<BadelineCalmDown>d__15..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossEnd__BadelineCalmDown_d__15__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_BossEnd__BadelineCalmDown_d__15* stack0_0__;
} Celeste_CS06_BossEnd__BadelineCalmDown_d__15__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_BossEnd__BadelineCalmDown_d__15__ctor__System_Int32(Celeste_CS06_BossEnd__BadelineCalmDown_d__15* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossEnd__BadelineCalmDown_d__15__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = __1__state;
    frame__.stack0_0__->__1__state = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS06_BossEnd.<BadelineCalmDown>d__15.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS06_BossEnd__BadelineCalmDown_d__15_System_IDisposable_Dispose(Celeste_CS06_BossEnd__BadelineCalmDown_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS06_BossEnd.<BadelineCalmDown>d__15.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossEnd__BadelineCalmDown_d__15_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_BossEnd* local1__;
    Celeste_CS06_BossEnd__BadelineCalmDown_d__15* stack0_0__;
    Celeste_CS06_BossEnd* stack0_2__;
    FMOD_Studio_EventInstance* stack0_3__;
    Celeste_NPC06_Badeline_Crying* stack0_4__;
    Celeste_SoundSource* stack0_5__;
    Monocle_Sprite* stack0_6__;
    Celeste_FinalBossStarfield* stack0_7__;
    System_String* stack1_1__;
    il2c_boxedtype(System_Single)* stack1_3__;
    Celeste_CS06_BossEnd* stack1_4__;
    Celeste_Level* stack1_5__;
    Celeste_BackdropRenderer* stack1_6__;
    Celeste_FinalBossStarfield* stack1_7__;
    il2c_boxedtype(System_Single)* stack1_8__;
} Celeste_CS06_BossEnd__BadelineCalmDown_d__15_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS06_BossEnd__BadelineCalmDown_d__15_MoveNext(Celeste_CS06_BossEnd__BadelineCalmDown_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_8__;
    int32_t stack1_0__;
    float stack1_2__;
    untyped_ptr stack1_9__;
    float stack2_0__;
    int32_t stack2_1__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossEnd__BadelineCalmDown_d__15_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 15 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->__1__state;
    local0__ = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->__4__this;
    frame__.local1__ = frame__.stack0_2__;
    stack0_1__ = local0__;
    if ((uint32_t)stack0_1__ == 0u) goto IL_0026;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0075;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00e1;
    if ((uint32_t)stack0_1__ == 3u) goto IL_0113;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0026:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_3__ = Celeste_Audio_get_CurrentAmbienceEventInstance();
    frame__.stack1_1__ = Scan_string1539__;
    stack2_0__ = 0.0f;
    Celeste_Audio_SetParameter__FMOD_Studio_EventInstance_System_String_System_Single(frame__.stack0_3__, frame__.stack1_1__, stack2_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->badeline;
    frame__.stack0_5__ = frame__.stack0_4__->LoopingSfx;
    frame__.stack1_1__ = Scan_string1136__;
    stack2_0__ = 1.0f;
    frame__.stack0_5__ = Celeste_SoundSource_Param__System_String_System_Single(frame__.stack0_5__, frame__.stack1_1__, stack2_0__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.5f;
    frame__.stack1_3__ = il2c_box(&stack1_2__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0075:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->badeline;
    frame__.stack0_6__ = frame__.stack0_4__->Sprite;
    frame__.stack1_1__ = Scan_string1543__;
    stack2_1__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_6__, frame__.stack1_1__, (bool)stack2_1__, (bool)stack3_0__);
    stack0_1__ = 0;
    stack1_0__ = 2;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = frame__.local1__;
    frame__.stack1_5__ = frame__.stack1_4__->Level;
    frame__.stack1_6__ = frame__.stack1_5__->Background;
    frame__.stack1_7__ = Celeste_BackdropRenderer_Get_FinalBossStarfield_(frame__.stack1_6__);
    frame__.stack0_0__->_bossBg_5__2 = frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->_bossBg_5__2;
    if (frame__.stack0_7__ == NULL) goto IL_00fa;
    goto IL_00e8;
IL_00ba:
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->_bossBg_5__2;
    frame__.stack1_7__ = frame__.stack0_7__;
    stack1_2__ = frame__.stack1_7__->Alpha;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_2__ = stack1_2__ - stack2_0__;
    frame__.stack0_7__->Alpha = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_9__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00e1:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_00e8:
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->_bossBg_5__2;
    stack0_8__ = frame__.stack0_7__->Alpha;
    stack1_2__ = 0.0f;
    if (stack0_8__ > stack1_2__) goto IL_00ba;
IL_00fa:
    frame__.stack0_0__ = this__;
    stack1_2__ = 1.5f;
    frame__.stack1_8__ = il2c_box(&stack1_2__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0113:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS06_BossEnd.<BadelineCalmDown>d__15.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossEnd__BadelineCalmDown_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_BossEnd__BadelineCalmDown_d__15* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS06_BossEnd__BadelineCalmDown_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS06_BossEnd__BadelineCalmDown_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_BossEnd__BadelineCalmDown_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossEnd__BadelineCalmDown_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS06_BossEnd.<BadelineCalmDown>d__15.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossEnd__BadelineCalmDown_d__15_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS06_BossEnd__BadelineCalmDown_d__15_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_BossEnd__BadelineCalmDown_d__15_System_Collections_IEnumerator_Reset(Celeste_CS06_BossEnd__BadelineCalmDown_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossEnd__BadelineCalmDown_d__15_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS06_BossEnd.<BadelineCalmDown>d__15.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossEnd__BadelineCalmDown_d__15_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_BossEnd__BadelineCalmDown_d__15* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS06_BossEnd__BadelineCalmDown_d__15_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS06_BossEnd__BadelineCalmDown_d__15_System_Collections_IEnumerator_get_Current(Celeste_CS06_BossEnd__BadelineCalmDown_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossEnd__BadelineCalmDown_d__15_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ Celeste_CS06_BossEnd__BadelineCalmDown_d__15_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_BossEnd__BadelineCalmDown_d__15, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS06_BossEnd__BadelineCalmDown_d__15_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS06_BossEnd__BadelineCalmDown_d__15_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_BossEnd__BadelineCalmDown_d__15, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS06_BossEnd__BadelineCalmDown_d__15_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS06_BossEnd__BadelineCalmDown_d__15_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS06_BossEnd__BadelineCalmDown_d__15_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS06_BossEnd__BadelineCalmDown_d__15_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_BossEnd__BadelineCalmDown_d__15, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS06_BossEnd__BadelineCalmDown_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS06_BossEnd__BadelineCalmDown_d__15, "Celeste.CS06_BossEnd+<BadelineCalmDown>d__15", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS06_BossEnd__BadelineCalmDown_d__15), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_BossEnd__BadelineCalmDown_d__15, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_BossEnd__BadelineCalmDown_d__15, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_BossEnd__BadelineCalmDown_d__15, _bossBg_5__2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_BossEnd__BadelineCalmDown_d__15, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_BossEnd__BadelineCalmDown_d__15, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_BossEnd__BadelineCalmDown_d__15, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS06_BossEnd

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_BossEnd.<CenterCameraOnPlayer>d__16

extern /* public sealed */ void Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16__ctor__System_Int32(Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16_System_IDisposable_Dispose(Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16* this__);
extern /* private sealed */ System_Object* Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16* this__);
extern /* private sealed */ void Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16_System_Collections_IEnumerator_Reset(Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16* this__);
extern /* private sealed */ System_Object* Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16_System_Collections_IEnumerator_get_Current(Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS06_BossEnd.<CenterCameraOnPlayer>d__16

///////////////////////////////////////
// [3] Celeste.CS06_BossEnd.<CenterCameraOnPlayer>d__16..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16* stack0_0__;
} Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16__ctor__System_Int32(Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = __1__state;
    frame__.stack0_0__->__1__state = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS06_BossEnd.<CenterCameraOnPlayer>d__16.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16_System_IDisposable_Dispose(Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS06_BossEnd.<CenterCameraOnPlayer>d__16.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_BossEnd* local1__;
    Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16* stack0_0__;
    Celeste_CS06_BossEnd* stack0_2__;
    Celeste_Level* stack0_3__;
    il2c_boxedtype(System_Single)* stack1_2__;
    Celeste_CS06_BossEnd* stack1_3__;
    Celeste_Level* stack1_4__;
    Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16* stack1_6__;
    Celeste_CS06_BossEnd* stack2_3__;
    Celeste_Level* stack2_4__;
    Monocle_Camera* stack2_5__;
    Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16* stack2_7__;
    Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16* stack3_1__;
    Monocle_Ease_Easer* stack3_3__;
    Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16* stack4_0__;
} Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16_MoveNext(Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);
    float num = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Rectangle stack0_4__;
    Microsoft_Xna_Framework_Rectangle* stack0_5__;
    float stack0_6__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    untyped_ptr stack1_7__;
    Microsoft_Xna_Framework_Rectangle* stack2_0__;
    int32_t stack2_1__;
    float stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_6__;
    int32_t stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    float stack3_4__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 15 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->__1__state;
    local0__ = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->__4__this;
    frame__.local1__ = frame__.stack0_2__;
    stack0_1__ = local0__;
    if ((uint32_t)stack0_1__ == 0u) goto IL_0022;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0042;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0106;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.5f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0042:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_3__->Level;
    stack1_5__ = frame__.stack1_4__->ZoomFocusPoint;
    frame__.stack0_0__->_from_5__2 = stack1_5__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->Level;
    stack0_4__ = Celeste_Level_get_Bounds(frame__.stack0_3__);
    bounds = stack0_4__;
    stack0_5__ = &bounds;
    stack0_1__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack0_5__);
    stack1_0__ = 580;
    stack0_1__ = stack0_1__ + stack1_0__;
    stack0_6__ = (float)stack0_1__;
    num = stack0_6__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->Level;
    stack0_4__ = Celeste_Level_get_Bounds(frame__.stack0_3__);
    bounds = stack0_4__;
    frame__.stack0_0__ = this__;
    stack1_1__ = num;
    stack2_0__ = &bounds;
    stack2_1__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack2_0__);
    stack3_0__ = 124;
    stack2_1__ = stack2_1__ + stack3_0__;
    stack2_2__ = (float)stack2_1__;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_1__, stack2_2__);
    frame__.stack2_3__ = frame__.local1__;
    frame__.stack2_4__ = frame__.stack2_3__->Level;
    frame__.stack2_5__ = frame__.stack2_4__->Camera;
    stack2_6__ = Monocle_Camera_get_Position(frame__.stack2_5__);
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_6__);
    frame__.stack0_0__->_to_5__3 = stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->_p_5__4 = stack1_1__;
    goto IL_011f;
IL_00ba:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->Level;
    frame__.stack1_6__ = this__;
    stack1_5__ = frame__.stack1_6__->_from_5__2;
    frame__.stack2_7__ = this__;
    stack2_6__ = frame__.stack2_7__->_to_5__3;
    frame__.stack3_1__ = this__;
    stack3_2__ = frame__.stack3_1__->_from_5__2;
    stack2_6__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_6__, stack3_2__);
    frame__.stack3_3__ = *Monocle_Ease_SineInOut_REF__;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->_p_5__4;
    stack3_4__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_3__, stack4_1__);
    stack2_6__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_6__, stack3_4__);
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_6__);
    frame__.stack0_3__->ZoomFocusPoint = stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_7__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0106:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack1_1__ = frame__.stack1_6__->_p_5__4;
    stack2_2__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ + stack2_2__;
    frame__.stack0_0__->_p_5__4 = stack1_1__;
IL_011f:
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->_p_5__4;
    stack1_1__ = 1.0f;
    if (stack0_6__ < stack1_1__) goto IL_00ba;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS06_BossEnd.<CenterCameraOnPlayer>d__16.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS06_BossEnd.<CenterCameraOnPlayer>d__16.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16_System_Collections_IEnumerator_Reset(Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS06_BossEnd.<CenterCameraOnPlayer>d__16.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16_System_Collections_IEnumerator_get_Current(Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16, "Celeste.CS06_BossEnd+<CenterCameraOnPlayer>d__16", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16), System_Object, 4, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16, Microsoft_Xna_Framework_Vector2, _from_5__2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16, Microsoft_Xna_Framework_Vector2, _to_5__3)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS06_BossEnd

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_BossEnd.<Cutscene>d__12

extern /* public sealed */ void Celeste_CS06_BossEnd__Cutscene_d__12__ctor__System_Int32(Celeste_CS06_BossEnd__Cutscene_d__12* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS06_BossEnd__Cutscene_d__12_System_IDisposable_Dispose(Celeste_CS06_BossEnd__Cutscene_d__12* this__);
extern /* private sealed */ System_Object* Celeste_CS06_BossEnd__Cutscene_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_BossEnd__Cutscene_d__12* this__);
extern /* private sealed */ void Celeste_CS06_BossEnd__Cutscene_d__12_System_Collections_IEnumerator_Reset(Celeste_CS06_BossEnd__Cutscene_d__12* this__);
extern /* private sealed */ System_Object* Celeste_CS06_BossEnd__Cutscene_d__12_System_Collections_IEnumerator_get_Current(Celeste_CS06_BossEnd__Cutscene_d__12* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS06_BossEnd.<Cutscene>d__12

///////////////////////////////////////
// [3] Celeste.CS06_BossEnd.<Cutscene>d__12..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossEnd__Cutscene_d__12__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_BossEnd__Cutscene_d__12* stack0_0__;
} Celeste_CS06_BossEnd__Cutscene_d__12__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_BossEnd__Cutscene_d__12__ctor__System_Int32(Celeste_CS06_BossEnd__Cutscene_d__12* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossEnd__Cutscene_d__12__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = __1__state;
    frame__.stack0_0__->__1__state = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS06_BossEnd.<Cutscene>d__12.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS06_BossEnd__Cutscene_d__12_System_IDisposable_Dispose(Celeste_CS06_BossEnd__Cutscene_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS06_BossEnd.<Cutscene>d__12.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossEnd__Cutscene_d__12_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_BossEnd* local1__;
    Celeste_CS06_BossEnd__Cutscene_d__12* stack0_0__;
    Celeste_CS06_BossEnd* stack0_2__;
    Celeste_Player* stack0_3__;
    Monocle_StateMachine* stack0_4__;
    Celeste_Level* stack0_6__;
    Celeste_Session* stack0_7__;
    Celeste_AudioState* stack0_8__;
    Celeste_AudioTrackState* stack0_10__;
    Celeste_PlayerSprite* stack0_11__;
    Monocle_Scene* stack0_12__;
    Celeste_NPC06_Badeline_Crying* stack0_14__;
    il2c_boxedtype(System_Single)* stack1_2__;
    Celeste_Level* stack1_3__;
    Celeste_Session* stack1_4__;
    Celeste_AudioState* stack1_5__;
    Celeste_AudioTrackState* stack1_6__;
    System_String* stack1_7__;
    System_Collections_IEnumerator* stack1_8__;
    il2c_boxedtype(System_Single)* stack1_9__;
    Celeste_CS06_BossEnd* stack1_10__;
    Monocle_Atlas* stack1_11__;
    Monocle_MTexture* stack1_12__;
    FMOD_Studio_EventInstance* stack1_13__;
    il2c_boxedtype(System_Single)* stack1_14__;
    Celeste_NPC06_Badeline_Crying* stack1_15__;
    Monocle_Coroutine* stack1_16__;
    il2c_boxedtype(System_Single)* stack1_17__;
    il2c_boxedtype(System_Single)* stack1_18__;
    Celeste_Player* stack1_19__;
    il2c_boxedtype(System_Single)* stack1_21__;
    Celeste_LevelUpEffect* stack1_23__;
    il2c_boxedtype(System_Single)* stack1_24__;
    Celeste_CS06_BossEnd__Cutscene_d__12* stack1_25__;
    System_String* stack2_0__;
    il2c_arraytype(System_Func_IEnumerator_)* stack2_2__;
    Celeste_CS06_BossEnd* stack2_4__;
    Celeste_Player* stack2_5__;
    il2c_arraytype(System_Func_IEnumerator_)* stack3_0__;
    Celeste_CS06_BossEnd* stack5_0__;
    System_Func_IEnumerator_* stack5_1__;
} Celeste_CS06_BossEnd__Cutscene_d__12_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS06_BossEnd__Cutscene_d__12_MoveNext(Celeste_CS06_BossEnd__Cutscene_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    float local2__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_5__;
    float stack0_9__;
    Celeste_PlayerInventory* stack0_13__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Color stack1_20__;
    Microsoft_Xna_Framework_Vector2 stack1_22__;
    untyped_ptr stack1_26__;
    int32_t stack2_1__;
    float stack2_3__;
    float stack3_1__;
    int32_t stack3_2__;
    int32_t stack4_0__;
    float stack4_1__;
    int32_t stack5_2__;
    intptr_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossEnd__Cutscene_d__12_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 41 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->__1__state;
    local0__ = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->__4__this;
    frame__.local1__ = frame__.stack0_2__;
    stack0_1__ = local0__;
    if ((uint32_t)stack0_1__ == 0u) goto IL_006e;
    if ((uint32_t)stack0_1__ == 1u) goto IL_00aa;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00e4;
    if ((uint32_t)stack0_1__ == 3u) goto IL_0167;
    if ((uint32_t)stack0_1__ == 4u) goto IL_0187;
    if ((uint32_t)stack0_1__ == 5u) goto IL_01a0;
    if ((uint32_t)stack0_1__ == 6u) goto IL_0207;
    if ((uint32_t)stack0_1__ == 7u) goto IL_0223;
    if ((uint32_t)stack0_1__ == 8u) goto IL_0259;
    if ((uint32_t)stack0_1__ == 9u) goto IL_0295;
    if ((uint32_t)stack0_1__ == 10u) goto IL_02b2;
    if ((uint32_t)stack0_1__ == 11u) goto IL_02dc;
    if ((uint32_t)stack0_1__ == 12u) goto IL_031f;
    if ((uint32_t)stack0_1__ == 13u) goto IL_0346;
    if ((uint32_t)stack0_1__ == 14u) goto IL_0360;
    if ((uint32_t)stack0_1__ == 15u) goto IL_03fa;
    if ((uint32_t)stack0_1__ == 16u) goto IL_0432;
    if ((uint32_t)stack0_1__ == 17u) goto IL_0469;
    if ((uint32_t)stack0_1__ == 18u) goto IL_049d;
    if ((uint32_t)stack0_1__ == 19u) goto IL_050b;
    if ((uint32_t)stack0_1__ == 20u) goto IL_054e;
    if ((uint32_t)stack0_1__ == 21u) goto IL_0575;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_006e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack0_4__ = frame__.stack0_3__->StateMachine;
    stack1_0__ = 11;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_4__, stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack0_4__ = frame__.stack0_3__->StateMachine;
    stack1_0__ = 1;
    frame__.stack0_4__->Locked = (bool)stack1_0__;
    goto IL_00b1;
IL_009a:
    frame__.stack0_0__ = this__;
    stack1_26__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_26__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00aa:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_00b1:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    stack0_5__ = Celeste_Actor_OnGround__System_Int32((Celeste_Actor*)frame__.stack0_3__, stack1_0__);
    if (stack0_5__ == false) goto IL_009a;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    frame__.stack0_3__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.0f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00e4:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_3__ = frame__.stack0_6__;
    frame__.stack1_4__ = frame__.stack1_3__->Session;
    frame__.stack1_5__ = frame__.stack1_4__->Audio;
    frame__.stack1_6__ = frame__.stack1_5__->Music;
    frame__.stack2_0__ = Scan_string949__;
    Celeste_AudioTrackState_set_Event__System_String(frame__.stack1_6__, frame__.stack2_0__);
    frame__.stack0_7__ = frame__.stack0_6__->Session;
    frame__.stack0_8__ = frame__.stack0_7__->Audio;
    stack1_0__ = 0;
    Celeste_AudioState_Apply__System_Boolean(frame__.stack0_8__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = Scan_string1544__;
    stack2_1__ = 3;
    frame__.stack2_2__ = il2c_new_array(System_Func_IEnumerator_, stack2_1__);
    frame__.stack3_0__ = frame__.stack2_2__;
    stack4_0__ = 0;
    frame__.stack5_0__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS06_BossEnd_StartMusic;
    frame__.stack5_1__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_0__, stack6_0__);
    il2c_array_item(frame__.stack3_0__, System_Func_IEnumerator_*, stack4_0__) = frame__.stack5_1__;
    frame__.stack3_0__ = frame__.stack2_2__;
    stack4_0__ = 1;
    frame__.stack5_0__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS06_BossEnd_PlayerHug;
    frame__.stack5_1__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_0__, stack6_0__);
    il2c_array_item(frame__.stack3_0__, System_Func_IEnumerator_*, stack4_0__) = frame__.stack5_1__;
    frame__.stack3_0__ = frame__.stack2_2__;
    stack4_0__ = 2;
    frame__.stack5_0__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS06_BossEnd_BadelineCalmDown;
    frame__.stack5_1__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_0__, stack6_0__);
    il2c_array_item(frame__.stack3_0__, System_Func_IEnumerator_*, stack4_0__) = frame__.stack5_1__;
    frame__.stack1_8__ = Celeste_Textbox_Say__System_String_System_Array__System_Func_IEnumerator_(frame__.stack1_7__, frame__.stack2_2__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0167:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.5f;
    frame__.stack1_9__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0187:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_01a7;
IL_0190:
    frame__.stack0_0__ = this__;
    stack1_26__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_26__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01a0:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_01a7:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_10__ = frame__.local1__;
    stack1_1__ = frame__.stack1_10__->fade;
    stack2_3__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ + stack2_3__;
    stack2_3__ = stack1_1__;
    local2__ = stack2_3__;
    frame__.stack0_2__->fade = stack1_1__;
    stack0_9__ = local2__;
    stack1_1__ = 1.0f;
    if (stack0_9__ < stack1_1__) goto IL_0190;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_11__ = *Celeste_GFX_Portraits_REF__;
    frame__.stack2_0__ = Scan_string1545__;
    frame__.stack1_12__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_11__, frame__.stack2_0__);
    frame__.stack0_2__->picture = frame__.stack1_12__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_7__ = Scan_string1546__;
    frame__.stack1_13__ = Celeste_Audio_Play__System_String(frame__.stack1_7__);
    frame__.stack0_2__->sfx = frame__.stack1_13__;
    frame__.stack0_0__ = this__;
    frame__.stack1_10__ = frame__.local1__;
    stack2_3__ = 1.0f;
    stack3_1__ = 1.0f;
    frame__.stack1_8__ = Celeste_CS06_BossEnd_PictureFade__System_Single_System_Single(frame__.stack1_10__, stack2_3__, stack3_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0207:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_10__ = frame__.local1__;
    frame__.stack1_8__ = Celeste_CS06_BossEnd_WaitForPress(frame__.stack1_10__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 7;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0223:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_7__ = Scan_string1547__;
    frame__.stack1_13__ = Celeste_Audio_Play__System_String(frame__.stack1_7__);
    frame__.stack0_2__->sfx = frame__.stack1_13__;
    frame__.stack0_0__ = this__;
    frame__.stack1_10__ = frame__.local1__;
    stack2_3__ = 0.0f;
    stack3_1__ = 0.5f;
    frame__.stack1_8__ = Celeste_CS06_BossEnd_PictureFade__System_Single_System_Single(frame__.stack1_10__, stack2_3__, stack3_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 8;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0259:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_11__ = *Celeste_GFX_Portraits_REF__;
    frame__.stack2_0__ = Scan_string1548__;
    frame__.stack1_12__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_11__, frame__.stack2_0__);
    frame__.stack0_2__->picture = frame__.stack1_12__;
    frame__.stack0_0__ = this__;
    frame__.stack1_10__ = frame__.local1__;
    stack2_3__ = 1.0f;
    stack3_1__ = 1.0f;
    frame__.stack1_8__ = Celeste_CS06_BossEnd_PictureFade__System_Single_System_Single(frame__.stack1_10__, stack2_3__, stack3_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 9;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0295:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_10__ = frame__.local1__;
    frame__.stack1_8__ = Celeste_CS06_BossEnd_WaitForPress(frame__.stack1_10__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 10;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_02b2:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_7__ = Scan_string1549__;
    frame__.stack1_13__ = Celeste_Audio_Play__System_String(frame__.stack1_7__);
    frame__.stack0_2__->sfx = frame__.stack1_13__;
    goto IL_02e3;
IL_02cb:
    frame__.stack0_0__ = this__;
    stack1_26__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_26__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 11;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_02dc:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_02e3:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_10__ = frame__.local1__;
    stack1_1__ = frame__.stack1_10__->pictureGlow;
    stack2_3__ = Monocle_Engine_get_DeltaTime();
    stack3_1__ = 2.0f;
    stack2_3__ = stack2_3__ / stack3_1__;
    stack1_1__ = stack1_1__ + stack2_3__;
    stack2_3__ = stack1_1__;
    local2__ = stack2_3__;
    frame__.stack0_2__->pictureGlow = stack1_1__;
    stack0_9__ = local2__;
    stack1_1__ = 1.0f;
    if (stack0_9__ < stack1_1__) goto IL_02cb;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.2f;
    frame__.stack1_14__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_14__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 12;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_031f:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_10__ = frame__.local1__;
    stack2_3__ = 0.0f;
    stack3_1__ = 0.5f;
    frame__.stack1_8__ = Celeste_CS06_BossEnd_PictureFade__System_Single_System_Single(frame__.stack1_10__, stack2_3__, stack3_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 13;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0346:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_0367;
IL_034f:
    frame__.stack0_0__ = this__;
    stack1_26__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_26__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 14;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0360:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0367:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_10__ = frame__.local1__;
    stack1_1__ = frame__.stack1_10__->fade;
    stack2_3__ = Monocle_Engine_get_DeltaTime();
    stack3_1__ = 12.0f;
    stack2_3__ = stack2_3__ * stack3_1__;
    stack1_1__ = stack1_1__ - stack2_3__;
    stack2_3__ = stack1_1__;
    local2__ = stack2_3__;
    frame__.stack0_2__->fade = stack1_1__;
    stack0_9__ = local2__;
    stack1_1__ = 0.0f;
    if (stack0_9__ > stack1_1__) goto IL_034f;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->level;
    frame__.stack0_7__ = frame__.stack0_6__->Session;
    frame__.stack0_8__ = frame__.stack0_7__->Audio;
    frame__.stack0_10__ = frame__.stack0_8__->Music;
    frame__.stack1_7__ = Scan_string950__;
    stack2_3__ = 1.0f;
    frame__.stack0_10__ = Celeste_AudioTrackState_Param__System_String_System_Single(frame__.stack0_10__, frame__.stack1_7__, stack2_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->level;
    frame__.stack0_7__ = frame__.stack0_6__->Session;
    frame__.stack0_8__ = frame__.stack0_7__->Audio;
    stack1_0__ = 0;
    Celeste_AudioState_Apply__System_Boolean(frame__.stack0_8__, (bool)stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_10__ = frame__.local1__;
    frame__.stack1_15__ = frame__.stack1_10__->badeline;
    stack2_3__ = 1.0f;
    frame__.stack1_8__ = Celeste_NPC06_Badeline_Crying_TurnWhite__System_Single(frame__.stack1_15__, stack2_3__);
    stack2_1__ = 1;
    frame__.stack1_16__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_16__, frame__.stack1_8__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_16__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.5f;
    frame__.stack1_17__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_17__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 15;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_03fa:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack0_11__ = frame__.stack0_3__->Sprite;
    frame__.stack1_7__ = Scan_string776__;
    stack2_1__ = 0;
    stack3_2__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_11__, frame__.stack1_7__, (bool)stack2_1__, (bool)stack3_2__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.25f;
    frame__.stack1_18__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_18__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 16;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0432:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_10__ = frame__.local1__;
    frame__.stack1_19__ = frame__.stack1_10__->player;
    frame__.stack2_4__ = frame__.local1__;
    frame__.stack2_5__ = frame__.stack2_4__->player;
    stack2_3__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_5__);
    stack2_1__ = (int32_t)stack2_3__;
    stack3_2__ = 8;
    stack2_1__ = stack2_1__ - stack3_2__;
    stack3_2__ = 1;
    stack4_1__ = 1.0f;
    stack5_2__ = 0;
    frame__.stack1_8__ = Celeste_Player_DummyWalkToExact__System_Int32_System_Boolean_System_Single_System_Boolean(frame__.stack1_19__, stack2_1__, (bool)stack3_2__, stack4_1__, (bool)stack5_2__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 17;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0469:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_10__ = frame__.local1__;
    frame__.stack1_8__ = Celeste_CS06_BossEnd_CenterCameraOnPlayer(frame__.stack1_10__);
    stack2_1__ = 1;
    frame__.stack1_16__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_16__, frame__.stack1_8__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_16__);
    frame__.stack0_0__ = this__;
    frame__.stack1_10__ = frame__.local1__;
    frame__.stack1_15__ = frame__.stack1_10__->badeline;
    frame__.stack1_8__ = Celeste_NPC06_Badeline_Crying_Disperse(frame__.stack1_15__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 18;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_049d:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_12__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_6__ = il2c_isinst(frame__.stack0_12__, Celeste_Level);
    frame__.stack0_7__ = frame__.stack0_6__->Session;
    frame__.stack1_7__ = Scan_string948__;
    stack2_1__ = 1;
    Celeste_Session_SetFlag__System_String_System_Boolean(frame__.stack0_7__, frame__.stack1_7__, (bool)stack2_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->level;
    stack1_20__ = Microsoft_Xna_Framework_Color_get_White();
    stack2_1__ = 0;
    Celeste_Level_Flash__Microsoft_Xna_Framework_Color_System_Boolean(frame__.stack0_6__, stack1_20__, (bool)stack2_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->level;
    frame__.stack0_7__ = frame__.stack0_6__->Session;
    stack0_13__ = &frame__.stack0_7__->Inventory;
    stack1_0__ = 2;
    stack0_13__->Dashes = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_14__ = frame__.stack0_2__->badeline;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_14__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.1f;
    frame__.stack1_21__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_21__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 19;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_050b:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->level;
    frame__.stack1_10__ = frame__.local1__;
    frame__.stack1_19__ = frame__.stack1_10__->player;
    stack1_22__ = frame__.stack1_19__->Position;
    frame__.stack1_23__ = il2c_get_uninitialized_object(Celeste_LevelUpEffect);
    Celeste_LevelUpEffect__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack1_23__, stack1_22__);
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_6__, (Monocle_Entity*)frame__.stack1_23__);
    stack0_1__ = 0;
    stack1_0__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 2.0f;
    frame__.stack1_24__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_24__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 20;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_054e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_25__ = this__;
    frame__.stack1_3__ = frame__.stack1_25__->level;
    stack2_3__ = 0.5f;
    frame__.stack1_8__ = Celeste_Level_ZoomBack__System_Single(frame__.stack1_3__, stack2_3__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 21;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0575:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_25__ = this__;
    frame__.stack1_3__ = frame__.stack1_25__->level;
    stack2_1__ = 1;
    Celeste_CutsceneEntity_EndCutscene__Celeste_Level_System_Boolean((Celeste_CutsceneEntity*)frame__.stack0_2__, frame__.stack1_3__, (bool)stack2_1__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS06_BossEnd.<Cutscene>d__12.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossEnd__Cutscene_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_BossEnd__Cutscene_d__12* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS06_BossEnd__Cutscene_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS06_BossEnd__Cutscene_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_BossEnd__Cutscene_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossEnd__Cutscene_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS06_BossEnd.<Cutscene>d__12.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossEnd__Cutscene_d__12_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS06_BossEnd__Cutscene_d__12_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_BossEnd__Cutscene_d__12_System_Collections_IEnumerator_Reset(Celeste_CS06_BossEnd__Cutscene_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossEnd__Cutscene_d__12_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS06_BossEnd.<Cutscene>d__12.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossEnd__Cutscene_d__12_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_BossEnd__Cutscene_d__12* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS06_BossEnd__Cutscene_d__12_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS06_BossEnd__Cutscene_d__12_System_Collections_IEnumerator_get_Current(Celeste_CS06_BossEnd__Cutscene_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossEnd__Cutscene_d__12_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ Celeste_CS06_BossEnd__Cutscene_d__12_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_BossEnd__Cutscene_d__12, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS06_BossEnd__Cutscene_d__12_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS06_BossEnd__Cutscene_d__12_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_BossEnd__Cutscene_d__12, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS06_BossEnd__Cutscene_d__12_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS06_BossEnd__Cutscene_d__12_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS06_BossEnd__Cutscene_d__12_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS06_BossEnd__Cutscene_d__12_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_BossEnd__Cutscene_d__12, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS06_BossEnd__Cutscene_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS06_BossEnd__Cutscene_d__12, "Celeste.CS06_BossEnd+<Cutscene>d__12", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS06_BossEnd__Cutscene_d__12), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_BossEnd__Cutscene_d__12, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_BossEnd__Cutscene_d__12, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_BossEnd__Cutscene_d__12, level)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_BossEnd__Cutscene_d__12, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_BossEnd__Cutscene_d__12, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_BossEnd__Cutscene_d__12, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS06_BossEnd

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_BossEnd.<PictureFade>d__17

extern /* public sealed */ void Celeste_CS06_BossEnd__PictureFade_d__17__ctor__System_Int32(Celeste_CS06_BossEnd__PictureFade_d__17* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS06_BossEnd__PictureFade_d__17_System_IDisposable_Dispose(Celeste_CS06_BossEnd__PictureFade_d__17* this__);
extern /* private sealed */ System_Object* Celeste_CS06_BossEnd__PictureFade_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_BossEnd__PictureFade_d__17* this__);
extern /* private sealed */ void Celeste_CS06_BossEnd__PictureFade_d__17_System_Collections_IEnumerator_Reset(Celeste_CS06_BossEnd__PictureFade_d__17* this__);
extern /* private sealed */ System_Object* Celeste_CS06_BossEnd__PictureFade_d__17_System_Collections_IEnumerator_get_Current(Celeste_CS06_BossEnd__PictureFade_d__17* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS06_BossEnd.<PictureFade>d__17

///////////////////////////////////////
// [3] Celeste.CS06_BossEnd.<PictureFade>d__17..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossEnd__PictureFade_d__17__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_BossEnd__PictureFade_d__17* stack0_0__;
} Celeste_CS06_BossEnd__PictureFade_d__17__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_BossEnd__PictureFade_d__17__ctor__System_Int32(Celeste_CS06_BossEnd__PictureFade_d__17* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossEnd__PictureFade_d__17__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = __1__state;
    frame__.stack0_0__->__1__state = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS06_BossEnd.<PictureFade>d__17.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS06_BossEnd__PictureFade_d__17_System_IDisposable_Dispose(Celeste_CS06_BossEnd__PictureFade_d__17* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS06_BossEnd.<PictureFade>d__17.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossEnd__PictureFade_d__17_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_BossEnd* local1__;
    Celeste_CS06_BossEnd__PictureFade_d__17* stack0_0__;
    Celeste_CS06_BossEnd* stack0_2__;
    Celeste_CS06_BossEnd* stack1_1__;
    Celeste_CS06_BossEnd__PictureFade_d__17* stack1_3__;
    Celeste_CS06_BossEnd__PictureFade_d__17* stack2_0__;
    Celeste_CS06_BossEnd__PictureFade_d__17* stack4_0__;
} Celeste_CS06_BossEnd__PictureFade_d__17_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS06_BossEnd__PictureFade_d__17_MoveNext(Celeste_CS06_BossEnd__PictureFade_d__17* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    float local2__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_3__;
    int32_t stack1_0__;
    float stack1_2__;
    untyped_ptr stack1_4__;
    float stack2_1__;
    float stack3_0__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossEnd__PictureFade_d__17_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->__1__state;
    local0__ = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->__4__this;
    frame__.local1__ = frame__.stack0_2__;
    stack0_1__ = local0__;
    if (stack0_1__ == 0) goto IL_0017;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_0030;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_0037;
IL_0020:
    frame__.stack0_0__ = this__;
    stack1_4__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0030:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0037:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_2__ = frame__.stack1_1__->pictureFade;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->to;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->duration;
    stack3_0__ = stack3_0__ / stack4_1__;
    stack1_2__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_2__, stack2_1__, stack3_0__);
    stack2_1__ = stack1_2__;
    local2__ = stack2_1__;
    frame__.stack0_2__->pictureFade = stack1_2__;
    stack0_3__ = local2__;
    frame__.stack1_3__ = this__;
    stack1_2__ = frame__.stack1_3__->to;
    if (stack0_3__ != stack1_2__) goto IL_0020;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS06_BossEnd.<PictureFade>d__17.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossEnd__PictureFade_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_BossEnd__PictureFade_d__17* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS06_BossEnd__PictureFade_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS06_BossEnd__PictureFade_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_BossEnd__PictureFade_d__17* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossEnd__PictureFade_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS06_BossEnd.<PictureFade>d__17.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossEnd__PictureFade_d__17_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS06_BossEnd__PictureFade_d__17_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_BossEnd__PictureFade_d__17_System_Collections_IEnumerator_Reset(Celeste_CS06_BossEnd__PictureFade_d__17* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossEnd__PictureFade_d__17_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS06_BossEnd.<PictureFade>d__17.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossEnd__PictureFade_d__17_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_BossEnd__PictureFade_d__17* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS06_BossEnd__PictureFade_d__17_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS06_BossEnd__PictureFade_d__17_System_Collections_IEnumerator_get_Current(Celeste_CS06_BossEnd__PictureFade_d__17* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossEnd__PictureFade_d__17_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ Celeste_CS06_BossEnd__PictureFade_d__17_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_BossEnd__PictureFade_d__17, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS06_BossEnd__PictureFade_d__17_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS06_BossEnd__PictureFade_d__17_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_BossEnd__PictureFade_d__17, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS06_BossEnd__PictureFade_d__17_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS06_BossEnd__PictureFade_d__17_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS06_BossEnd__PictureFade_d__17_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS06_BossEnd__PictureFade_d__17_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_BossEnd__PictureFade_d__17, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS06_BossEnd__PictureFade_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS06_BossEnd__PictureFade_d__17, "Celeste.CS06_BossEnd+<PictureFade>d__17", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS06_BossEnd__PictureFade_d__17), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_BossEnd__PictureFade_d__17, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_BossEnd__PictureFade_d__17, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_BossEnd__PictureFade_d__17, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_BossEnd__PictureFade_d__17, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_BossEnd__PictureFade_d__17, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS06_BossEnd

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_BossEnd.<PlayerHug>d__14

extern /* public sealed */ void Celeste_CS06_BossEnd__PlayerHug_d__14__ctor__System_Int32(Celeste_CS06_BossEnd__PlayerHug_d__14* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS06_BossEnd__PlayerHug_d__14_System_IDisposable_Dispose(Celeste_CS06_BossEnd__PlayerHug_d__14* this__);
extern /* private sealed */ System_Object* Celeste_CS06_BossEnd__PlayerHug_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_BossEnd__PlayerHug_d__14* this__);
extern /* private sealed */ void Celeste_CS06_BossEnd__PlayerHug_d__14_System_Collections_IEnumerator_Reset(Celeste_CS06_BossEnd__PlayerHug_d__14* this__);
extern /* private sealed */ System_Object* Celeste_CS06_BossEnd__PlayerHug_d__14_System_Collections_IEnumerator_get_Current(Celeste_CS06_BossEnd__PlayerHug_d__14* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS06_BossEnd.<PlayerHug>d__14

///////////////////////////////////////
// [3] Celeste.CS06_BossEnd.<PlayerHug>d__14..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossEnd__PlayerHug_d__14__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_BossEnd__PlayerHug_d__14* stack0_0__;
} Celeste_CS06_BossEnd__PlayerHug_d__14__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_BossEnd__PlayerHug_d__14__ctor__System_Int32(Celeste_CS06_BossEnd__PlayerHug_d__14* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossEnd__PlayerHug_d__14__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = __1__state;
    frame__.stack0_0__->__1__state = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS06_BossEnd.<PlayerHug>d__14.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS06_BossEnd__PlayerHug_d__14_System_IDisposable_Dispose(Celeste_CS06_BossEnd__PlayerHug_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS06_BossEnd.<PlayerHug>d__14.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossEnd__PlayerHug_d__14_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_BossEnd* local1__;
    Celeste_CS06_BossEnd__PlayerHug_d__14* stack0_0__;
    Celeste_CS06_BossEnd* stack0_2__;
    Celeste_Player* stack0_3__;
    Celeste_PlayerSprite* stack0_4__;
    Celeste_CS06_BossEnd* stack1_1__;
    Celeste_Level* stack1_2__;
    System_Collections_IEnumerator* stack1_3__;
    Monocle_Coroutine* stack1_4__;
    il2c_boxedtype(System_Single)* stack1_6__;
    Celeste_Player* stack1_7__;
    il2c_boxedtype(System_Single)* stack1_8__;
    System_String* stack1_9__;
    il2c_boxedtype(System_Single)* stack1_10__;
    Celeste_CS06_BossEnd* stack2_0__;
    Celeste_NPC06_Badeline_Crying* stack2_1__;
    Celeste_CS06_BossEnd* stack3_2__;
    Celeste_Level* stack3_3__;
    Monocle_Camera* stack3_4__;
} Celeste_CS06_BossEnd__PlayerHug_d__14_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS06_BossEnd__PlayerHug_d__14_MoveNext(Celeste_CS06_BossEnd__PlayerHug_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    float stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    int32_t stack2_3__;
    float stack2_4__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    int32_t stack3_5__;
    float stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossEnd__PlayerHug_d__14_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 19 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->__1__state;
    local0__ = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->__4__this;
    frame__.local1__ = frame__.stack0_2__;
    stack0_1__ = local0__;
    if ((uint32_t)stack0_1__ == 0u) goto IL_002a;
    if ((uint32_t)stack0_1__ == 1u) goto IL_009f;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00d6;
    if ((uint32_t)stack0_1__ == 3u) goto IL_0102;
    if ((uint32_t)stack0_1__ == 4u) goto IL_0145;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->Level;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_1__ = frame__.stack2_0__->badeline;
    stack2_2__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack2_1__);
    stack3_0__ = 0.0f;
    stack4_0__ = -24.0f;
    memset(&stack3_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_1__, stack3_0__, stack4_0__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_1__);
    frame__.stack3_2__ = frame__.local1__;
    frame__.stack3_3__ = frame__.stack3_2__->Level;
    frame__.stack3_4__ = frame__.stack3_3__->Camera;
    stack3_1__ = Monocle_Camera_get_Position(frame__.stack3_4__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_1__);
    stack3_0__ = 2.0f;
    stack4_0__ = 0.5f;
    frame__.stack1_3__ = Celeste_Level_ZoomTo__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(frame__.stack1_2__, stack2_2__, stack3_0__, stack4_0__);
    stack2_3__ = 1;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_4__, frame__.stack1_3__, (bool)stack2_3__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.6f;
    frame__.stack1_6__ = il2c_box(&stack1_5__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_009f:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_7__ = frame__.stack1_1__->player;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_1__ = frame__.stack2_0__->badeline;
    stack2_4__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_1__);
    stack2_3__ = (int32_t)stack2_4__;
    stack3_5__ = 10;
    stack2_3__ = stack2_3__ - stack3_5__;
    stack3_5__ = 0;
    stack4_0__ = 1.0f;
    stack5_0__ = 0;
    frame__.stack1_3__ = Celeste_Player_DummyWalkToExact__System_Int32_System_Boolean_System_Single_System_Boolean(frame__.stack1_7__, stack2_3__, (bool)stack3_5__, stack4_0__, (bool)stack5_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00d6:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    frame__.stack0_3__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.25f;
    frame__.stack1_8__ = il2c_box(&stack1_5__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0102:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 0;
    frame__.stack0_3__->DummyAutoAnimate = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack0_4__ = frame__.stack0_3__->Sprite;
    frame__.stack1_9__ = Scan_string1550__;
    stack2_3__ = 0;
    stack3_5__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_4__, frame__.stack1_9__, (bool)stack2_3__, (bool)stack3_5__);
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.5f;
    frame__.stack1_10__ = il2c_box(&stack1_5__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0145:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS06_BossEnd.<PlayerHug>d__14.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossEnd__PlayerHug_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_BossEnd__PlayerHug_d__14* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS06_BossEnd__PlayerHug_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS06_BossEnd__PlayerHug_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_BossEnd__PlayerHug_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossEnd__PlayerHug_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS06_BossEnd.<PlayerHug>d__14.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossEnd__PlayerHug_d__14_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS06_BossEnd__PlayerHug_d__14_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_BossEnd__PlayerHug_d__14_System_Collections_IEnumerator_Reset(Celeste_CS06_BossEnd__PlayerHug_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossEnd__PlayerHug_d__14_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS06_BossEnd.<PlayerHug>d__14.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossEnd__PlayerHug_d__14_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_BossEnd__PlayerHug_d__14* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS06_BossEnd__PlayerHug_d__14_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS06_BossEnd__PlayerHug_d__14_System_Collections_IEnumerator_get_Current(Celeste_CS06_BossEnd__PlayerHug_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossEnd__PlayerHug_d__14_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ Celeste_CS06_BossEnd__PlayerHug_d__14_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_BossEnd__PlayerHug_d__14, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS06_BossEnd__PlayerHug_d__14_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS06_BossEnd__PlayerHug_d__14_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_BossEnd__PlayerHug_d__14, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS06_BossEnd__PlayerHug_d__14_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS06_BossEnd__PlayerHug_d__14_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS06_BossEnd__PlayerHug_d__14_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS06_BossEnd__PlayerHug_d__14_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_BossEnd__PlayerHug_d__14, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS06_BossEnd__PlayerHug_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS06_BossEnd__PlayerHug_d__14, "Celeste.CS06_BossEnd+<PlayerHug>d__14", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS06_BossEnd__PlayerHug_d__14), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_BossEnd__PlayerHug_d__14, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_BossEnd__PlayerHug_d__14, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_BossEnd__PlayerHug_d__14, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_BossEnd__PlayerHug_d__14, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_BossEnd__PlayerHug_d__14, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS06_BossEnd

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_BossEnd.<StartMusic>d__13

extern /* public sealed */ void Celeste_CS06_BossEnd__StartMusic_d__13__ctor__System_Int32(Celeste_CS06_BossEnd__StartMusic_d__13* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS06_BossEnd__StartMusic_d__13_System_IDisposable_Dispose(Celeste_CS06_BossEnd__StartMusic_d__13* this__);
extern /* private sealed */ System_Object* Celeste_CS06_BossEnd__StartMusic_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_BossEnd__StartMusic_d__13* this__);
extern /* private sealed */ void Celeste_CS06_BossEnd__StartMusic_d__13_System_Collections_IEnumerator_Reset(Celeste_CS06_BossEnd__StartMusic_d__13* this__);
extern /* private sealed */ System_Object* Celeste_CS06_BossEnd__StartMusic_d__13_System_Collections_IEnumerator_get_Current(Celeste_CS06_BossEnd__StartMusic_d__13* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS06_BossEnd.<StartMusic>d__13

///////////////////////////////////////
// [3] Celeste.CS06_BossEnd.<StartMusic>d__13..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossEnd__StartMusic_d__13__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_BossEnd__StartMusic_d__13* stack0_0__;
} Celeste_CS06_BossEnd__StartMusic_d__13__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_BossEnd__StartMusic_d__13__ctor__System_Int32(Celeste_CS06_BossEnd__StartMusic_d__13* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossEnd__StartMusic_d__13__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = __1__state;
    frame__.stack0_0__->__1__state = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS06_BossEnd.<StartMusic>d__13.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS06_BossEnd__StartMusic_d__13_System_IDisposable_Dispose(Celeste_CS06_BossEnd__StartMusic_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS06_BossEnd.<StartMusic>d__13.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossEnd__StartMusic_d__13_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_BossEnd* local1__;
    Celeste_CS06_BossEnd__StartMusic_d__13* stack0_0__;
    Celeste_CS06_BossEnd* stack0_2__;
    Celeste_Level* stack0_3__;
    Celeste_Session* stack0_4__;
    Celeste_AudioState* stack0_5__;
    Celeste_Level* stack1_1__;
    Celeste_Session* stack1_2__;
    Celeste_AudioState* stack1_3__;
    Celeste_AudioTrackState* stack1_4__;
    il2c_boxedtype(System_Single)* stack1_6__;
    System_String* stack2_0__;
} Celeste_CS06_BossEnd__StartMusic_d__13_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS06_BossEnd__StartMusic_d__13_MoveNext(Celeste_CS06_BossEnd__StartMusic_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    float stack1_5__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossEnd__StartMusic_d__13_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->__1__state;
    local0__ = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->__4__this;
    frame__.local1__ = frame__.stack0_2__;
    stack0_1__ = local0__;
    if (stack0_1__ == 0) goto IL_0017;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_0067;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_1__ = frame__.stack0_3__;
    frame__.stack1_2__ = frame__.stack1_1__->Session;
    frame__.stack1_3__ = frame__.stack1_2__->Audio;
    frame__.stack1_4__ = frame__.stack1_3__->Music;
    frame__.stack2_0__ = Scan_string949__;
    Celeste_AudioTrackState_set_Event__System_String(frame__.stack1_4__, frame__.stack2_0__);
    frame__.stack0_4__ = frame__.stack0_3__->Session;
    frame__.stack0_5__ = frame__.stack0_4__->Audio;
    stack1_0__ = 0;
    Celeste_AudioState_Apply__System_Boolean(frame__.stack0_5__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.5f;
    frame__.stack1_6__ = il2c_box(&stack1_5__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0067:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS06_BossEnd.<StartMusic>d__13.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossEnd__StartMusic_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_BossEnd__StartMusic_d__13* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS06_BossEnd__StartMusic_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS06_BossEnd__StartMusic_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_BossEnd__StartMusic_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossEnd__StartMusic_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS06_BossEnd.<StartMusic>d__13.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossEnd__StartMusic_d__13_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS06_BossEnd__StartMusic_d__13_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_BossEnd__StartMusic_d__13_System_Collections_IEnumerator_Reset(Celeste_CS06_BossEnd__StartMusic_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossEnd__StartMusic_d__13_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS06_BossEnd.<StartMusic>d__13.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossEnd__StartMusic_d__13_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_BossEnd__StartMusic_d__13* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS06_BossEnd__StartMusic_d__13_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS06_BossEnd__StartMusic_d__13_System_Collections_IEnumerator_get_Current(Celeste_CS06_BossEnd__StartMusic_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossEnd__StartMusic_d__13_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ Celeste_CS06_BossEnd__StartMusic_d__13_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_BossEnd__StartMusic_d__13, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS06_BossEnd__StartMusic_d__13_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS06_BossEnd__StartMusic_d__13_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_BossEnd__StartMusic_d__13, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS06_BossEnd__StartMusic_d__13_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS06_BossEnd__StartMusic_d__13_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS06_BossEnd__StartMusic_d__13_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS06_BossEnd__StartMusic_d__13_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_BossEnd__StartMusic_d__13, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS06_BossEnd__StartMusic_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS06_BossEnd__StartMusic_d__13, "Celeste.CS06_BossEnd+<StartMusic>d__13", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS06_BossEnd__StartMusic_d__13), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_BossEnd__StartMusic_d__13, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_BossEnd__StartMusic_d__13, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_BossEnd__StartMusic_d__13, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_BossEnd__StartMusic_d__13, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_BossEnd__StartMusic_d__13, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS06_BossEnd

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_BossEnd.<WaitForPress>d__18

extern /* public sealed */ void Celeste_CS06_BossEnd__WaitForPress_d__18__ctor__System_Int32(Celeste_CS06_BossEnd__WaitForPress_d__18* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS06_BossEnd__WaitForPress_d__18_System_IDisposable_Dispose(Celeste_CS06_BossEnd__WaitForPress_d__18* this__);
extern /* private sealed */ System_Object* Celeste_CS06_BossEnd__WaitForPress_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_BossEnd__WaitForPress_d__18* this__);
extern /* private sealed */ void Celeste_CS06_BossEnd__WaitForPress_d__18_System_Collections_IEnumerator_Reset(Celeste_CS06_BossEnd__WaitForPress_d__18* this__);
extern /* private sealed */ System_Object* Celeste_CS06_BossEnd__WaitForPress_d__18_System_Collections_IEnumerator_get_Current(Celeste_CS06_BossEnd__WaitForPress_d__18* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS06_BossEnd.<WaitForPress>d__18

///////////////////////////////////////
// [3] Celeste.CS06_BossEnd.<WaitForPress>d__18..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossEnd__WaitForPress_d__18__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_BossEnd__WaitForPress_d__18* stack0_0__;
} Celeste_CS06_BossEnd__WaitForPress_d__18__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_BossEnd__WaitForPress_d__18__ctor__System_Int32(Celeste_CS06_BossEnd__WaitForPress_d__18* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossEnd__WaitForPress_d__18__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = __1__state;
    frame__.stack0_0__->__1__state = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS06_BossEnd.<WaitForPress>d__18.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS06_BossEnd__WaitForPress_d__18_System_IDisposable_Dispose(Celeste_CS06_BossEnd__WaitForPress_d__18* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS06_BossEnd.<WaitForPress>d__18.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossEnd__WaitForPress_d__18_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_BossEnd* local1__;
    Celeste_CS06_BossEnd__WaitForPress_d__18* stack0_0__;
    Celeste_CS06_BossEnd* stack0_2__;
    Monocle_VirtualButton* stack0_3__;
} Celeste_CS06_BossEnd__WaitForPress_d__18_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS06_BossEnd__WaitForPress_d__18_MoveNext(Celeste_CS06_BossEnd__WaitForPress_d__18* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_4__;
    int32_t stack1_0__;
    untyped_ptr stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossEnd__WaitForPress_d__18_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->__1__state;
    local0__ = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->__4__this;
    frame__.local1__ = frame__.stack0_2__;
    stack0_1__ = local0__;
    if (stack0_1__ == 0) goto IL_0017;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_0037;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->waitForKeyPress = (bool)stack1_0__;
    goto IL_003e;
IL_0027:
    frame__.stack0_0__ = this__;
    stack1_1__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0037:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_003e:
    frame__.stack0_3__ = *Celeste_Input_MenuConfirm_REF__;
    stack0_4__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_3__);
    if (stack0_4__ == false) goto IL_0027;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->waitForKeyPress = (bool)stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS06_BossEnd.<WaitForPress>d__18.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossEnd__WaitForPress_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_BossEnd__WaitForPress_d__18* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS06_BossEnd__WaitForPress_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS06_BossEnd__WaitForPress_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_BossEnd__WaitForPress_d__18* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossEnd__WaitForPress_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS06_BossEnd.<WaitForPress>d__18.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossEnd__WaitForPress_d__18_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS06_BossEnd__WaitForPress_d__18_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_BossEnd__WaitForPress_d__18_System_Collections_IEnumerator_Reset(Celeste_CS06_BossEnd__WaitForPress_d__18* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossEnd__WaitForPress_d__18_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS06_BossEnd.<WaitForPress>d__18.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossEnd__WaitForPress_d__18_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_BossEnd__WaitForPress_d__18* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS06_BossEnd__WaitForPress_d__18_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS06_BossEnd__WaitForPress_d__18_System_Collections_IEnumerator_get_Current(Celeste_CS06_BossEnd__WaitForPress_d__18* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossEnd__WaitForPress_d__18_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ Celeste_CS06_BossEnd__WaitForPress_d__18_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_BossEnd__WaitForPress_d__18, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS06_BossEnd__WaitForPress_d__18_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS06_BossEnd__WaitForPress_d__18_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_BossEnd__WaitForPress_d__18, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS06_BossEnd__WaitForPress_d__18_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS06_BossEnd__WaitForPress_d__18_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS06_BossEnd__WaitForPress_d__18_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS06_BossEnd__WaitForPress_d__18_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_BossEnd__WaitForPress_d__18, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS06_BossEnd__WaitForPress_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS06_BossEnd__WaitForPress_d__18, "Celeste.CS06_BossEnd+<WaitForPress>d__18", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS06_BossEnd__WaitForPress_d__18), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_BossEnd__WaitForPress_d__18, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_BossEnd__WaitForPress_d__18, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_BossEnd__WaitForPress_d__18, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_BossEnd__WaitForPress_d__18, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_BossEnd__WaitForPress_d__18, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
