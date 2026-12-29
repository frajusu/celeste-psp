// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CassetteBlockManager

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CassetteBlockManager

extern /* private */ void Celeste_CassetteBlockManager_SilentUpdateBlocks(Celeste_CassetteBlockManager* this__);
extern /* private */ void Celeste_CassetteBlockManager___ctor_b__10_0(Celeste_CassetteBlockManager* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CassetteBlockManager

///////////////////////////////////////
// [3] Celeste.CassetteBlockManager..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CassetteBlockManager__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CassetteBlockManager* stack0_0__;
    Monocle_BitTag* stack1_0__;
    Celeste_TransitionListener* stack1_2__;
    Celeste_TransitionListener* stack2_0__;
    Celeste_CassetteBlockManager* stack3_0__;
    System_Action* stack3_1__;
} Celeste_CassetteBlockManager__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CassetteBlockManager__ctor(Celeste_CassetteBlockManager* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    intptr_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CassetteBlockManager__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = *Celeste_Tags_Global_REF__;
    stack1_1__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_0__);
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Celeste_TransitionListener);
    Celeste_TransitionListener__ctor(frame__.stack1_2__);
    frame__.stack2_0__ = frame__.stack1_2__;
    frame__.stack3_0__ = this__;
    stack4_0__ = (intptr_t)Celeste_CassetteBlockManager___ctor_b__10_0;
    frame__.stack3_1__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack3_0__, stack4_0__);
    frame__.stack2_0__->OnOutBegin = frame__.stack3_1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CassetteBlockManager.Awake(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CassetteBlockManager_Awake__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CassetteBlockManager* stack0_0__;
    Monocle_Scene* stack1_0__;
    System_Collections_Generic_List_AreaData_* stack1_1__;
    Celeste_AreaData* stack1_2__;
    System_String* stack1_3__;
    FMOD_Studio_EventInstance* stack1_5__;
    Celeste_CassetteBlockManager* stack1_6__;
    Celeste_Level* stack1_7__;
    Celeste_CassetteBlockManager* stack2_0__;
    Celeste_Level* stack2_1__;
    Celeste_Session* stack2_2__;
} Celeste_CassetteBlockManager_Awake__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CassetteBlockManager_Awake__Monocle_Scene(Celeste_CassetteBlockManager* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack1_4__;
    float stack1_8__;
    Celeste_AreaKey* stack2_3__;
    int32_t stack2_4__;
    untyped_ptr stack2_5__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CassetteBlockManager_Awake__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Awake__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = *Celeste_AreaData_Areas_REF__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack2_0__);
    frame__.stack2_2__ = frame__.stack2_1__->Session;
    stack2_3__ = &frame__.stack2_2__->Area;
    stack2_4__ = stack2_3__->ID;
    frame__.stack1_2__ = System_Collections_Generic_List_AreaData__get_Item__System_Int32(frame__.stack1_1__, stack2_4__);
    frame__.stack1_3__ = frame__.stack1_2__->CassetteSong;
    stack2_5__ = NULL;
    stack1_4__ = (intptr_t)frame__.stack1_3__ == (intptr_t)stack2_5__;
    frame__.stack0_0__->isLevelMusic = (bool)stack1_4__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->isLevelMusic;
    if (stack0_1__ == false) goto IL_004c;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0;
    frame__.stack0_0__->leadBeats = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 5;
    frame__.stack0_0__->beatIndexOffset = stack1_4__;
    goto IL_006c;
IL_004c:
    frame__.stack0_0__ = this__;
    stack1_4__ = 0;
    frame__.stack0_0__->beatIndexOffset = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 16;
    frame__.stack0_0__->leadBeats = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = Scan_string1116__;
    stack2_4__ = 1;
    frame__.stack1_5__ = Celeste_Audio_CreateSnapshot__System_String_System_Boolean(frame__.stack1_3__, (bool)stack2_4__);
    frame__.stack0_0__->snapshot = frame__.stack1_5__;
