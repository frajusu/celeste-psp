// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS06_StarJumpEnd

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_StarJumpEnd

extern /* private */ System_Collections_IEnumerator* Celeste_CS06_StarJumpEnd_Cutscene__Celeste_Level(Celeste_CS06_StarJumpEnd* this__, Celeste_Level* level);
extern /* private */ void Celeste_CS06_StarJumpEnd_SetMusicLayer__System_Int32(Celeste_CS06_StarJumpEnd* this__, int32_t index);
extern /* private */ System_Collections_IEnumerator* Celeste_CS06_StarJumpEnd_TentaclesAppear(Celeste_CS06_StarJumpEnd* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS06_StarJumpEnd_TentaclesGrab(Celeste_CS06_StarJumpEnd* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS06_StarJumpEnd_StartCirclingPlayer(Celeste_CS06_StarJumpEnd* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS06_StarJumpEnd_EndCirclingPlayer(Celeste_CS06_StarJumpEnd* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS06_StarJumpEnd_BadelineCirclePlayer(Celeste_CS06_StarJumpEnd* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS06_StarJumpEnd_FeatherMinigame(Celeste_CS06_StarJumpEnd* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS06_StarJumpEnd_EndFeatherMinigame(Celeste_CS06_StarJumpEnd* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS06_StarJumpEnd_BadelineFlyDown(Celeste_CS06_StarJumpEnd* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS06_StarJumpEnd_NothernLightsDown(Celeste_CS06_StarJumpEnd* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS06_StarJumpEnd_SpinCharacters(Celeste_CS06_StarJumpEnd* this__);
extern /* private */ void Celeste_CS06_StarJumpEnd_SetBloom__System_Single(Celeste_CS06_StarJumpEnd* this__, float add);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_CS06_StarJumpEnd_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_CS06_StarJumpEnd_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* Flag;
} Celeste_CS06_StarJumpEnd_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_CS06_StarJumpEnd__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_CS06_StarJumpEnd_TYPE_INITIALIZER_INFORMATION__, &Celeste_CS06_StarJumpEnd_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_String** Celeste_CS06_StarJumpEnd_Flag_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_CS06_StarJumpEnd_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_CS06_StarJumpEnd__TryIntialize__();
    }
    return &Celeste_CS06_StarJumpEnd_STATIC_FIELDS__.Flag;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS06_StarJumpEnd

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd..ctor(Celeste.NPC,Celeste.Player,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd__ctor__Celeste_NPC_Celeste_Player_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_SineWave* local0__;
    Celeste_CS06_StarJumpEnd* stack0_0__;
    System_Collections_Generic_List_ReflectionTentacles_* stack1_1__;
    Celeste_NPC* stack1_2__;
    Celeste_Player* stack1_3__;
    Celeste_CS06_StarJumpEnd* stack1_5__;
    Monocle_SineWave* stack1_6__;
    Monocle_SineWave* stack2_2__;
    Monocle_SineWave* stack3_1__;
} Celeste_CS06_StarJumpEnd__ctor__Celeste_NPC_Celeste_Player_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_StarJumpEnd__ctor__Celeste_NPC_Celeste_Player_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Celeste_CS06_StarJumpEnd* this__, Celeste_NPC* theo, Celeste_Player* player, Microsoft_Xna_Framework_Vector2 playerStart, Microsoft_Xna_Framework_Vector2 cameraStart)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    int32_t stack2_0__;
    float stack2_1__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd__ctor__Celeste_NPC_Celeste_Player_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->waiting = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Collections_Generic_List_ReflectionTentacles_);
    System_Collections_Generic_List_ReflectionTentacles___ctor(frame__.stack1_1__);
    frame__.stack0_0__->tentacles = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    stack2_0__ = 0;
    Celeste_CutsceneEntity__ctor__System_Boolean_System_Boolean((Celeste_CutsceneEntity*)frame__.stack0_0__, (bool)stack1_0__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 10100;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = theo;
    frame__.stack0_0__->theo = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = player;
    frame__.stack0_0__->player = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_4__ = playerStart;
    frame__.stack0_0__->playerStart = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_4__ = cameraStart;
    frame__.stack0_0__->cameraStart = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack2_1__ = 0.3f;
    stack3_0__ = 0.0f;
    frame__.stack2_2__ = il2c_get_uninitialized_object(Monocle_SineWave);
    Monocle_SineWave__ctor__System_Single_System_Single(frame__.stack2_2__, stack2_1__, stack3_0__);
    frame__.stack3_1__ = frame__.stack2_2__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_5__->anxietySine = frame__.stack2_2__;
    frame__.stack1_6__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS06_StarJumpEnd.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_StarJumpEnd* stack0_0__;
    Monocle_Scene* stack1_0__;
    Celeste_Level* stack1_1__;
    Monocle_EntityList* stack1_2__;
    Celeste_Bonfire* stack1_3__;
    Celeste_Plateau* stack1_4__;
} Celeste_CS06_StarJumpEnd_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_StarJumpEnd_Added__Monocle_Scene(Celeste_CS06_StarJumpEnd* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    frame__.stack1_1__ = il2c_isinst(frame__.stack1_0__, Celeste_Level);
    frame__.stack0_0__->Level = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    frame__.stack1_2__ = Monocle_Scene_get_Entities(frame__.stack1_0__);
    frame__.stack1_3__ = Monocle_EntityList_FindFirst_Bonfire_(frame__.stack1_2__);
    frame__.stack0_0__->bonfire = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    frame__.stack1_2__ = Monocle_Scene_get_Entities(frame__.stack1_0__);
    frame__.stack1_4__ = Monocle_EntityList_FindFirst_Plateau_(frame__.stack1_2__);
    frame__.stack0_0__->plateau = frame__.stack1_4__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS06_StarJumpEnd.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_StarJumpEnd* stack0_0__;
    Celeste_Player* stack0_2__;
    Celeste_Level* stack0_4__;
    Celeste_CS06_StarJumpEnd* stack1_0__;
    Celeste_Level* stack1_1__;
    System_Random* stack1_6__;
    Celeste_CS06_StarJumpEnd* stack2_2__;
    Celeste_Level* stack2_3__;
    Celeste_CS06_StarJumpEnd* stack3_1__;
    Monocle_SineWave* stack3_2__;
} Celeste_CS06_StarJumpEnd_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_StarJumpEnd_Update(Celeste_CS06_StarJumpEnd* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_3__;
    Microsoft_Xna_Framework_Rectangle stack1_2__;
    Microsoft_Xna_Framework_Rectangle* stack1_3__;
    int32_t stack1_4__;
    float stack1_5__;
    int32_t stack2_0__;
    float stack2_1__;
    double stack2_4__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_CutsceneEntity_Update((Celeste_CutsceneEntity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->waiting;
    if (stack0_1__ == false) goto IL_0042;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->player;
    stack0_3__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Level;
    stack1_2__ = Celeste_Level_get_Bounds(frame__.stack1_1__);
    bounds = stack1_2__;
    stack1_3__ = &bounds;
    stack1_4__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack1_3__);
    stack2_0__ = 160;
    stack1_4__ = stack1_4__ + stack2_0__;
    stack1_5__ = (float)stack1_4__;
    if (!(stack0_3__ <= stack1_5__)) goto IL_0042;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0;
    frame__.stack0_0__->waiting = (bool)stack1_4__;
    frame__.stack0_0__ = this__;
    Celeste_CutsceneEntity_Start((Celeste_CutsceneEntity*)frame__.stack0_0__);
IL_0042:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->shaking;
    if (stack0_1__ == false) goto IL_005a;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->Level;
    stack1_5__ = 0.2f;
    Celeste_Level_Shake__System_Single(frame__.stack0_4__, stack1_5__);
IL_005a:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->Level;
    if (frame__.stack0_4__ == NULL) goto IL_008e;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->Level;
    stack1_5__ = 0.1f;
    stack0_1__ = Monocle_Scene_OnInterval__System_Single((Monocle_Scene*)frame__.stack0_4__, stack1_5__);
    if (stack0_1__ == false) goto IL_008e;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = *Monocle_Calc_Random_REF__;
    stack2_1__ = -0.1f;
    stack3_0__ = 0.1f;
    stack1_5__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack1_6__, stack2_1__, stack3_0__);
    frame__.stack0_0__->anxietyJitter = stack1_5__;
IL_008e:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->anxietyFade;
    stack1_5__ = 0.0f;
    stack2_1__ = 0.0f;
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->anxietyJitter;
    stack2_1__ = stack2_1__ + stack3_0__;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->anxietySine;
    stack3_0__ = Monocle_SineWave_get_Value(frame__.stack3_2__);
    stack4_0__ = 0.6f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack2_1__ = stack2_1__ + stack3_0__;
    stack1_5__ = System_Math_Max__System_Single_System_Single(stack1_5__, stack2_1__);
    stack0_3__ = stack0_3__ * stack1_5__;
    Celeste_Distort_set_Anxiety__System_Single(stack0_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_5__ = frame__.stack1_0__->maddySine;
    frame__.stack2_2__ = this__;
    stack2_1__ = frame__.stack2_2__->maddySineTarget;
    stack3_0__ = 12.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_5__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_5__, stack2_1__, stack3_0__);
    frame__.stack0_0__->maddySine = stack1_5__;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->maddySine;
    stack1_5__ = 0.0f;
    if (!(stack0_3__ > stack1_5__)) goto IL_0128;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->player;
    frame__.stack1_0__ = this__;
    stack1_5__ = frame__.stack1_0__->maddySineAnchorY;
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = frame__.stack2_2__->Level;
    stack2_1__ = frame__.stack2_3__->TimeActive;
    stack3_0__ = 2.0f;
    stack2_1__ = stack2_1__ * stack3_0__;
    stack2_4__ = (double)stack2_1__;
    stack2_4__ = System_Math_Sin__System_Double(stack2_4__);
    stack2_1__ = (float)stack2_4__;
    stack3_0__ = 3.0f;
    stack2_1__ = stack2_1__ * stack3_0__;
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->maddySine;
    stack2_1__ = stack2_1__ * stack3_0__;
    stack1_5__ = stack1_5__ + stack2_1__;
    Monocle_Entity_set_Y__System_Single((Monocle_Entity*)frame__.stack0_2__, stack1_5__);
IL_0128:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS06_StarJumpEnd.OnBegin(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd_OnBegin__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_StarJumpEnd* stack0_0__;
    Celeste_CS06_StarJumpEnd* stack1_0__;
    System_Collections_IEnumerator* stack1_1__;
    Monocle_Coroutine* stack1_2__;
    Celeste_Level* stack2_0__;
} Celeste_CS06_StarJumpEnd_OnBegin__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_StarJumpEnd_OnBegin__Celeste_Level(Celeste_CS06_StarJumpEnd* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd_OnBegin__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = level;
    frame__.stack1_1__ = Celeste_CS06_StarJumpEnd_Cutscene__Celeste_Level(frame__.stack1_0__, frame__.stack2_0__);
    stack2_1__ = 1;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_2__, frame__.stack1_1__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.Cutscene(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd_Cutscene__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_StarJumpEnd__Cutscene_d__28* stack0_1__;
    Celeste_CS06_StarJumpEnd__Cutscene_d__28* stack1_0__;
    Celeste_CS06_StarJumpEnd* stack2_0__;
    Celeste_Level* stack2_1__;
} Celeste_CS06_StarJumpEnd_Cutscene__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS06_StarJumpEnd_Cutscene__Celeste_Level(Celeste_CS06_StarJumpEnd* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd_Cutscene__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS06_StarJumpEnd__Cutscene_d__28);
    Celeste_CS06_StarJumpEnd__Cutscene_d__28__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = level;
    frame__.stack1_0__->level = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS06_StarJumpEnd__Cutscene_d__28, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.SetMusicLayer(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd_SetMusicLayer__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_StarJumpEnd* stack0_1__;
    Celeste_Level* stack0_2__;
    Celeste_Session* stack0_3__;
    Celeste_AudioState* stack0_4__;
    Celeste_AudioTrackState* stack0_5__;
} Celeste_CS06_StarJumpEnd_SetMusicLayer__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_StarJumpEnd_SetMusicLayer__System_Int32(Celeste_CS06_StarJumpEnd* this__, int32_t index)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_0__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd_SetMusicLayer__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 1;
    i = stack0_0__;
    goto IL_0028;
IL_0004:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Level;
    frame__.stack0_3__ = frame__.stack0_2__->Session;
    frame__.stack0_4__ = frame__.stack0_3__->Audio;
    frame__.stack0_5__ = frame__.stack0_4__->Music;
    stack1_0__ = i;
    stack2_0__ = index;
    stack3_0__ = i;
    stack2_0__ = (int32_t)stack2_0__ == (int32_t)stack3_0__;
    frame__.stack0_5__ = Celeste_AudioTrackState_Layer__System_Int32_System_Boolean(frame__.stack0_5__, stack1_0__, (bool)stack2_0__);
    stack0_0__ = i;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    i = stack0_0__;
IL_0028:
    stack0_0__ = i;
    stack1_0__ = 3;
    if (stack0_0__ <= stack1_0__) goto IL_0004;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Level;
    frame__.stack0_3__ = frame__.stack0_2__->Session;
    frame__.stack0_4__ = frame__.stack0_3__->Audio;
    stack1_0__ = 0;
    Celeste_AudioState_Apply__System_Boolean(frame__.stack0_4__, (bool)stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.TentaclesAppear()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd_TentaclesAppear_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30* stack0_1__;
    Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30* stack1_0__;
    Celeste_CS06_StarJumpEnd* stack2_0__;
} Celeste_CS06_StarJumpEnd_TentaclesAppear_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS06_StarJumpEnd_TentaclesAppear(Celeste_CS06_StarJumpEnd* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd_TentaclesAppear_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30);
    Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.TentaclesGrab()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd_TentaclesGrab_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31* stack0_1__;
    Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31* stack1_0__;
    Celeste_CS06_StarJumpEnd* stack2_0__;
} Celeste_CS06_StarJumpEnd_TentaclesGrab_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS06_StarJumpEnd_TentaclesGrab(Celeste_CS06_StarJumpEnd* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd_TentaclesGrab_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31);
    Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.StartCirclingPlayer()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd_StartCirclingPlayer_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32* stack0_1__;
    Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32* stack1_0__;
    Celeste_CS06_StarJumpEnd* stack2_0__;
} Celeste_CS06_StarJumpEnd_StartCirclingPlayer_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS06_StarJumpEnd_StartCirclingPlayer(Celeste_CS06_StarJumpEnd* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd_StartCirclingPlayer_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32);
    Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.EndCirclingPlayer()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd_EndCirclingPlayer_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_CS06_StarJumpEnd_EndCirclingPlayer_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS06_StarJumpEnd_EndCirclingPlayer(Celeste_CS06_StarJumpEnd* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd_EndCirclingPlayer_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string1603__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.BadelineCirclePlayer()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd_BadelineCirclePlayer_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34* stack0_1__;
    Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34* stack1_0__;
    Celeste_CS06_StarJumpEnd* stack2_0__;
} Celeste_CS06_StarJumpEnd_BadelineCirclePlayer_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS06_StarJumpEnd_BadelineCirclePlayer(Celeste_CS06_StarJumpEnd* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd_BadelineCirclePlayer_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34);
    Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.FeatherMinigame()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd_FeatherMinigame_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35* stack0_1__;
    Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35* stack1_0__;
    Celeste_CS06_StarJumpEnd* stack2_0__;
} Celeste_CS06_StarJumpEnd_FeatherMinigame_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS06_StarJumpEnd_FeatherMinigame(Celeste_CS06_StarJumpEnd* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd_FeatherMinigame_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35);
    Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.EndFeatherMinigame()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd_EndFeatherMinigame_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36* stack0_1__;
    Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36* stack1_0__;
    Celeste_CS06_StarJumpEnd* stack2_0__;
} Celeste_CS06_StarJumpEnd_EndFeatherMinigame_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS06_StarJumpEnd_EndFeatherMinigame(Celeste_CS06_StarJumpEnd* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd_EndFeatherMinigame_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36);
    Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.BadelineFlyDown()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd_BadelineFlyDown_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37* stack0_1__;
    Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37* stack1_0__;
    Celeste_CS06_StarJumpEnd* stack2_0__;
} Celeste_CS06_StarJumpEnd_BadelineFlyDown_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS06_StarJumpEnd_BadelineFlyDown(Celeste_CS06_StarJumpEnd* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd_BadelineFlyDown_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37);
    Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.NothernLightsDown()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd_NothernLightsDown_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38* stack0_1__;
    Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38* stack1_0__;
    Celeste_CS06_StarJumpEnd* stack2_0__;
} Celeste_CS06_StarJumpEnd_NothernLightsDown_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS06_StarJumpEnd_NothernLightsDown(Celeste_CS06_StarJumpEnd* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd_NothernLightsDown_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38);
    Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.SpinCharacters()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd_SpinCharacters_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_StarJumpEnd__SpinCharacters_d__39* stack0_1__;
    Celeste_CS06_StarJumpEnd__SpinCharacters_d__39* stack1_0__;
    Celeste_CS06_StarJumpEnd* stack2_0__;
} Celeste_CS06_StarJumpEnd_SpinCharacters_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS06_StarJumpEnd_SpinCharacters(Celeste_CS06_StarJumpEnd* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd_SpinCharacters_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS06_StarJumpEnd__SpinCharacters_d__39);
    Celeste_CS06_StarJumpEnd__SpinCharacters_d__39__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS06_StarJumpEnd__SpinCharacters_d__39, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS06_StarJumpEnd.OnEnd(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd_OnEnd__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_StarJumpEnd___c__DisplayClass40_0* CS___8__locals0;
    Celeste_CS06_StarJumpEnd___c__DisplayClass40_0* stack0_0__;
    Celeste_CS06_StarJumpEnd* stack0_1__;
    Celeste_BreathingRumbler* stack0_2__;
    Celeste_BreathingMinigame* stack0_3__;
    Celeste_Level* stack0_4__;
    Celeste_Session* stack0_5__;
    Celeste_AudioState* stack0_6__;
    Celeste_AudioTrackState* stack0_7__;
    Celeste_OverworldReflectionsFall* stack0_9__;
    Celeste_Level* stack1_0__;
    Celeste_CS06_StarJumpEnd* stack1_4__;
    Celeste_Player* stack1_5__;
    System_String* stack1_6__;
    Celeste_CS06_StarJumpEnd___c__DisplayClass40_0* stack1_7__;
    Celeste_AreaData* stack1_8__;
    System_Action* stack1_9__;
} Celeste_CS06_StarJumpEnd_OnEnd__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_StarJumpEnd_OnEnd__Celeste_Level(Celeste_CS06_StarJumpEnd* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_8__;
    untyped_ptr stack1_1__;
    float stack1_2__;
    int32_t stack1_3__;
    int32_t stack2_0__;
    intptr_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd_OnEnd__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 17 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_CS06_StarJumpEnd___c__DisplayClass40_0);
    Celeste_CS06_StarJumpEnd___c__DisplayClass40_0__ctor(frame__.stack0_0__);
    frame__.CS___8__locals0 = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = level;
    frame__.stack0_0__->level = frame__.stack1_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->rumbler;
    if (frame__.stack0_2__ == NULL) goto IL_0027;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->rumbler;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_1__ = this__;
    stack1_1__ = NULL;
    frame__.stack0_1__->rumbler = (Celeste_BreathingRumbler*)stack1_1__;
IL_0027:
    frame__.stack0_1__ = this__;
    frame__.stack0_3__ = frame__.stack0_1__->breathing;
    if (frame__.stack0_3__ == NULL) goto IL_003a;
    frame__.stack0_1__ = this__;
    frame__.stack0_3__ = frame__.stack0_1__->breathing;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_3__);
