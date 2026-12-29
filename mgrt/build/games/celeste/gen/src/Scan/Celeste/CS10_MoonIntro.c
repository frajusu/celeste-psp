// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS10_MoonIntro

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_MoonIntro

extern /* private */ System_Collections_IEnumerator* Celeste_CS10_MoonIntro_Cutscene__Celeste_Level(Celeste_CS10_MoonIntro* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_MoonIntro_BadelineTurns(Celeste_CS10_MoonIntro* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_MoonIntro_BadelineAppears(Celeste_CS10_MoonIntro* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_MoonIntro_BadelineVanishes(Celeste_CS10_MoonIntro* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_MoonIntro_FadeIn__System_Single(Celeste_CS10_MoonIntro* this__, float duration);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_CS10_MoonIntro_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_CS10_MoonIntro_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* Flag;
} Celeste_CS10_MoonIntro_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_CS10_MoonIntro__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_CS10_MoonIntro_TYPE_INITIALIZER_INFORMATION__, &Celeste_CS10_MoonIntro_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_String** Celeste_CS10_MoonIntro_Flag_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_CS10_MoonIntro_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_CS10_MoonIntro__TryIntialize__();
    }
    return &Celeste_CS10_MoonIntro_STATIC_FIELDS__.Flag;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS10_MoonIntro

///////////////////////////////////////
// [3] Celeste.CS10_MoonIntro..ctor(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MoonIntro__ctor__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_MoonIntro* stack0_0__;
    Celeste_Player* stack1_2__;
} Celeste_CS10_MoonIntro__ctor__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_MoonIntro__ctor__Celeste_Player(Celeste_CS10_MoonIntro* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    int32_t stack2_0__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MoonIntro__ctor__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    frame__.stack0_0__->fade = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    stack2_0__ = 0;
    Celeste_CutsceneEntity__ctor__System_Boolean_System_Boolean((Celeste_CutsceneEntity*)frame__.stack0_0__, (bool)stack1_1__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = -8500;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = player;
    frame__.stack0_0__->player = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = player;
    stack1_3__ = Celeste_Player_get_CameraTarget(frame__.stack1_2__);
    stack1_0__ = stack1_3__.X;
    stack2_1__ = 8.0f;
    stack1_0__ = stack1_0__ + stack2_1__;
    frame__.stack0_0__->targetX = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS10_MoonIntro.OnBegin(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MoonIntro_OnBegin__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_MoonIntro* stack0_0__;
    Celeste_Player* stack0_1__;
    Monocle_StateMachine* stack0_2__;
    Celeste_Level* stack0_3__;
    Celeste_ScreenWipe* stack0_4__;
    Celeste_CS10_MoonIntro* stack1_0__;
    Monocle_Scene* stack1_1__;
    Monocle_EntityList* stack1_2__;
    Celeste_BirdNPC* stack1_3__;
    Celeste_Level* stack1_5__;
    Celeste_FadeWipe* stack1_6__;
    System_Collections_IEnumerator* stack1_7__;
    Monocle_Coroutine* stack1_8__;
    Celeste_Level* stack2_1__;
} Celeste_CS10_MoonIntro_OnBegin__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_MoonIntro_OnBegin__Celeste_Level(Celeste_CS10_MoonIntro* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_4__;
    int32_t stack2_0__;
    untyped_ptr stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MoonIntro_OnBegin__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 14 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_0__);
    frame__.stack1_2__ = Monocle_Scene_get_Entities(frame__.stack1_1__);
    frame__.stack1_3__ = Monocle_EntityList_FindFirst_BirdNPC_(frame__.stack1_2__);
    frame__.stack0_0__->bird = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->player;
    frame__.stack0_2__ = frame__.stack0_1__->StateMachine;
    stack1_4__ = 11;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_2__, stack1_4__);
    frame__.stack0_3__ = level;
    frame__.stack0_4__ = frame__.stack0_3__->Wipe;
    if (frame__.stack0_4__ == NULL) goto IL_003b;
    frame__.stack0_3__ = level;
    frame__.stack0_4__ = frame__.stack0_3__->Wipe;
    frame__.stack0_4__->vptr0__->Cancel(frame__.stack0_4__);
IL_003b:
    frame__.stack0_3__ = level;
    frame__.stack1_5__ = level;
    stack2_0__ = 1;
    stack3_0__ = NULL;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Celeste_FadeWipe);
    Celeste_FadeWipe__ctor__Monocle_Scene_System_Boolean_System_Action(frame__.stack1_6__, (Monocle_Scene*)frame__.stack1_5__, (bool)stack2_0__, (System_Action*)stack3_0__);
    frame__.stack0_3__->Wipe = (Celeste_ScreenWipe*)frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack2_1__ = level;
    frame__.stack1_7__ = Celeste_CS10_MoonIntro_Cutscene__Celeste_Level(frame__.stack1_0__, frame__.stack2_1__);
    stack2_0__ = 1;
    frame__.stack1_8__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_8__, frame__.stack1_7__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS10_MoonIntro.Cutscene(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MoonIntro_Cutscene__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_MoonIntro__Cutscene_d__8* stack0_1__;
    Celeste_CS10_MoonIntro__Cutscene_d__8* stack1_0__;
    Celeste_CS10_MoonIntro* stack2_0__;
    Celeste_Level* stack2_1__;
} Celeste_CS10_MoonIntro_Cutscene__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS10_MoonIntro_Cutscene__Celeste_Level(Celeste_CS10_MoonIntro* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MoonIntro_Cutscene__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS10_MoonIntro__Cutscene_d__8);
    Celeste_CS10_MoonIntro__Cutscene_d__8__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = level;
    frame__.stack1_0__->level = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS10_MoonIntro__Cutscene_d__8, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS10_MoonIntro.BadelineTurns()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MoonIntro_BadelineTurns_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_MoonIntro__BadelineTurns_d__9* stack0_1__;
    Celeste_CS10_MoonIntro__BadelineTurns_d__9* stack1_0__;
    Celeste_CS10_MoonIntro* stack2_0__;
} Celeste_CS10_MoonIntro_BadelineTurns_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS10_MoonIntro_BadelineTurns(Celeste_CS10_MoonIntro* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MoonIntro_BadelineTurns_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS10_MoonIntro__BadelineTurns_d__9);
    Celeste_CS10_MoonIntro__BadelineTurns_d__9__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS10_MoonIntro__BadelineTurns_d__9, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS10_MoonIntro.BadelineAppears()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MoonIntro_BadelineAppears_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_MoonIntro__BadelineAppears_d__10* stack0_1__;
    Celeste_CS10_MoonIntro__BadelineAppears_d__10* stack1_0__;
    Celeste_CS10_MoonIntro* stack2_0__;
} Celeste_CS10_MoonIntro_BadelineAppears_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS10_MoonIntro_BadelineAppears(Celeste_CS10_MoonIntro* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MoonIntro_BadelineAppears_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS10_MoonIntro__BadelineAppears_d__10);
    Celeste_CS10_MoonIntro__BadelineAppears_d__10__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS10_MoonIntro__BadelineAppears_d__10, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS10_MoonIntro.BadelineVanishes()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MoonIntro_BadelineVanishes_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_MoonIntro__BadelineVanishes_d__11* stack0_1__;
    Celeste_CS10_MoonIntro__BadelineVanishes_d__11* stack1_0__;
    Celeste_CS10_MoonIntro* stack2_0__;
} Celeste_CS10_MoonIntro_BadelineVanishes_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS10_MoonIntro_BadelineVanishes(Celeste_CS10_MoonIntro* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MoonIntro_BadelineVanishes_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS10_MoonIntro__BadelineVanishes_d__11);
    Celeste_CS10_MoonIntro__BadelineVanishes_d__11__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS10_MoonIntro__BadelineVanishes_d__11, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS10_MoonIntro.FadeIn(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MoonIntro_FadeIn__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_MoonIntro__FadeIn_d__12* stack0_1__;
    Celeste_CS10_MoonIntro__FadeIn_d__12* stack1_0__;
    Celeste_CS10_MoonIntro* stack2_0__;
} Celeste_CS10_MoonIntro_FadeIn__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS10_MoonIntro_FadeIn__System_Single(Celeste_CS10_MoonIntro* this__, float duration)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MoonIntro_FadeIn__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS10_MoonIntro__FadeIn_d__12);
    Celeste_CS10_MoonIntro__FadeIn_d__12__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = duration;
    frame__.stack1_0__->duration = stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS10_MoonIntro__FadeIn_d__12, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS10_MoonIntro.OnEnd(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MoonIntro_OnEnd__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* stack0_0__;
    Celeste_Session* stack0_1__;
    Celeste_CS10_MoonIntro* stack0_3__;
    Celeste_Player* stack0_4__;
    Monocle_StateMachine* stack0_5__;
    Celeste_BadelineDummy* stack0_7__;
    Celeste_BirdNPC* stack0_8__;
    System_Collections_Generic_HashSet_EntityID_* stack0_9__;
    Monocle_Camera* stack0_10__;
    Celeste_Level* stack1_2__;
    Celeste_CS10_MoonIntro* stack1_3__;
    Celeste_Player* stack1_4__;
    Celeste_BirdNPC* stack1_6__;
    System_String* stack1_8__;
    Celeste_CS10_MoonIntro* stack2_0__;
    Celeste_Player* stack2_1__;
    Celeste_Level* stack2_4__;
    Monocle_Camera* stack2_5__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_7___type__;
    const Celeste_EntityID* stack1_7___value_ptr__;
} Celeste_CS10_MoonIntro_OnEnd__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_MoonIntro_OnEnd__Celeste_Level(Celeste_CS10_MoonIntro* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_PlayerInventory* stack0_2__;
    bool stack0_6__;
    float stack0_11__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack1_5__;
    Celeste_EntityID stack1_7__;
    memset(&stack1_7__, 0, sizeof stack1_7__);
    Microsoft_Xna_Framework_Rectangle stack1_9__;
    Microsoft_Xna_Framework_Rectangle* stack1_10__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack2_3__;
    int32_t stack2_6__;
    untyped_ptr stack2_7__;
    float stack3_0__;
    untyped_ptr stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MoonIntro_OnEnd__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 18, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_EntityID), NULL };
    frame__.stack1_7___value_ptr__ = &stack1_7__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = level;
    frame__.stack0_1__ = frame__.stack0_0__->Session;
    stack0_2__ = &frame__.stack0_1__->Inventory;
    stack1_0__ = 1;
    stack0_2__->Dashes = stack1_0__;
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->player;
    stack1_0__ = 1;
    frame__.stack0_4__->Dashes = stack1_0__;
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->player;
    stack1_0__ = 0;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_4__, stack1_0__);
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->player;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_4__->Speed = stack1_1__;
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->player;
    frame__.stack1_2__ = level;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->player;
    stack2_2__ = frame__.stack2_1__->Position;
    stack1_1__ = Celeste_Level_GetSpawnPoint__Microsoft_Xna_Framework_Vector2(frame__.stack1_2__, stack2_2__);
    stack2_3__ = 0.0f;
    stack3_0__ = -32.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_3__, stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_2__);
    frame__.stack0_4__->Position = stack1_1__;
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->player;
    stack1_0__ = 1;
    frame__.stack0_4__->Active = (bool)stack1_0__;
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->player;
    stack1_0__ = 1;
    frame__.stack0_4__->Visible = (bool)stack1_0__;
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->player;
    frame__.stack0_5__ = frame__.stack0_4__->StateMachine;
    stack1_0__ = 0;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_5__, stack1_0__);
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->player;
    frame__.stack1_3__ = this__;
    frame__.stack1_4__ = frame__.stack1_3__->player;
    stack1_5__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_4__);
    stack1_0__ = (int32_t)stack1_5__;
    stack1_5__ = (float)stack1_0__;
    Monocle_Entity_set_X__System_Single((Monocle_Entity*)frame__.stack0_4__, stack1_5__);
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->player;
    frame__.stack1_3__ = this__;
    frame__.stack1_4__ = frame__.stack1_3__->player;
    stack1_5__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_4__);
    stack1_0__ = (int32_t)stack1_5__;
    stack1_5__ = (float)stack1_0__;
    Monocle_Entity_set_Y__System_Single((Monocle_Entity*)frame__.stack0_4__, stack1_5__);
    goto IL_00f0;