IL_006c:
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack1_6__);
    stack1_4__ = frame__.stack1_7__->CassetteBlockBeats;
    frame__.stack0_0__->maxBeat = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack1_6__);
    stack1_8__ = frame__.stack1_7__->CassetteBlockTempo;
    frame__.stack0_0__->tempoMult = stack1_8__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CassetteBlockManager.Removed(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CassetteBlockManager_Removed__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CassetteBlockManager* stack0_0__;
    FMOD_Studio_EventInstance* stack0_2__;
    Monocle_Scene* stack1_0__;
} Celeste_CassetteBlockManager_Removed__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CassetteBlockManager_Removed__Monocle_Scene(Celeste_CassetteBlockManager* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CassetteBlockManager_Removed__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Removed__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->isLevelMusic;
    if (stack0_1__ != false) goto IL_0027;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->snapshot;
    stack1_1__ = 1;
    Celeste_Audio_Stop__FMOD_Studio_EventInstance_System_Boolean(frame__.stack0_2__, (bool)stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->sfx;
    stack1_1__ = 1;
    Celeste_Audio_Stop__FMOD_Studio_EventInstance_System_Boolean(frame__.stack0_2__, (bool)stack1_1__);
IL_0027:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CassetteBlockManager.SceneEnd(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CassetteBlockManager_SceneEnd__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CassetteBlockManager* stack0_0__;
    FMOD_Studio_EventInstance* stack0_2__;
    Monocle_Scene* stack1_0__;
} Celeste_CassetteBlockManager_SceneEnd__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CassetteBlockManager_SceneEnd__Monocle_Scene(Celeste_CassetteBlockManager* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CassetteBlockManager_SceneEnd__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_SceneEnd__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->isLevelMusic;
    if (stack0_1__ != false) goto IL_0027;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->snapshot;
    stack1_1__ = 1;
    Celeste_Audio_Stop__FMOD_Studio_EventInstance_System_Boolean(frame__.stack0_2__, (bool)stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->sfx;
    stack1_1__ = 1;
    Celeste_Audio_Stop__FMOD_Studio_EventInstance_System_Boolean(frame__.stack0_2__, (bool)stack1_1__);
IL_0027:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CassetteBlockManager.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CassetteBlockManager_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* cassetteSong;
    Celeste_CassetteBlockManager* stack0_0__;
    FMOD_Studio_EventInstance* stack0_2__;
    System_Collections_Generic_List_AreaData_* stack0_3__;
    Celeste_AreaData* stack0_4__;
    System_String* stack0_5__;
    FMOD_Studio_EventInstance* stack1_0__;
    Celeste_CassetteBlockManager* stack1_2__;
    Celeste_Level* stack1_3__;
    Celeste_Session* stack1_4__;
    System_String* stack1_7__;
    Celeste_CassetteBlockManager* stack2_2__;
} Celeste_CassetteBlockManager_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CassetteBlockManager_Update(Celeste_CassetteBlockManager* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    System_Nullable_Vector2_ local1__;
    memset(&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    untyped_ptr stack1_1__;
    Celeste_AreaKey* stack1_5__;
    int32_t stack1_6__;
    float stack1_8__;
    System_Nullable_Vector2_* stack2_0__;
    System_Nullable_Vector2_ stack2_1__;
    float stack2_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CassetteBlockManager_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->isLevelMusic;
    if (stack0_1__ == false) goto IL_0019;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Celeste_Audio_get_CurrentMusicEventInstance();
    frame__.stack0_0__->sfx = frame__.stack1_0__;
IL_0019:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->sfx;
    stack1_1__ = NULL;
    stack0_1__ = FMOD_Studio_HandleBase_op_Equality__FMOD_Studio_HandleBase_FMOD_Studio_HandleBase((FMOD_Studio_HandleBase*)frame__.stack0_2__, (FMOD_Studio_HandleBase*)stack1_1__);
    if (stack0_1__ == false) goto IL_0075;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->isLevelMusic;
    if (stack0_1__ != false) goto IL_0075;
    frame__.stack0_3__ = *Celeste_AreaData_Areas_REF__;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack1_2__);
    frame__.stack1_4__ = frame__.stack1_3__->Session;
    stack1_5__ = &frame__.stack1_4__->Area;
    stack1_6__ = stack1_5__->ID;
    frame__.stack0_4__ = System_Collections_Generic_List_AreaData__get_Item__System_Int32(frame__.stack0_3__, stack1_6__);
    frame__.stack0_5__ = frame__.stack0_4__->CassetteSong;
    frame__.cassetteSong = frame__.stack0_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = frame__.cassetteSong;
    stack2_0__ = &local1__;
    memset(stack2_0__, 0x00, sizeof(System_Nullable_Vector2_));
    stack2_1__ = local1__;
    frame__.stack1_0__ = Celeste_Audio_CreateInstance__System_String_System_Nullable_Vector2_(frame__.stack1_7__, stack2_1__);
    frame__.stack0_0__->sfx = frame__.stack1_0__;
    frame__.stack0_5__ = Scan_string1768__;
    frame__.stack0_2__ = Celeste_Audio_Play__System_String(frame__.stack0_5__);
    il2c_return_unlink(&frame__);
IL_0075:
    frame__.stack0_0__ = this__;
    stack1_8__ = Monocle_Engine_get_DeltaTime();
    frame__.stack2_2__ = this__;
    stack2_3__ = frame__.stack2_2__->tempoMult;
    stack1_8__ = stack1_8__ * stack2_3__;
    Celeste_CassetteBlockManager_AdvanceMusic__System_Single(frame__.stack0_0__, stack1_8__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CassetteBlockManager.AdvanceMusic(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CassetteBlockManager_AdvanceMusic__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CassetteBlockManager* stack0_0__;
    System_String* stack0_4__;
    FMOD_Studio_EventInstance* stack0_5__;
    Celeste_CassetteBlockManager* stack1_0__;
    System_String* stack1_3__;
    Celeste_CassetteBlockManager* stack2_2__;
} Celeste_CassetteBlockManager_AdvanceMusic__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CassetteBlockManager_AdvanceMusic__System_Single(Celeste_CassetteBlockManager* this__, float time)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    int32_t stack0_2__;
    bool stack0_3__;
    FMOD_RESULT stack0_6__;
    float stack1_1__;
    int32_t stack1_2__;
    float stack2_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CassetteBlockManager_AdvanceMusic__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->beatTimer;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->beatTimer;
    stack2_0__ = time;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->beatTimer = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->beatTimer;
    stack1_1__ = 0.16666667f;
    if (stack0_1__ >= stack1_1__) goto IL_0023;
    il2c_return_unlink(&frame__);
IL_0023:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->beatTimer;
    stack2_0__ = 0.16666667f;
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_0__->beatTimer = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->beatIndex;
    stack2_1__ = 1;
    stack1_2__ = stack1_2__ + stack2_1__;
    frame__.stack0_0__->beatIndex = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->beatIndex;
    stack2_1__ = 256;
    stack1_2__ = stack1_2__ % stack2_1__;
    frame__.stack0_0__->beatIndex = stack1_2__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->beatIndex;
    stack1_2__ = 8;
    stack0_2__ = stack0_2__ % stack1_2__;
    if (stack0_2__ != 0) goto IL_00a8;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->currentIndex;
    stack2_1__ = 1;
    stack1_2__ = stack1_2__ + stack2_1__;
    frame__.stack0_0__->currentIndex = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->currentIndex;
    frame__.stack2_2__ = this__;
    stack2_1__ = frame__.stack2_2__->maxBeat;
    stack1_2__ = stack1_2__ % stack2_1__;
    frame__.stack0_0__->currentIndex = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->currentIndex;
    Celeste_CassetteBlockManager_SetActiveIndex__System_Int32(frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->isLevelMusic;
    if (stack0_3__ != false) goto IL_009f;
    frame__.stack0_4__ = Scan_string1768__;
    frame__.stack0_5__ = Celeste_Audio_Play__System_String(frame__.stack0_4__);
IL_009f:
    stack0_2__ = 1;
    stack1_2__ = 0;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_2__, (Celeste_RumbleLength)stack1_2__);
    goto IL_00ea;
IL_00a8:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->beatIndex;
    stack1_2__ = 1;
    stack0_2__ = stack0_2__ + stack1_2__;
    stack1_2__ = 8;
    stack0_2__ = stack0_2__ % stack1_2__;
    if (stack0_2__ != 0) goto IL_00cb;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->currentIndex;
    stack2_1__ = 1;
    stack1_2__ = stack1_2__ + stack2_1__;
    frame__.stack2_2__ = this__;
    stack2_1__ = frame__.stack2_2__->maxBeat;
    stack1_2__ = stack1_2__ % stack2_1__;
    Celeste_CassetteBlockManager_SetWillActivate__System_Int32(frame__.stack0_0__, stack1_2__);
    goto IL_00ea;
IL_00cb:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->beatIndex;
    stack1_2__ = 4;
    stack0_2__ = stack0_2__ + stack1_2__;
    stack1_2__ = 8;
    stack0_2__ = stack0_2__ % stack1_2__;
    if (stack0_2__ != 0) goto IL_00ea;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->isLevelMusic;
    if (stack0_3__ != false) goto IL_00ea;
    frame__.stack0_4__ = Scan_string1769__;
    frame__.stack0_5__ = Celeste_Audio_Play__System_String(frame__.stack0_4__);
IL_00ea:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->leadBeats;
    stack1_2__ = 0;
    if (stack0_2__ <= stack1_2__) goto IL_0124;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->leadBeats;
    stack2_1__ = 1;
    stack1_2__ = stack1_2__ - stack2_1__;
    frame__.stack0_0__->leadBeats = stack1_2__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->leadBeats;
    if (stack0_2__ != 0) goto IL_0124;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    frame__.stack0_0__->beatIndex = stack1_2__;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->isLevelMusic;
    if (stack0_3__ != false) goto IL_0124;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->sfx;
    stack0_6__ = FMOD_Studio_EventInstance_start(frame__.stack0_5__);
IL_0124:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->leadBeats;
    stack1_2__ = 0;
    if (stack0_2__ > stack1_2__) goto IL_0145;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->sfx;
    frame__.stack1_3__ = Scan_string1040__;
    frame__.stack2_2__ = this__;
    stack2_1__ = Celeste_CassetteBlockManager_GetSixteenthNote(frame__.stack2_2__);
    stack2_0__ = (float)stack2_1__;
    stack0_6__ = FMOD_Studio_EventInstance_setParameterValue__System_String_System_Single(frame__.stack0_5__, frame__.stack1_3__, stack2_0__);
IL_0145:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CassetteBlockManager.GetSixteenthNote()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CassetteBlockManager_GetSixteenthNote_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CassetteBlockManager* stack0_0__;
    Celeste_CassetteBlockManager* stack1_0__;
} Celeste_CassetteBlockManager_GetSixteenthNote_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_CassetteBlockManager_GetSixteenthNote(Celeste_CassetteBlockManager* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CassetteBlockManager_GetSixteenthNote_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->beatIndex;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->beatIndexOffset;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_1__ = 256;
    stack0_1__ = stack0_1__ % stack1_1__;
    stack1_1__ = 1;
    stack0_1__ = stack0_1__ + stack1_1__;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CassetteBlockManager.StopBlocks()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_CassetteBlockManager_StopBlocks_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CassetteBlockManager_StopBlocks_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CassetteBlockManager* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_Tracker* stack0_2__;
    System_Collections_Generic_List_Entity_* stack0_3__;
    Monocle_Entity* stack0_7__;
    Celeste_CassetteBlock* stack0_8__;
    FMOD_Studio_EventInstance* stack0_9__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_4___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_4___value_ptr__;
} Celeste_CassetteBlockManager_StopBlocks_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CassetteBlockManager_StopBlocks(Celeste_CassetteBlockManager* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_4__;
    memset(&stack0_4__, 0, sizeof stack0_4__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_5__;
    bool stack0_6__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CassetteBlockManager_StopBlocks_EXECUTION_FRAME__ frame__ =
        { NULL, 7, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_4___value_ptr__ = &stack0_4__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    frame__.stack0_3__ = Monocle_Tracker_GetEntities_CassetteBlock_(frame__.stack0_2__);
    stack0_4__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_3__);
    local0__ = stack0_4__;
    il2c_try(nest0, Celeste_CassetteBlockManager_StopBlocks_ExceptionFilter0__)
    {
        goto IL_0029;
    IL_0018:
        stack0_5__ = &local0__;
        frame__.stack0_7__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_5__);
        frame__.stack0_8__ = il2c_castclass(frame__.stack0_7__, Celeste_CassetteBlock);
        Celeste_CassetteBlock_Finish(frame__.stack0_8__);
    IL_0029:
        stack0_5__ = &local0__;
        stack0_6__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_5__);
        if (stack0_6__ != false) goto IL_0018;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_5__ = &local0__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_5__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0042);
    }
    il2c_end_try(nest0);
IL_0042:
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->isLevelMusic;
    if (stack0_6__ != false) goto IL_0056;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->sfx;
    stack1_0__ = 1;
    Celeste_Audio_Stop__FMOD_Studio_EventInstance_System_Boolean(frame__.stack0_9__, (bool)stack1_0__);
IL_0056:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CassetteBlockManager.Finish()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CassetteBlockManager_Finish_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CassetteBlockManager* stack0_0__;
    FMOD_Studio_EventInstance* stack0_2__;
} Celeste_CassetteBlockManager_Finish_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CassetteBlockManager_Finish(Celeste_CassetteBlockManager* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CassetteBlockManager_Finish_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->isLevelMusic;
    if (stack0_1__ != false) goto IL_0014;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->snapshot;
    stack1_0__ = 1;
    Celeste_Audio_Stop__FMOD_Studio_EventInstance_System_Boolean(frame__.stack0_2__, (bool)stack1_0__);
IL_0014:
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CassetteBlockManager.OnLevelStart()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CassetteBlockManager_OnLevelStart_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CassetteBlockManager* stack0_0__;
    Celeste_CassetteBlockManager* stack1_0__;
    Celeste_Level* stack1_1__;
} Celeste_CassetteBlockManager_OnLevelStart_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CassetteBlockManager_OnLevelStart(Celeste_CassetteBlockManager* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_2__;
    float stack1_3__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CassetteBlockManager_OnLevelStart_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack1_0__);
    stack1_2__ = frame__.stack1_1__->CassetteBlockBeats;
    frame__.stack0_0__->maxBeat = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack1_0__);
    stack1_3__ = frame__.stack1_1__->CassetteBlockTempo;
    frame__.stack0_0__->tempoMult = stack1_3__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->beatIndex;
    stack1_2__ = 8;
    stack0_1__ = stack0_1__ % stack1_2__;
    stack1_2__ = 5;
    if (stack0_1__ < stack1_2__) goto IL_003d;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->maxBeat;
    stack2_0__ = 2;
    stack1_2__ = stack1_2__ - stack2_0__;
    frame__.stack0_0__->currentIndex = stack1_2__;
    goto IL_004b;
IL_003d:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->maxBeat;
    stack2_0__ = 1;
    stack1_2__ = stack1_2__ - stack2_0__;
    frame__.stack0_0__->currentIndex = stack1_2__;
IL_004b:
    frame__.stack0_0__ = this__;
    Celeste_CassetteBlockManager_SilentUpdateBlocks(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CassetteBlockManager.SilentUpdateBlocks()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_CassetteBlockManager_SilentUpdateBlocks_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CassetteBlockManager_SilentUpdateBlocks_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CassetteBlock* entity;
    Celeste_CassetteBlockManager* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_Tracker* stack0_2__;
    System_Collections_Generic_List_Entity_* stack0_3__;
    Monocle_Entity* stack0_7__;
    Celeste_CassetteBlock* stack0_8__;
    System_String* stack0_10__;
    Celeste_CassetteBlockManager* stack1_0__;
    Celeste_Level* stack1_1__;
    Celeste_Session* stack1_2__;
    System_String* stack1_3__;
    Celeste_CassetteBlock* stack1_4__;
    Celeste_CassetteBlockManager* stack2_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_4___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_4___value_ptr__;
} Celeste_CassetteBlockManager_SilentUpdateBlocks_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CassetteBlockManager_SilentUpdateBlocks(Celeste_CassetteBlockManager* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_4__;
    memset(&stack0_4__, 0, sizeof stack0_4__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_5__;
    bool stack0_6__;
    Celeste_EntityID* stack0_9__;
    int32_t stack1_5__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CassetteBlockManager_SilentUpdateBlocks_EXECUTION_FRAME__ frame__ =
        { NULL, 14, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_4___value_ptr__ = &stack0_4__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    frame__.stack0_3__ = Monocle_Tracker_GetEntities_CassetteBlock_(frame__.stack0_2__);
    stack0_4__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_3__);
    local0__ = stack0_4__;
    il2c_try(nest0, Celeste_CassetteBlockManager_SilentUpdateBlocks_ExceptionFilter0__)
    {
        goto IL_005b;
    IL_0018:
        stack0_5__ = &local0__;
        frame__.stack0_7__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_5__);
        frame__.stack0_8__ = il2c_castclass(frame__.stack0_7__, Celeste_CassetteBlock);
        frame__.entity = frame__.stack0_8__;
        frame__.stack0_8__ = frame__.entity;
        stack0_9__ = &frame__.stack0_8__->ID;
        frame__.stack0_10__ = stack0_9__->Level;
        frame__.stack1_0__ = this__;
        frame__.stack1_1__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack1_0__);
        frame__.stack1_2__ = frame__.stack1_1__->Session;
        frame__.stack1_3__ = frame__.stack1_2__->Level;
        stack0_6__ = System_String_op_Equality__System_String_System_String(frame__.stack0_10__, frame__.stack1_3__);
        if (stack0_6__ == false) goto IL_005b;
        frame__.stack0_8__ = frame__.entity;
        frame__.stack1_4__ = frame__.entity;
        stack1_5__ = frame__.stack1_4__->Index;
        frame__.stack2_0__ = this__;
        stack2_1__ = frame__.stack2_0__->currentIndex;
        stack1_5__ = (int32_t)stack1_5__ == (int32_t)stack2_1__;
        Celeste_CassetteBlock_SetActivatedSilently__System_Boolean(frame__.stack0_8__, (bool)stack1_5__);
    IL_005b:
        stack0_5__ = &local0__;
        stack0_6__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_5__);
        if (stack0_6__ != false) goto IL_0018;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_5__ = &local0__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_5__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0074);
    }
    il2c_end_try(nest0);