IL_003a:
    frame__.stack0_1__ = this__;
    stack1_2__ = 0.0f;
    Celeste_CS06_StarJumpEnd_SetBloom__System_Single(frame__.stack0_1__, stack1_2__);
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_4__ = frame__.stack0_0__->level;
    frame__.stack0_5__ = frame__.stack0_4__->Session;
    frame__.stack0_6__ = frame__.stack0_5__->Audio;
    frame__.stack0_7__ = frame__.stack0_6__->Music;
    stack1_1__ = NULL;
    Celeste_AudioTrackState_set_Event__System_String(frame__.stack0_7__, (System_String*)stack1_1__);
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_4__ = frame__.stack0_0__->level;
    frame__.stack0_5__ = frame__.stack0_4__->Session;
    frame__.stack0_6__ = frame__.stack0_5__->Audio;
    stack1_3__ = 0;
    Celeste_AudioState_Apply__System_Boolean(frame__.stack0_6__, (bool)stack1_3__);
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_4__ = frame__.stack0_0__->level;
    frame__.stack1_4__ = this__;
    frame__.stack1_5__ = frame__.stack1_4__->player;
    Monocle_Scene_Remove__Monocle_Entity((Monocle_Scene*)frame__.stack0_4__, (Monocle_Entity*)frame__.stack1_5__);
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_4__ = frame__.stack0_0__->level;
    Celeste_Level_UnloadLevel(frame__.stack0_4__);
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_4__ = frame__.stack0_0__->level;
    Celeste_Level_EndCutscene(frame__.stack0_4__);
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_4__ = frame__.stack0_0__->level;
    frame__.stack0_5__ = frame__.stack0_4__->Session;
    frame__.stack1_6__ = Scan_string1604__;
    stack2_0__ = 1;
    Celeste_Session_SetFlag__System_String_System_Boolean(frame__.stack0_5__, frame__.stack1_6__, (bool)stack2_0__);
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_4__ = frame__.stack0_0__->level;
    frame__.stack1_7__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = frame__.stack1_7__->level;
    frame__.stack1_8__ = Celeste_AreaData_Get__Monocle_Scene((Monocle_Scene*)frame__.stack1_0__);
    frame__.stack1_6__ = frame__.stack1_8__->ColorGrade;
    Celeste_Level_SnapColorGrade__System_String(frame__.stack0_4__, frame__.stack1_6__);
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_4__ = frame__.stack0_0__->level;
    frame__.stack0_5__ = frame__.stack0_4__->Session;
    stack1_3__ = 0;
    frame__.stack0_5__->Dreaming = (bool)stack1_3__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_4__ = frame__.stack0_0__->level;
    frame__.stack0_5__ = frame__.stack0_4__->Session;
    stack1_3__ = 0;
    frame__.stack0_5__->FirstLevel = (bool)stack1_3__;
    frame__.stack0_1__ = this__;
    stack0_8__ = frame__.stack0_1__->WasSkipped;
    if (stack0_8__ == false) goto IL_0110;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_4__ = frame__.stack0_0__->level;
    frame__.stack1_7__ = frame__.CS___8__locals0;
    stack2_1__ = (intptr_t)Celeste_CS06_StarJumpEnd___c__DisplayClass40_0__OnEnd_b__0;
    frame__.stack1_9__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_7__, stack2_1__);
    Monocle_Scene_add_OnEndOfFrame__System_Action((Monocle_Scene*)frame__.stack0_4__, frame__.stack1_9__);
    il2c_return_unlink(&frame__);
IL_0110:
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_4__ = frame__.stack0_0__->level;
    frame__.stack1_7__ = frame__.CS___8__locals0;
    stack2_1__ = (intptr_t)Celeste_CS06_StarJumpEnd___c__DisplayClass40_0__OnEnd_b__1;
    frame__.stack1_9__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_7__, stack2_1__);
    frame__.stack0_9__ = il2c_get_uninitialized_object(Celeste_OverworldReflectionsFall);
    Celeste_OverworldReflectionsFall__ctor__Celeste_Level_System_Action(frame__.stack0_9__, frame__.stack0_4__, frame__.stack1_9__);
    Monocle_Engine_set_Scene__Monocle_Scene((Monocle_Scene*)frame__.stack0_9__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.SetBloom(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd_SetBloom__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_StarJumpEnd* stack0_0__;
    Celeste_Level* stack0_1__;
    Celeste_Session* stack0_2__;
    Celeste_BloomRenderer* stack0_3__;
    Celeste_CS06_StarJumpEnd* stack1_1__;
    Celeste_Level* stack1_2__;
    Celeste_AreaData* stack1_3__;
} Celeste_CS06_StarJumpEnd_SetBloom__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_StarJumpEnd_SetBloom__System_Single(Celeste_CS06_StarJumpEnd* this__, float add)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd_SetBloom__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Level;
    frame__.stack0_2__ = frame__.stack0_1__->Session;
    stack1_0__ = add;
    frame__.stack0_2__->BloomBaseAdd = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Level;
    frame__.stack0_3__ = frame__.stack0_1__->Bloom;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->Level;
    frame__.stack1_3__ = Celeste_AreaData_Get__Monocle_Scene((Monocle_Scene*)frame__.stack1_2__);
    stack1_0__ = frame__.stack1_3__->BloomBase;
    stack2_0__ = add;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_3__->Base = stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_CS06_StarJumpEnd_VTABLE_DECL__ Celeste_CS06_StarJumpEnd_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_CS06_StarJumpEnd_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_CS06_StarJumpEnd_Update,
    (void (*)(void*, Celeste_Level*))Celeste_CS06_StarJumpEnd_OnBegin__Celeste_Level,
    (void (*)(void*, Celeste_Level*))Celeste_CS06_StarJumpEnd_OnEnd__Celeste_Level,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_CS06_StarJumpEnd_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_StarJumpEnd, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_CS06_StarJumpEnd_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_StarJumpEnd, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS06_StarJumpEnd, "Celeste.CS06_StarJumpEnd", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS06_StarJumpEnd), Celeste_CutsceneEntity, 12, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_StarJumpEnd, theo)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_StarJumpEnd, player)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_StarJumpEnd, bonfire)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_StarJumpEnd, badeline)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_StarJumpEnd, plateau)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_StarJumpEnd, breathing)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_StarJumpEnd, tentacles)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS06_StarJumpEnd, Microsoft_Xna_Framework_Vector2, playerStart)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS06_StarJumpEnd, Microsoft_Xna_Framework_Vector2, cameraStart)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_StarJumpEnd, anxietySine)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_StarJumpEnd, shakingLoopSfx)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_StarJumpEnd, rumbler)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_StarJumpEnd, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_StarJumpEnd, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS06_StarJumpEnd

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_StarJumpEnd.<>c__DisplayClass28_0

extern /* public sealed */ void Celeste_CS06_StarJumpEnd___c__DisplayClass28_0__ctor(Celeste_CS06_StarJumpEnd___c__DisplayClass28_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS06_StarJumpEnd.<>c__DisplayClass28_0

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.<>c__DisplayClass28_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd___c__DisplayClass28_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_StarJumpEnd___c__DisplayClass28_0* stack0_0__;
} Celeste_CS06_StarJumpEnd___c__DisplayClass28_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_StarJumpEnd___c__DisplayClass28_0__ctor(Celeste_CS06_StarJumpEnd___c__DisplayClass28_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd___c__DisplayClass28_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.<>c__DisplayClass28_0.<Cutscene>b__0(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd___c__DisplayClass28_0__Cutscene_b__0__Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_StarJumpEnd___c__DisplayClass28_0* stack0_0__;
    Celeste_NorthernLights* stack0_1__;
    Monocle_Tween* stack1_0__;
} Celeste_CS06_StarJumpEnd___c__DisplayClass28_0__Cutscene_b__0__Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_StarJumpEnd___c__DisplayClass28_0__Cutscene_b__0__Monocle_Tween(Celeste_CS06_StarJumpEnd___c__DisplayClass28_0* this__, Monocle_Tween* t)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_1__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd___c__DisplayClass28_0__Cutscene_b__0__Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->bg;
    frame__.stack1_0__ = t;
    stack1_1__ = Monocle_Tween_get_Eased(frame__.stack1_0__);
    stack2_0__ = 32.0f;
    stack1_1__ = stack1_1__ * stack2_0__;
    frame__.stack0_1__->OffsetY = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.<>c__DisplayClass28_0.<Cutscene>b__1()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd___c__DisplayClass28_0__Cutscene_b__1_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_StarJumpEnd___c__DisplayClass28_0* stack0_0__;
    Celeste_CS06_StarJumpEnd* stack0_1__;
    Celeste_CS06_StarJumpEnd___c__DisplayClass28_0* stack1_0__;
    Celeste_Level* stack1_1__;
} Celeste_CS06_StarJumpEnd___c__DisplayClass28_0__Cutscene_b__1_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_StarJumpEnd___c__DisplayClass28_0__Cutscene_b__1(Celeste_CS06_StarJumpEnd___c__DisplayClass28_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd___c__DisplayClass28_0__Cutscene_b__1_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->level;
    stack2_0__ = 1;
    Celeste_CutsceneEntity_EndCutscene__Celeste_Level_System_Boolean((Celeste_CutsceneEntity*)frame__.stack0_1__, frame__.stack1_1__, (bool)stack2_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS06_StarJumpEnd___c__DisplayClass28_0, "Celeste.CS06_StarJumpEnd+<>c__DisplayClass28_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS06_StarJumpEnd___c__DisplayClass28_0), System_Object, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_StarJumpEnd___c__DisplayClass28_0, bg)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_StarJumpEnd___c__DisplayClass28_0, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_StarJumpEnd___c__DisplayClass28_0, level)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS06_StarJumpEnd

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_StarJumpEnd.<>c__DisplayClass32_0

extern /* public sealed */ void Celeste_CS06_StarJumpEnd___c__DisplayClass32_0__ctor(Celeste_CS06_StarJumpEnd___c__DisplayClass32_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS06_StarJumpEnd.<>c__DisplayClass32_0

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.<>c__DisplayClass32_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd___c__DisplayClass32_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_StarJumpEnd___c__DisplayClass32_0* stack0_0__;
} Celeste_CS06_StarJumpEnd___c__DisplayClass32_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_StarJumpEnd___c__DisplayClass32_0__ctor(Celeste_CS06_StarJumpEnd___c__DisplayClass32_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd___c__DisplayClass32_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.<>c__DisplayClass32_0.<StartCirclingPlayer>b__0(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd___c__DisplayClass32_0__StartCirclingPlayer_b__0__Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_StarJumpEnd___c__DisplayClass32_0* stack0_0__;
    Celeste_CS06_StarJumpEnd* stack0_1__;
    Celeste_Player* stack0_2__;
    Celeste_CS06_StarJumpEnd___c__DisplayClass32_0* stack1_0__;
    Celeste_CS06_StarJumpEnd___c__DisplayClass32_0* stack2_0__;
    Monocle_Tween* stack3_0__;
} Celeste_CS06_StarJumpEnd___c__DisplayClass32_0__StartCirclingPlayer_b__0__Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_StarJumpEnd___c__DisplayClass32_0__StartCirclingPlayer_b__0__Monocle_Tween(Celeste_CS06_StarJumpEnd___c__DisplayClass32_0* this__, Monocle_Tween* t)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd___c__DisplayClass32_0__StartCirclingPlayer_b__0__Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack0_2__ = frame__.stack0_1__->player;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->from;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->to;
    frame__.stack3_0__ = t;
    stack3_1__ = Monocle_Tween_get_Eased(frame__.stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_1__, stack3_1__);
    frame__.stack0_2__->Position = stack1_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS06_StarJumpEnd___c__DisplayClass32_0, "Celeste.CS06_StarJumpEnd+<>c__DisplayClass32_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS06_StarJumpEnd___c__DisplayClass32_0), System_Object, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_StarJumpEnd___c__DisplayClass32_0, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS06_StarJumpEnd___c__DisplayClass32_0, Microsoft_Xna_Framework_Vector2, from)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS06_StarJumpEnd___c__DisplayClass32_0, Microsoft_Xna_Framework_Vector2, to)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS06_StarJumpEnd

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_StarJumpEnd.<>c__DisplayClass40_0

extern /* public sealed */ void Celeste_CS06_StarJumpEnd___c__DisplayClass40_0__ctor(Celeste_CS06_StarJumpEnd___c__DisplayClass40_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS06_StarJumpEnd.<>c__DisplayClass40_0

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.<>c__DisplayClass40_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd___c__DisplayClass40_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_StarJumpEnd___c__DisplayClass40_0* stack0_0__;
} Celeste_CS06_StarJumpEnd___c__DisplayClass40_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_StarJumpEnd___c__DisplayClass40_0__ctor(Celeste_CS06_StarJumpEnd___c__DisplayClass40_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd___c__DisplayClass40_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.<>c__DisplayClass40_0.<OnEnd>b__0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd___c__DisplayClass40_0__OnEnd_b__0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level3;
    Celeste_CS06_StarJumpEnd___c__DisplayClass40_0* stack0_0__;
    Celeste_Level* stack0_1__;
    Celeste_Session* stack0_2__;
    Celeste_AudioState* stack0_4__;
    Celeste_AudioTrackState* stack0_5__;
    System_String* stack1_0__;
    Celeste_CS06_StarJumpEnd___c__DisplayClass40_0* stack1_1__;
    Celeste_Level* stack1_2__;
} Celeste_CS06_StarJumpEnd___c__DisplayClass40_0__OnEnd_b__0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_StarJumpEnd___c__DisplayClass40_0__OnEnd_b__0(Celeste_CS06_StarJumpEnd___c__DisplayClass40_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Rectangle bounds2;
    memset(&bounds2, 0x00, sizeof bounds2);
    float num2 = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    Microsoft_Xna_Framework_Rectangle stack1_3__;
    Microsoft_Xna_Framework_Rectangle* stack1_4__;
    int32_t stack1_5__;
    float stack1_6__;
    Microsoft_Xna_Framework_Vector2 stack1_7__;
    System_Nullable_Vector2_ stack1_8__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_2__;
    Microsoft_Xna_Framework_Rectangle* stack3_0__;
    int32_t stack3_1__;
    float stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd___c__DisplayClass40_0__OnEnd_b__0_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    frame__.stack0_2__ = frame__.stack0_1__->Session;
    frame__.stack1_0__ = Scan_string940__;
    frame__.stack0_2__->Level = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    frame__.stack0_2__ = frame__.stack0_1__->Session;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->level;
    frame__.level3 = frame__.stack1_2__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->level;
    stack1_3__ = Celeste_Level_get_Bounds(frame__.stack1_2__);
    bounds2 = stack1_3__;
    stack1_4__ = &bounds2;
    stack1_5__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack1_4__);
    stack1_6__ = (float)stack1_5__;
    num2 = stack1_6__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->level;
    stack1_3__ = Celeste_Level_get_Bounds(frame__.stack1_2__);
    bounds2 = stack1_3__;
    frame__.stack1_2__ = frame__.level3;
    stack2_0__ = num2;
    stack3_0__ = &bounds2;
    stack3_1__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack3_0__);
    stack3_2__ = (float)stack3_1__;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_2__);
    stack1_7__ = Celeste_Level_GetSpawnPoint__Microsoft_Xna_Framework_Vector2(frame__.stack1_2__, stack2_1__);
    memset(&stack1_8__, 0x00, sizeof(System_Nullable_Vector2_));
    System_Nullable_Vector2___ctor__Microsoft_Xna_Framework_Vector2(&stack1_8__, stack1_7__);
    frame__.stack0_2__->RespawnPoint = stack1_8__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    stack1_5__ = 8;
    stack2_2__ = 0;
    Celeste_Level_LoadLevel__Celeste_Player_IntroTypes_System_Boolean(frame__.stack0_1__, (Celeste_Player_IntroTypes)stack1_5__, (bool)stack2_2__);
    stack0_3__ = 0;
    Celeste_FallEffects_Show__System_Boolean((bool)stack0_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    frame__.stack0_2__ = frame__.stack0_1__->Session;
    frame__.stack0_4__ = frame__.stack0_2__->Audio;
    frame__.stack0_5__ = frame__.stack0_4__->Music;
    frame__.stack1_0__ = Scan_string952__;
    Celeste_AudioTrackState_set_Event__System_String(frame__.stack0_5__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    frame__.stack0_2__ = frame__.stack0_1__->Session;
    frame__.stack0_4__ = frame__.stack0_2__->Audio;
    stack1_5__ = 0;
    Celeste_AudioState_Apply__System_Boolean(frame__.stack0_4__, (bool)stack1_5__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.<>c__DisplayClass40_0.<OnEnd>b__1()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_CS06_StarJumpEnd___c__DisplayClass40_0__OnEnd_b__1_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd___c__DisplayClass40_0__OnEnd_b__1_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level2;
    Celeste_CS06_StarJumpEnd___c__DisplayClass40_0* stack0_2__;
    Celeste_Level* stack0_3__;
    Celeste_Session* stack0_4__;
    Monocle_EntityList* stack0_5__;
    Monocle_Tracker* stack0_6__;
    System_Collections_Generic_List_Entity_* stack0_7__;
    Monocle_Entity* stack0_10__;
    Celeste_CrystalStaticSpinner* stack0_11__;
    System_String* stack1_1__;
    Celeste_CS06_StarJumpEnd___c__DisplayClass40_0* stack1_2__;
    Celeste_Level* stack1_3__;
    Celeste_BackgroundFadeIn* stack1_11__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local3___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local3___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_8___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_8___value_ptr__;
} Celeste_CS06_StarJumpEnd___c__DisplayClass40_0__OnEnd_b__1_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_StarJumpEnd___c__DisplayClass40_0__OnEnd_b__1(Celeste_CS06_StarJumpEnd___c__DisplayClass40_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile Microsoft_Xna_Framework_Rectangle bounds;
    memset((void*)&bounds, 0x00, sizeof bounds);
    volatile float num = 0.0f;
    volatile System_Collections_Generic_List_Entity__Enumerator local3__;
    memset((void*)&local3__, 0x00, sizeof local3__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack0_0__;
    bool stack0_1__;
    System_Collections_Generic_List_Entity__Enumerator stack0_8__;
    memset(&stack0_8__, 0, sizeof stack0_8__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_9__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Rectangle stack1_4__;
    Microsoft_Xna_Framework_Rectangle* stack1_5__;
    Microsoft_Xna_Framework_Point stack1_6__;
    float stack1_7__;
    Microsoft_Xna_Framework_Vector2 stack1_8__;
    System_Nullable_Vector2_ stack1_9__;
    Microsoft_Xna_Framework_Color stack1_10__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_2__;
    Microsoft_Xna_Framework_Rectangle* stack3_0__;
    int32_t stack3_1__;
    float stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd___c__DisplayClass40_0__OnEnd_b__1_EXECUTION_FRAME__ frame__ =
        { NULL, 13, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local3___value_ptr__ = &local3__;
    frame__.stack0_8___value_ptr__ = &stack0_8__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = NULL;
    stack1_0__ = 1;
    stack0_1__ = Celeste_Audio_SetAmbience__System_String_System_Boolean((System_String*)stack0_0__, (bool)stack1_0__);
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->level;
    frame__.stack0_4__ = frame__.stack0_3__->Session;
    frame__.stack1_1__ = Scan_string819__;
    frame__.stack0_4__->Level = frame__.stack1_1__;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->level;
    frame__.stack0_4__ = frame__.stack0_3__->Session;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->level;
    frame__.level2 = frame__.stack1_3__;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->level;
    stack1_4__ = Celeste_Level_get_Bounds(frame__.stack1_3__);
    bounds = stack1_4__;
    stack1_5__ = &bounds;
    stack1_6__ = Microsoft_Xna_Framework_Rectangle_get_Center(stack1_5__);
    stack1_0__ = stack1_6__.X;
    stack1_7__ = (float)stack1_0__;
    num = stack1_7__;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->level;
    stack1_4__ = Celeste_Level_get_Bounds(frame__.stack1_3__);
    bounds = stack1_4__;
    frame__.stack1_3__ = frame__.level2;
    stack2_0__ = num;
    stack3_0__ = &bounds;
    stack3_1__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack3_0__);
    stack3_2__ = (float)stack3_1__;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_2__);
    stack1_8__ = Celeste_Level_GetSpawnPoint__Microsoft_Xna_Framework_Vector2(frame__.stack1_3__, stack2_1__);
    memset(&stack1_9__, 0x00, sizeof(System_Nullable_Vector2_));
    System_Nullable_Vector2___ctor__Microsoft_Xna_Framework_Vector2(&stack1_9__, stack1_8__);
    frame__.stack0_4__->RespawnPoint = stack1_9__;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->level;
    stack1_0__ = 6;
    stack2_2__ = 0;
    Celeste_Level_LoadLevel__Celeste_Player_IntroTypes_System_Boolean(frame__.stack0_3__, (Celeste_Player_IntroTypes)stack1_0__, (bool)stack2_2__);
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->level;
    stack1_10__ = Microsoft_Xna_Framework_Color_get_Black();
    stack2_0__ = 2.0f;
    stack3_2__ = 30.0f;
    frame__.stack1_11__ = il2c_get_uninitialized_object(Celeste_BackgroundFadeIn);
    Celeste_BackgroundFadeIn__ctor__Microsoft_Xna_Framework_Color_System_Single_System_Single(frame__.stack1_11__, stack1_10__, stack2_0__, stack3_2__);
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_3__, (Monocle_Entity*)frame__.stack1_11__);
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->level;
    frame__.stack0_5__ = Monocle_Scene_get_Entities((Monocle_Scene*)frame__.stack0_3__);
    Monocle_EntityList_UpdateLists(frame__.stack0_5__);
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->level;
    frame__.stack0_6__ = Monocle_Scene_get_Tracker((Monocle_Scene*)frame__.stack0_3__);
    frame__.stack0_7__ = Monocle_Tracker_GetEntities_CrystalStaticSpinner_(frame__.stack0_6__);
    stack0_8__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_7__);
    local3__ = stack0_8__;
    il2c_try(nest0, Celeste_CS06_StarJumpEnd___c__DisplayClass40_0__OnEnd_b__1_ExceptionFilter0__)
    {
        goto IL_00d8;
    IL_00c7:
        stack0_9__ = &local3__;
        frame__.stack0_10__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_9__);
        frame__.stack0_11__ = il2c_castclass(frame__.stack0_10__, Celeste_CrystalStaticSpinner);
        Celeste_CrystalStaticSpinner_ForceInstantiate(frame__.stack0_11__);
    IL_00d8:
        stack0_9__ = &local3__;
        stack0_1__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_9__);
        if (stack0_1__ != false) goto IL_00c7;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_9__ = &local3__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_9__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00f1);
    }
    il2c_end_try(nest0);