IL_00c4:
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->player;
    stack0_11__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack0_4__);
    frame__.stack1_2__ = level;
    stack1_9__ = Celeste_Level_get_Bounds(frame__.stack1_2__);
    bounds = stack1_9__;
    stack1_10__ = &bounds;
    stack1_0__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack1_10__);
    stack1_5__ = (float)stack1_0__;
    if (!(stack0_11__ < stack1_5__)) goto IL_00fe;
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->player;
    stack1_0__ = 16;
    stack2_7__ = NULL;
    stack3_1__ = NULL;
    stack0_6__ = Celeste_Actor_MoveVExact__System_Int32_Celeste_Collision_Celeste_Solid((Celeste_Actor*)frame__.stack0_4__, stack1_0__, (Celeste_Collision*)stack2_7__, (Celeste_Solid*)stack3_1__);
IL_00f0:
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->player;
    stack1_0__ = 1;
    stack0_6__ = Celeste_Actor_OnGround__System_Int32((Celeste_Actor*)frame__.stack0_4__, stack1_0__);
    if (stack0_6__ == false) goto IL_00c4;
IL_00fe:
    frame__.stack0_3__ = this__;
    frame__.stack0_7__ = frame__.stack0_3__->badeline;
    if (frame__.stack0_7__ == NULL) goto IL_0111;
    frame__.stack0_3__ = this__;
    frame__.stack0_7__ = frame__.stack0_3__->badeline;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_7__);
IL_0111:
    frame__.stack0_3__ = this__;
    frame__.stack0_8__ = frame__.stack0_3__->bird;
    if (frame__.stack0_8__ == NULL) goto IL_0140;
    frame__.stack0_3__ = this__;
    frame__.stack0_8__ = frame__.stack0_3__->bird;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_8__);
    frame__.stack0_0__ = level;
    frame__.stack0_1__ = frame__.stack0_0__->Session;
    frame__.stack0_9__ = frame__.stack0_1__->DoNotLoad;
    frame__.stack1_3__ = this__;
    frame__.stack1_6__ = frame__.stack1_3__->bird;
    stack1_7__ = frame__.stack1_6__->EntityID;
    stack0_6__ = System_Collections_Generic_HashSet_EntityID__Add__Celeste_EntityID(frame__.stack0_9__, stack1_7__);