IL_0074:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CassetteBlockManager.SetActiveIndex(System.Int32)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_CassetteBlockManager_SetActiveIndex__System_Int32_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CassetteBlockManager_SetActiveIndex__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CassetteBlockManager* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_Tracker* stack0_2__;
    System_Collections_Generic_List_Entity_* stack0_3__;
    Monocle_Entity* stack0_7__;
    Celeste_CassetteBlock* stack0_8__;
    Celeste_CassetteBlock* stack1_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_4___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_4___value_ptr__;
} Celeste_CassetteBlockManager_SetActiveIndex__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CassetteBlockManager_SetActiveIndex__System_Int32(Celeste_CassetteBlockManager* this__, int32_t index)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_4__;
    memset(&stack0_4__, 0, sizeof stack0_4__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_5__;
    bool stack0_6__;
    int32_t stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CassetteBlockManager_SetActiveIndex__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 7, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_4___value_ptr__ = &stack0_4__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    frame__.stack0_3__ = Monocle_Tracker_GetEntities_CassetteBlock_(frame__.stack0_2__);
    stack0_4__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_3__);
    local0__ = stack0_4__;
    il2c_try(nest0, Celeste_CassetteBlockManager_SetActiveIndex__System_Int32_ExceptionFilter0__)
    {
        goto IL_0032;
    IL_0018:
        stack0_5__ = &local0__;
        frame__.stack0_7__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_5__);
        frame__.stack0_8__ = il2c_castclass(frame__.stack0_7__, Celeste_CassetteBlock);
        frame__.stack1_0__ = frame__.stack0_8__;
        stack1_1__ = frame__.stack1_0__->Index;
        stack2_0__ = index;
        stack1_1__ = (int32_t)stack1_1__ == (int32_t)stack2_0__;
        frame__.stack0_8__->Activated = (bool)stack1_1__;
    IL_0032:
        stack0_5__ = &local0__;
        stack0_6__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_5__);
        if (stack0_6__ != false) goto IL_0018;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_5__ = &local0__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_5__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_004b);
    }
    il2c_end_try(nest0);