IL_00f1:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS06_StarJumpEnd___c__DisplayClass40_0, "Celeste.CS06_StarJumpEnd+<>c__DisplayClass40_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS06_StarJumpEnd___c__DisplayClass40_0), System_Object, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_StarJumpEnd___c__DisplayClass40_0, level)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS06_StarJumpEnd

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_StarJumpEnd.<BadelineCirclePlayer>d__34

extern /* public sealed */ void Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34__ctor__System_Int32(Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34_System_IDisposable_Dispose(Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34* this__);
extern /* private sealed */ System_Object* Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34* this__);
extern /* private sealed */ void Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34_System_Collections_IEnumerator_Reset(Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34* this__);
extern /* private sealed */ System_Object* Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34_System_Collections_IEnumerator_get_Current(Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS06_StarJumpEnd.<BadelineCirclePlayer>d__34

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.<BadelineCirclePlayer>d__34..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34* stack0_0__;
} Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34__ctor__System_Int32(Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS06_StarJumpEnd.<BadelineCirclePlayer>d__34.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34_System_IDisposable_Dispose(Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.<BadelineCirclePlayer>d__34.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_StarJumpEnd* local1__;
    Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34* stack0_0__;
    Celeste_CS06_StarJumpEnd* stack0_2__;
    Celeste_BadelineDummy* stack0_3__;
    Celeste_PlayerSprite* stack0_6__;
    Celeste_Player* stack0_8__;
    Celeste_Level* stack0_10__;
    Celeste_CS06_StarJumpEnd* stack1_2__;
    Celeste_Player* stack1_3__;
    Celeste_BadelineDummy* stack1_6__;
    System_Collections_IEnumerator* stack1_7__;
    Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34* stack1_8__;
    Celeste_CS06_StarJumpEnd* stack2_0__;
    Celeste_Player* stack2_1__;
    Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34* stack2_4__;
    Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34* stack3_4__;
} Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34_MoveNext(Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    int32_t num = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_4__;
    bool stack0_5__;
    Microsoft_Xna_Framework_Vector2* stack0_7__;
    float stack0_9__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    Microsoft_Xna_Framework_Vector2* stack1_5__;
    Microsoft_Xna_Framework_Color stack1_9__;
    untyped_ptr stack1_10__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack2_3__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    int32_t stack3_2__;
    System_Nullable_Int32_ stack3_3__;
    float stack4_0__;
    int32_t stack4_1__;
    int32_t stack5_0__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 16 };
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_013e;
    if ((uint32_t)stack0_1__ == 2u) goto IL_01ac;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->_offset_5__2 = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->badeline;
    stack0_4__ = frame__.stack0_3__->Position;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.stack1_2__->player;
    stack1_4__ = frame__.stack1_3__->Position;
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_4__, stack1_4__);
    val = stack0_4__;
    frame__.stack0_0__ = this__;
    stack1_5__ = &val;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_Length(stack1_5__);
    frame__.stack0_0__->_dist_5__3 = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->baddyCircling = (bool)stack1_0__;
    goto IL_0145;
IL_0069:
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = this__;
    stack1_1__ = frame__.stack1_8__->_offset_5__2;
    stack2_3__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 4.0f;
    stack2_3__ = stack2_3__ * stack3_0__;
    stack1_1__ = stack1_1__ - stack2_3__;
    frame__.stack0_0__->_offset_5__2 = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = this__;
    stack1_1__ = frame__.stack1_8__->_dist_5__3;
    stack2_3__ = 24.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 32.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_3__, stack3_0__);
    frame__.stack0_0__->_dist_5__3 = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->badeline;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.stack1_2__->player;
    stack1_4__ = frame__.stack1_3__->Position;
    frame__.stack2_4__ = this__;
    stack2_3__ = frame__.stack2_4__->_offset_5__2;
    frame__.stack3_4__ = this__;
    stack3_0__ = frame__.stack3_4__->_dist_5__3;
    stack2_2__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack2_3__, stack3_0__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_2__);
    frame__.stack0_3__->Position = stack1_4__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->player;
    stack0_9__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_8__);
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_6__ = frame__.stack1_2__->badeline;
    stack1_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_6__);
    stack0_9__ = stack0_9__ - stack1_1__;
    stack0_1__ = System_Math_Sign__System_Single(stack0_9__);
    num = stack0_1__;
    stack0_1__ = num;
    if (stack0_1__ == 0) goto IL_0105;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->badeline;
    frame__.stack0_6__ = frame__.stack0_3__->Sprite;
    stack0_7__ = &frame__.stack0_6__->Scale;
    stack1_0__ = num;
    stack1_1__ = (float)stack1_0__;
    stack0_7__->X = stack1_1__;
IL_0105:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = frame__.stack0_2__->Level;
    stack1_1__ = 0.1f;
    stack0_5__ = Monocle_Scene_OnInterval__System_Single((Monocle_Scene*)frame__.stack0_10__, stack1_1__);
    if (stack0_5__ == false) goto IL_012e;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->badeline;
    stack1_9__ = *Celeste_Player_NormalHairColor_REF__;
    stack2_3__ = 1.0f;
    stack3_2__ = 0;
    stack4_1__ = 0;
    Celeste_TrailManager_Add__Monocle_Entity_Microsoft_Xna_Framework_Color_System_Single_System_Boolean_System_Boolean((Monocle_Entity*)frame__.stack0_3__, stack1_9__, stack2_3__, (bool)stack3_2__, (bool)stack4_1__);