IL_0140:
    frame__.stack0_0__ = level;
    frame__.stack0_10__ = frame__.stack0_0__->Camera;
    frame__.stack1_3__ = this__;
    stack1_5__ = frame__.stack1_3__->targetX;
    frame__.stack2_4__ = level;
    frame__.stack2_5__ = frame__.stack2_4__->Camera;
    stack2_3__ = Monocle_Camera_get_Y(frame__.stack2_5__);
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_5__, stack2_3__);
    Monocle_Camera_set_Position__Microsoft_Xna_Framework_Vector2(frame__.stack0_10__, stack1_1__);
    frame__.stack0_0__ = level;
    frame__.stack0_1__ = frame__.stack0_0__->Session;
    frame__.stack1_8__ = Scan_string1732__;
    stack2_6__ = 1;
    Celeste_Session_SetFlag__System_String_System_Boolean(frame__.stack0_1__, frame__.stack1_8__, (bool)stack2_6__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS10_MoonIntro.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MoonIntro_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Camera* camera;
    Celeste_CS10_MoonIntro* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Monocle_Camera* stack0_3__;
    Monocle_Camera* stack1_1__;
    Celeste_CS10_MoonIntro* stack5_0__;
} Celeste_CS10_MoonIntro_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_MoonIntro_Render(Celeste_CS10_MoonIntro* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_4__;
    float stack1_0__;
    float stack2_0__;
    float stack3_0__;
    Microsoft_Xna_Framework_Color stack4_0__;
    float stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MoonIntro_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.stack0_3__ = frame__.stack0_2__->Camera;
    frame__.camera = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.camera;
    stack0_4__ = Monocle_Camera_get_X(frame__.stack0_3__);
    stack1_0__ = 10.0f;
    stack0_4__ = stack0_4__ - stack1_0__;
    frame__.stack1_1__ = frame__.camera;
    stack1_0__ = Monocle_Camera_get_Y(frame__.stack1_1__);
    stack2_0__ = 10.0f;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack2_0__ = 340.0f;
    stack3_0__ = 200.0f;
    stack4_0__ = Microsoft_Xna_Framework_Color_get_Black();
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->fade;
    stack4_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_0__, stack5_1__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_4__, stack1_0__, stack2_0__, stack3_0__, stack4_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_CS10_MoonIntro_VTABLE_DECL__ Celeste_CS10_MoonIntro_VTABLE__ = {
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
    (void (*)(void*))Celeste_CS10_MoonIntro_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_CutsceneEntity_Update,
    (void (*)(void*, Celeste_Level*))Celeste_CS10_MoonIntro_OnBegin__Celeste_Level,
    (void (*)(void*, Celeste_Level*))Celeste_CS10_MoonIntro_OnEnd__Celeste_Level,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_CS10_MoonIntro_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_MoonIntro, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_CS10_MoonIntro_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_MoonIntro, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS10_MoonIntro, "Celeste.CS10_MoonIntro", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS10_MoonIntro), Celeste_CutsceneEntity, 3, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_MoonIntro, player)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_MoonIntro, badeline)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_MoonIntro, bird)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_MoonIntro, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_MoonIntro, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS10_MoonIntro

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_MoonIntro.<>c__DisplayClass9_0

extern /* public sealed */ void Celeste_CS10_MoonIntro___c__DisplayClass9_0__ctor(Celeste_CS10_MoonIntro___c__DisplayClass9_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS10_MoonIntro.<>c__DisplayClass9_0

///////////////////////////////////////
// [3] Celeste.CS10_MoonIntro.<>c__DisplayClass9_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MoonIntro___c__DisplayClass9_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_MoonIntro___c__DisplayClass9_0* stack0_0__;
} Celeste_CS10_MoonIntro___c__DisplayClass9_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_MoonIntro___c__DisplayClass9_0__ctor(Celeste_CS10_MoonIntro___c__DisplayClass9_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MoonIntro___c__DisplayClass9_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS10_MoonIntro.<>c__DisplayClass9_0.<BadelineTurns>b__0(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MoonIntro___c__DisplayClass9_0__BadelineTurns_b__0__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_MoonIntro___c__DisplayClass9_0* stack0_0__;
    Celeste_CS10_MoonIntro* stack0_1__;
    Celeste_BadelineDummy* stack0_2__;
    Celeste_PlayerSprite* stack0_3__;
    Celeste_CS10_MoonIntro___c__DisplayClass9_0* stack1_0__;
} Celeste_CS10_MoonIntro___c__DisplayClass9_0__BadelineTurns_b__0__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_MoonIntro___c__DisplayClass9_0__BadelineTurns_b__0__System_Single(Celeste_CS10_MoonIntro___c__DisplayClass9_0* this__, float v)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    float stack2_0__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MoonIntro___c__DisplayClass9_0__BadelineTurns_b__0__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack0_2__ = frame__.stack0_1__->badeline;
    frame__.stack0_3__ = frame__.stack0_2__->Sprite;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->target;
    stack1_2__ = (float)stack1_1__;
    stack2_0__ = 1.0f;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_2__, stack2_0__);
    stack2_0__ = 1.0f;
    stack3_0__ = 0.2f;
    stack4_0__ = v;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_3__, stack2_0__);
    frame__.stack0_3__->Scale = stack1_3__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS10_MoonIntro___c__DisplayClass9_0, "Celeste.CS10_MoonIntro+<>c__DisplayClass9_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS10_MoonIntro___c__DisplayClass9_0), System_Object, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_MoonIntro___c__DisplayClass9_0, __4__this)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS10_MoonIntro

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_MoonIntro.<BadelineAppears>d__10