IL_004b:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CassetteBlockManager.SetWillActivate(System.Int32)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_CassetteBlockManager_SetWillActivate__System_Int32_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CassetteBlockManager_SetWillActivate__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CassetteBlock* entity;
    Celeste_CassetteBlockManager* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_Tracker* stack0_2__;
    System_Collections_Generic_List_Entity_* stack0_3__;
    Monocle_Entity* stack0_7__;
    Celeste_CassetteBlock* stack0_8__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_4___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_4___value_ptr__;
} Celeste_CassetteBlockManager_SetWillActivate__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CassetteBlockManager_SetWillActivate__System_Int32(Celeste_CassetteBlockManager* this__, int32_t index)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_4__;
    memset(&stack0_4__, 0, sizeof stack0_4__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_5__;
    bool stack0_6__;
    int32_t stack0_9__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CassetteBlockManager_SetWillActivate__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 7, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_4___value_ptr__ = &stack0_4__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    frame__.stack0_3__ = Monocle_Tracker_GetEntities_CassetteBlock_(frame__.stack0_2__);
    stack0_4__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_3__);
    local0__ = stack0_4__;
    il2c_try(nest0, Celeste_CassetteBlockManager_SetWillActivate__System_Int32_ExceptionFilter0__)
    {
        goto IL_003c;
    IL_0018:
        stack0_5__ = &local0__;
        frame__.stack0_7__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_5__);
        frame__.stack0_8__ = il2c_castclass(frame__.stack0_7__, Celeste_CassetteBlock);
        frame__.entity = frame__.stack0_8__;
        frame__.stack0_8__ = frame__.entity;
        stack0_9__ = frame__.stack0_8__->Index;
        stack1_0__ = index;
        if (stack0_9__ == stack1_0__) goto IL_0036;
        frame__.stack0_8__ = frame__.entity;
        stack0_6__ = frame__.stack0_8__->Activated;
        if (stack0_6__ == false) goto IL_003c;
    IL_0036:
        frame__.stack0_8__ = frame__.entity;
        Celeste_CassetteBlock_WillToggle(frame__.stack0_8__);
    IL_003c:
        stack0_5__ = &local0__;
        stack0_6__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_5__);
        if (stack0_6__ != false) goto IL_0018;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_5__ = &local0__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_5__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0055);
    }
    il2c_end_try(nest0);