IL_012e:
    frame__.stack0_0__ = this__;
    stack1_10__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_013e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0145:
    frame__.stack0_2__ = frame__.local1__;
    stack0_5__ = frame__.stack0_2__->baddyCircling;
    if (stack0_5__ != false) goto IL_0069;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->badeline;
    frame__.stack0_6__ = frame__.stack0_3__->Sprite;
    stack0_7__ = &frame__.stack0_6__->Scale;
    stack1_1__ = -1.0f;
    stack0_7__->X = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_6__ = frame__.stack1_2__->badeline;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_1__ = frame__.stack2_0__->player;
    stack2_2__ = frame__.stack2_1__->Position;
    stack3_0__ = 40.0f;
    stack4_0__ = -16.0f;
    memset(&stack3_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_1__, stack3_0__, stack4_0__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_1__);
    stack3_2__ = -1;
    memset(&stack3_3__, 0x00, sizeof(System_Nullable_Int32_));
    System_Nullable_Int32___ctor__System_Int32(&stack3_3__, stack3_2__);
    stack4_1__ = 0;
    stack5_0__ = 0;
    stack6_0__ = 0;
    frame__.stack1_7__ = Celeste_BadelineDummy_FloatTo__Microsoft_Xna_Framework_Vector2_System_Nullable_Int32__System_Boolean_System_Boolean_System_Boolean(frame__.stack1_6__, stack2_2__, stack3_3__, (bool)stack4_1__, (bool)stack5_0__, (bool)stack6_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_7__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01ac:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.<BadelineCirclePlayer>d__34.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.<BadelineCirclePlayer>d__34.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34_System_Collections_IEnumerator_Reset(Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.<BadelineCirclePlayer>d__34.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34_System_Collections_IEnumerator_get_Current(Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34, "Celeste.CS06_StarJumpEnd+<BadelineCirclePlayer>d__34", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS06_StarJumpEnd

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_StarJumpEnd.<BadelineFlyDown>d__37

extern /* public sealed */ void Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37__ctor__System_Int32(Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37_System_IDisposable_Dispose(Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37* this__);
extern /* private sealed */ System_Object* Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37* this__);
extern /* private sealed */ void Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37_System_Collections_IEnumerator_Reset(Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37* this__);
extern /* private sealed */ System_Object* Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37_System_Collections_IEnumerator_get_Current(Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS06_StarJumpEnd.<BadelineFlyDown>d__37

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.<BadelineFlyDown>d__37..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37* stack0_0__;
} Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37__ctor__System_Int32(Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS06_StarJumpEnd.<BadelineFlyDown>d__37.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37_System_IDisposable_Dispose(Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.<BadelineFlyDown>d__37.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_StarJumpEnd* local1__;
    Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37* stack0_0__;
    Celeste_CS06_StarJumpEnd* stack0_2__;
    Celeste_BadelineDummy* stack0_3__;
    Celeste_PlayerSprite* stack0_4__;
    System_String* stack1_1__;
    Celeste_CS06_StarJumpEnd* stack1_3__;
    Celeste_BadelineDummy* stack1_4__;
    System_Collections_IEnumerator* stack1_5__;
    Celeste_CS06_StarJumpEnd* stack2_1__;
    Celeste_BadelineDummy* stack2_2__;
    Celeste_CS06_StarJumpEnd* stack3_1__;
    Celeste_Level* stack3_2__;
    Monocle_Camera* stack3_3__;
} Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37_MoveNext(Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    System_Nullable_Int32_ local2__;
    memset(&local2__, 0x00, sizeof local2__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    float stack1_2__;
    int32_t stack2_0__;
    float stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    int32_t stack3_0__;
    float stack3_4__;
    System_Nullable_Int32_* stack3_5__;
    System_Nullable_Int32_ stack3_6__;
    float stack4_0__;
    int32_t stack4_1__;
    int32_t stack5_0__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 14 };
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
    if (stack0_1__ == 0) goto IL_001a;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_00a4;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->badeline;
    frame__.stack0_4__ = frame__.stack0_3__->Sprite;
    frame__.stack1_1__ = Scan_string1416__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_4__, frame__.stack1_1__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->badeline;
    stack1_2__ = 600.0f;
    frame__.stack0_3__->FloatSpeed = stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->badeline;
    stack1_2__ = 1200.0f;
    frame__.stack0_3__->FloatAccel = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_3__->badeline;
    frame__.stack2_1__ = frame__.local1__;
    frame__.stack2_2__ = frame__.stack2_1__->badeline;
    stack2_3__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_2__);
    frame__.stack3_1__ = frame__.local1__;
    frame__.stack3_2__ = frame__.stack3_1__->Level;
    frame__.stack3_3__ = frame__.stack3_2__->Camera;
    stack3_4__ = Monocle_Camera_get_Y(frame__.stack3_3__);
    stack4_0__ = 200.0f;
    stack3_4__ = stack3_4__ + stack4_0__;
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_3__, stack3_4__);
    stack3_5__ = &local2__;
    memset(stack3_5__, 0x00, sizeof(System_Nullable_Int32_));
    stack3_6__ = local2__;
    stack4_1__ = 1;
    stack5_0__ = 1;
    stack6_0__ = 0;
    frame__.stack1_5__ = Celeste_BadelineDummy_FloatTo__Microsoft_Xna_Framework_Vector2_System_Nullable_Int32__System_Boolean_System_Boolean_System_Boolean(frame__.stack1_4__, stack2_4__, stack3_6__, (bool)stack4_1__, (bool)stack5_0__, (bool)stack6_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00a4:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->badeline;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_3__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.<BadelineFlyDown>d__37.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.<BadelineFlyDown>d__37.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37_System_Collections_IEnumerator_Reset(Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.<BadelineFlyDown>d__37.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37_System_Collections_IEnumerator_get_Current(Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37, "Celeste.CS06_StarJumpEnd+<BadelineFlyDown>d__37", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS06_StarJumpEnd

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_StarJumpEnd.<Cutscene>d__28

extern /* public sealed */ void Celeste_CS06_StarJumpEnd__Cutscene_d__28__ctor__System_Int32(Celeste_CS06_StarJumpEnd__Cutscene_d__28* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS06_StarJumpEnd__Cutscene_d__28_System_IDisposable_Dispose(Celeste_CS06_StarJumpEnd__Cutscene_d__28* this__);
extern /* private sealed */ System_Object* Celeste_CS06_StarJumpEnd__Cutscene_d__28_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_StarJumpEnd__Cutscene_d__28* this__);
extern /* private sealed */ void Celeste_CS06_StarJumpEnd__Cutscene_d__28_System_Collections_IEnumerator_Reset(Celeste_CS06_StarJumpEnd__Cutscene_d__28* this__);
extern /* private sealed */ System_Object* Celeste_CS06_StarJumpEnd__Cutscene_d__28_System_Collections_IEnumerator_get_Current(Celeste_CS06_StarJumpEnd__Cutscene_d__28* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS06_StarJumpEnd.<Cutscene>d__28

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.<Cutscene>d__28..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd__Cutscene_d__28__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_StarJumpEnd__Cutscene_d__28* stack0_0__;
} Celeste_CS06_StarJumpEnd__Cutscene_d__28__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_StarJumpEnd__Cutscene_d__28__ctor__System_Int32(Celeste_CS06_StarJumpEnd__Cutscene_d__28* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd__Cutscene_d__28__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS06_StarJumpEnd.<Cutscene>d__28.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS06_StarJumpEnd__Cutscene_d__28_System_IDisposable_Dispose(Celeste_CS06_StarJumpEnd__Cutscene_d__28* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.<Cutscene>d__28.MoveNext()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_CS06_StarJumpEnd__Cutscene_d__28_MoveNext_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_CS06_StarJumpEnd__Cutscene_d__28_MoveNext_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_CS06_StarJumpEnd__Cutscene_d__28_MoveNext_ExceptionFilter2__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_CS06_StarJumpEnd__Cutscene_d__28_MoveNext_ExceptionFilter3__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_CS06_StarJumpEnd__Cutscene_d__28_MoveNext_ExceptionFilter4__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_CS06_StarJumpEnd__Cutscene_d__28_MoveNext_ExceptionFilter5__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_CS06_StarJumpEnd__Cutscene_d__28_MoveNext_ExceptionFilter6__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd__Cutscene_d__28_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_StarJumpEnd* local1__;
    Celeste_BadelineDummy* local5__;
    Celeste_SoundSource* local9__;
    Celeste_CS06_StarJumpEnd__Cutscene_d__28* stack0_0__;
    Celeste_CS06_StarJumpEnd* stack0_2__;
    Celeste_CS06_StarJumpEnd___c__DisplayClass28_0* stack0_7__;
    Celeste_Level* stack0_8__;
    Monocle_EntityList* stack0_9__;
    Celeste_StarJumpController* stack0_10__;
    Celeste_Player* stack0_11__;
    Celeste_PlayerSprite* stack0_16__;
    Celeste_DisplacementRenderer* stack0_17__;
    Celeste_DisplacementRenderer_Burst* stack0_18__;
    System_String* stack0_19__;
    FMOD_Studio_EventInstance* stack0_20__;
    Celeste_BadelineDummy* stack0_21__;
    System_Collections_Generic_List_FlyFeather_* stack0_22__;
    Celeste_Session* stack0_24__;
    Monocle_Camera* stack0_25__;
    Celeste_Bonfire* stack0_26__;
    Celeste_Plateau* stack0_27__;
    Celeste_NPC* stack0_28__;
    Monocle_Sprite* stack0_30__;
    System_Collections_Generic_List_ReflectionTentacles_* stack0_31__;
    Celeste_SoundSource* stack0_33__;
    Celeste_FadeWipe* stack0_34__;
    System_Collections_Generic_List_StarJumpBlock_* stack0_35__;
    Celeste_FlyFeather* stack0_37__;
    Celeste_ReflectionTentacles* stack0_38__;
    Celeste_StarJumpBlock* stack0_39__;
    Monocle_Tween* stack0_41__;
    Monocle_StateMachine* stack0_42__;
    System_Collections_Generic_List_Vector2_* stack0_43__;
    System_Collections_Generic_List_JumpThru_* stack0_44__;
    Celeste_JumpThru* stack0_46__;
    Celeste_CS06_StarJumpEnd___c__DisplayClass28_0* stack1_1__;
    Celeste_CS06_StarJumpEnd__Cutscene_d__28* stack1_2__;
    Celeste_CS06_StarJumpEnd* stack1_3__;
    Celeste_Level* stack1_4__;
    Celeste_StarJumpController* stack1_5__;
    System_String* stack1_8__;
    il2c_boxedtype(System_Single)* stack1_9__;
    Celeste_BadelineDummy* stack1_10__;
    Celeste_Player* stack1_11__;
    System_Collections_IEnumerator* stack1_13__;
    Monocle_Coroutine* stack1_14__;
    il2c_boxedtype(System_Single)* stack1_15__;
    il2c_boxedtype(System_Single)* stack1_16__;
    Celeste_Plateau* stack1_18__;
    Celeste_LightOcclude* stack1_19__;
    Celeste_FadeWipe* stack1_24__;
    Monocle_Camera* stack1_25__;
    Celeste_ReflectionTentacles* stack1_26__;
    System_Collections_Generic_List_Vector2_* stack1_27__;
    Celeste_SoundSource* stack1_28__;
    Monocle_Pooler* stack1_29__;
    Celeste_Debris* stack1_30__;
    Celeste_BackdropRenderer* stack1_31__;
    Celeste_NorthernLights* stack1_32__;
    Celeste_CS06_StarJumpEnd* stack2_1__;
    Celeste_Player* stack2_2__;
    Celeste_BadelineDummy* stack2_4__;
    Celeste_CS06_StarJumpEnd__Cutscene_d__28* stack2_6__;
    il2c_arraytype(System_Func_IEnumerator_)* stack2_7__;
    Celeste_FadeWipe* stack2_8__;
    Celeste_CS06_StarJumpEnd___c__DisplayClass28_0* stack2_9__;
    Celeste_Level* stack2_10__;
    Celeste_SoundSource* stack2_12__;
    Celeste_Plateau* stack2_14__;
    Celeste_BadelineDummy* stack3_1__;
    Monocle_Ease_Easer* stack3_3__;
    Celeste_CS06_StarJumpEnd* stack3_4__;
    Celeste_Player* stack3_5__;
    il2c_arraytype(System_Func_IEnumerator_)* stack3_6__;
    Celeste_CS06_StarJumpEnd__Cutscene_d__28* stack3_7__;
    Celeste_CS06_StarJumpEnd___c__DisplayClass28_0* stack3_8__;
    System_Action* stack3_9__;
    Celeste_SoundSource* stack3_13__;
    Celeste_CS06_StarJumpEnd__Cutscene_d__28* stack4_1__;
    Celeste_FadeWipe* stack4_4__;
    Celeste_CS06_StarJumpEnd* stack4_5__;
    Celeste_Player* stack4_6__;
    System_Random* stack4_7__;
    Celeste_CS06_StarJumpEnd___c__DisplayClass28_0* stack4_8__;
    System_Action_Tween_* stack4_9__;
    Celeste_CS06_StarJumpEnd* stack5_1__;
    System_Func_IEnumerator_* stack5_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local4___type__;
    const System_Collections_Generic_List_StarJumpBlock__Enumerator* local4___value_ptr__;
    const IL2C_RUNTIME_TYPE local6___type__;
    const System_Collections_Generic_List_FlyFeather__Enumerator* local6___value_ptr__;
    const IL2C_RUNTIME_TYPE local7___type__;
    const System_Collections_Generic_List_JumpThru__Enumerator* local7___value_ptr__;
    const IL2C_RUNTIME_TYPE local8___type__;
    const System_Collections_Generic_List_ReflectionTentacles__Enumerator* local8___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_23___type__;
    const System_Collections_Generic_List_FlyFeather__Enumerator* stack0_23___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_32___type__;
    const System_Collections_Generic_List_ReflectionTentacles__Enumerator* stack0_32___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_36___type__;
    const System_Collections_Generic_List_StarJumpBlock__Enumerator* stack0_36___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_45___type__;
    const System_Collections_Generic_List_JumpThru__Enumerator* stack0_45___value_ptr__;
} Celeste_CS06_StarJumpEnd__Cutscene_d__28_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS06_StarJumpEnd__Cutscene_d__28_MoveNext(Celeste_CS06_StarJumpEnd__Cutscene_d__28* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t local0__ = 0;
    volatile float num = 0.0f;
    volatile Microsoft_Xna_Framework_Rectangle bounds;
    memset((void*)&bounds, 0x00, sizeof bounds);
    volatile System_Collections_Generic_List_StarJumpBlock__Enumerator local4__;
    memset((void*)&local4__, 0x00, sizeof local4__);
    volatile System_Collections_Generic_List_FlyFeather__Enumerator local6__;
    memset((void*)&local6__, 0x00, sizeof local6__);
    volatile System_Collections_Generic_List_JumpThru__Enumerator local7__;
    memset((void*)&local7__, 0x00, sizeof local7__);
    volatile System_Collections_Generic_List_ReflectionTentacles__Enumerator local8__;
    memset((void*)&local8__, 0x00, sizeof local8__);
    volatile int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Collections_Generic_List_StarJumpBlock__Enumerator* stack0_3__;
    System_Collections_Generic_List_FlyFeather__Enumerator* stack0_4__;
    System_Collections_Generic_List_JumpThru__Enumerator* stack0_5__;
    System_Collections_Generic_List_ReflectionTentacles__Enumerator* stack0_6__;
    Microsoft_Xna_Framework_Vector2* stack0_12__;
    float stack0_13__;
    Microsoft_Xna_Framework_Vector2 stack0_14__;
    bool stack0_15__;
    System_Collections_Generic_List_FlyFeather__Enumerator stack0_23__;
    memset(&stack0_23__, 0, sizeof stack0_23__);
    float* stack0_29__;
    System_Collections_Generic_List_ReflectionTentacles__Enumerator stack0_32__;
    memset(&stack0_32__, 0, sizeof stack0_32__);
    System_Collections_Generic_List_StarJumpBlock__Enumerator stack0_36__;
    memset(&stack0_36__, 0, sizeof stack0_36__);
    Microsoft_Xna_Framework_Rectangle stack0_40__;
    System_Collections_Generic_List_JumpThru__Enumerator stack0_45__;
    memset(&stack0_45__, 0, sizeof stack0_45__);
    int32_t stack1_0__;
    float stack1_6__;
    Microsoft_Xna_Framework_Vector2 stack1_7__;
    Microsoft_Xna_Framework_Vector2* stack1_12__;
    Microsoft_Xna_Framework_Color stack1_17__;
    float* stack1_20__;
    untyped_ptr stack1_21__;
    Microsoft_Xna_Framework_Rectangle stack1_22__;
    Microsoft_Xna_Framework_Rectangle* stack1_23__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    float stack2_5__;
    Microsoft_Xna_Framework_Rectangle stack2_11__;
    untyped_ptr stack2_13__;
    Microsoft_Xna_Framework_Rectangle* stack2_15__;
    Microsoft_Xna_Framework_Point stack2_16__;
    int32_t stack3_0__;
    float stack3_2__;
    Microsoft_Xna_Framework_Rectangle* stack3_10__;
    Microsoft_Xna_Framework_Point stack3_11__;
    Microsoft_Xna_Framework_Vector2 stack3_12__;
    float stack4_0__;
    int32_t stack4_2__;
    intptr_t stack4_3__;
    float stack5_0__;
    intptr_t stack5_3__;
    untyped_ptr stack5_4__;
    untyped_ptr stack6_0__;
    intptr_t stack6_1__;
    untyped_ptr stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd__Cutscene_d__28_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 87, 8, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_StarJumpBlock__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_FlyFeather__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_JumpThru__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_ReflectionTentacles__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_FlyFeather__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_ReflectionTentacles__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_StarJumpBlock__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_JumpThru__Enumerator), NULL };
    frame__.local4___value_ptr__ = &local4__;
    frame__.local6___value_ptr__ = &local6__;
    frame__.local7___value_ptr__ = &local7__;
    frame__.local8___value_ptr__ = &local8__;
    frame__.stack0_23___value_ptr__ = &stack0_23__;
    frame__.stack0_32___value_ptr__ = &stack0_32__;
    frame__.stack0_36___value_ptr__ = &stack0_36__;
    frame__.stack0_45___value_ptr__ = &stack0_45__;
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_003e;
    if ((uint32_t)stack0_1__ == 1u) goto IL_030b;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0377;
    if ((uint32_t)stack0_1__ == 3u) goto IL_0485;
    if ((uint32_t)stack0_1__ == 4u) goto IL_0567;
    if ((uint32_t)stack0_1__ == 5u) goto IL_05d8;
    if ((uint32_t)stack0_1__ == 6u) goto IL_0615;
    if ((uint32_t)stack0_1__ == 7u) goto IL_0928;
    if ((uint32_t)stack0_1__ == 8u) goto IL_0bb1;
    if ((uint32_t)stack0_1__ == 9u) goto IL_0efd;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_003e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(Celeste_CS06_StarJumpEnd___c__DisplayClass28_0);
    Celeste_CS06_StarJumpEnd___c__DisplayClass28_0__ctor(frame__.stack1_1__);
    frame__.stack0_0__->__8__1 = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->__8__1;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->__4__this;
    frame__.stack0_7__->__4__this = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->__8__1;
    frame__.stack1_2__ = this__;
    frame__.stack1_4__ = frame__.stack1_2__->level;
    frame__.stack0_7__->level = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->__8__1;
    frame__.stack0_8__ = frame__.stack0_7__->level;
    frame__.stack0_9__ = Monocle_Scene_get_Entities((Monocle_Scene*)frame__.stack0_8__);
    frame__.stack0_10__ = Monocle_EntityList_FindFirst_StarJumpController_(frame__.stack0_9__);
    frame__.stack1_5__ = frame__.stack0_10__;
    if (frame__.stack1_5__ != NULL) goto IL_008d;
    goto IL_0092;
IL_008d:
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_10__);
IL_0092:
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->__8__1;
    frame__.stack0_8__ = frame__.stack0_7__->level;
    frame__.stack0_9__ = Monocle_Scene_get_Entities((Monocle_Scene*)frame__.stack0_8__);
    frame__.stack0_35__ = Monocle_EntityList_FindAll_StarJumpBlock_(frame__.stack0_9__);
    stack0_36__ = System_Collections_Generic_List_StarJumpBlock__GetEnumerator(frame__.stack0_35__);
    local4__ = stack0_36__;
    il2c_try(nest0, Celeste_CS06_StarJumpEnd__Cutscene_d__28_MoveNext_ExceptionFilter0__)
    {
        goto IL_00bd;
    IL_00b0:
        stack0_3__ = &local4__;
        frame__.stack0_39__ = System_Collections_Generic_List_StarJumpBlock__Enumerator_get_Current(stack0_3__);
        stack1_0__ = 0;
        frame__.stack0_39__->Collidable = (bool)stack1_0__;
    IL_00bd:
        stack0_3__ = &local4__;
        stack0_15__ = System_Collections_Generic_List_StarJumpBlock__Enumerator_MoveNext(stack0_3__);
        if (stack0_15__ != false) goto IL_00b0;
        il2c_leave(nest0, 2);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local4__;
        System_Collections_Generic_List_StarJumpBlock__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 2, IL_00d6);
    }
    il2c_end_try(nest0);
IL_00d6:
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->__8__1;
    frame__.stack1_4__ = frame__.stack1_1__->level;
    stack1_22__ = Celeste_Level_get_Bounds(frame__.stack1_4__);
    stack1_0__ = stack1_22__.X;
    stack2_0__ = 160;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_0__->_center_5__2 = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_center_5__2;
    stack0_13__ = (float)stack0_1__;
    num = stack0_13__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->__8__1;
    frame__.stack0_8__ = frame__.stack0_7__->level;
    stack0_40__ = Celeste_Level_get_Bounds(frame__.stack0_8__);
    bounds = stack0_40__;
    frame__.stack0_0__ = this__;
    stack1_6__ = num;
    stack2_15__ = &bounds;
    stack2_0__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack2_15__);
    stack3_0__ = 150;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack2_5__ = (float)stack2_0__;
    memset(&stack1_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_7__, stack1_6__, stack2_5__);
    frame__.stack0_0__->_cutsceneCenter_5__3 = stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->__8__1;
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->__8__1;
    frame__.stack1_4__ = frame__.stack1_1__->level;
    frame__.stack1_31__ = frame__.stack1_4__->Background;
    frame__.stack1_32__ = Celeste_BackdropRenderer_Get_NorthernLights_(frame__.stack1_31__);
    frame__.stack0_7__->bg = frame__.stack1_32__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->__8__1;
    frame__.stack0_8__ = frame__.stack0_7__->level;
    stack0_12__ = &frame__.stack0_8__->CameraOffset;
    stack1_6__ = -30.0f;
    stack0_12__->Y = stack1_6__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_2__ = this__;
    stack1_7__ = frame__.stack1_2__->_cutsceneCenter_5__3;
    stack2_5__ = -160.0f;
    stack3_2__ = -70.0f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_5__, stack3_2__);
    stack1_7__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_7__, stack2_3__);
    stack2_5__ = 1.5f;
    frame__.stack3_3__ = *Monocle_Ease_CubeOut_REF__;
    stack4_0__ = 0.0f;
    frame__.stack1_13__ = Celeste_CutsceneEntity_CameraTo__Microsoft_Xna_Framework_Vector2_System_Single_Monocle_Ease_Easer_System_Single(stack1_7__, stack2_5__, frame__.stack3_3__, stack4_0__);
    stack2_0__ = 1;
    frame__.stack1_14__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_14__, frame__.stack1_13__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_14__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_2__ = this__;
    stack1_7__ = frame__.stack1_2__->_cutsceneCenter_5__3;
    stack2_5__ = -160.0f;
    stack3_2__ = -120.0f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_5__, stack3_2__);
    stack1_7__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_7__, stack2_3__);
    stack2_5__ = 2.0f;
    frame__.stack3_3__ = *Monocle_Ease_CubeInOut_REF__;
    stack4_0__ = 1.5f;
    frame__.stack1_13__ = Celeste_CutsceneEntity_CameraTo__Microsoft_Xna_Framework_Vector2_System_Single_Monocle_Ease_Easer_System_Single(stack1_7__, stack2_5__, frame__.stack3_3__, stack4_0__);
    stack2_0__ = 1;
    frame__.stack1_14__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_14__, frame__.stack1_13__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_14__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    stack2_5__ = 3.0f;
    frame__.stack3_3__ = *Monocle_Ease_CubeInOut_REF__;
    frame__.stack4_1__ = this__;
    frame__.stack4_8__ = frame__.stack4_1__->__8__1;
    stack5_3__ = (intptr_t)Celeste_CS06_StarJumpEnd___c__DisplayClass28_0__Cutscene_b__0__Monocle_Tween;
    frame__.stack4_9__ = il2c_new_delegate(System_Action_Tween_, (System_Object*)frame__.stack4_8__, stack5_3__);
    stack5_4__ = NULL;
    frame__.stack0_41__ = Monocle_Tween_Set__Monocle_Entity_Monocle_Tween_TweenMode_System_Single_Monocle_Ease_Easer_System_Action_Tween__System_Action_Tween_((Monocle_Entity*)frame__.stack0_2__, (Monocle_Tween_TweenMode)stack1_0__, stack2_5__, frame__.stack3_3__, frame__.stack4_9__, (System_Action_Tween_*)stack5_4__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = frame__.stack0_2__->player;
    frame__.stack0_42__ = frame__.stack0_11__->StateMachine;
    stack0_1__ = Monocle_StateMachine_get_State(frame__.stack0_42__);
    stack1_0__ = 19;
    if (stack0_1__ != stack1_0__) goto IL_0217;
    stack0_1__ = 1;
    stack1_0__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
IL_0217:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = frame__.stack0_2__->player;
    stack1_0__ = 0;
    frame__.stack0_11__->Dashes = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = frame__.stack0_2__->player;
    frame__.stack0_42__ = frame__.stack0_11__->StateMachine;
    stack1_0__ = 11;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_42__, stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = frame__.stack0_2__->player;
    stack1_0__ = 0;
    frame__.stack0_11__->DummyGravity = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = frame__.stack0_2__->player;
    stack1_0__ = 0;
    frame__.stack0_11__->DummyAutoAnimate = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = frame__.stack0_2__->player;
    frame__.stack0_16__ = frame__.stack0_11__->Sprite;
    frame__.stack1_8__ = Scan_string1155__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_16__, frame__.stack1_8__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    frame__.stack0_11__->Dashes = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = frame__.stack0_2__->player;
    stack1_6__ = 0.0f;
    stack2_5__ = -80.0f;
    memset(&stack1_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_7__, stack1_6__, stack2_5__);
    frame__.stack0_11__->Speed = stack1_7__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    frame__.stack0_11__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = frame__.stack0_2__->player;
    stack1_0__ = 0;
    frame__.stack0_11__->ForceCameraUpdate = (bool)stack1_0__;
    goto IL_0312;
IL_02a4:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = frame__.stack0_2__->player;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_11__ = frame__.stack1_3__->player;
    stack1_7__ = frame__.stack1_11__->Speed;
    stack2_3__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack3_2__ = 200.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_2__ = stack3_2__ * stack4_0__;
    stack1_7__ = Monocle_Calc_Approach__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_7__, stack2_3__, stack3_2__);
    frame__.stack0_11__->Speed = stack1_7__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = frame__.stack0_2__->player;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_11__ = frame__.stack1_3__->player;
    stack1_7__ = frame__.stack1_11__->Position;
    frame__.stack2_6__ = this__;
    stack2_3__ = frame__.stack2_6__->_cutsceneCenter_5__3;
    stack3_2__ = 64.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_2__ = stack3_2__ * stack4_0__;
    stack1_7__ = Monocle_Calc_Approach__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_7__, stack2_3__, stack3_2__);
    frame__.stack0_11__->Position = stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_21__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_21__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_030b:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0312:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = frame__.stack0_2__->player;
    stack0_12__ = &frame__.stack0_11__->Speed;
    stack0_13__ = Microsoft_Xna_Framework_Vector2_Length(stack0_12__);
    stack1_6__ = 0.0f;
    if (stack0_13__ > stack1_6__) goto IL_02a4;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = frame__.stack0_2__->player;
    stack0_14__ = frame__.stack0_11__->Position;
    frame__.stack1_2__ = this__;
    stack1_7__ = frame__.stack1_2__->_cutsceneCenter_5__3;
    stack0_15__ = Microsoft_Xna_Framework_Vector2_op_Inequality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_14__, stack1_7__);
    if (stack0_15__ != false) goto IL_02a4;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = frame__.stack0_2__->player;
    frame__.stack0_16__ = frame__.stack0_11__->Sprite;
    frame__.stack1_8__ = Scan_string1154__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_16__, frame__.stack1_8__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_6__ = 3.5f;
    frame__.stack1_9__ = il2c_box(&stack1_6__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0377:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    frame__.stack0_11__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->__8__1;
    frame__.stack0_8__ = frame__.stack0_7__->level;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack2_1__ = frame__.local1__;
    frame__.stack2_2__ = frame__.stack2_1__->player;
    stack2_3__ = frame__.stack2_2__->Position;
    frame__.stack2_4__ = il2c_get_uninitialized_object(Celeste_BadelineDummy);
    Celeste_BadelineDummy__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack2_4__, stack2_3__);
    frame__.stack3_1__ = frame__.stack2_4__;
    frame__.local5__ = frame__.stack3_1__;
    frame__.stack1_3__->badeline = frame__.stack2_4__;
    frame__.stack1_10__ = frame__.local5__;
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_8__, (Monocle_Entity*)frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->__8__1;
    frame__.stack0_8__ = frame__.stack0_7__->level;
    frame__.stack0_17__ = frame__.stack0_8__->Displacement;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_11__ = frame__.stack1_3__->player;
    stack1_7__ = frame__.stack1_11__->Position;
    stack2_5__ = 0.5f;
    stack3_2__ = 8.0f;
    stack4_0__ = 48.0f;
    stack5_0__ = 0.5f;
    stack6_0__ = NULL;
    stack7_0__ = NULL;
    frame__.stack0_18__ = Celeste_DisplacementRenderer_AddBurst__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single_System_Single_Monocle_Ease_Easer_Monocle_Ease_Easer(frame__.stack0_17__, stack1_7__, stack2_5__, stack3_2__, stack4_0__, stack5_0__, (Monocle_Ease_Easer*)stack6_0__, (Monocle_Ease_Easer*)stack7_0__);
    stack0_1__ = 0;
    stack1_0__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = frame__.stack0_2__->player;
    Celeste_Player_CreateSplitParticles(frame__.stack0_11__);
    frame__.stack0_19__ = Scan_string1593__;
    frame__.stack0_20__ = Celeste_Audio_Play__System_String(frame__.stack0_19__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_21__ = frame__.stack0_2__->badeline;
    frame__.stack0_16__ = frame__.stack0_21__->Sprite;
    stack0_12__ = &frame__.stack0_16__->Scale;
    stack1_6__ = -1.0f;
    stack0_12__->X = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_11__ = frame__.stack1_3__->player;
    stack1_7__ = frame__.stack1_11__->Position;
    frame__.stack0_0__->_start2_5__4 = stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_7__ = frame__.stack1_2__->_cutsceneCenter_5__3;
    stack2_5__ = -30.0f;
    stack3_2__ = 0.0f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_5__, stack3_2__);
    stack1_7__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_7__, stack2_3__);
    frame__.stack0_0__->_target2_5__5 = stack1_7__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_2__ = this__;
    stack1_12__ = &frame__.stack1_2__->_cutsceneCenter_5__3;
    stack1_6__ = stack1_12__->Y;
    frame__.stack0_2__->maddySineAnchorY = stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_6__ = 0.0f;
    frame__.stack0_0__->_p2_5__7 = stack1_6__;
    goto IL_051e;
IL_0475:
    frame__.stack0_0__ = this__;
    stack1_21__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_21__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0485:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_13__ = frame__.stack0_0__->_p2_5__7;
    stack1_6__ = 1.0f;
    if (!(stack0_13__ > stack1_6__)) goto IL_04a4;
    frame__.stack0_0__ = this__;
    stack1_6__ = 1.0f;
    frame__.stack0_0__->_p2_5__7 = stack1_6__;
IL_04a4:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = frame__.stack0_2__->player;
    frame__.stack1_2__ = this__;
    stack1_7__ = frame__.stack1_2__->_start2_5__4;
    frame__.stack2_6__ = this__;
    stack2_3__ = frame__.stack2_6__->_target2_5__5;
    frame__.stack3_3__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack4_1__ = this__;
    stack4_0__ = frame__.stack4_1__->_p2_5__7;
    stack3_2__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_3__, stack4_0__);
    stack1_7__ = Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_7__, stack2_3__, stack3_2__);
    frame__.stack0_11__->Position = stack1_7__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_21__ = frame__.stack0_2__->badeline;
    frame__.stack1_2__ = this__;
    stack1_0__ = frame__.stack1_2__->_center_5__2;
    stack1_6__ = (float)stack1_0__;
    frame__.stack2_6__ = this__;
    stack2_0__ = frame__.stack2_6__->_center_5__2;
    stack2_5__ = (float)stack2_0__;
    frame__.stack3_4__ = frame__.local1__;
    frame__.stack3_5__ = frame__.stack3_4__->player;
    stack3_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack3_5__);
    stack2_5__ = stack2_5__ - stack3_2__;
    stack1_6__ = stack1_6__ + stack2_5__;
    frame__.stack2_1__ = frame__.local1__;
    frame__.stack2_2__ = frame__.stack2_1__->player;
    stack2_5__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_2__);
    memset(&stack1_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_7__, stack1_6__, stack2_5__);
    frame__.stack0_21__->Position = stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_6__ = frame__.stack1_2__->_p2_5__7;
    stack2_5__ = 2.0f;
    stack3_2__ = Monocle_Engine_get_DeltaTime();
    stack2_5__ = stack2_5__ * stack3_2__;
    stack1_6__ = stack1_6__ + stack2_5__;
    frame__.stack0_0__->_p2_5__7 = stack1_6__;