extern /* public sealed */ void Celeste_CS10_MoonIntro__BadelineAppears_d__10__ctor__System_Int32(Celeste_CS10_MoonIntro__BadelineAppears_d__10* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_MoonIntro__BadelineAppears_d__10_System_IDisposable_Dispose(Celeste_CS10_MoonIntro__BadelineAppears_d__10* this__);
extern /* private sealed */ System_Object* Celeste_CS10_MoonIntro__BadelineAppears_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_MoonIntro__BadelineAppears_d__10* this__);
extern /* private sealed */ void Celeste_CS10_MoonIntro__BadelineAppears_d__10_System_Collections_IEnumerator_Reset(Celeste_CS10_MoonIntro__BadelineAppears_d__10* this__);
extern /* private sealed */ System_Object* Celeste_CS10_MoonIntro__BadelineAppears_d__10_System_Collections_IEnumerator_get_Current(Celeste_CS10_MoonIntro__BadelineAppears_d__10* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS10_MoonIntro.<BadelineAppears>d__10

///////////////////////////////////////
// [3] Celeste.CS10_MoonIntro.<BadelineAppears>d__10..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MoonIntro__BadelineAppears_d__10__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_MoonIntro__BadelineAppears_d__10* stack0_0__;
} Celeste_CS10_MoonIntro__BadelineAppears_d__10__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_MoonIntro__BadelineAppears_d__10__ctor__System_Int32(Celeste_CS10_MoonIntro__BadelineAppears_d__10* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MoonIntro__BadelineAppears_d__10__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS10_MoonIntro.<BadelineAppears>d__10.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS10_MoonIntro__BadelineAppears_d__10_System_IDisposable_Dispose(Celeste_CS10_MoonIntro__BadelineAppears_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS10_MoonIntro.<BadelineAppears>d__10.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MoonIntro__BadelineAppears_d__10_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_MoonIntro* local1__;
    Celeste_BadelineDummy* local2__;
    Celeste_CS10_MoonIntro__BadelineAppears_d__10* stack0_0__;
    Celeste_CS10_MoonIntro* stack0_2__;
    Celeste_Level* stack0_3__;
    Celeste_Session* stack0_4__;
    Celeste_Player* stack0_6__;
    Celeste_DisplacementRenderer* stack0_7__;
    Celeste_DisplacementRenderer_Burst* stack0_8__;
    System_String* stack0_9__;
    FMOD_Studio_EventInstance* stack0_10__;
    Celeste_BadelineDummy* stack0_11__;
    Celeste_PlayerSprite* stack0_12__;
    Celeste_CS10_MoonIntro* stack1_1__;
    Celeste_BadelineDummy* stack1_2__;
    Celeste_Player* stack1_3__;
    System_Collections_IEnumerator* stack1_6__;
    Celeste_CS10_MoonIntro* stack2_0__;
    Celeste_Player* stack2_1__;
    Celeste_BadelineDummy* stack2_3__;
    Celeste_BadelineDummy* stack3_0__;
} Celeste_CS10_MoonIntro__BadelineAppears_d__10_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS10_MoonIntro__BadelineAppears_d__10_MoveNext(Celeste_CS10_MoonIntro__BadelineAppears_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_PlayerInventory* stack0_5__;
    Microsoft_Xna_Framework_Vector2* stack0_13__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    float stack1_5__;
    untyped_ptr stack1_7__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack2_4__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    int32_t stack3_3__;
    System_Nullable_Int32_ stack3_4__;
    float stack4_0__;
    int32_t stack4_1__;
    float stack5_0__;
    int32_t stack5_1__;
    untyped_ptr stack6_0__;
    int32_t stack6_1__;
    untyped_ptr stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MoonIntro__BadelineAppears_d__10_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 21 };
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_0113;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0136;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->Level;
    frame__.stack0_4__ = frame__.stack0_3__->Session;
    stack0_5__ = &frame__.stack0_4__->Inventory;
    stack1_0__ = 1;
    stack0_5__->Dashes = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    frame__.stack0_6__->Dashes = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->Level;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_1__ = frame__.stack2_0__->player;
    stack2_2__ = frame__.stack2_1__->Position;
    frame__.stack2_3__ = il2c_get_uninitialized_object(Celeste_BadelineDummy);
    Celeste_BadelineDummy__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack2_3__, stack2_2__);
    frame__.stack3_0__ = frame__.stack2_3__;
    frame__.local2__ = frame__.stack3_0__;
    frame__.stack1_1__->badeline = frame__.stack2_3__;
    frame__.stack1_2__ = frame__.local2__;
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_3__, (Monocle_Entity*)frame__.stack1_2__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->Level;
    frame__.stack0_7__ = frame__.stack0_3__->Displacement;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_3__ = frame__.stack1_1__->player;
    stack1_4__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_3__);
    stack2_4__ = 0.5f;
    stack3_1__ = 8.0f;
    stack4_0__ = 32.0f;
    stack5_0__ = 0.5f;
    stack6_0__ = NULL;
    stack7_0__ = NULL;
    frame__.stack0_8__ = Celeste_DisplacementRenderer_AddBurst__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single_System_Single_Monocle_Ease_Easer_Monocle_Ease_Easer(frame__.stack0_7__, stack1_4__, stack2_4__, stack3_1__, stack4_0__, stack5_0__, (Monocle_Ease_Easer*)stack6_0__, (Monocle_Ease_Easer*)stack7_0__);
    frame__.stack0_9__ = Scan_string1593__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_3__ = frame__.stack1_1__->player;
    stack1_4__ = frame__.stack1_3__->Position;
    frame__.stack0_10__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_9__, stack1_4__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = frame__.stack0_2__->badeline;
    frame__.stack0_12__ = frame__.stack0_11__->Sprite;
    stack0_13__ = &frame__.stack0_12__->Scale;
    stack1_5__ = 1.0f;
    stack0_13__->X = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->badeline;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_1__ = frame__.stack2_0__->player;
    stack2_2__ = frame__.stack2_1__->Position;
    stack3_1__ = -16.0f;
    stack4_0__ = -16.0f;
    memset(&stack3_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_2__, stack3_1__, stack4_0__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_2__);
    stack3_3__ = 1;
    memset(&stack3_4__, 0x00, sizeof(System_Nullable_Int32_));
    System_Nullable_Int32___ctor__System_Int32(&stack3_4__, stack3_3__);
    stack4_1__ = 0;
    stack5_1__ = 0;
    stack6_1__ = 0;
    frame__.stack1_6__ = Celeste_BadelineDummy_FloatTo__Microsoft_Xna_Framework_Vector2_System_Nullable_Int32__System_Boolean_System_Boolean_System_Boolean(frame__.stack1_2__, stack2_2__, stack3_4__, (bool)stack4_1__, (bool)stack5_1__, (bool)stack6_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0113:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->player;
    stack1_0__ = -1;
    frame__.stack0_6__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_7__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0136:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_MoonIntro.<BadelineAppears>d__10.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MoonIntro__BadelineAppears_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_MoonIntro__BadelineAppears_d__10* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_MoonIntro__BadelineAppears_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_MoonIntro__BadelineAppears_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_MoonIntro__BadelineAppears_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MoonIntro__BadelineAppears_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_MoonIntro.<BadelineAppears>d__10.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MoonIntro__BadelineAppears_d__10_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS10_MoonIntro__BadelineAppears_d__10_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_MoonIntro__BadelineAppears_d__10_System_Collections_IEnumerator_Reset(Celeste_CS10_MoonIntro__BadelineAppears_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MoonIntro__BadelineAppears_d__10_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS10_MoonIntro.<BadelineAppears>d__10.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MoonIntro__BadelineAppears_d__10_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_MoonIntro__BadelineAppears_d__10* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_MoonIntro__BadelineAppears_d__10_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_MoonIntro__BadelineAppears_d__10_System_Collections_IEnumerator_get_Current(Celeste_CS10_MoonIntro__BadelineAppears_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MoonIntro__BadelineAppears_d__10_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS10_MoonIntro__BadelineAppears_d__10_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_MoonIntro__BadelineAppears_d__10, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS10_MoonIntro__BadelineAppears_d__10_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS10_MoonIntro__BadelineAppears_d__10_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_MoonIntro__BadelineAppears_d__10, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_MoonIntro__BadelineAppears_d__10_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS10_MoonIntro__BadelineAppears_d__10_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS10_MoonIntro__BadelineAppears_d__10_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS10_MoonIntro__BadelineAppears_d__10_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_MoonIntro__BadelineAppears_d__10, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_MoonIntro__BadelineAppears_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS10_MoonIntro__BadelineAppears_d__10, "Celeste.CS10_MoonIntro+<BadelineAppears>d__10", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS10_MoonIntro__BadelineAppears_d__10), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_MoonIntro__BadelineAppears_d__10, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_MoonIntro__BadelineAppears_d__10, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_MoonIntro__BadelineAppears_d__10, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_MoonIntro__BadelineAppears_d__10, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_MoonIntro__BadelineAppears_d__10, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS10_MoonIntro

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_MoonIntro.<BadelineTurns>d__9

extern /* public sealed */ void Celeste_CS10_MoonIntro__BadelineTurns_d__9__ctor__System_Int32(Celeste_CS10_MoonIntro__BadelineTurns_d__9* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_MoonIntro__BadelineTurns_d__9_System_IDisposable_Dispose(Celeste_CS10_MoonIntro__BadelineTurns_d__9* this__);
extern /* private sealed */ System_Object* Celeste_CS10_MoonIntro__BadelineTurns_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_MoonIntro__BadelineTurns_d__9* this__);
extern /* private sealed */ void Celeste_CS10_MoonIntro__BadelineTurns_d__9_System_Collections_IEnumerator_Reset(Celeste_CS10_MoonIntro__BadelineTurns_d__9* this__);
extern /* private sealed */ System_Object* Celeste_CS10_MoonIntro__BadelineTurns_d__9_System_Collections_IEnumerator_get_Current(Celeste_CS10_MoonIntro__BadelineTurns_d__9* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS10_MoonIntro.<BadelineTurns>d__9

///////////////////////////////////////
// [3] Celeste.CS10_MoonIntro.<BadelineTurns>d__9..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MoonIntro__BadelineTurns_d__9__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_MoonIntro__BadelineTurns_d__9* stack0_0__;
} Celeste_CS10_MoonIntro__BadelineTurns_d__9__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_MoonIntro__BadelineTurns_d__9__ctor__System_Int32(Celeste_CS10_MoonIntro__BadelineTurns_d__9* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MoonIntro__BadelineTurns_d__9__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS10_MoonIntro.<BadelineTurns>d__9.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS10_MoonIntro__BadelineTurns_d__9_System_IDisposable_Dispose(Celeste_CS10_MoonIntro__BadelineTurns_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS10_MoonIntro.<BadelineTurns>d__9.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MoonIntro__BadelineTurns_d__9_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_MoonIntro* local1__;
    Monocle_Wiggler* component;
    Celeste_CS10_MoonIntro__BadelineTurns_d__9* stack0_0__;
    Celeste_CS10_MoonIntro* stack0_2__;
    Celeste_CS10_MoonIntro___c__DisplayClass9_0* stack0_3__;
    Celeste_BadelineDummy* stack0_4__;
    Celeste_PlayerSprite* stack0_5__;
    Monocle_Wiggler* stack0_8__;
    System_String* stack0_9__;
    FMOD_Studio_EventInstance* stack0_10__;
    Celeste_CS10_MoonIntro___c__DisplayClass9_0* stack1_1__;
    Celeste_CS10_MoonIntro__BadelineTurns_d__9* stack1_2__;
    Celeste_CS10_MoonIntro* stack1_3__;
    il2c_boxedtype(System_Single)* stack1_5__;
    Monocle_Wiggler* stack1_6__;
    Celeste_BadelineDummy* stack1_7__;
    il2c_boxedtype(System_Single)* stack1_9__;
    Celeste_CS10_MoonIntro__BadelineTurns_d__9* stack2_1__;
    Celeste_CS10_MoonIntro___c__DisplayClass9_0* stack2_2__;
    System_Action_Single_* stack2_3__;
} Celeste_CS10_MoonIntro__BadelineTurns_d__9_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS10_MoonIntro__BadelineTurns_d__9_MoveNext(Celeste_CS10_MoonIntro__BadelineTurns_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t num = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_6__;
    float stack0_7__;
    int32_t stack1_0__;
    float stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_8__;
    int32_t stack2_0__;
    intptr_t stack3_0__;
    int32_t stack3_1__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MoonIntro__BadelineTurns_d__9_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 20 };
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_005e;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00fc;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(Celeste_CS10_MoonIntro___c__DisplayClass9_0);
    Celeste_CS10_MoonIntro___c__DisplayClass9_0__ctor(frame__.stack1_1__);
    frame__.stack0_0__->__8__1 = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->__8__1;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->__4__this;
    frame__.stack0_3__->__4__this = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.1f;
    frame__.stack1_5__ = il2c_box(&stack1_4__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_005e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->badeline;
    frame__.stack0_5__ = frame__.stack0_4__->Sprite;
    stack0_6__ = &frame__.stack0_5__->Scale;
    stack0_7__ = stack0_6__->X;
    stack0_1__ = System_Math_Sign__System_Single(stack0_7__);
    num = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->__8__1;
    stack1_0__ = num;
    stack2_0__ = -1;
    stack1_0__ = stack1_0__ * stack2_0__;
    frame__.stack0_3__->target = stack1_0__;
    stack0_7__ = 0.5f;
    stack1_4__ = 3.0f;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->__8__1;
    stack3_0__ = (intptr_t)Celeste_CS10_MoonIntro___c__DisplayClass9_0__BadelineTurns_b__0__System_Single;
    frame__.stack2_3__ = il2c_new_delegate(System_Action_Single_, (System_Object*)frame__.stack2_2__, stack3_0__);
    stack3_1__ = 1;
    stack4_0__ = 1;
    frame__.stack0_8__ = Monocle_Wiggler_Create__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean(stack0_7__, stack1_4__, frame__.stack2_3__, (bool)stack3_1__, (bool)stack4_0__);
    frame__.component = frame__.stack0_8__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_6__ = frame__.component;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->__8__1;
    stack0_1__ = frame__.stack0_3__->target;
    stack1_0__ = 0;
    if (stack0_1__ < stack1_0__) goto IL_00cd;
    frame__.stack0_9__ = Scan_string1733__;
    goto IL_00d2;
IL_00cd:
    frame__.stack0_9__ = Scan_string1733__;
IL_00d2:
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_7__ = frame__.stack1_3__->badeline;
    stack1_8__ = frame__.stack1_7__->Position;
    frame__.stack0_10__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_9__, stack1_8__);
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.6f;
    frame__.stack1_9__ = il2c_box(&stack1_4__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00fc:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_MoonIntro.<BadelineTurns>d__9.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MoonIntro__BadelineTurns_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_MoonIntro__BadelineTurns_d__9* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_MoonIntro__BadelineTurns_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_MoonIntro__BadelineTurns_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_MoonIntro__BadelineTurns_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MoonIntro__BadelineTurns_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_MoonIntro.<BadelineTurns>d__9.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MoonIntro__BadelineTurns_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS10_MoonIntro__BadelineTurns_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_MoonIntro__BadelineTurns_d__9_System_Collections_IEnumerator_Reset(Celeste_CS10_MoonIntro__BadelineTurns_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MoonIntro__BadelineTurns_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS10_MoonIntro.<BadelineTurns>d__9.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MoonIntro__BadelineTurns_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_MoonIntro__BadelineTurns_d__9* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_MoonIntro__BadelineTurns_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_MoonIntro__BadelineTurns_d__9_System_Collections_IEnumerator_get_Current(Celeste_CS10_MoonIntro__BadelineTurns_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MoonIntro__BadelineTurns_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS10_MoonIntro__BadelineTurns_d__9_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_MoonIntro__BadelineTurns_d__9, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS10_MoonIntro__BadelineTurns_d__9_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS10_MoonIntro__BadelineTurns_d__9_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_MoonIntro__BadelineTurns_d__9, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_MoonIntro__BadelineTurns_d__9_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS10_MoonIntro__BadelineTurns_d__9_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS10_MoonIntro__BadelineTurns_d__9_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS10_MoonIntro__BadelineTurns_d__9_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_MoonIntro__BadelineTurns_d__9, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_MoonIntro__BadelineTurns_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS10_MoonIntro__BadelineTurns_d__9, "Celeste.CS10_MoonIntro+<BadelineTurns>d__9", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS10_MoonIntro__BadelineTurns_d__9), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_MoonIntro__BadelineTurns_d__9, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_MoonIntro__BadelineTurns_d__9, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_MoonIntro__BadelineTurns_d__9, __8__1)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_MoonIntro__BadelineTurns_d__9, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_MoonIntro__BadelineTurns_d__9, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_MoonIntro__BadelineTurns_d__9, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS10_MoonIntro

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_MoonIntro.<BadelineVanishes>d__11

extern /* public sealed */ void Celeste_CS10_MoonIntro__BadelineVanishes_d__11__ctor__System_Int32(Celeste_CS10_MoonIntro__BadelineVanishes_d__11* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_MoonIntro__BadelineVanishes_d__11_System_IDisposable_Dispose(Celeste_CS10_MoonIntro__BadelineVanishes_d__11* this__);
extern /* private sealed */ System_Object* Celeste_CS10_MoonIntro__BadelineVanishes_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_MoonIntro__BadelineVanishes_d__11* this__);
extern /* private sealed */ void Celeste_CS10_MoonIntro__BadelineVanishes_d__11_System_Collections_IEnumerator_Reset(Celeste_CS10_MoonIntro__BadelineVanishes_d__11* this__);
extern /* private sealed */ System_Object* Celeste_CS10_MoonIntro__BadelineVanishes_d__11_System_Collections_IEnumerator_get_Current(Celeste_CS10_MoonIntro__BadelineVanishes_d__11* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS10_MoonIntro.<BadelineVanishes>d__11

///////////////////////////////////////
// [3] Celeste.CS10_MoonIntro.<BadelineVanishes>d__11..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MoonIntro__BadelineVanishes_d__11__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_MoonIntro__BadelineVanishes_d__11* stack0_0__;
} Celeste_CS10_MoonIntro__BadelineVanishes_d__11__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_MoonIntro__BadelineVanishes_d__11__ctor__System_Int32(Celeste_CS10_MoonIntro__BadelineVanishes_d__11* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MoonIntro__BadelineVanishes_d__11__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS10_MoonIntro.<BadelineVanishes>d__11.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS10_MoonIntro__BadelineVanishes_d__11_System_IDisposable_Dispose(Celeste_CS10_MoonIntro__BadelineVanishes_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS10_MoonIntro.<BadelineVanishes>d__11.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MoonIntro__BadelineVanishes_d__11_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_MoonIntro* local1__;
    Celeste_CS10_MoonIntro__BadelineVanishes_d__11* stack0_0__;
    Celeste_CS10_MoonIntro* stack0_2__;
    Celeste_BadelineDummy* stack0_3__;
    Celeste_Player* stack0_4__;
    il2c_boxedtype(System_Single)* stack1_2__;
    il2c_boxedtype(System_Single)* stack1_4__;
    il2c_boxedtype(System_Single)* stack1_5__;
} Celeste_CS10_MoonIntro__BadelineVanishes_d__11_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS10_MoonIntro__BadelineVanishes_d__11_MoveNext(Celeste_CS10_MoonIntro__BadelineVanishes_d__11* this__)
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
    untyped_ptr stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MoonIntro__BadelineVanishes_d__11_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0026;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0046;
    if ((uint32_t)stack0_1__ == 2u) goto IL_007f;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00ab;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0026:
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
IL_0046:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->badeline;
    Celeste_BadelineDummy_Vanish(frame__.stack0_3__);
    stack0_1__ = 1;
    stack1_0__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_3__ = NULL;
    frame__.stack0_2__->badeline = (Celeste_BadelineDummy*)stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.8f;
    frame__.stack1_4__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_007f:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    frame__.stack0_4__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.6f;
    frame__.stack1_5__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00ab:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_MoonIntro.<BadelineVanishes>d__11.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MoonIntro__BadelineVanishes_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_MoonIntro__BadelineVanishes_d__11* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_MoonIntro__BadelineVanishes_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_MoonIntro__BadelineVanishes_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_MoonIntro__BadelineVanishes_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MoonIntro__BadelineVanishes_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_MoonIntro.<BadelineVanishes>d__11.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MoonIntro__BadelineVanishes_d__11_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS10_MoonIntro__BadelineVanishes_d__11_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_MoonIntro__BadelineVanishes_d__11_System_Collections_IEnumerator_Reset(Celeste_CS10_MoonIntro__BadelineVanishes_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MoonIntro__BadelineVanishes_d__11_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS10_MoonIntro.<BadelineVanishes>d__11.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MoonIntro__BadelineVanishes_d__11_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_MoonIntro__BadelineVanishes_d__11* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_MoonIntro__BadelineVanishes_d__11_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_MoonIntro__BadelineVanishes_d__11_System_Collections_IEnumerator_get_Current(Celeste_CS10_MoonIntro__BadelineVanishes_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MoonIntro__BadelineVanishes_d__11_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS10_MoonIntro__BadelineVanishes_d__11_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_MoonIntro__BadelineVanishes_d__11, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS10_MoonIntro__BadelineVanishes_d__11_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS10_MoonIntro__BadelineVanishes_d__11_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_MoonIntro__BadelineVanishes_d__11, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_MoonIntro__BadelineVanishes_d__11_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS10_MoonIntro__BadelineVanishes_d__11_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS10_MoonIntro__BadelineVanishes_d__11_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS10_MoonIntro__BadelineVanishes_d__11_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_MoonIntro__BadelineVanishes_d__11, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_MoonIntro__BadelineVanishes_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS10_MoonIntro__BadelineVanishes_d__11, "Celeste.CS10_MoonIntro+<BadelineVanishes>d__11", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS10_MoonIntro__BadelineVanishes_d__11), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_MoonIntro__BadelineVanishes_d__11, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_MoonIntro__BadelineVanishes_d__11, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_MoonIntro__BadelineVanishes_d__11, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_MoonIntro__BadelineVanishes_d__11, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_MoonIntro__BadelineVanishes_d__11, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS10_MoonIntro

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_MoonIntro.<Cutscene>d__8

extern /* public sealed */ void Celeste_CS10_MoonIntro__Cutscene_d__8__ctor__System_Int32(Celeste_CS10_MoonIntro__Cutscene_d__8* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_MoonIntro__Cutscene_d__8_System_IDisposable_Dispose(Celeste_CS10_MoonIntro__Cutscene_d__8* this__);
extern /* private sealed */ System_Object* Celeste_CS10_MoonIntro__Cutscene_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_MoonIntro__Cutscene_d__8* this__);
extern /* private sealed */ void Celeste_CS10_MoonIntro__Cutscene_d__8_System_Collections_IEnumerator_Reset(Celeste_CS10_MoonIntro__Cutscene_d__8* this__);
extern /* private sealed */ System_Object* Celeste_CS10_MoonIntro__Cutscene_d__8_System_Collections_IEnumerator_get_Current(Celeste_CS10_MoonIntro__Cutscene_d__8* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS10_MoonIntro.<Cutscene>d__8

///////////////////////////////////////
// [3] Celeste.CS10_MoonIntro.<Cutscene>d__8..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MoonIntro__Cutscene_d__8__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_MoonIntro__Cutscene_d__8* stack0_0__;
} Celeste_CS10_MoonIntro__Cutscene_d__8__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_MoonIntro__Cutscene_d__8__ctor__System_Int32(Celeste_CS10_MoonIntro__Cutscene_d__8* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MoonIntro__Cutscene_d__8__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS10_MoonIntro.<Cutscene>d__8.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS10_MoonIntro__Cutscene_d__8_System_IDisposable_Dispose(Celeste_CS10_MoonIntro__Cutscene_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS10_MoonIntro.<Cutscene>d__8.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MoonIntro__Cutscene_d__8_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_MoonIntro* local1__;
    Celeste_CS10_MoonIntro__Cutscene_d__8* stack0_0__;
    Celeste_CS10_MoonIntro* stack0_2__;
    Celeste_Player* stack0_3__;
    Monocle_StateMachine* stack0_4__;
    Celeste_Level* stack0_6__;
    Monocle_Camera* stack0_7__;
    Celeste_BirdNPC* stack0_8__;
    Celeste_Session* stack0_9__;
    System_Collections_Generic_HashSet_EntityID_* stack0_10__;
    System_String* stack0_12__;
    FMOD_Studio_EventInstance* stack0_13__;
    Celeste_ScreenWipe* stack0_14__;
    Celeste_CS10_MoonIntro__Cutscene_d__8* stack1_2__;
    Celeste_CS10_MoonIntro* stack1_3__;
    System_Collections_IEnumerator* stack1_4__;
    Monocle_Coroutine* stack1_5__;
    Celeste_Level* stack1_6__;
    Celeste_BirdNPC* stack1_8__;
    il2c_boxedtype(System_Single)* stack1_11__;
    Celeste_Player* stack1_14__;
    System_String* stack1_15__;
    il2c_boxedtype(System_Single)* stack1_16__;
    il2c_boxedtype(System_Single)* stack1_17__;
    Celeste_CS10_MoonIntro__Cutscene_d__8* stack2_3__;
    Celeste_Level* stack2_4__;
    Monocle_Camera* stack2_5__;
    Celeste_CS10_MoonIntro* stack2_6__;
    Celeste_Player* stack2_7__;
    il2c_arraytype(System_Func_IEnumerator_)* stack2_8__;
    Monocle_Ease_Easer* stack3_1__;
    il2c_arraytype(System_Func_IEnumerator_)* stack3_2__;
    Celeste_CS10_MoonIntro* stack5_0__;
    System_Func_IEnumerator_* stack5_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_9___type__;
    const Celeste_EntityID* stack1_9___value_ptr__;
} Celeste_CS10_MoonIntro__Cutscene_d__8_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS10_MoonIntro__Cutscene_d__8_MoveNext(Celeste_CS10_MoonIntro__Cutscene_d__8* this__)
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
    float stack0_5__;
    bool stack0_11__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_7__;
    Celeste_EntityID stack1_9__;
    memset(&stack1_9__, 0, sizeof stack1_9__);
    untyped_ptr stack1_10__;
    Microsoft_Xna_Framework_Rectangle stack1_12__;
    Microsoft_Xna_Framework_Rectangle* stack1_13__;
    float stack2_0__;
    int32_t stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    untyped_ptr stack2_9__;
    float stack3_0__;
    untyped_ptr stack3_3__;
    float stack4_0__;
    int32_t stack4_1__;
    intptr_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MoonIntro__Cutscene_d__8_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 34, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_EntityID), NULL };
    frame__.stack1_9___value_ptr__ = &stack1_9__;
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0042;
    if ((uint32_t)stack0_1__ == 1u) goto IL_00b1;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0161;
    if ((uint32_t)stack0_1__ == 3u) goto IL_01b5;
    if ((uint32_t)stack0_1__ == 4u) goto IL_01fd;
    if ((uint32_t)stack0_1__ == 5u) goto IL_0284;
    if ((uint32_t)stack0_1__ == 6u) goto IL_02a6;
    if ((uint32_t)stack0_1__ == 7u) goto IL_02d5;
    if ((uint32_t)stack0_1__ == 8u) goto IL_038c;
    if ((uint32_t)stack0_1__ == 9u) goto IL_03a9;
    if ((uint32_t)stack0_1__ == 10u) goto IL_03ee;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0042:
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
    stack1_0__ = 0;
    frame__.stack0_3__->Visible = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 0;
    frame__.stack0_3__->Active = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 2;
    frame__.stack0_3__->Dashes = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->_t_5__2 = stack1_1__;
    goto IL_00d0;
IL_008c:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->level;
    frame__.stack0_14__ = frame__.stack0_6__->Wipe;
    stack1_1__ = 0.0f;
    frame__.stack0_14__->Percent = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_10__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00b1:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->_t_5__2;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 0.9f;
    stack2_0__ = stack2_0__ / stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->_t_5__2 = stack1_1__;
IL_00d0:
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->_t_5__2;
    stack1_1__ = 1.0f;
    if (stack0_5__ < stack1_1__) goto IL_008c;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    stack2_0__ = 5.0f;
    frame__.stack1_4__ = Celeste_CS10_MoonIntro_FadeIn__System_Single(frame__.stack1_3__, stack2_0__);
    stack2_1__ = 1;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_5__, frame__.stack1_4__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->level;
    frame__.stack0_7__ = frame__.stack0_6__->Camera;
    frame__.stack1_2__ = this__;
    frame__.stack1_6__ = frame__.stack1_2__->level;
    stack1_7__ = Celeste_Level_get_LevelOffset(frame__.stack1_6__);
    stack2_0__ = -100.0f;
    stack3_0__ = 0.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_0__, stack3_0__);
    stack1_7__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_7__, stack2_2__);
    Monocle_Camera_set_Position__Microsoft_Xna_Framework_Vector2(frame__.stack0_7__, stack1_7__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_1__ = frame__.stack1_3__->targetX;
    frame__.stack2_3__ = this__;
    frame__.stack2_4__ = frame__.stack2_3__->level;
    frame__.stack2_5__ = frame__.stack2_4__->Camera;
    stack2_0__ = Monocle_Camera_get_Y(frame__.stack2_5__);
    memset(&stack1_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_7__, stack1_1__, stack2_0__);
    stack2_0__ = 6.0f;
    frame__.stack3_1__ = *Monocle_Ease_SineOut_REF__;
    stack4_0__ = 0.0f;
    frame__.stack1_4__ = Celeste_CutsceneEntity_CameraTo__Microsoft_Xna_Framework_Vector2_System_Single_Monocle_Ease_Easer_System_Single(stack1_7__, stack2_0__, frame__.stack3_1__, stack4_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0161:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->level;
    frame__.stack0_7__ = frame__.stack0_6__->Camera;
    frame__.stack1_3__ = frame__.local1__;
    stack1_1__ = frame__.stack1_3__->targetX;
    frame__.stack2_3__ = this__;
    frame__.stack2_4__ = frame__.stack2_3__->level;
    frame__.stack2_5__ = frame__.stack2_4__->Camera;
    stack2_0__ = Monocle_Camera_get_Y(frame__.stack2_5__);
    memset(&stack1_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_7__, stack1_1__, stack2_0__);
    Monocle_Camera_set_Position__Microsoft_Xna_Framework_Vector2(frame__.stack0_7__, stack1_7__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->bird;
    if (frame__.stack0_8__ == NULL) goto IL_01e4;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_8__ = frame__.stack1_3__->bird;
    frame__.stack1_4__ = Celeste_BirdNPC_StartleAndFlyAway(frame__.stack1_8__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01b5:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->level;
    frame__.stack0_9__ = frame__.stack0_6__->Session;
    frame__.stack0_10__ = frame__.stack0_9__->DoNotLoad;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_8__ = frame__.stack1_3__->bird;
    stack1_9__ = frame__.stack1_8__->EntityID;
    stack0_11__ = System_Collections_Generic_HashSet_EntityID__Add__Celeste_EntityID(frame__.stack0_10__, stack1_9__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_10__ = NULL;
    frame__.stack0_2__->bird = (Celeste_BirdNPC*)stack1_10__;
IL_01e4:
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.5f;
    frame__.stack1_11__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01fd:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_7__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_3__->Speed = stack1_7__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack1_2__ = this__;
    frame__.stack1_6__ = frame__.stack1_2__->level;
    frame__.stack2_6__ = frame__.local1__;
    frame__.stack2_7__ = frame__.stack2_6__->player;
    stack2_2__ = frame__.stack2_7__->Position;
    stack1_7__ = Celeste_Level_GetSpawnPoint__Microsoft_Xna_Framework_Vector2(frame__.stack1_6__, stack2_2__);
    frame__.stack0_3__->Position = stack1_7__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    frame__.stack0_3__->Active = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack0_4__ = frame__.stack0_3__->StateMachine;
    stack1_0__ = 23;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_4__, stack1_0__);
IL_0253:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack0_5__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack0_3__);
    frame__.stack1_2__ = this__;
    frame__.stack1_6__ = frame__.stack1_2__->level;
    stack1_12__ = Celeste_Level_get_Bounds(frame__.stack1_6__);
    bounds = stack1_12__;
    stack1_13__ = &bounds;
    stack1_0__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack1_13__);
    stack1_1__ = (float)stack1_0__;
    if (!(stack0_5__ > stack1_1__)) goto IL_028d;
    frame__.stack0_0__ = this__;
    stack1_10__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0284:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_0253;
IL_028d:
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.2f;
    frame__.stack1_16__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_16__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_02a6:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_12__ = Scan_string1734__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_14__ = frame__.stack1_3__->player;
    stack1_7__ = frame__.stack1_14__->Position;
    frame__.stack0_13__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_12__, stack1_7__);
    goto IL_02dc;
IL_02c5:
    frame__.stack0_0__ = this__;
    stack1_10__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 7;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_02d5:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_02dc:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack0_4__ = frame__.stack0_3__->StateMachine;
    stack0_1__ = Monocle_StateMachine_get_State(frame__.stack0_4__);
    stack1_0__ = 23;
    if (stack0_1__ == stack1_0__) goto IL_02c5;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_14__ = frame__.stack1_3__->player;
    stack1_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_14__);
    stack1_0__ = (int32_t)stack1_1__;
    stack1_1__ = (float)stack1_0__;
    Monocle_Entity_set_X__System_Single((Monocle_Entity*)frame__.stack0_3__, stack1_1__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_14__ = frame__.stack1_3__->player;
    stack1_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_14__);
    stack1_0__ = (int32_t)stack1_1__;
    stack1_1__ = (float)stack1_0__;
    Monocle_Entity_set_Y__System_Single((Monocle_Entity*)frame__.stack0_3__, stack1_1__);
    goto IL_0353;
IL_0322:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack0_5__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack0_3__);
    frame__.stack1_2__ = this__;
    frame__.stack1_6__ = frame__.stack1_2__->level;
    stack1_12__ = Celeste_Level_get_Bounds(frame__.stack1_6__);
    bounds = stack1_12__;
    stack1_13__ = &bounds;
    stack1_0__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack1_13__);
    stack1_1__ = (float)stack1_0__;
    if (!(stack0_5__ < stack1_1__)) goto IL_0361;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 16;
    stack2_9__ = NULL;
    stack3_3__ = NULL;
    stack0_11__ = Celeste_Actor_MoveVExact__System_Int32_Celeste_Collision_Celeste_Solid((Celeste_Actor*)frame__.stack0_3__, stack1_0__, (Celeste_Collision*)stack2_9__, (Celeste_Solid*)stack3_3__);
IL_0353:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    stack0_11__ = Celeste_Actor_OnGround__System_Int32((Celeste_Actor*)frame__.stack0_3__, stack1_0__);
    if (stack0_11__ == false) goto IL_0322;
IL_0361:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack0_4__ = frame__.stack0_3__->StateMachine;
    stack1_0__ = 11;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_4__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.5f;
    frame__.stack1_17__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_17__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 8;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_038c:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_4__ = Celeste_CS10_MoonIntro_BadelineAppears(frame__.stack1_3__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 9;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_03a9:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_15__ = Scan_string1735__;
    stack2_1__ = 2;
    frame__.stack2_8__ = il2c_new_array(System_Func_IEnumerator_, stack2_1__);
    frame__.stack3_2__ = frame__.stack2_8__;
    stack4_1__ = 0;
    frame__.stack5_0__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS10_MoonIntro_BadelineTurns;
    frame__.stack5_1__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_0__, stack6_0__);
    il2c_array_item(frame__.stack3_2__, System_Func_IEnumerator_*, stack4_1__) = frame__.stack5_1__;
    frame__.stack3_2__ = frame__.stack2_8__;
    stack4_1__ = 1;
    frame__.stack5_0__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS10_MoonIntro_BadelineVanishes;
    frame__.stack5_1__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_0__, stack6_0__);
    il2c_array_item(frame__.stack3_2__, System_Func_IEnumerator_*, stack4_1__) = frame__.stack5_1__;
    frame__.stack1_4__ = Celeste_Textbox_Say__System_String_System_Array__System_Func_IEnumerator_(frame__.stack1_15__, frame__.stack2_8__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 10;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_03ee:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_2__ = this__;
    frame__.stack1_6__ = frame__.stack1_2__->level;
    stack2_1__ = 1;
    Celeste_CutsceneEntity_EndCutscene__Celeste_Level_System_Boolean((Celeste_CutsceneEntity*)frame__.stack0_2__, frame__.stack1_6__, (bool)stack2_1__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_MoonIntro.<Cutscene>d__8.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MoonIntro__Cutscene_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_MoonIntro__Cutscene_d__8* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_MoonIntro__Cutscene_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_MoonIntro__Cutscene_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_MoonIntro__Cutscene_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MoonIntro__Cutscene_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_MoonIntro.<Cutscene>d__8.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MoonIntro__Cutscene_d__8_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS10_MoonIntro__Cutscene_d__8_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_MoonIntro__Cutscene_d__8_System_Collections_IEnumerator_Reset(Celeste_CS10_MoonIntro__Cutscene_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MoonIntro__Cutscene_d__8_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS10_MoonIntro.<Cutscene>d__8.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MoonIntro__Cutscene_d__8_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_MoonIntro__Cutscene_d__8* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_MoonIntro__Cutscene_d__8_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_MoonIntro__Cutscene_d__8_System_Collections_IEnumerator_get_Current(Celeste_CS10_MoonIntro__Cutscene_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MoonIntro__Cutscene_d__8_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS10_MoonIntro__Cutscene_d__8_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_MoonIntro__Cutscene_d__8, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS10_MoonIntro__Cutscene_d__8_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS10_MoonIntro__Cutscene_d__8_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_MoonIntro__Cutscene_d__8, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_MoonIntro__Cutscene_d__8_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS10_MoonIntro__Cutscene_d__8_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS10_MoonIntro__Cutscene_d__8_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS10_MoonIntro__Cutscene_d__8_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_MoonIntro__Cutscene_d__8, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_MoonIntro__Cutscene_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS10_MoonIntro__Cutscene_d__8, "Celeste.CS10_MoonIntro+<Cutscene>d__8", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS10_MoonIntro__Cutscene_d__8), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_MoonIntro__Cutscene_d__8, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_MoonIntro__Cutscene_d__8, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_MoonIntro__Cutscene_d__8, level)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_MoonIntro__Cutscene_d__8, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_MoonIntro__Cutscene_d__8, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_MoonIntro__Cutscene_d__8, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS10_MoonIntro

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_MoonIntro.<FadeIn>d__12

extern /* public sealed */ void Celeste_CS10_MoonIntro__FadeIn_d__12__ctor__System_Int32(Celeste_CS10_MoonIntro__FadeIn_d__12* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_MoonIntro__FadeIn_d__12_System_IDisposable_Dispose(Celeste_CS10_MoonIntro__FadeIn_d__12* this__);
extern /* private sealed */ System_Object* Celeste_CS10_MoonIntro__FadeIn_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_MoonIntro__FadeIn_d__12* this__);
extern /* private sealed */ void Celeste_CS10_MoonIntro__FadeIn_d__12_System_Collections_IEnumerator_Reset(Celeste_CS10_MoonIntro__FadeIn_d__12* this__);
extern /* private sealed */ System_Object* Celeste_CS10_MoonIntro__FadeIn_d__12_System_Collections_IEnumerator_get_Current(Celeste_CS10_MoonIntro__FadeIn_d__12* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS10_MoonIntro.<FadeIn>d__12

///////////////////////////////////////
// [3] Celeste.CS10_MoonIntro.<FadeIn>d__12..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MoonIntro__FadeIn_d__12__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_MoonIntro__FadeIn_d__12* stack0_0__;
} Celeste_CS10_MoonIntro__FadeIn_d__12__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_MoonIntro__FadeIn_d__12__ctor__System_Int32(Celeste_CS10_MoonIntro__FadeIn_d__12* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MoonIntro__FadeIn_d__12__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS10_MoonIntro.<FadeIn>d__12.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS10_MoonIntro__FadeIn_d__12_System_IDisposable_Dispose(Celeste_CS10_MoonIntro__FadeIn_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS10_MoonIntro.<FadeIn>d__12.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MoonIntro__FadeIn_d__12_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_MoonIntro* local1__;
    Celeste_CS10_MoonIntro__FadeIn_d__12* stack0_0__;
    Celeste_CS10_MoonIntro* stack0_2__;
    Celeste_CS10_MoonIntro* stack1_2__;
    Celeste_CS10_MoonIntro__FadeIn_d__12* stack4_0__;
} Celeste_CS10_MoonIntro__FadeIn_d__12_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS10_MoonIntro__FadeIn_d__12_MoveNext(Celeste_CS10_MoonIntro__FadeIn_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_3__;
    int32_t stack1_0__;
    float stack1_1__;
    untyped_ptr stack1_3__;
    float stack2_0__;
    float stack3_0__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MoonIntro__FadeIn_d__12_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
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
    if (stack0_1__ == stack1_0__) goto IL_0052;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_0059;
IL_0020:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_2__ = frame__.local1__;
    stack1_1__ = frame__.stack1_2__->fade;
    stack2_0__ = 0.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->duration;
    stack3_0__ = stack3_0__ / stack4_1__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_0__);
    frame__.stack0_2__->fade = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_3__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0052:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0059:
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->fade;
    stack1_1__ = 0.0f;
    if (stack0_3__ > stack1_1__) goto IL_0020;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_MoonIntro.<FadeIn>d__12.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MoonIntro__FadeIn_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_MoonIntro__FadeIn_d__12* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_MoonIntro__FadeIn_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_MoonIntro__FadeIn_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_MoonIntro__FadeIn_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MoonIntro__FadeIn_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_MoonIntro.<FadeIn>d__12.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MoonIntro__FadeIn_d__12_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS10_MoonIntro__FadeIn_d__12_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_MoonIntro__FadeIn_d__12_System_Collections_IEnumerator_Reset(Celeste_CS10_MoonIntro__FadeIn_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MoonIntro__FadeIn_d__12_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS10_MoonIntro.<FadeIn>d__12.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MoonIntro__FadeIn_d__12_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_MoonIntro__FadeIn_d__12* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_MoonIntro__FadeIn_d__12_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_MoonIntro__FadeIn_d__12_System_Collections_IEnumerator_get_Current(Celeste_CS10_MoonIntro__FadeIn_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MoonIntro__FadeIn_d__12_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS10_MoonIntro__FadeIn_d__12_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_MoonIntro__FadeIn_d__12, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS10_MoonIntro__FadeIn_d__12_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS10_MoonIntro__FadeIn_d__12_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_MoonIntro__FadeIn_d__12, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_MoonIntro__FadeIn_d__12_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS10_MoonIntro__FadeIn_d__12_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS10_MoonIntro__FadeIn_d__12_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS10_MoonIntro__FadeIn_d__12_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_MoonIntro__FadeIn_d__12, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_MoonIntro__FadeIn_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS10_MoonIntro__FadeIn_d__12, "Celeste.CS10_MoonIntro+<FadeIn>d__12", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS10_MoonIntro__FadeIn_d__12), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_MoonIntro__FadeIn_d__12, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_MoonIntro__FadeIn_d__12, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_MoonIntro__FadeIn_d__12, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_MoonIntro__FadeIn_d__12, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_MoonIntro__FadeIn_d__12, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