IL_0055:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CassetteBlockManager.<.ctor>b__10_0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CassetteBlockManager___ctor_b__10_0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CassetteBlockManager* stack0_0__;
    Celeste_Level* stack0_1__;
    Celeste_CassetteBlockManager* stack1_0__;
    Celeste_Level* stack1_1__;
} Celeste_CassetteBlockManager___ctor_b__10_0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CassetteBlockManager___ctor_b__10_0(Celeste_CassetteBlockManager* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack1_2__;
    float stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CassetteBlockManager___ctor_b__10_0_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    stack0_2__ = frame__.stack0_1__->HasCassetteBlocks;
    if (stack0_2__ != false) goto IL_0014;
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
IL_0014:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack1_0__);
    stack1_2__ = frame__.stack1_1__->CassetteBlockBeats;
    frame__.stack0_0__->maxBeat = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack1_0__);
    stack1_3__ = frame__.stack1_1__->CassetteBlockTempo;
    frame__.stack0_0__->tempoMult = stack1_3__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_CassetteBlockManager_VTABLE_DECL__ Celeste_CassetteBlockManager_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_CassetteBlockManager_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Celeste_CassetteBlockManager_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_CassetteBlockManager_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_CassetteBlockManager_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_CassetteBlockManager_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CassetteBlockManager, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_CassetteBlockManager_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CassetteBlockManager, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CassetteBlockManager, "Celeste.CassetteBlockManager", IL2C_TYPE_REFERENCE, sizeof(Celeste_CassetteBlockManager), Monocle_Entity, 2, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CassetteBlockManager, sfx)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CassetteBlockManager, snapshot)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CassetteBlockManager, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CassetteBlockManager, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