IL_051e:
    frame__.stack0_0__ = this__;
    stack0_13__ = frame__.stack0_0__->_p2_5__7;
    stack1_6__ = 1.0f;
    if (stack0_13__ <= stack1_6__) goto IL_0475;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->charactersSpinning = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_13__ = Celeste_CS06_StarJumpEnd_SpinCharacters(frame__.stack1_3__);
    stack2_0__ = 1;
    frame__.stack1_14__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_14__, frame__.stack1_13__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_14__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 2;
    Celeste_CS06_StarJumpEnd_SetMusicLayer__System_Int32(frame__.stack0_2__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_6__ = 1.0f;
    frame__.stack1_15__ = il2c_box(&stack1_6__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_15__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0567:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = Scan_string1605__;
    stack2_0__ = 5;
    frame__.stack2_7__ = il2c_new_array(System_Func_IEnumerator_, stack2_0__);
    frame__.stack3_6__ = frame__.stack2_7__;
    stack4_2__ = 0;
    frame__.stack5_1__ = frame__.local1__;
    stack6_1__ = (intptr_t)Celeste_CS06_StarJumpEnd_TentaclesAppear;
    frame__.stack5_2__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_1__, stack6_1__);
    il2c_array_item(frame__.stack3_6__, System_Func_IEnumerator_*, stack4_2__) = frame__.stack5_2__;
    frame__.stack3_6__ = frame__.stack2_7__;
    stack4_2__ = 1;
    frame__.stack5_1__ = frame__.local1__;
    stack6_1__ = (intptr_t)Celeste_CS06_StarJumpEnd_TentaclesGrab;
    frame__.stack5_2__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_1__, stack6_1__);
    il2c_array_item(frame__.stack3_6__, System_Func_IEnumerator_*, stack4_2__) = frame__.stack5_2__;
    frame__.stack3_6__ = frame__.stack2_7__;
    stack4_2__ = 2;
    frame__.stack5_1__ = frame__.local1__;
    stack6_1__ = (intptr_t)Celeste_CS06_StarJumpEnd_FeatherMinigame;
    frame__.stack5_2__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_1__, stack6_1__);
    il2c_array_item(frame__.stack3_6__, System_Func_IEnumerator_*, stack4_2__) = frame__.stack5_2__;
    frame__.stack3_6__ = frame__.stack2_7__;
    stack4_2__ = 3;
    frame__.stack5_1__ = frame__.local1__;
    stack6_1__ = (intptr_t)Celeste_CS06_StarJumpEnd_EndFeatherMinigame;
    frame__.stack5_2__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_1__, stack6_1__);
    il2c_array_item(frame__.stack3_6__, System_Func_IEnumerator_*, stack4_2__) = frame__.stack5_2__;
    frame__.stack3_6__ = frame__.stack2_7__;
    stack4_2__ = 4;
    frame__.stack5_1__ = frame__.local1__;
    stack6_1__ = (intptr_t)Celeste_CS06_StarJumpEnd_StartCirclingPlayer;
    frame__.stack5_2__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_1__, stack6_1__);
    il2c_array_item(frame__.stack3_6__, System_Func_IEnumerator_*, stack4_2__) = frame__.stack5_2__;
    frame__.stack1_13__ = Celeste_Textbox_Say__System_String_System_Array__System_Func_IEnumerator_(frame__.stack1_8__, frame__.stack2_7__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_13__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_05d8:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_19__ = Scan_string1606__;
    frame__.stack0_20__ = Celeste_Audio_Play__System_String(frame__.stack0_19__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_13__ = Celeste_CS06_StarJumpEnd_BadelineFlyDown(frame__.stack1_3__);
    stack2_0__ = 1;
    frame__.stack1_14__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_14__, frame__.stack1_13__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_14__);
    frame__.stack0_0__ = this__;
    stack1_6__ = 0.7f;
    frame__.stack1_16__ = il2c_box(&stack1_6__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_16__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0615:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->__8__1;
    frame__.stack0_8__ = frame__.stack0_7__->level;
    frame__.stack0_9__ = Monocle_Scene_get_Entities((Monocle_Scene*)frame__.stack0_8__);
    frame__.stack0_22__ = Monocle_EntityList_FindAll_FlyFeather_(frame__.stack0_9__);
    stack0_23__ = System_Collections_Generic_List_FlyFeather__GetEnumerator(frame__.stack0_22__);
    local6__ = stack0_23__;
    il2c_try(nest0, Celeste_CS06_StarJumpEnd__Cutscene_d__28_MoveNext_ExceptionFilter1__)
    {
        goto IL_0646;
    IL_063a:
        stack0_4__ = &local6__;
        frame__.stack0_37__ = System_Collections_Generic_List_FlyFeather__Enumerator_get_Current(stack0_4__);
        Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_37__);
    IL_0646:
        stack0_4__ = &local6__;
        stack0_15__ = System_Collections_Generic_List_FlyFeather__Enumerator_MoveNext(stack0_4__);
        if (stack0_15__ != false) goto IL_063a;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local6__;
        System_Collections_Generic_List_FlyFeather__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_065f);
    }
    il2c_end_try(nest0);
IL_065f:
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->__8__1;
    frame__.stack0_8__ = frame__.stack0_7__->level;
    frame__.stack0_9__ = Monocle_Scene_get_Entities((Monocle_Scene*)frame__.stack0_8__);
    frame__.stack0_35__ = Monocle_EntityList_FindAll_StarJumpBlock_(frame__.stack0_9__);
    stack0_36__ = System_Collections_Generic_List_StarJumpBlock__GetEnumerator(frame__.stack0_35__);
    local4__ = stack0_36__;
    il2c_try(nest0, Celeste_CS06_StarJumpEnd__Cutscene_d__28_MoveNext_ExceptionFilter2__)
    {
        goto IL_0689;
    IL_067d:
        stack0_3__ = &local4__;
        frame__.stack0_39__ = System_Collections_Generic_List_StarJumpBlock__Enumerator_get_Current(stack0_3__);
        Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_39__);
    IL_0689:
        stack0_3__ = &local4__;
        stack0_15__ = System_Collections_Generic_List_StarJumpBlock__Enumerator_MoveNext(stack0_3__);
        if (stack0_15__ != false) goto IL_067d;
        il2c_leave(nest0, 5);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local4__;
        System_Collections_Generic_List_StarJumpBlock__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 5, IL_06a2);
    }
    il2c_end_try(nest0);
IL_06a2:
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->__8__1;
    frame__.stack0_8__ = frame__.stack0_7__->level;
    frame__.stack0_9__ = Monocle_Scene_get_Entities((Monocle_Scene*)frame__.stack0_8__);
    frame__.stack0_44__ = Monocle_EntityList_FindAll_JumpThru_(frame__.stack0_9__);
    stack0_45__ = System_Collections_Generic_List_JumpThru__GetEnumerator(frame__.stack0_44__);
    local7__ = stack0_45__;
    il2c_try(nest0, Celeste_CS06_StarJumpEnd__Cutscene_d__28_MoveNext_ExceptionFilter3__)
    {
        goto IL_06cc;
    IL_06c0:
        stack0_5__ = &local7__;
        frame__.stack0_46__ = System_Collections_Generic_List_JumpThru__Enumerator_get_Current(stack0_5__);
        Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_46__);
    IL_06cc:
        stack0_5__ = &local7__;
        stack0_15__ = System_Collections_Generic_List_JumpThru__Enumerator_MoveNext(stack0_5__);
        if (stack0_15__ != false) goto IL_06c0;
        il2c_leave(nest0, 6);
    }
    il2c_finally(nest0)
    {
        stack0_5__ = &local7__;
        System_Collections_Generic_List_JumpThru__Enumerator_Dispose(stack0_5__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 6, IL_06e5);
    }
    il2c_end_try(nest0);
IL_06e5:
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->__8__1;
    frame__.stack0_8__ = frame__.stack0_7__->level;
    stack1_6__ = 0.3f;
    Celeste_Level_Shake__System_Single(frame__.stack0_8__, stack1_6__);
    stack0_1__ = 2;
    stack1_0__ = 0;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->__8__1;
    frame__.stack0_8__ = frame__.stack0_7__->level;
    stack0_12__ = &frame__.stack0_8__->CameraOffset;
    stack1_6__ = 0.0f;
    stack0_12__->Y = stack1_6__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = frame__.stack0_2__->player;
    frame__.stack0_16__ = frame__.stack0_11__->Sprite;
    frame__.stack1_8__ = Scan_string1611__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_16__, frame__.stack1_8__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = frame__.stack0_2__->player;
    stack0_12__ = &frame__.stack0_11__->Speed;
    stack1_6__ = 160.0f;
    stack0_12__->Y = stack1_6__;
    stack0_1__ = 1;
    Celeste_FallEffects_Show__System_Boolean((bool)stack0_1__);
    frame__.stack0_0__ = this__;
    stack1_6__ = 0.0f;
    frame__.stack0_0__->_p2_5__7 = stack1_6__;
    goto IL_0947;
IL_075d:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = frame__.stack0_2__->player;
    stack0_12__ = &frame__.stack0_11__->Speed;
    stack0_29__ = &stack0_12__->Y;
    stack1_20__ = stack0_29__;
    stack1_6__ = *stack1_20__;
    stack2_5__ = Monocle_Engine_get_DeltaTime();
    stack3_2__ = 100.0f;
    stack2_5__ = stack2_5__ * stack3_2__;
    stack1_6__ = stack1_6__ + stack2_5__;
    *stack0_29__ = stack1_6__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = frame__.stack0_2__->player;
    stack0_13__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_11__);
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->__8__1;
    frame__.stack1_4__ = frame__.stack1_1__->level;
    stack1_22__ = Celeste_Level_get_Bounds(frame__.stack1_4__);
    stack1_0__ = stack1_22__.X;
    stack2_0__ = 32;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack1_6__ = (float)stack1_0__;
    if (!(stack0_13__ < stack1_6__)) goto IL_07c6;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = frame__.stack0_2__->player;
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->__8__1;
    frame__.stack1_4__ = frame__.stack1_1__->level;
    stack1_22__ = Celeste_Level_get_Bounds(frame__.stack1_4__);
    stack1_0__ = stack1_22__.X;
    stack2_0__ = 32;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack1_6__ = (float)stack1_0__;
    Monocle_Entity_set_X__System_Single((Monocle_Entity*)frame__.stack0_11__, stack1_6__);
IL_07c6:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = frame__.stack0_2__->player;
    stack0_13__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_11__);
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->__8__1;
    frame__.stack1_4__ = frame__.stack1_1__->level;
    stack1_22__ = Celeste_Level_get_Bounds(frame__.stack1_4__);
    bounds = stack1_22__;
    stack1_23__ = &bounds;
    stack1_0__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack1_23__);
    stack2_0__ = 32;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack1_6__ = (float)stack1_0__;
    if (!(stack0_13__ > stack1_6__)) goto IL_0816;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = frame__.stack0_2__->player;
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->__8__1;
    frame__.stack1_4__ = frame__.stack1_1__->level;
    stack1_22__ = Celeste_Level_get_Bounds(frame__.stack1_4__);
    bounds = stack1_22__;
    stack1_23__ = &bounds;
    stack1_0__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack1_23__);
    stack2_0__ = 32;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack1_6__ = (float)stack1_0__;
    Monocle_Entity_set_X__System_Single((Monocle_Entity*)frame__.stack0_11__, stack1_6__);
IL_0816:
    frame__.stack0_0__ = this__;
    stack0_13__ = frame__.stack0_0__->_p2_5__7;
    stack1_6__ = 0.7f;
    if (!(stack0_13__ > stack1_6__)) goto IL_0847;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->__8__1;
    frame__.stack0_8__ = frame__.stack0_7__->level;
    stack0_12__ = &frame__.stack0_8__->CameraOffset;
    stack0_29__ = &stack0_12__->Y;
    stack1_20__ = stack0_29__;
    stack1_6__ = *stack1_20__;
    stack2_5__ = 100.0f;
    stack3_2__ = Monocle_Engine_get_DeltaTime();
    stack2_5__ = stack2_5__ * stack3_2__;
    stack1_6__ = stack1_6__ - stack2_5__;
    *stack0_29__ = stack1_6__;
IL_0847:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_31__ = frame__.stack0_2__->tentacles;
    stack0_32__ = System_Collections_Generic_List_ReflectionTentacles__GetEnumerator(frame__.stack0_31__);
    local8__ = stack0_32__;
    il2c_try(nest0, Celeste_CS06_StarJumpEnd__Cutscene_d__28_MoveNext_ExceptionFilter4__)
    {
        goto IL_08df;
    IL_0859:
        stack0_6__ = &local8__;
        frame__.stack0_38__ = System_Collections_Generic_List_ReflectionTentacles__Enumerator_get_Current(stack0_6__);
        frame__.stack1_26__ = frame__.stack0_38__;
        frame__.stack1_27__ = frame__.stack1_26__->Nodes;
        frame__.stack2_6__ = this__;
        frame__.stack2_9__ = frame__.stack2_6__->__8__1;
        frame__.stack2_10__ = frame__.stack2_9__->level;
        stack2_11__ = Celeste_Level_get_Bounds(frame__.stack2_10__);
        bounds = stack2_11__;
        stack2_0__ = 0;
        stack3_10__ = &bounds;
        stack3_11__ = Microsoft_Xna_Framework_Rectangle_get_Center(stack3_10__);
        stack3_0__ = stack3_11__.X;
        stack3_2__ = (float)stack3_0__;
        frame__.stack4_5__ = frame__.local1__;
        frame__.stack4_6__ = frame__.stack4_5__->player;
        stack4_0__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack4_6__);
        stack5_0__ = 300.0f;
        stack4_0__ = stack4_0__ + stack5_0__;
        memset(&stack3_12__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_12__, stack3_2__, stack4_0__);
        System_Collections_Generic_List_Vector2__set_Item__System_Int32_Microsoft_Xna_Framework_Vector2(frame__.stack1_27__, stack2_0__, stack3_12__);
        frame__.stack0_43__ = frame__.stack0_38__->Nodes;
        frame__.stack1_2__ = this__;
        frame__.stack1_1__ = frame__.stack1_2__->__8__1;
        frame__.stack1_4__ = frame__.stack1_1__->level;
        stack1_22__ = Celeste_Level_get_Bounds(frame__.stack1_4__);
        bounds = stack1_22__;
        stack1_0__ = 1;
        stack2_15__ = &bounds;
        stack2_16__ = Microsoft_Xna_Framework_Rectangle_get_Center(stack2_15__);
        stack2_0__ = stack2_16__.X;
        stack2_5__ = (float)stack2_0__;
        frame__.stack3_4__ = frame__.local1__;
        frame__.stack3_5__ = frame__.stack3_4__->player;
        stack3_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack3_5__);
        stack4_0__ = 600.0f;
        stack3_2__ = stack3_2__ + stack4_0__;
        memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_5__, stack3_2__);
        System_Collections_Generic_List_Vector2__set_Item__System_Int32_Microsoft_Xna_Framework_Vector2(frame__.stack0_43__, stack1_0__, stack2_3__);
    IL_08df:
        stack0_6__ = &local8__;
        stack0_15__ = System_Collections_Generic_List_ReflectionTentacles__Enumerator_MoveNext(stack0_6__);
        if (stack0_15__ != false) goto IL_0859;
        il2c_leave(nest0, 3);
    }
    il2c_finally(nest0)
    {
        stack0_6__ = &local8__;
        System_Collections_Generic_List_ReflectionTentacles__Enumerator_Dispose(stack0_6__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 3, IL_08fb);
    }
    il2c_end_try(nest0);
IL_08fb:
    stack0_13__ = *Celeste_FallEffects_SpeedMultiplier_REF__;
    stack1_6__ = Monocle_Engine_get_DeltaTime();
    stack2_5__ = 0.75f;
    stack1_6__ = stack1_6__ * stack2_5__;
    stack0_13__ = stack0_13__ + stack1_6__;
    *Celeste_FallEffects_SpeedMultiplier_REF__ = stack0_13__;
    stack0_1__ = 2;
    stack1_0__ = 0;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_21__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_21__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 7;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0928:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_6__ = frame__.stack1_2__->_p2_5__7;
    stack2_5__ = Monocle_Engine_get_DeltaTime();
    stack3_2__ = 3.0f;
    stack2_5__ = stack2_5__ / stack3_2__;
    stack1_6__ = stack1_6__ + stack2_5__;
    frame__.stack0_0__->_p2_5__7 = stack1_6__;
IL_0947:
    frame__.stack0_0__ = this__;
    stack0_13__ = frame__.stack0_0__->_p2_5__7;
    stack1_6__ = 1.0f;
    if (stack0_13__ < stack1_6__) goto IL_075d;
    frame__.stack0_19__ = Scan_string1607__;
    frame__.stack0_20__ = Celeste_Audio_Play__System_String(frame__.stack0_19__);
    stack0_1__ = 0;
    Celeste_FallEffects_Show__System_Boolean((bool)stack0_1__);
    stack0_1__ = 2;
    stack1_0__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->__8__1;
    frame__.stack0_8__ = frame__.stack0_7__->level;
    stack1_17__ = Microsoft_Xna_Framework_Color_get_White();
    stack2_0__ = 0;
    Celeste_Level_Flash__Microsoft_Xna_Framework_Color_System_Boolean(frame__.stack0_8__, stack1_17__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->__8__1;
    frame__.stack0_8__ = frame__.stack0_7__->level;
    frame__.stack0_24__ = frame__.stack0_8__->Session;
    stack1_0__ = 0;
    frame__.stack0_24__->Dreaming = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->__8__1;
    frame__.stack0_8__ = frame__.stack0_7__->level;
    stack0_12__ = &frame__.stack0_8__->CameraOffset;
    stack1_6__ = 0.0f;
    stack0_12__->Y = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->__8__1;
    frame__.stack0_8__ = frame__.stack0_7__->level;
    frame__.stack0_25__ = frame__.stack0_8__->Camera;
    frame__.stack1_3__ = frame__.local1__;
    stack1_7__ = frame__.stack1_3__->cameraStart;
    Monocle_Camera_set_Position__Microsoft_Xna_Framework_Vector2(frame__.stack0_25__, stack1_7__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_6__ = 0.0f;
    Celeste_CS06_StarJumpEnd_SetBloom__System_Single(frame__.stack0_2__, stack1_6__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_26__ = frame__.stack0_2__->bonfire;
    stack1_0__ = 2;
    Celeste_Bonfire_SetMode__Celeste_Bonfire_Mode(frame__.stack0_26__, (Celeste_Bonfire_Mode)stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_27__ = frame__.stack0_2__->plateau;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_11__ = frame__.stack1_3__->player;
    stack1_0__ = Monocle_Entity_get_Depth((Monocle_Entity*)frame__.stack1_11__);
    stack2_0__ = 10;
    stack1_0__ = stack1_0__ + stack2_0__;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_27__, stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_27__ = frame__.stack0_2__->plateau;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_18__ = frame__.stack1_3__->plateau;
    frame__.stack1_19__ = frame__.stack1_18__->Occluder;
    Monocle_Entity_Remove__Monocle_Component((Monocle_Entity*)frame__.stack0_27__, (Monocle_Component*)frame__.stack1_19__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = frame__.stack0_2__->player;
    frame__.stack1_3__ = frame__.local1__;
    stack1_7__ = frame__.stack1_3__->playerStart;
    stack2_5__ = 0.0f;
    stack3_2__ = 8.0f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_5__, stack3_2__);
    stack1_7__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_7__, stack2_3__);
    frame__.stack0_11__->Position = stack1_7__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = frame__.stack0_2__->player;
    stack1_7__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_11__->Speed = stack1_7__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = frame__.stack0_2__->player;
    frame__.stack0_16__ = frame__.stack0_11__->Sprite;
    frame__.stack1_8__ = Scan_string1608__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_16__, frame__.stack1_8__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = frame__.stack0_2__->player;
    stack1_0__ = -1;
    frame__.stack0_11__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_28__ = frame__.stack0_2__->theo;
    stack0_12__ = &frame__.stack0_28__->Position;
    stack0_29__ = &stack0_12__->X;
    stack1_20__ = stack0_29__;
    stack1_6__ = *stack1_20__;
    stack2_5__ = 24.0f;
    stack1_6__ = stack1_6__ - stack2_5__;
    *stack0_29__ = stack1_6__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_28__ = frame__.stack0_2__->theo;
    frame__.stack0_30__ = frame__.stack0_28__->Sprite;
    frame__.stack1_8__ = Scan_string1609__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_30__, frame__.stack1_8__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_31__ = frame__.stack0_2__->tentacles;
    stack0_32__ = System_Collections_Generic_List_ReflectionTentacles__GetEnumerator(frame__.stack0_31__);
    local8__ = stack0_32__;
    il2c_try(nest0, Celeste_CS06_StarJumpEnd__Cutscene_d__28_MoveNext_ExceptionFilter5__)
    {
        goto IL_0b43;
    IL_0ab0:
        stack0_6__ = &local8__;
        frame__.stack0_38__ = System_Collections_Generic_List_ReflectionTentacles__Enumerator_get_Current(stack0_6__);
        frame__.stack1_26__ = frame__.stack0_38__;
        stack2_0__ = 0;
        frame__.stack1_26__->Index = stack2_0__;
        frame__.stack1_26__ = frame__.stack0_38__;
        frame__.stack1_27__ = frame__.stack1_26__->Nodes;
        frame__.stack2_6__ = this__;
        frame__.stack2_9__ = frame__.stack2_6__->__8__1;
        frame__.stack2_10__ = frame__.stack2_9__->level;
        stack2_11__ = Celeste_Level_get_Bounds(frame__.stack2_10__);
        bounds = stack2_11__;
        stack2_0__ = 0;
        stack3_10__ = &bounds;
        stack3_11__ = Microsoft_Xna_Framework_Rectangle_get_Center(stack3_10__);
        stack3_0__ = stack3_11__.X;
        stack3_2__ = (float)stack3_0__;
        frame__.stack4_5__ = frame__.local1__;
        frame__.stack4_6__ = frame__.stack4_5__->player;
        stack4_0__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack4_6__);
        stack5_0__ = 32.0f;
        stack4_0__ = stack4_0__ + stack5_0__;
        memset(&stack3_12__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_12__, stack3_2__, stack4_0__);
        System_Collections_Generic_List_Vector2__set_Item__System_Int32_Microsoft_Xna_Framework_Vector2(frame__.stack1_27__, stack2_0__, stack3_12__);
        frame__.stack1_26__ = frame__.stack0_38__;
        frame__.stack1_27__ = frame__.stack1_26__->Nodes;
        frame__.stack2_6__ = this__;
        frame__.stack2_9__ = frame__.stack2_6__->__8__1;
        frame__.stack2_10__ = frame__.stack2_9__->level;
        stack2_11__ = Celeste_Level_get_Bounds(frame__.stack2_10__);
        bounds = stack2_11__;
        stack2_0__ = 1;
        stack3_10__ = &bounds;
        stack3_11__ = Microsoft_Xna_Framework_Rectangle_get_Center(stack3_10__);
        stack3_0__ = stack3_11__.X;
        stack3_2__ = (float)stack3_0__;
        frame__.stack4_5__ = frame__.local1__;
        frame__.stack4_6__ = frame__.stack4_5__->player;
        stack4_0__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack4_6__);
        stack5_0__ = 400.0f;
        stack4_0__ = stack4_0__ + stack5_0__;
        memset(&stack3_12__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_12__, stack3_2__, stack4_0__);
        System_Collections_Generic_List_Vector2__set_Item__System_Int32_Microsoft_Xna_Framework_Vector2(frame__.stack1_27__, stack2_0__, stack3_12__);
        Celeste_ReflectionTentacles_SnapTentacles(frame__.stack0_38__);
    IL_0b43:
        stack0_6__ = &local8__;
        stack0_15__ = System_Collections_Generic_List_ReflectionTentacles__Enumerator_MoveNext(stack0_6__);
        if (stack0_15__ != false) goto IL_0ab0;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_6__ = &local8__;
        System_Collections_Generic_List_ReflectionTentacles__Enumerator_Dispose(stack0_6__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_0b5f);
    }
    il2c_end_try(nest0);
IL_0b5f:
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->shaking = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack2_12__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor(frame__.stack2_12__);
    frame__.stack3_13__ = frame__.stack2_12__;
    frame__.local9__ = frame__.stack3_13__;
    frame__.stack1_3__->shakingLoopSfx = frame__.stack2_12__;
    frame__.stack1_28__ = frame__.local9__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_28__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_33__ = frame__.stack0_2__->shakingLoopSfx;
    frame__.stack1_8__ = Scan_string1612__;
    stack2_13__ = NULL;
    stack3_2__ = 0.0f;
    frame__.stack0_33__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_33__, frame__.stack1_8__, (System_String*)stack2_13__, stack3_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = Scan_string1613__;
    frame__.stack2_7__ = System_Runtime_CompilerServices_MgrtArrayMethods_Empty_Func_IEnumerator__();
    frame__.stack1_13__ = Celeste_Textbox_Say__System_String_System_Array__System_Func_IEnumerator_(frame__.stack1_8__, frame__.stack2_7__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_13__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 8;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0bb1:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_19__ = Scan_string1610__;
    frame__.stack0_20__ = Celeste_Audio_Play__System_String(frame__.stack0_19__);
    stack0_1__ = 1;
    stack1_0__ = 2;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_33__ = frame__.stack0_2__->shakingLoopSfx;
    stack1_0__ = 1;
    frame__.stack0_33__ = Celeste_SoundSource_Stop__System_Boolean(frame__.stack0_33__, (bool)stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->shaking = (bool)stack1_0__;
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_0ce6;
IL_0be6:
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->__8__1;
    frame__.stack0_8__ = frame__.stack0_7__->level;
    frame__.stack1_29__ = Monocle_Engine_get_Pooler();
    frame__.stack1_30__ = Monocle_Pooler_Create_Debris_(frame__.stack1_29__);
    frame__.stack2_1__ = frame__.local1__;
    frame__.stack2_14__ = frame__.stack2_1__->plateau;
    stack2_3__ = frame__.stack2_14__->Position;
    stack3_0__ = i;
    stack3_2__ = (float)stack3_0__;
    frame__.stack4_7__ = *Monocle_Calc_Random_REF__;
    stack5_0__ = 8.0f;
    stack4_0__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack4_7__, stack5_0__);
    stack3_2__ = stack3_2__ + stack4_0__;
    frame__.stack4_7__ = *Monocle_Calc_Random_REF__;
    stack5_0__ = 8.0f;
    stack4_0__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack4_7__, stack5_0__);
    memset(&stack3_12__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_12__, stack3_2__, stack4_0__);
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_3__, stack3_12__);
    stack3_0__ = 51;
    stack4_2__ = 1;
    frame__.stack1_30__ = Celeste_Debris_Init__Microsoft_Xna_Framework_Vector2_System_Char_System_Boolean(frame__.stack1_30__, stack2_3__, (wchar_t)stack3_0__, (bool)stack4_2__);
    frame__.stack2_1__ = frame__.local1__;
    frame__.stack2_14__ = frame__.stack2_1__->plateau;
    stack2_3__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack2_14__);
    stack3_2__ = 0.0f;
    stack4_0__ = 8.0f;
    memset(&stack3_12__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_12__, stack3_2__, stack4_0__);
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_3__, stack3_12__);
    frame__.stack1_30__ = Celeste_Debris_BlastFrom__Microsoft_Xna_Framework_Vector2(frame__.stack1_30__, stack2_3__);
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_8__, (Monocle_Entity*)frame__.stack1_30__);
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->__8__1;
    frame__.stack0_8__ = frame__.stack0_7__->level;
    frame__.stack1_29__ = Monocle_Engine_get_Pooler();
    frame__.stack1_30__ = Monocle_Pooler_Create_Debris_(frame__.stack1_29__);
    frame__.stack2_1__ = frame__.local1__;
    frame__.stack2_14__ = frame__.stack2_1__->plateau;
    stack2_3__ = frame__.stack2_14__->Position;
    stack3_0__ = i;
    stack3_2__ = (float)stack3_0__;
    frame__.stack4_7__ = *Monocle_Calc_Random_REF__;
    stack5_0__ = 8.0f;
    stack4_0__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack4_7__, stack5_0__);
    stack3_2__ = stack3_2__ + stack4_0__;
    frame__.stack4_7__ = *Monocle_Calc_Random_REF__;
    stack5_0__ = 8.0f;
    stack4_0__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack4_7__, stack5_0__);
    memset(&stack3_12__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_12__, stack3_2__, stack4_0__);
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_3__, stack3_12__);
    stack3_0__ = 51;
    stack4_2__ = 1;
    frame__.stack1_30__ = Celeste_Debris_Init__Microsoft_Xna_Framework_Vector2_System_Char_System_Boolean(frame__.stack1_30__, stack2_3__, (wchar_t)stack3_0__, (bool)stack4_2__);
    frame__.stack2_1__ = frame__.local1__;
    frame__.stack2_14__ = frame__.stack2_1__->plateau;
    stack2_3__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack2_14__);
    stack3_2__ = 0.0f;
    stack4_0__ = 8.0f;
    memset(&stack3_12__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_12__, stack3_2__, stack4_0__);
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_3__, stack3_12__);
    frame__.stack1_30__ = Celeste_Debris_BlastFrom__Microsoft_Xna_Framework_Vector2(frame__.stack1_30__, stack2_3__);
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_8__, (Monocle_Entity*)frame__.stack1_30__);
    stack0_1__ = i;
    stack1_0__ = 8;
    stack0_1__ = stack0_1__ + stack1_0__;
    i = stack0_1__;
IL_0ce6:
    stack0_1__ = i;
    stack0_13__ = (float)stack0_1__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_18__ = frame__.stack1_3__->plateau;
    stack1_6__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_18__);
    if (stack0_13__ < stack1_6__) goto IL_0be6;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_27__ = frame__.stack0_2__->plateau;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_27__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_26__ = frame__.stack0_2__->bonfire;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_26__);
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->__8__1;
    frame__.stack0_8__ = frame__.stack0_7__->level;
    stack1_6__ = 0.3f;
    Celeste_Level_Shake__System_Single(frame__.stack0_8__, stack1_6__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = frame__.stack0_2__->player;
    stack0_12__ = &frame__.stack0_11__->Speed;
    stack1_6__ = 160.0f;
    stack0_12__->Y = stack1_6__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = frame__.stack0_2__->player;
    frame__.stack0_16__ = frame__.stack0_11__->Sprite;
    frame__.stack1_8__ = Scan_string1611__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_16__, frame__.stack1_8__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = frame__.stack0_2__->player;
    stack1_0__ = 0;
    frame__.stack0_11__->ForceCameraUpdate = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->__8__1;
    frame__.stack1_4__ = frame__.stack1_1__->level;
    stack2_0__ = 0;
    frame__.stack3_7__ = this__;
    frame__.stack3_8__ = frame__.stack3_7__->__8__1;
    stack4_3__ = (intptr_t)Celeste_CS06_StarJumpEnd___c__DisplayClass28_0__Cutscene_b__1;
    frame__.stack3_9__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack3_8__, stack4_3__);
    frame__.stack1_24__ = il2c_get_uninitialized_object(Celeste_FadeWipe);
    Celeste_FadeWipe__ctor__Monocle_Scene_System_Boolean_System_Action(frame__.stack1_24__, (Monocle_Scene*)frame__.stack1_4__, (bool)stack2_0__, frame__.stack3_9__);
    frame__.stack2_8__ = frame__.stack1_24__;
    stack3_2__ = 3.0f;
    frame__.stack2_8__->Duration = stack3_2__;
    frame__.stack0_0__->_wipe_5__6 = frame__.stack1_24__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->__8__1;
    frame__.stack1_4__ = frame__.stack1_1__->level;
    frame__.stack1_25__ = frame__.stack1_4__->Camera;
    stack1_7__ = Monocle_Camera_get_Position(frame__.stack1_25__);
    frame__.stack0_0__->_target2_5__5 = stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->__8__1;
    frame__.stack1_4__ = frame__.stack1_1__->level;
    frame__.stack1_25__ = frame__.stack1_4__->Camera;
    stack1_7__ = Monocle_Camera_get_Position(frame__.stack1_25__);
    stack2_5__ = 0.0f;
    stack3_2__ = 400.0f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_5__, stack3_2__);
    stack1_7__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_7__, stack2_3__);
    frame__.stack0_0__->_start2_5__4 = stack1_7__;
    goto IL_0f04;
IL_0dde:
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->__8__1;
    frame__.stack0_8__ = frame__.stack0_7__->level;
    frame__.stack0_25__ = frame__.stack0_8__->Camera;
    frame__.stack1_2__ = this__;
    stack1_7__ = frame__.stack1_2__->_target2_5__5;
    frame__.stack2_6__ = this__;
    stack2_3__ = frame__.stack2_6__->_start2_5__4;
    frame__.stack3_3__ = *Monocle_Ease_CubeIn_REF__;
    frame__.stack4_1__ = this__;
    frame__.stack4_4__ = frame__.stack4_1__->_wipe_5__6;
    stack4_0__ = frame__.stack4_4__->Percent;
    stack3_2__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_3__, stack4_0__);
    stack1_7__ = Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_7__, stack2_3__, stack3_2__);
    Monocle_Camera_set_Position__Microsoft_Xna_Framework_Vector2(frame__.stack0_25__, stack1_7__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = frame__.stack0_2__->player;
    stack0_12__ = &frame__.stack0_11__->Speed;
    stack0_29__ = &stack0_12__->Y;
    stack1_20__ = stack0_29__;
    stack1_6__ = *stack1_20__;
    stack2_5__ = 400.0f;
    stack3_2__ = Monocle_Engine_get_DeltaTime();
    stack2_5__ = stack2_5__ * stack3_2__;
    stack1_6__ = stack1_6__ + stack2_5__;
    *stack0_29__ = stack1_6__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_31__ = frame__.stack0_2__->tentacles;
    stack0_32__ = System_Collections_Generic_List_ReflectionTentacles__GetEnumerator(frame__.stack0_31__);
    local8__ = stack0_32__;
    il2c_try(nest0, Celeste_CS06_StarJumpEnd__Cutscene_d__28_MoveNext_ExceptionFilter6__)
    {
        goto IL_0ed0;
    IL_0e4a:
        stack0_6__ = &local8__;
        frame__.stack0_38__ = System_Collections_Generic_List_ReflectionTentacles__Enumerator_get_Current(stack0_6__);
        frame__.stack1_26__ = frame__.stack0_38__;
        frame__.stack1_27__ = frame__.stack1_26__->Nodes;
        frame__.stack2_6__ = this__;
        frame__.stack2_9__ = frame__.stack2_6__->__8__1;
        frame__.stack2_10__ = frame__.stack2_9__->level;
        stack2_11__ = Celeste_Level_get_Bounds(frame__.stack2_10__);
        bounds = stack2_11__;
        stack2_0__ = 0;
        stack3_10__ = &bounds;
        stack3_11__ = Microsoft_Xna_Framework_Rectangle_get_Center(stack3_10__);
        stack3_0__ = stack3_11__.X;
        stack3_2__ = (float)stack3_0__;
        frame__.stack4_5__ = frame__.local1__;
        frame__.stack4_6__ = frame__.stack4_5__->player;
        stack4_0__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack4_6__);
        stack5_0__ = 300.0f;
        stack4_0__ = stack4_0__ + stack5_0__;
        memset(&stack3_12__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_12__, stack3_2__, stack4_0__);
        System_Collections_Generic_List_Vector2__set_Item__System_Int32_Microsoft_Xna_Framework_Vector2(frame__.stack1_27__, stack2_0__, stack3_12__);
        frame__.stack0_43__ = frame__.stack0_38__->Nodes;
        frame__.stack1_2__ = this__;
        frame__.stack1_1__ = frame__.stack1_2__->__8__1;
        frame__.stack1_4__ = frame__.stack1_1__->level;
        stack1_22__ = Celeste_Level_get_Bounds(frame__.stack1_4__);
        bounds = stack1_22__;
        stack1_0__ = 1;
        stack2_15__ = &bounds;
        stack2_16__ = Microsoft_Xna_Framework_Rectangle_get_Center(stack2_15__);
        stack2_0__ = stack2_16__.X;
        stack2_5__ = (float)stack2_0__;
        frame__.stack3_4__ = frame__.local1__;
        frame__.stack3_5__ = frame__.stack3_4__->player;
        stack3_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack3_5__);
        stack4_0__ = 600.0f;
        stack3_2__ = stack3_2__ + stack4_0__;
        memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_5__, stack3_2__);
        System_Collections_Generic_List_Vector2__set_Item__System_Int32_Microsoft_Xna_Framework_Vector2(frame__.stack0_43__, stack1_0__, stack2_3__);
    IL_0ed0:
        stack0_6__ = &local8__;
        stack0_15__ = System_Collections_Generic_List_ReflectionTentacles__Enumerator_MoveNext(stack0_6__);
        if (stack0_15__ != false) goto IL_0e4a;
        il2c_leave(nest0, 4);
    }
    il2c_finally(nest0)
    {
        stack0_6__ = &local8__;
        System_Collections_Generic_List_ReflectionTentacles__Enumerator_Dispose(stack0_6__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 4, IL_0eec);
    }
    il2c_end_try(nest0);
IL_0eec:
    frame__.stack0_0__ = this__;
    stack1_21__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_21__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 9;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0efd:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0f04:
    frame__.stack0_0__ = this__;
    frame__.stack0_34__ = frame__.stack0_0__->_wipe_5__6;
    stack0_13__ = frame__.stack0_34__->Percent;
    stack1_6__ = 1.0f;
    if (stack0_13__ < stack1_6__) goto IL_0dde;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.<Cutscene>d__28.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd__Cutscene_d__28_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_StarJumpEnd__Cutscene_d__28* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS06_StarJumpEnd__Cutscene_d__28_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS06_StarJumpEnd__Cutscene_d__28_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_StarJumpEnd__Cutscene_d__28* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd__Cutscene_d__28_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.<Cutscene>d__28.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd__Cutscene_d__28_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS06_StarJumpEnd__Cutscene_d__28_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_StarJumpEnd__Cutscene_d__28_System_Collections_IEnumerator_Reset(Celeste_CS06_StarJumpEnd__Cutscene_d__28* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd__Cutscene_d__28_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.<Cutscene>d__28.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd__Cutscene_d__28_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_StarJumpEnd__Cutscene_d__28* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS06_StarJumpEnd__Cutscene_d__28_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS06_StarJumpEnd__Cutscene_d__28_System_Collections_IEnumerator_get_Current(Celeste_CS06_StarJumpEnd__Cutscene_d__28* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd__Cutscene_d__28_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS06_StarJumpEnd__Cutscene_d__28_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_StarJumpEnd__Cutscene_d__28, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS06_StarJumpEnd__Cutscene_d__28_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS06_StarJumpEnd__Cutscene_d__28_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_StarJumpEnd__Cutscene_d__28, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS06_StarJumpEnd__Cutscene_d__28_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS06_StarJumpEnd__Cutscene_d__28_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS06_StarJumpEnd__Cutscene_d__28_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS06_StarJumpEnd__Cutscene_d__28_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_StarJumpEnd__Cutscene_d__28, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS06_StarJumpEnd__Cutscene_d__28_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS06_StarJumpEnd__Cutscene_d__28, "Celeste.CS06_StarJumpEnd+<Cutscene>d__28", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS06_StarJumpEnd__Cutscene_d__28), System_Object, 8, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_StarJumpEnd__Cutscene_d__28, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_StarJumpEnd__Cutscene_d__28, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_StarJumpEnd__Cutscene_d__28, level)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_StarJumpEnd__Cutscene_d__28, __8__1)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS06_StarJumpEnd__Cutscene_d__28, Microsoft_Xna_Framework_Vector2, _cutsceneCenter_5__3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS06_StarJumpEnd__Cutscene_d__28, Microsoft_Xna_Framework_Vector2, _start2_5__4)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS06_StarJumpEnd__Cutscene_d__28, Microsoft_Xna_Framework_Vector2, _target2_5__5)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_StarJumpEnd__Cutscene_d__28, _wipe_5__6)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_StarJumpEnd__Cutscene_d__28, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_StarJumpEnd__Cutscene_d__28, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_StarJumpEnd__Cutscene_d__28, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS06_StarJumpEnd

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_StarJumpEnd.<EndCirclingPlayer>d__33

extern /* public sealed */ void Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33__ctor__System_Int32(Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33_System_IDisposable_Dispose(Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33* this__);
extern /* private sealed */ System_Object* Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33* this__);
extern /* private sealed */ void Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33_System_Collections_IEnumerator_Reset(Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33* this__);
extern /* private sealed */ System_Object* Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33_System_Collections_IEnumerator_get_Current(Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS06_StarJumpEnd.<EndCirclingPlayer>d__33

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.<EndCirclingPlayer>d__33..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33__ctor__System_Int32(Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string1614__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.<EndCirclingPlayer>d__33.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33_System_IDisposable_Dispose(Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.<EndCirclingPlayer>d__33.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_StarJumpEnd* local1__;
    Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33* stack0_0__;
    Celeste_CS06_StarJumpEnd* stack0_2__;
} Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33_MoveNext(Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    untyped_ptr stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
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
    if (stack0_1__ == stack1_0__) goto IL_0035;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->baddyCircling = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0035:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.<EndCirclingPlayer>d__33.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.<EndCirclingPlayer>d__33.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33_System_Collections_IEnumerator_Reset(Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.<EndCirclingPlayer>d__33.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33_System_Collections_IEnumerator_get_Current(Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33, "Celeste.CS06_StarJumpEnd+<EndCirclingPlayer>d__33", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS06_StarJumpEnd

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_StarJumpEnd.<EndFeatherMinigame>d__36

extern /* public sealed */ void Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36__ctor__System_Int32(Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36_System_IDisposable_Dispose(Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36* this__);
extern /* private sealed */ System_Object* Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36* this__);
extern /* private sealed */ void Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36_System_Collections_IEnumerator_Reset(Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36* this__);
extern /* private sealed */ System_Object* Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36_System_Collections_IEnumerator_get_Current(Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS06_StarJumpEnd.<EndFeatherMinigame>d__36

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.<EndFeatherMinigame>d__36..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36* stack0_0__;
} Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36__ctor__System_Int32(Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS06_StarJumpEnd.<EndFeatherMinigame>d__36.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36_System_IDisposable_Dispose(Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.<EndFeatherMinigame>d__36.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_StarJumpEnd* local1__;
    Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36* stack0_0__;
    Celeste_CS06_StarJumpEnd* stack0_2__;
    Celeste_BreathingMinigame* stack0_3__;
} Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36_MoveNext(Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36* this__)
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

    Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if (stack0_1__ == stack1_0__) goto IL_0043;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->baddyCircling = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->breathing;
    stack1_0__ = 0;
    frame__.stack0_3__->Pausing = (bool)stack1_0__;
    goto IL_004a;
IL_0033:
    frame__.stack0_0__ = this__;
    stack1_1__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0043:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_004a:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->breathing;
    stack0_4__ = frame__.stack0_3__->Completed;
    if (stack0_4__ == false) goto IL_0033;
    frame__.stack0_2__ = frame__.local1__;
    stack1_1__ = NULL;
    frame__.stack0_2__->breathing = (Celeste_BreathingMinigame*)stack1_1__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.<EndFeatherMinigame>d__36.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.<EndFeatherMinigame>d__36.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36_System_Collections_IEnumerator_Reset(Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.<EndFeatherMinigame>d__36.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36_System_Collections_IEnumerator_get_Current(Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36, "Celeste.CS06_StarJumpEnd+<EndFeatherMinigame>d__36", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS06_StarJumpEnd

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_StarJumpEnd.<FeatherMinigame>d__35

extern /* public sealed */ void Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35__ctor__System_Int32(Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35_System_IDisposable_Dispose(Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35* this__);
extern /* private sealed */ System_Object* Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35* this__);
extern /* private sealed */ void Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35_System_Collections_IEnumerator_Reset(Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35* this__);
extern /* private sealed */ System_Object* Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35_System_Collections_IEnumerator_get_Current(Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS06_StarJumpEnd.<FeatherMinigame>d__35

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.<FeatherMinigame>d__35..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35* stack0_0__;
} Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35__ctor__System_Int32(Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS06_StarJumpEnd.<FeatherMinigame>d__35.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35_System_IDisposable_Dispose(Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.<FeatherMinigame>d__35.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_StarJumpEnd* local1__;
    Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35* stack0_0__;
    Celeste_CS06_StarJumpEnd* stack0_2__;
    Celeste_Level* stack0_3__;
    Celeste_BreathingMinigame* stack0_4__;
    Celeste_BreathingMinigame* stack1_1__;
    Celeste_CS06_StarJumpEnd* stack1_2__;
    Celeste_CS06_StarJumpEnd* stack2_0__;
    Celeste_BreathingRumbler* stack2_1__;
} Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35_MoveNext(Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_5__;
    int32_t stack1_0__;
    untyped_ptr stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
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
    if (stack0_1__ == stack1_0__) goto IL_0053;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_1__ = frame__.stack2_0__->rumbler;
    frame__.stack1_1__ = il2c_get_uninitialized_object(Celeste_BreathingMinigame);
    Celeste_BreathingMinigame__ctor__System_Boolean_Celeste_BreathingRumbler(frame__.stack1_1__, (bool)stack1_0__, frame__.stack2_1__);
    frame__.stack0_2__->breathing = frame__.stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->Level;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.stack1_2__->breathing;
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_3__, (Monocle_Entity*)frame__.stack1_1__);
    goto IL_005a;
IL_0043:
    frame__.stack0_0__ = this__;
    stack1_3__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0053:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_005a:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->breathing;
    stack0_5__ = frame__.stack0_4__->Pausing;
    if (stack0_5__ == false) goto IL_0043;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.<FeatherMinigame>d__35.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.<FeatherMinigame>d__35.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35_System_Collections_IEnumerator_Reset(Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.<FeatherMinigame>d__35.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35_System_Collections_IEnumerator_get_Current(Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35, "Celeste.CS06_StarJumpEnd+<FeatherMinigame>d__35", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS06_StarJumpEnd

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_StarJumpEnd.<NothernLightsDown>d__38

extern /* public sealed */ void Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38__ctor__System_Int32(Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38_System_IDisposable_Dispose(Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38* this__);
extern /* private sealed */ System_Object* Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38* this__);
extern /* private sealed */ void Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38_System_Collections_IEnumerator_Reset(Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38* this__);
extern /* private sealed */ System_Object* Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38_System_Collections_IEnumerator_get_Current(Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS06_StarJumpEnd.<NothernLightsDown>d__38

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.<NothernLightsDown>d__38..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38* stack0_0__;
} Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38__ctor__System_Int32(Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS06_StarJumpEnd.<NothernLightsDown>d__38.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38_System_IDisposable_Dispose(Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.<NothernLightsDown>d__38.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_StarJumpEnd* local1__;
    Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38* stack0_0__;
    Celeste_CS06_StarJumpEnd* stack0_2__;
    Celeste_NorthernLights* stack0_3__;
    Celeste_CS06_StarJumpEnd* stack1_1__;
    Celeste_Level* stack1_2__;
    Celeste_BackdropRenderer* stack1_3__;
    Celeste_NorthernLights* stack1_4__;
} Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38_MoveNext(Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_4__;
    int32_t stack1_0__;
    float stack1_5__;
    untyped_ptr stack1_6__;
    float stack2_0__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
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
    if (stack0_1__ == stack1_0__) goto IL_006b;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->Level;
    frame__.stack1_3__ = frame__.stack1_2__->Background;
    frame__.stack1_4__ = Celeste_BackdropRenderer_Get_NorthernLights_(frame__.stack1_3__);
    frame__.stack0_0__->_bg_5__2 = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_bg_5__2;
    if (frame__.stack0_3__ == NULL) goto IL_0084;
    goto IL_0072;
IL_003e:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_bg_5__2;
    frame__.stack1_4__ = frame__.stack0_3__;
    stack1_5__ = frame__.stack1_4__->NorthernLightsAlpha;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 0.5f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_5__ = stack1_5__ - stack2_0__;
    frame__.stack0_3__->NorthernLightsAlpha = stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_6__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_006b:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0072:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_bg_5__2;
    stack0_4__ = frame__.stack0_3__->NorthernLightsAlpha;
    stack1_5__ = 0.0f;
    if (stack0_4__ > stack1_5__) goto IL_003e;
IL_0084:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.<NothernLightsDown>d__38.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.<NothernLightsDown>d__38.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38_System_Collections_IEnumerator_Reset(Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.<NothernLightsDown>d__38.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38_System_Collections_IEnumerator_get_Current(Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38, "Celeste.CS06_StarJumpEnd+<NothernLightsDown>d__38", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38, _bg_5__2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS06_StarJumpEnd

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_StarJumpEnd.<SpinCharacters>d__39

extern /* public sealed */ void Celeste_CS06_StarJumpEnd__SpinCharacters_d__39__ctor__System_Int32(Celeste_CS06_StarJumpEnd__SpinCharacters_d__39* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS06_StarJumpEnd__SpinCharacters_d__39_System_IDisposable_Dispose(Celeste_CS06_StarJumpEnd__SpinCharacters_d__39* this__);
extern /* private sealed */ System_Object* Celeste_CS06_StarJumpEnd__SpinCharacters_d__39_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_StarJumpEnd__SpinCharacters_d__39* this__);
extern /* private sealed */ void Celeste_CS06_StarJumpEnd__SpinCharacters_d__39_System_Collections_IEnumerator_Reset(Celeste_CS06_StarJumpEnd__SpinCharacters_d__39* this__);
extern /* private sealed */ System_Object* Celeste_CS06_StarJumpEnd__SpinCharacters_d__39_System_Collections_IEnumerator_get_Current(Celeste_CS06_StarJumpEnd__SpinCharacters_d__39* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS06_StarJumpEnd.<SpinCharacters>d__39

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.<SpinCharacters>d__39..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd__SpinCharacters_d__39__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_StarJumpEnd__SpinCharacters_d__39* stack0_0__;
} Celeste_CS06_StarJumpEnd__SpinCharacters_d__39__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_StarJumpEnd__SpinCharacters_d__39__ctor__System_Int32(Celeste_CS06_StarJumpEnd__SpinCharacters_d__39* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd__SpinCharacters_d__39__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS06_StarJumpEnd.<SpinCharacters>d__39.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS06_StarJumpEnd__SpinCharacters_d__39_System_IDisposable_Dispose(Celeste_CS06_StarJumpEnd__SpinCharacters_d__39* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.<SpinCharacters>d__39.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd__SpinCharacters_d__39_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_StarJumpEnd* local1__;
    Celeste_CS06_StarJumpEnd__SpinCharacters_d__39* stack0_0__;
    Celeste_CS06_StarJumpEnd* stack0_2__;
    Celeste_Player* stack0_3__;
    Celeste_PlayerSprite* stack0_4__;
    Celeste_BadelineDummy* stack0_5__;
    Celeste_BadelineAutoAnimator* stack0_8__;
    Celeste_CS06_StarJumpEnd* stack1_1__;
    Celeste_Player* stack1_2__;
    Celeste_BadelineDummy* stack1_4__;
    Celeste_CS06_StarJumpEnd__SpinCharacters_d__39* stack1_5__;
    System_String* stack1_8__;
    Celeste_CS06_StarJumpEnd__SpinCharacters_d__39* stack2_0__;
    Celeste_CS06_StarJumpEnd__SpinCharacters_d__39* stack3_2__;
    Monocle_Ease_Easer* stack3_3__;
    Celeste_CS06_StarJumpEnd__SpinCharacters_d__39* stack4_1__;
} Celeste_CS06_StarJumpEnd__SpinCharacters_d__39_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS06_StarJumpEnd__SpinCharacters_d__39_MoveNext(Celeste_CS06_StarJumpEnd__SpinCharacters_d__39* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t num = 0;
    float num2 = 0.0f;
    float num3 = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_6__;
    bool stack0_7__;
    float stack0_9__;
    double stack0_10__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    Microsoft_Xna_Framework_Vector2* stack1_6__;
    float stack1_7__;
    untyped_ptr stack1_9__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack2_2__;
    Microsoft_Xna_Framework_Vector2* stack2_3__;
    int32_t stack2_4__;
    int32_t stack3_0__;
    float stack3_1__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd__SpinCharacters_d__39_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 16 };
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_01bf;
    if ((uint32_t)stack0_1__ == 2u) goto IL_02d0;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->player;
    stack1_3__ = frame__.stack1_2__->Position;
    frame__.stack0_0__->_maddyStart_5__2 = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_1__->badeline;
    stack1_3__ = frame__.stack1_4__->Position;
    frame__.stack0_0__->_baddyStart_5__3 = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack1_3__ = frame__.stack1_5__->_maddyStart_5__2;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->_baddyStart_5__3;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_1__);
    stack2_2__ = 2.0f;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack1_3__, stack2_2__);
    frame__.stack0_0__->_center_5__4 = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack1_6__ = &frame__.stack1_5__->_maddyStart_5__2;
    stack1_7__ = stack1_6__->X;
    frame__.stack2_0__ = this__;
    stack2_3__ = &frame__.stack2_0__->_center_5__4;
    stack2_2__ = stack2_3__->X;
    stack1_7__ = stack1_7__ - stack2_2__;
    stack1_7__ = System_Math_Abs__System_Single(stack1_7__);
    frame__.stack0_0__->_dist_5__5 = stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_7__ = 1.5707964f;
    frame__.stack0_0__->_timer_5__6 = stack1_7__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack0_4__ = frame__.stack0_3__->Sprite;
    frame__.stack1_8__ = Scan_string1154__;
    stack2_4__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_4__, frame__.stack1_8__, (bool)stack2_4__, (bool)stack3_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->badeline;
    frame__.stack0_4__ = frame__.stack0_5__->Sprite;
    frame__.stack1_8__ = Scan_string1154__;
    stack2_4__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_4__, frame__.stack1_8__, (bool)stack2_4__, (bool)stack3_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->badeline;
    frame__.stack0_4__ = frame__.stack0_5__->Sprite;
    stack0_6__ = &frame__.stack0_4__->Scale;
    stack1_7__ = 1.0f;
    stack0_6__->X = stack1_7__;
    goto IL_01c6;
IL_00e6:
    frame__.stack0_0__ = this__;
    stack0_9__ = frame__.stack0_0__->_timer_5__6;
    stack1_7__ = 6.2831855f;
    stack0_9__ = stack0_9__ / stack1_7__;
    stack1_7__ = 14.0f;
    stack0_9__ = stack0_9__ * stack1_7__;
    stack1_7__ = 10.0f;
    stack0_9__ = stack0_9__ + stack1_7__;
    stack0_1__ = (int32_t)stack0_9__;
    num = stack0_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack0_4__ = frame__.stack0_3__->Sprite;
    stack1_0__ = num;
    Monocle_Sprite_SetAnimationFrame__System_Int32((Monocle_Sprite*)frame__.stack0_4__, stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->badeline;
    frame__.stack0_4__ = frame__.stack0_5__->Sprite;
    stack1_0__ = num;
    stack2_4__ = 7;
    stack1_0__ = stack1_0__ + stack2_4__;
    Monocle_Sprite_SetAnimationFrame__System_Int32((Monocle_Sprite*)frame__.stack0_4__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack0_9__ = frame__.stack0_0__->_timer_5__6;
    stack0_10__ = (double)stack0_9__;
    stack0_10__ = System_Math_Sin__System_Double(stack0_10__);
    stack0_9__ = (float)stack0_10__;
    num2 = stack0_9__;
    frame__.stack0_0__ = this__;
    stack0_9__ = frame__.stack0_0__->_timer_5__6;
    stack0_10__ = (double)stack0_9__;
    stack0_10__ = System_Math_Cos__System_Double(stack0_10__);
    stack0_9__ = (float)stack0_10__;
    num3 = stack0_9__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack1_5__ = this__;
    stack1_3__ = frame__.stack1_5__->_center_5__4;
    stack2_2__ = num2;
    frame__.stack3_2__ = this__;
    stack3_1__ = frame__.stack3_2__->_dist_5__5;
    stack2_2__ = stack2_2__ * stack3_1__;
    stack3_1__ = num3;
    stack4_0__ = 8.0f;
    stack3_1__ = stack3_1__ * stack4_0__;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_2__, stack3_1__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_1__);
    frame__.stack0_3__->Position = stack1_3__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->badeline;
    frame__.stack1_5__ = this__;
    stack1_3__ = frame__.stack1_5__->_center_5__4;
    stack2_2__ = num2;
    frame__.stack3_2__ = this__;
    stack3_1__ = frame__.stack3_2__->_dist_5__5;
    stack2_2__ = stack2_2__ * stack3_1__;
    stack3_1__ = num3;
    stack4_0__ = 8.0f;
    stack3_1__ = stack3_1__ * stack4_0__;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_2__, stack3_1__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_1__);
    frame__.stack0_5__->Position = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack1_7__ = frame__.stack1_5__->_timer_5__6;
    stack2_2__ = Monocle_Engine_get_DeltaTime();
    stack3_1__ = 2.0f;
    stack2_2__ = stack2_2__ * stack3_1__;
    stack1_7__ = stack1_7__ + stack2_2__;
    frame__.stack0_0__->_timer_5__6 = stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_9__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01bf:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_01c6:
    frame__.stack0_2__ = frame__.local1__;
    stack0_7__ = frame__.stack0_2__->charactersSpinning;
    if (stack0_7__ != false) goto IL_00e6;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    frame__.stack0_3__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack0_4__ = frame__.stack0_3__->Sprite;
    frame__.stack1_8__ = Scan_string1155__;
    stack2_4__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_4__, frame__.stack1_8__, (bool)stack2_4__, (bool)stack3_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->badeline;
    frame__.stack0_4__ = frame__.stack0_5__->Sprite;
    stack0_6__ = &frame__.stack0_4__->Scale;
    stack1_7__ = -1.0f;
    stack0_6__->X = stack1_7__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->badeline;
    frame__.stack0_4__ = frame__.stack0_5__->Sprite;
    frame__.stack1_8__ = Scan_string1156__;
    stack2_4__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_4__, frame__.stack1_8__, (bool)stack2_4__, (bool)stack3_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->badeline;
    frame__.stack0_8__ = frame__.stack0_5__->AutoAnimator;
    stack1_0__ = 0;
    frame__.stack0_8__->Enabled = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->player;
    stack1_3__ = frame__.stack1_2__->Position;
    frame__.stack0_0__->_maddyFrom_5__7 = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_1__->badeline;
    stack1_3__ = frame__.stack1_4__->Position;
    frame__.stack0_0__->_baddyFrom_5__8 = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_7__ = 0.0f;
    frame__.stack0_0__->_p_5__9 = stack1_7__;
    goto IL_02ef;
IL_0268:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack1_5__ = this__;
    stack1_3__ = frame__.stack1_5__->_maddyFrom_5__7;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->_maddyStart_5__2;
    frame__.stack3_3__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack4_1__ = this__;
    stack4_0__ = frame__.stack4_1__->_p_5__9;
    stack3_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_3__, stack4_0__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_3__, stack2_1__, stack3_1__);
    frame__.stack0_3__->Position = stack1_3__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->badeline;
    frame__.stack1_5__ = this__;
    stack1_3__ = frame__.stack1_5__->_baddyFrom_5__8;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->_baddyStart_5__3;
    frame__.stack3_3__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack4_1__ = this__;
    stack4_0__ = frame__.stack4_1__->_p_5__9;
    stack3_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_3__, stack4_0__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_3__, stack2_1__, stack3_1__);
    frame__.stack0_5__->Position = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_9__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_02d0:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack1_7__ = frame__.stack1_5__->_p_5__9;
    stack2_2__ = Monocle_Engine_get_DeltaTime();
    stack3_1__ = 3.0f;
    stack2_2__ = stack2_2__ * stack3_1__;
    stack1_7__ = stack1_7__ + stack2_2__;
    frame__.stack0_0__->_p_5__9 = stack1_7__;
IL_02ef:
    frame__.stack0_0__ = this__;
    stack0_9__ = frame__.stack0_0__->_p_5__9;
    stack1_7__ = 1.0f;
    if (stack0_9__ < stack1_7__) goto IL_0268;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.<SpinCharacters>d__39.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd__SpinCharacters_d__39_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_StarJumpEnd__SpinCharacters_d__39* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS06_StarJumpEnd__SpinCharacters_d__39_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS06_StarJumpEnd__SpinCharacters_d__39_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_StarJumpEnd__SpinCharacters_d__39* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd__SpinCharacters_d__39_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.<SpinCharacters>d__39.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd__SpinCharacters_d__39_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS06_StarJumpEnd__SpinCharacters_d__39_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_StarJumpEnd__SpinCharacters_d__39_System_Collections_IEnumerator_Reset(Celeste_CS06_StarJumpEnd__SpinCharacters_d__39* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd__SpinCharacters_d__39_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.<SpinCharacters>d__39.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd__SpinCharacters_d__39_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_StarJumpEnd__SpinCharacters_d__39* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS06_StarJumpEnd__SpinCharacters_d__39_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS06_StarJumpEnd__SpinCharacters_d__39_System_Collections_IEnumerator_get_Current(Celeste_CS06_StarJumpEnd__SpinCharacters_d__39* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd__SpinCharacters_d__39_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS06_StarJumpEnd__SpinCharacters_d__39_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_StarJumpEnd__SpinCharacters_d__39, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS06_StarJumpEnd__SpinCharacters_d__39_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS06_StarJumpEnd__SpinCharacters_d__39_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_StarJumpEnd__SpinCharacters_d__39, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS06_StarJumpEnd__SpinCharacters_d__39_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS06_StarJumpEnd__SpinCharacters_d__39_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS06_StarJumpEnd__SpinCharacters_d__39_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS06_StarJumpEnd__SpinCharacters_d__39_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_StarJumpEnd__SpinCharacters_d__39, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS06_StarJumpEnd__SpinCharacters_d__39_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS06_StarJumpEnd__SpinCharacters_d__39, "Celeste.CS06_StarJumpEnd+<SpinCharacters>d__39", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS06_StarJumpEnd__SpinCharacters_d__39), System_Object, 7, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_StarJumpEnd__SpinCharacters_d__39, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_StarJumpEnd__SpinCharacters_d__39, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS06_StarJumpEnd__SpinCharacters_d__39, Microsoft_Xna_Framework_Vector2, _maddyStart_5__2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS06_StarJumpEnd__SpinCharacters_d__39, Microsoft_Xna_Framework_Vector2, _baddyStart_5__3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS06_StarJumpEnd__SpinCharacters_d__39, Microsoft_Xna_Framework_Vector2, _center_5__4)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS06_StarJumpEnd__SpinCharacters_d__39, Microsoft_Xna_Framework_Vector2, _maddyFrom_5__7)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS06_StarJumpEnd__SpinCharacters_d__39, Microsoft_Xna_Framework_Vector2, _baddyFrom_5__8)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_StarJumpEnd__SpinCharacters_d__39, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_StarJumpEnd__SpinCharacters_d__39, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_StarJumpEnd__SpinCharacters_d__39, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS06_StarJumpEnd

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_StarJumpEnd.<StartCirclingPlayer>d__32

extern /* public sealed */ void Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32__ctor__System_Int32(Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32_System_IDisposable_Dispose(Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32* this__);
extern /* private sealed */ System_Object* Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32* this__);
extern /* private sealed */ void Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32_System_Collections_IEnumerator_Reset(Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32* this__);
extern /* private sealed */ System_Object* Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32_System_Collections_IEnumerator_get_Current(Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS06_StarJumpEnd.<StartCirclingPlayer>d__32

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.<StartCirclingPlayer>d__32..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32* stack0_0__;
} Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32__ctor__System_Int32(Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS06_StarJumpEnd.<StartCirclingPlayer>d__32.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32_System_IDisposable_Dispose(Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.<StartCirclingPlayer>d__32.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_StarJumpEnd* local1__;
    Celeste_CS06_StarJumpEnd___c__DisplayClass32_0* CS___8__locals0;
    Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32* stack0_0__;
    Celeste_CS06_StarJumpEnd* stack0_2__;
    Celeste_CS06_StarJumpEnd___c__DisplayClass32_0* stack0_3__;
    Celeste_Level* stack0_4__;
    Monocle_Tween* stack0_6__;
    Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32* stack1_1__;
    Celeste_CS06_StarJumpEnd* stack1_2__;
    System_Collections_IEnumerator* stack1_3__;
    Monocle_Coroutine* stack1_4__;
    Celeste_Player* stack1_5__;
    Celeste_CS06_StarJumpEnd* stack2_1__;
    Celeste_Player* stack2_2__;
    Monocle_Ease_Easer* stack3_0__;
    Celeste_CS06_StarJumpEnd___c__DisplayClass32_0* stack4_0__;
    System_Action_Tween_* stack4_1__;
} Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32_MoveNext(Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Rectangle stack0_5__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_6__;
    Microsoft_Xna_Framework_Rectangle* stack1_7__;
    Microsoft_Xna_Framework_Point stack1_8__;
    float stack1_9__;
    untyped_ptr stack1_10__;
    int32_t stack2_0__;
    float stack2_3__;
    intptr_t stack5_0__;
    untyped_ptr stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 17 };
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
    if (stack0_1__ == 0) goto IL_001a;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_00b4;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_3__ = il2c_get_uninitialized_object(Celeste_CS06_StarJumpEnd___c__DisplayClass32_0);
    Celeste_CS06_StarJumpEnd___c__DisplayClass32_0__ctor(frame__.stack0_3__);
    frame__.CS___8__locals0 = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.CS___8__locals0;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->__4__this;
    frame__.stack0_3__->__4__this = frame__.stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_3__ = Celeste_CS06_StarJumpEnd_BadelineCirclePlayer(frame__.stack1_2__);
    stack2_0__ = 1;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_4__, frame__.stack1_3__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_4__);
    frame__.stack0_3__ = frame__.CS___8__locals0;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_5__ = frame__.stack1_2__->player;
    stack1_6__ = frame__.stack1_5__->Position;
    frame__.stack0_3__->from = stack1_6__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->Level;
    stack0_5__ = Celeste_Level_get_Bounds(frame__.stack0_4__);
    bounds = stack0_5__;
    frame__.stack0_3__ = frame__.CS___8__locals0;
    stack1_7__ = &bounds;
    stack1_8__ = Microsoft_Xna_Framework_Rectangle_get_Center(stack1_7__);
    stack1_0__ = stack1_8__.X;
    stack1_9__ = (float)stack1_0__;
    frame__.stack2_1__ = frame__.local1__;
    frame__.stack2_2__ = frame__.stack2_1__->player;
    stack2_3__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_2__);
    memset(&stack1_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_6__, stack1_9__, stack2_3__);
    frame__.stack0_3__->to = stack1_6__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    stack2_3__ = 0.5f;
    frame__.stack3_0__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack4_0__ = frame__.CS___8__locals0;
    stack5_0__ = (intptr_t)Celeste_CS06_StarJumpEnd___c__DisplayClass32_0__StartCirclingPlayer_b__0__Monocle_Tween;
    frame__.stack4_1__ = il2c_new_delegate(System_Action_Tween_, (System_Object*)frame__.stack4_0__, stack5_0__);
    stack5_1__ = NULL;
    frame__.stack0_6__ = Monocle_Tween_Set__Monocle_Entity_Monocle_Tween_TweenMode_System_Single_Monocle_Ease_Easer_System_Action_Tween__System_Action_Tween_((Monocle_Entity*)frame__.stack0_2__, (Monocle_Tween_TweenMode)stack1_0__, stack2_3__, frame__.stack3_0__, frame__.stack4_1__, (System_Action_Tween_*)stack5_1__);
    frame__.stack0_0__ = this__;
    stack1_10__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00b4:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.<StartCirclingPlayer>d__32.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.<StartCirclingPlayer>d__32.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32_System_Collections_IEnumerator_Reset(Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.<StartCirclingPlayer>d__32.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32_System_Collections_IEnumerator_get_Current(Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32, "Celeste.CS06_StarJumpEnd+<StartCirclingPlayer>d__32", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS06_StarJumpEnd

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_StarJumpEnd.<TentaclesAppear>d__30

extern /* public sealed */ void Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30__ctor__System_Int32(Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30_System_IDisposable_Dispose(Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30* this__);
extern /* private sealed */ System_Object* Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30* this__);
extern /* private sealed */ void Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30_System_Collections_IEnumerator_Reset(Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30* this__);
extern /* private sealed */ System_Object* Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30_System_Collections_IEnumerator_get_Current(Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS06_StarJumpEnd.<TentaclesAppear>d__30

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.<TentaclesAppear>d__30..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30* stack0_0__;
} Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30__ctor__System_Int32(Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS06_StarJumpEnd.<TentaclesAppear>d__30.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30_System_IDisposable_Dispose(Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.<TentaclesAppear>d__30.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_StarJumpEnd* local1__;
    System_Collections_Generic_List_Vector2_* list;
    Celeste_ReflectionTentacles* reflectionTentacles;
    Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30* stack0_0__;
    Celeste_CS06_StarJumpEnd* stack0_2__;
    System_String* stack0_3__;
    FMOD_Studio_EventInstance* stack0_4__;
    Celeste_Level* stack0_6__;
    System_Collections_Generic_List_Vector2_* stack0_7__;
    Celeste_ReflectionTentacles* stack0_8__;
    System_Collections_Generic_List_ReflectionTentacles_* stack0_9__;
    Celeste_BadelineDummy* stack0_10__;
    Celeste_PlayerSprite* stack0_11__;
    Celeste_CS06_StarJumpEnd* stack1_1__;
    System_Collections_IEnumerator* stack1_2__;
    Monocle_Coroutine* stack1_3__;
    Celeste_Level* stack1_5__;
    Monocle_Camera* stack1_6__;
    Celeste_ReflectionTentacles* stack1_8__;
    System_String* stack1_9__;
    Celeste_CS06_StarJumpEnd* stack2_2__;
    Celeste_Level* stack2_3__;
    Monocle_Camera* stack2_4__;
    Celeste_ReflectionTentacles* stack2_5__;
    System_Collections_Generic_List_Vector2_* stack2_6__;
    Celeste_CS06_StarJumpEnd* stack3_2__;
    System_Collections_Generic_List_ReflectionTentacles_* stack3_3__;
    Celeste_Level* stack3_4__;
    Monocle_Camera* stack3_5__;
    System_Collections_Generic_List_Vector2_* stack4_0__;
} Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30_MoveNext(Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t num = 0;
    int32_t num2 = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_5__;
    int32_t stack1_0__;
    float stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_7__;
    untyped_ptr stack1_10__;
    int32_t stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_7__;
    int32_t stack3_0__;
    float stack3_1__;
    int32_t stack4_1__;
    float stack4_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 30 };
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
    if (stack0_1__ == 0) goto IL_001a;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_0202;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 2;
    stack1_0__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    stack0_1__ = frame__.stack0_2__->tentacleIndex;
    if (stack0_1__ != 0) goto IL_003d;
    frame__.stack0_3__ = Scan_string1615__;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String(frame__.stack0_3__);
    goto IL_0074;
IL_003d:
    frame__.stack0_2__ = frame__.local1__;
    stack0_1__ = frame__.stack0_2__->tentacleIndex;
    stack1_0__ = 1;
    if (stack0_1__ != stack1_0__) goto IL_0053;
    frame__.stack0_3__ = Scan_string1616__;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String(frame__.stack0_3__);
    goto IL_0074;
IL_0053:
    frame__.stack0_2__ = frame__.local1__;
    stack0_1__ = frame__.stack0_2__->tentacleIndex;
    stack1_0__ = 2;
    if (stack0_1__ != stack1_0__) goto IL_0069;
    frame__.stack0_3__ = Scan_string1617__;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String(frame__.stack0_3__);
    goto IL_0074;
IL_0069:
    frame__.stack0_3__ = Scan_string1618__;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String(frame__.stack0_3__);
IL_0074:
    frame__.stack0_2__ = frame__.local1__;
    stack0_5__ = frame__.stack0_2__->hidingNorthingLights;
    if (stack0_5__ != false) goto IL_0095;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = Celeste_CS06_StarJumpEnd_NothernLightsDown(frame__.stack1_1__);
    stack2_0__ = 1;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_3__, frame__.stack1_2__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_3__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->hidingNorthingLights = (bool)stack1_0__;
IL_0095:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->Level;
    stack1_4__ = 0.3f;
    Celeste_Level_Shake__System_Single(frame__.stack0_6__, stack1_4__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_4__ = frame__.stack1_1__->anxietyFade;
    stack2_1__ = 0.1f;
    stack1_4__ = stack1_4__ + stack2_1__;
    frame__.stack0_2__->anxietyFade = stack1_4__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_1__ = frame__.stack0_2__->tentacleIndex;
    if (stack0_1__ != 0) goto IL_00c6;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 3;
    Celeste_CS06_StarJumpEnd_SetMusicLayer__System_Int32(frame__.stack0_2__, stack1_0__);
IL_00c6:
    stack0_1__ = 400;
    num = stack0_1__;
    stack0_1__ = 140;
    num2 = stack0_1__;
    frame__.stack0_7__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Vector2_);
    System_Collections_Generic_List_Vector2___ctor(frame__.stack0_7__);
    frame__.list = frame__.stack0_7__;
    frame__.stack0_7__ = frame__.list;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_5__ = frame__.stack1_1__->Level;
    frame__.stack1_6__ = frame__.stack1_5__->Camera;
    stack1_4__ = Monocle_Camera_get_X(frame__.stack1_6__);
    stack2_1__ = 160.0f;
    stack1_4__ = stack1_4__ + stack2_1__;
    frame__.stack2_2__ = frame__.local1__;
    frame__.stack2_3__ = frame__.stack2_2__->Level;
    frame__.stack2_4__ = frame__.stack2_3__->Camera;
    stack2_1__ = Monocle_Camera_get_Y(frame__.stack2_4__);
    stack3_0__ = num;
    stack3_1__ = (float)stack3_0__;
    stack2_1__ = stack2_1__ + stack3_1__;
    memset(&stack1_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_7__, stack1_4__, stack2_1__);
    System_Collections_Generic_List_Vector2__Add__Microsoft_Xna_Framework_Vector2(frame__.stack0_7__, stack1_7__);
    frame__.stack0_7__ = frame__.list;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_5__ = frame__.stack1_1__->Level;
    frame__.stack1_6__ = frame__.stack1_5__->Camera;
    stack1_4__ = Monocle_Camera_get_X(frame__.stack1_6__);
    stack2_1__ = 160.0f;
    stack1_4__ = stack1_4__ + stack2_1__;
    frame__.stack2_2__ = frame__.local1__;
    frame__.stack2_3__ = frame__.stack2_2__->Level;
    frame__.stack2_4__ = frame__.stack2_3__->Camera;
    stack2_1__ = Monocle_Camera_get_Y(frame__.stack2_4__);
    stack3_0__ = num;
    stack3_1__ = (float)stack3_0__;
    stack2_1__ = stack2_1__ + stack3_1__;
    stack3_1__ = 200.0f;
    stack2_1__ = stack2_1__ + stack3_1__;
    memset(&stack1_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_7__, stack1_4__, stack2_1__);
    System_Collections_Generic_List_Vector2__Add__Microsoft_Xna_Framework_Vector2(frame__.stack0_7__, stack1_7__);
    frame__.stack0_8__ = il2c_get_uninitialized_object(Celeste_ReflectionTentacles);
    Celeste_ReflectionTentacles__ctor(frame__.stack0_8__);
    frame__.reflectionTentacles = frame__.stack0_8__;
    frame__.stack0_8__ = frame__.reflectionTentacles;
    stack1_4__ = 0.0f;
    stack2_0__ = 0;
    frame__.stack3_2__ = frame__.local1__;
    frame__.stack3_3__ = frame__.stack3_2__->tentacles;
    stack3_0__ = System_Collections_Generic_List_ReflectionTentacles__get_Count(frame__.stack3_3__);
    frame__.stack4_0__ = frame__.list;
    Celeste_ReflectionTentacles_Create__System_Single_System_Int32_System_Int32_System_Collections_Generic_List_Vector2_(frame__.stack0_8__, stack1_4__, stack2_0__, stack3_0__, frame__.stack4_0__);
    frame__.stack0_8__ = frame__.reflectionTentacles;
    frame__.stack0_7__ = frame__.stack0_8__->Nodes;
    stack1_0__ = 0;
    frame__.stack2_5__ = frame__.reflectionTentacles;
    frame__.stack2_6__ = frame__.stack2_5__->Nodes;
    stack3_0__ = 0;
    stack2_7__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack2_6__, stack3_0__);
    stack2_1__ = stack2_7__.X;
    frame__.stack3_2__ = frame__.local1__;
    frame__.stack3_4__ = frame__.stack3_2__->Level;
    frame__.stack3_5__ = frame__.stack3_4__->Camera;
    stack3_1__ = Monocle_Camera_get_Y(frame__.stack3_5__);
    stack4_1__ = num2;
    stack4_2__ = (float)stack4_1__;
    stack3_1__ = stack3_1__ + stack4_2__;
    memset(&stack2_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_7__, stack2_1__, stack3_1__);
    System_Collections_Generic_List_Vector2__set_Item__System_Int32_Microsoft_Xna_Framework_Vector2(frame__.stack0_7__, stack1_0__, stack2_7__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->Level;
    frame__.stack1_8__ = frame__.reflectionTentacles;
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_6__, (Monocle_Entity*)frame__.stack1_8__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->tentacles;
    frame__.stack1_8__ = frame__.reflectionTentacles;
    System_Collections_Generic_List_ReflectionTentacles__Add__Celeste_ReflectionTentacles(frame__.stack0_9__, frame__.stack1_8__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->charactersSpinning = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_0__ = frame__.stack1_1__->tentacleIndex;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_2__->tentacleIndex = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = frame__.stack0_2__->badeline;
    frame__.stack0_11__ = frame__.stack0_10__->Sprite;
    frame__.stack1_9__ = Scan_string1156__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_11__, frame__.stack1_9__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_4__ = 1.0f;
    frame__.stack0_2__->maddySineTarget = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_10__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0202:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.<TentaclesAppear>d__30.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.<TentaclesAppear>d__30.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30_System_Collections_IEnumerator_Reset(Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.<TentaclesAppear>d__30.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30_System_Collections_IEnumerator_get_Current(Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30, "Celeste.CS06_StarJumpEnd+<TentaclesAppear>d__30", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS06_StarJumpEnd

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_StarJumpEnd.<TentaclesGrab>d__31

extern /* public sealed */ void Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31__ctor__System_Int32(Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31_System_IDisposable_Dispose(Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31* this__);
extern /* private sealed */ System_Object* Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31* this__);
extern /* private sealed */ void Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31_System_Collections_IEnumerator_Reset(Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31* this__);
extern /* private sealed */ System_Object* Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31_System_Collections_IEnumerator_get_Current(Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS06_StarJumpEnd.<TentaclesGrab>d__31

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.<TentaclesGrab>d__31..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31* stack0_0__;
} Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31__ctor__System_Int32(Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS06_StarJumpEnd.<TentaclesGrab>d__31.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31_System_IDisposable_Dispose(Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.<TentaclesGrab>d__31.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_StarJumpEnd* local1__;
    Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31* stack0_0__;
    Celeste_CS06_StarJumpEnd* stack0_2__;
    System_String* stack0_3__;
    FMOD_Studio_EventInstance* stack0_4__;
    Celeste_Player* stack0_5__;
    Celeste_PlayerSprite* stack0_6__;
    Celeste_Level* stack0_7__;
    System_String* stack1_2__;
    il2c_boxedtype(System_Single)* stack1_3__;
    Celeste_BreathingRumbler* stack1_4__;
    Celeste_CS06_StarJumpEnd* stack1_5__;
} Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31_MoveNext(Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    float stack1_1__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if (stack0_1__ == stack1_0__) goto IL_0064;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_1__ = 0.0f;
    frame__.stack0_2__->maddySineTarget = stack1_1__;
    frame__.stack0_3__ = Scan_string1619__;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String(frame__.stack0_3__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->player;
    frame__.stack0_6__ = frame__.stack0_5__->Sprite;
    frame__.stack1_2__ = Scan_string1620__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_6__, frame__.stack1_2__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.1f;
    frame__.stack1_3__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0064:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 2;
    stack1_0__ = 2;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->Level;
    stack1_1__ = 0.3f;
    Celeste_Level_Shake__System_Single(frame__.stack0_7__, stack1_1__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_BreathingRumbler);
    Celeste_BreathingRumbler__ctor(frame__.stack1_4__);
    frame__.stack0_2__->rumbler = frame__.stack1_4__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->Level;
    frame__.stack1_5__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_5__->rumbler;
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_7__, (Monocle_Entity*)frame__.stack1_4__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.<TentaclesGrab>d__31.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.<TentaclesGrab>d__31.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31_System_Collections_IEnumerator_Reset(Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS06_StarJumpEnd.<TentaclesGrab>d__31.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31_System_Collections_IEnumerator_get_Current(Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31, "Celeste.CS06_StarJumpEnd+<TentaclesGrab>d__31", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
