// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS06_BossIntro

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_BossIntro

extern /* private */ System_Collections_IEnumerator* Celeste_CS06_BossIntro_Cutscene__Celeste_Level(Celeste_CS06_BossIntro* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS06_BossIntro_BadelineFloat(Celeste_CS06_BossIntro* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS06_BossIntro_PlayerStepForward(Celeste_CS06_BossIntro* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_CS06_BossIntro_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_CS06_BossIntro_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* Flag;
} Celeste_CS06_BossIntro_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_CS06_BossIntro__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_CS06_BossIntro_TYPE_INITIALIZER_INFORMATION__, &Celeste_CS06_BossIntro_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_String** Celeste_CS06_BossIntro_Flag_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_CS06_BossIntro_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_CS06_BossIntro__TryIntialize__();
    }
    return &Celeste_CS06_BossIntro_STATIC_FIELDS__.Flag;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS06_BossIntro

///////////////////////////////////////
// [3] Celeste.CS06_BossIntro..ctor(System.Single,Celeste.Player,Celeste.FinalBoss)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossIntro__ctor__System_Single_Celeste_Player_Celeste_FinalBoss_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_BossIntro* stack0_0__;
    Celeste_Player* stack1_1__;
    Celeste_FinalBoss* stack1_2__;
} Celeste_CS06_BossIntro__ctor__System_Single_Celeste_Player_Celeste_FinalBoss_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_BossIntro__ctor__System_Single_Celeste_Player_Celeste_FinalBoss(Celeste_CS06_BossIntro* this__, float playerTargetX, Celeste_Player* player, Celeste_FinalBoss* boss)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    float stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    int32_t stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossIntro__ctor__System_Single_Celeste_Player_Celeste_FinalBoss_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    stack2_0__ = 0;
    Celeste_CutsceneEntity__ctor__System_Boolean_System_Boolean((Celeste_CutsceneEntity*)frame__.stack0_0__, (bool)stack1_0__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = player;
    frame__.stack0_0__->player = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = boss;
    frame__.stack0_0__->boss = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = playerTargetX;
    frame__.stack0_0__->playerTargetX = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = boss;
    stack1_4__ = frame__.stack1_2__->Position;
    stack2_1__ = 0.0f;
    stack3_0__ = -16.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_0__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_2__);
    frame__.stack0_0__->bossEndPosition = stack1_4__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS06_BossIntro.OnBegin(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossIntro_OnBegin__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_BossIntro* stack0_0__;
    Celeste_CS06_BossIntro* stack1_0__;
    System_Collections_IEnumerator* stack1_1__;
    Monocle_Coroutine* stack1_2__;
    Celeste_Level* stack2_0__;
} Celeste_CS06_BossIntro_OnBegin__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_BossIntro_OnBegin__Celeste_Level(Celeste_CS06_BossIntro* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossIntro_OnBegin__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = level;
    frame__.stack1_1__ = Celeste_CS06_BossIntro_Cutscene__Celeste_Level(frame__.stack1_0__, frame__.stack2_0__);
    stack2_1__ = 1;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_2__, frame__.stack1_1__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS06_BossIntro.Cutscene(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossIntro_Cutscene__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_BossIntro__Cutscene_d__8* stack0_1__;
    Celeste_CS06_BossIntro__Cutscene_d__8* stack1_0__;
    Celeste_CS06_BossIntro* stack2_0__;
    Celeste_Level* stack2_1__;
} Celeste_CS06_BossIntro_Cutscene__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS06_BossIntro_Cutscene__Celeste_Level(Celeste_CS06_BossIntro* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossIntro_Cutscene__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS06_BossIntro__Cutscene_d__8);
    Celeste_CS06_BossIntro__Cutscene_d__8__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = level;
    frame__.stack1_0__->level = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS06_BossIntro__Cutscene_d__8, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS06_BossIntro.BadelineFloat()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossIntro_BadelineFloat_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_BossIntro__BadelineFloat_d__9* stack0_1__;
    Celeste_CS06_BossIntro__BadelineFloat_d__9* stack1_0__;
    Celeste_CS06_BossIntro* stack2_0__;
} Celeste_CS06_BossIntro_BadelineFloat_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS06_BossIntro_BadelineFloat(Celeste_CS06_BossIntro* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossIntro_BadelineFloat_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS06_BossIntro__BadelineFloat_d__9);
    Celeste_CS06_BossIntro__BadelineFloat_d__9__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS06_BossIntro__BadelineFloat_d__9, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS06_BossIntro.PlayerStepForward()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossIntro_PlayerStepForward_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_BossIntro__PlayerStepForward_d__10* stack0_1__;
    Celeste_CS06_BossIntro__PlayerStepForward_d__10* stack1_0__;
    Celeste_CS06_BossIntro* stack2_0__;
} Celeste_CS06_BossIntro_PlayerStepForward_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS06_BossIntro_PlayerStepForward(Celeste_CS06_BossIntro* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossIntro_PlayerStepForward_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS06_BossIntro__PlayerStepForward_d__10);
    Celeste_CS06_BossIntro__PlayerStepForward_d__10__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS06_BossIntro__PlayerStepForward_d__10, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS06_BossIntro.OnEnd(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossIntro_OnEnd__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_BossIntro* stack0_0__;
    Celeste_Player* stack0_2__;
    Monocle_StateMachine* stack0_3__;
    Celeste_FinalBoss* stack0_4__;
    Celeste_PlayerSprite* stack0_5__;
    Celeste_BadelineAutoAnimator* stack0_7__;
    Celeste_Level* stack0_8__;
    Celeste_Session* stack0_9__;
    Celeste_CS06_BossIntro* stack1_0__;
    System_String* stack1_4__;
    Celeste_BadelineAutoAnimator* stack1_5__;
    Celeste_Level* stack1_6__;
    Celeste_Player* stack1_9__;
} Celeste_CS06_BossIntro_OnEnd__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_BossIntro_OnEnd__Celeste_Level(Celeste_CS06_BossIntro* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);
    float local1__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_6__;
    float stack0_10__;
    float stack1_1__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    Microsoft_Xna_Framework_Rectangle stack1_7__;
    Microsoft_Xna_Framework_Rectangle* stack1_8__;
    int32_t stack2_0__;
    float stack2_1__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossIntro_OnEnd__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->WasSkipped;
    if (stack0_1__ == false) goto IL_0066;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->player;
    if (frame__.stack0_2__ == NULL) goto IL_0066;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->player;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->playerTargetX;
    Monocle_Entity_set_X__System_Single((Monocle_Entity*)frame__.stack0_2__, stack1_1__);
    goto IL_0058;
IL_0023:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->player;
    stack0_10__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_6__ = level;
    stack1_7__ = Celeste_Level_get_Bounds(frame__.stack1_6__);
    bounds = stack1_7__;
    stack1_8__ = &bounds;
    stack1_2__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack1_8__);
    stack1_1__ = (float)stack1_2__;
    if (!(stack0_10__ < stack1_1__)) goto IL_0066;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->player;
    frame__.stack1_9__ = frame__.stack0_2__;
    stack1_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_9__);
    local1__ = stack1_1__;
    stack1_1__ = local1__;
    stack2_1__ = 1.0f;
    stack1_1__ = stack1_1__ + stack2_1__;
    Monocle_Entity_set_Y__System_Single((Monocle_Entity*)frame__.stack0_2__, stack1_1__);
IL_0058:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->player;
    stack1_2__ = 1;
    stack0_1__ = Celeste_Actor_OnGround__System_Int32((Celeste_Actor*)frame__.stack0_2__, stack1_2__);
    if (stack0_1__ == false) goto IL_0023;
IL_0066:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->player;
    frame__.stack0_3__ = frame__.stack0_2__->StateMachine;
    stack1_2__ = 0;
    frame__.stack0_3__->Locked = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->player;
    frame__.stack0_3__ = frame__.stack0_2__->StateMachine;
    stack1_2__ = 0;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_3__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->boss;
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->bossEndPosition;
    frame__.stack0_4__->Position = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->boss;
    frame__.stack0_5__ = frame__.stack0_4__->NormalSprite;
    if (frame__.stack0_5__ == NULL) goto IL_00d7;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->boss;
    frame__.stack0_5__ = frame__.stack0_4__->NormalSprite;
    stack0_6__ = &frame__.stack0_5__->Scale;
    stack1_1__ = -1.0f;
    stack0_6__->X = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->boss;
    frame__.stack0_5__ = frame__.stack0_4__->NormalSprite;
    frame__.stack1_4__ = Scan_string1153__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_5__, frame__.stack1_4__, (bool)stack2_0__, (bool)stack3_0__);
IL_00d7:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->boss;
    stack1_2__ = 0;
    frame__.stack0_4__->Sitting = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->animator;
    if (frame__.stack0_7__ == NULL) goto IL_00fc;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->boss;
    frame__.stack1_0__ = this__;
    frame__.stack1_5__ = frame__.stack1_0__->animator;
    Monocle_Entity_Remove__Monocle_Component((Monocle_Entity*)frame__.stack0_4__, (Monocle_Component*)frame__.stack1_5__);
IL_00fc:
    frame__.stack0_8__ = level;
    frame__.stack0_9__ = frame__.stack0_8__->Session;
    frame__.stack1_4__ = Scan_string1551__;
    stack2_0__ = 1;
    Celeste_Session_SetFlag__System_String_System_Boolean(frame__.stack0_9__, frame__.stack1_4__, (bool)stack2_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_CS06_BossIntro_VTABLE_DECL__ Celeste_CS06_BossIntro_VTABLE__ = {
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
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_CutsceneEntity_Update,
    (void (*)(void*, Celeste_Level*))Celeste_CS06_BossIntro_OnBegin__Celeste_Level,
    (void (*)(void*, Celeste_Level*))Celeste_CS06_BossIntro_OnEnd__Celeste_Level,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_CS06_BossIntro_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_BossIntro, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_CS06_BossIntro_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_BossIntro, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS06_BossIntro, "Celeste.CS06_BossIntro", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS06_BossIntro), Celeste_CutsceneEntity, 4, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_BossIntro, player)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_BossIntro, boss)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS06_BossIntro, Microsoft_Xna_Framework_Vector2, bossEndPosition)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_BossIntro, animator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_BossIntro, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_BossIntro, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS06_BossIntro

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_BossIntro.<BadelineFloat>d__9

extern /* public sealed */ void Celeste_CS06_BossIntro__BadelineFloat_d__9__ctor__System_Int32(Celeste_CS06_BossIntro__BadelineFloat_d__9* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS06_BossIntro__BadelineFloat_d__9_System_IDisposable_Dispose(Celeste_CS06_BossIntro__BadelineFloat_d__9* this__);
extern /* private sealed */ System_Object* Celeste_CS06_BossIntro__BadelineFloat_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_BossIntro__BadelineFloat_d__9* this__);
extern /* private sealed */ void Celeste_CS06_BossIntro__BadelineFloat_d__9_System_Collections_IEnumerator_Reset(Celeste_CS06_BossIntro__BadelineFloat_d__9* this__);
extern /* private sealed */ System_Object* Celeste_CS06_BossIntro__BadelineFloat_d__9_System_Collections_IEnumerator_get_Current(Celeste_CS06_BossIntro__BadelineFloat_d__9* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS06_BossIntro.<BadelineFloat>d__9

///////////////////////////////////////
// [3] Celeste.CS06_BossIntro.<BadelineFloat>d__9..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossIntro__BadelineFloat_d__9__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_BossIntro__BadelineFloat_d__9* stack0_0__;
} Celeste_CS06_BossIntro__BadelineFloat_d__9__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_BossIntro__BadelineFloat_d__9__ctor__System_Int32(Celeste_CS06_BossIntro__BadelineFloat_d__9* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossIntro__BadelineFloat_d__9__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS06_BossIntro.<BadelineFloat>d__9.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS06_BossIntro__BadelineFloat_d__9_System_IDisposable_Dispose(Celeste_CS06_BossIntro__BadelineFloat_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS06_BossIntro.<BadelineFloat>d__9.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossIntro__BadelineFloat_d__9_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_BossIntro* local1__;
    Celeste_BadelineAutoAnimator* local2__;
    Celeste_CS06_BossIntro__BadelineFloat_d__9* stack0_0__;
    Celeste_CS06_BossIntro* stack0_2__;
    System_String* stack0_3__;
    FMOD_Studio_EventInstance* stack0_4__;
    Celeste_FinalBoss* stack0_5__;
    Celeste_PlayerSprite* stack0_6__;
    Celeste_CS06_BossIntro* stack1_1__;
    Celeste_Level* stack1_2__;
    System_Collections_IEnumerator* stack1_3__;
    Monocle_Coroutine* stack1_4__;
    Celeste_FinalBoss* stack1_5__;
    System_String* stack1_7__;
    Celeste_BadelineAutoAnimator* stack1_9__;
    Celeste_CS06_BossIntro__BadelineFloat_d__9* stack1_10__;
    Celeste_BadelineAutoAnimator* stack2_3__;
    Celeste_CS06_BossIntro* stack2_4__;
    Celeste_BadelineAutoAnimator* stack3_2__;
    Monocle_Ease_Easer* stack3_3__;
    Celeste_CS06_BossIntro__BadelineFloat_d__9* stack4_1__;
} Celeste_CS06_BossIntro__BadelineFloat_d__9_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS06_BossIntro__BadelineFloat_d__9_MoveNext(Celeste_CS06_BossIntro__BadelineFloat_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_7__;
    float stack0_8__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_6__;
    float stack1_8__;
    untyped_ptr stack1_11__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_2__;
    Microsoft_Xna_Framework_Vector2* stack2_5__;
    float stack3_0__;
    int32_t stack3_1__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossIntro__BadelineFloat_d__9_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if (stack0_1__ == 0) goto IL_001a;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_0121;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->Level;
    stack2_0__ = 170.0f;
    stack3_0__ = 110.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack3_0__ = 2.0f;
    stack4_0__ = 1.0f;
    frame__.stack1_3__ = Celeste_Level_ZoomTo__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(frame__.stack1_2__, stack2_1__, stack3_0__, stack4_0__);
    stack2_2__ = 1;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_4__, frame__.stack1_3__, (bool)stack2_2__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_4__);
    frame__.stack0_3__ = Scan_string1552__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_5__ = frame__.stack1_1__->boss;
    stack1_6__ = frame__.stack1_5__->Position;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_6__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->boss;
    stack1_0__ = 0;
    frame__.stack0_5__->Sitting = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->boss;
    frame__.stack0_6__ = frame__.stack0_5__->NormalSprite;
    frame__.stack1_7__ = Scan_string1155__;
    stack2_2__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_6__, frame__.stack1_7__, (bool)stack2_2__, (bool)stack3_1__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->boss;
    frame__.stack0_6__ = frame__.stack0_5__->NormalSprite;
    stack0_7__ = &frame__.stack0_6__->Scale;
    stack1_8__ = -1.0f;
    stack0_7__->X = stack1_8__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->boss;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack2_3__ = il2c_get_uninitialized_object(Celeste_BadelineAutoAnimator);
    Celeste_BadelineAutoAnimator__ctor(frame__.stack2_3__);
    frame__.stack3_2__ = frame__.stack2_3__;
    frame__.local2__ = frame__.stack3_2__;
    frame__.stack1_1__->animator = frame__.stack2_3__;
    frame__.stack1_9__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_5__, (Monocle_Component*)frame__.stack1_9__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_5__ = frame__.stack1_1__->boss;
    stack1_8__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_5__);
    frame__.stack0_0__->_fromY_5__2 = stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_8__ = 0.0f;
    frame__.stack0_0__->_p_5__3 = stack1_8__;
    goto IL_0140;
IL_00db:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->boss;
    stack0_7__ = &frame__.stack0_5__->Position;
    frame__.stack1_10__ = this__;
    stack1_8__ = frame__.stack1_10__->_fromY_5__2;
    frame__.stack2_4__ = frame__.local1__;
    stack2_5__ = &frame__.stack2_4__->bossEndPosition;
    stack2_0__ = stack2_5__->Y;
    frame__.stack3_3__ = *Monocle_Ease_CubeInOut_REF__;
    frame__.stack4_1__ = this__;
    stack4_0__ = frame__.stack4_1__->_p_5__3;
    stack3_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_3__, stack4_0__);
    stack1_8__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack1_8__, stack2_0__, stack3_0__);
    stack0_7__->Y = stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_11__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0121:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_10__ = this__;
    stack1_8__ = frame__.stack1_10__->_p_5__3;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 4.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_8__ = stack1_8__ + stack2_0__;
    frame__.stack0_0__->_p_5__3 = stack1_8__;
IL_0140:
    frame__.stack0_0__ = this__;
    stack0_8__ = frame__.stack0_0__->_p_5__3;
    stack1_8__ = 1.0f;
    if (stack0_8__ < stack1_8__) goto IL_00db;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS06_BossIntro.<BadelineFloat>d__9.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossIntro__BadelineFloat_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_BossIntro__BadelineFloat_d__9* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS06_BossIntro__BadelineFloat_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS06_BossIntro__BadelineFloat_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_BossIntro__BadelineFloat_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossIntro__BadelineFloat_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS06_BossIntro.<BadelineFloat>d__9.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossIntro__BadelineFloat_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS06_BossIntro__BadelineFloat_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_BossIntro__BadelineFloat_d__9_System_Collections_IEnumerator_Reset(Celeste_CS06_BossIntro__BadelineFloat_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossIntro__BadelineFloat_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS06_BossIntro.<BadelineFloat>d__9.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossIntro__BadelineFloat_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_BossIntro__BadelineFloat_d__9* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS06_BossIntro__BadelineFloat_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS06_BossIntro__BadelineFloat_d__9_System_Collections_IEnumerator_get_Current(Celeste_CS06_BossIntro__BadelineFloat_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossIntro__BadelineFloat_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS06_BossIntro__BadelineFloat_d__9_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_BossIntro__BadelineFloat_d__9, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS06_BossIntro__BadelineFloat_d__9_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS06_BossIntro__BadelineFloat_d__9_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_BossIntro__BadelineFloat_d__9, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS06_BossIntro__BadelineFloat_d__9_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS06_BossIntro__BadelineFloat_d__9_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS06_BossIntro__BadelineFloat_d__9_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS06_BossIntro__BadelineFloat_d__9_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_BossIntro__BadelineFloat_d__9, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS06_BossIntro__BadelineFloat_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS06_BossIntro__BadelineFloat_d__9, "Celeste.CS06_BossIntro+<BadelineFloat>d__9", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS06_BossIntro__BadelineFloat_d__9), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_BossIntro__BadelineFloat_d__9, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_BossIntro__BadelineFloat_d__9, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_BossIntro__BadelineFloat_d__9, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_BossIntro__BadelineFloat_d__9, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_BossIntro__BadelineFloat_d__9, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS06_BossIntro

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_BossIntro.<Cutscene>d__8

extern /* public sealed */ void Celeste_CS06_BossIntro__Cutscene_d__8__ctor__System_Int32(Celeste_CS06_BossIntro__Cutscene_d__8* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS06_BossIntro__Cutscene_d__8_System_IDisposable_Dispose(Celeste_CS06_BossIntro__Cutscene_d__8* this__);
extern /* private sealed */ System_Object* Celeste_CS06_BossIntro__Cutscene_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_BossIntro__Cutscene_d__8* this__);
extern /* private sealed */ void Celeste_CS06_BossIntro__Cutscene_d__8_System_Collections_IEnumerator_Reset(Celeste_CS06_BossIntro__Cutscene_d__8* this__);
extern /* private sealed */ System_Object* Celeste_CS06_BossIntro__Cutscene_d__8_System_Collections_IEnumerator_get_Current(Celeste_CS06_BossIntro__Cutscene_d__8* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS06_BossIntro.<Cutscene>d__8

///////////////////////////////////////
// [3] Celeste.CS06_BossIntro.<Cutscene>d__8..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossIntro__Cutscene_d__8__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_BossIntro__Cutscene_d__8* stack0_0__;
} Celeste_CS06_BossIntro__Cutscene_d__8__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_BossIntro__Cutscene_d__8__ctor__System_Int32(Celeste_CS06_BossIntro__Cutscene_d__8* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossIntro__Cutscene_d__8__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS06_BossIntro.<Cutscene>d__8.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS06_BossIntro__Cutscene_d__8_System_IDisposable_Dispose(Celeste_CS06_BossIntro__Cutscene_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS06_BossIntro.<Cutscene>d__8.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossIntro__Cutscene_d__8_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_BossIntro* local1__;
    Celeste_CS06_BossIntro__Cutscene_d__8* stack0_0__;
    Celeste_CS06_BossIntro* stack0_2__;
    Celeste_Player* stack0_3__;
    Monocle_StateMachine* stack0_4__;
    Celeste_CS06_BossIntro* stack1_1__;
    Celeste_Player* stack1_2__;
    Celeste_CS06_BossIntro__Cutscene_d__8* stack1_4__;
    Celeste_Level* stack1_5__;
    System_Collections_IEnumerator* stack1_8__;
    Monocle_Coroutine* stack1_9__;
    il2c_boxedtype(System_Single)* stack1_10__;
    System_String* stack1_11__;
    Celeste_CS06_BossIntro* stack2_0__;
    Celeste_FinalBoss* stack2_1__;
    il2c_arraytype(System_Func_IEnumerator_)* stack2_5__;
    il2c_arraytype(System_Func_IEnumerator_)* stack3_3__;
    Celeste_CS06_BossIntro* stack5_1__;
    System_Func_IEnumerator_* stack5_2__;
} Celeste_CS06_BossIntro__Cutscene_d__8_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS06_BossIntro__Cutscene_d__8_MoveNext(Celeste_CS06_BossIntro__Cutscene_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    float num = 0.0f;
    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_5__;
    int32_t stack1_0__;
    float stack1_3__;
    Microsoft_Xna_Framework_Rectangle stack1_6__;
    Microsoft_Xna_Framework_Vector2 stack1_7__;
    untyped_ptr stack1_12__;
    float stack2_2__;
    Microsoft_Xna_Framework_Rectangle* stack2_3__;
    int32_t stack2_4__;
    int32_t stack3_0__;
    untyped_ptr stack3_1__;
    float stack3_2__;
    float stack4_0__;
    int32_t stack4_1__;
    int32_t stack5_0__;
    intptr_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossIntro__Cutscene_d__8_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0032;
    if ((uint32_t)stack0_1__ == 1u) goto IL_006e;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00a2;
    if ((uint32_t)stack0_1__ == 3u) goto IL_013b;
    if ((uint32_t)stack0_1__ == 4u) goto IL_017d;
    if ((uint32_t)stack0_1__ == 5u) goto IL_01cd;
    if ((uint32_t)stack0_1__ == 6u) goto IL_01f3;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0032:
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
    goto IL_0075;
IL_005e:
    frame__.stack0_0__ = this__;
    stack1_12__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_12__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_006e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0075:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack0_5__ = Celeste_Player_get_Dead(frame__.stack0_3__);
    if (stack0_5__ != false) goto IL_00a9;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    stack0_5__ = Celeste_Actor_OnGround__System_Int32((Celeste_Actor*)frame__.stack0_3__, stack1_0__);
    if (stack0_5__ == false) goto IL_005e;
    goto IL_00a9;
IL_0092:
    frame__.stack0_0__ = this__;
    stack1_12__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_12__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00a2:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_00a9:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack0_5__ = Celeste_Player_get_Dead(frame__.stack0_3__);
    if (stack0_5__ != false) goto IL_0092;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    frame__.stack0_3__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->player;
    stack1_3__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_2__);
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_1__ = frame__.stack2_0__->boss;
    stack2_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_1__);
    stack1_3__ = stack1_3__ + stack2_2__;
    stack2_2__ = 2.0f;
    stack1_3__ = stack1_3__ / stack2_2__;
    stack2_2__ = 160.0f;
    stack1_3__ = stack1_3__ - stack2_2__;
    num = stack1_3__;
    frame__.stack1_4__ = this__;
    frame__.stack1_5__ = frame__.stack1_4__->level;
    stack1_6__ = Celeste_Level_get_Bounds(frame__.stack1_5__);
    bounds = stack1_6__;
    stack1_3__ = num;
    stack2_3__ = &bounds;
    stack2_4__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack2_3__);
    stack3_0__ = 180;
    stack2_4__ = stack2_4__ - stack3_0__;
    stack2_2__ = (float)stack2_4__;
    memset(&stack1_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_7__, stack1_3__, stack2_2__);
    stack2_2__ = 1.0f;
    stack3_1__ = NULL;
    stack4_0__ = 0.0f;
    frame__.stack1_8__ = Celeste_CutsceneEntity_CameraTo__Microsoft_Xna_Framework_Vector2_System_Single_Monocle_Ease_Easer_System_Single(stack1_7__, stack2_2__, (Monocle_Ease_Easer*)stack3_1__, stack4_0__);
    stack2_4__ = 1;
    frame__.stack1_9__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_9__, frame__.stack1_8__, (bool)stack2_4__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_9__);
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.5f;
    frame__.stack1_10__ = il2c_box(&stack1_3__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_013b:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack0_5__ = Celeste_Player_get_Dead(frame__.stack0_3__);
    if (stack0_5__ != false) goto IL_0184;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->player;
    frame__.stack2_0__ = frame__.local1__;
    stack2_2__ = frame__.stack2_0__->playerTargetX;
    stack3_2__ = 8.0f;
    stack2_2__ = stack2_2__ - stack3_2__;
    stack2_4__ = (int32_t)stack2_2__;
    stack3_0__ = 0;
    stack4_0__ = 1.0f;
    stack5_0__ = 0;
    frame__.stack1_8__ = Celeste_Player_DummyWalkToExact__System_Int32_System_Boolean_System_Single_System_Boolean(frame__.stack1_2__, stack2_4__, (bool)stack3_0__, stack4_0__, (bool)stack5_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_017d:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0184:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    frame__.stack0_3__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_11__ = Scan_string1553__;
    stack2_4__ = 2;
    frame__.stack2_5__ = il2c_new_array(System_Func_IEnumerator_, stack2_4__);
    frame__.stack3_3__ = frame__.stack2_5__;
    stack4_1__ = 0;
    frame__.stack5_1__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS06_BossIntro_BadelineFloat;
    frame__.stack5_2__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_1__, stack6_0__);
    il2c_array_item(frame__.stack3_3__, System_Func_IEnumerator_*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_3__ = frame__.stack2_5__;
    stack4_1__ = 1;
    frame__.stack5_1__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS06_BossIntro_PlayerStepForward;
    frame__.stack5_2__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_1__, stack6_0__);
    il2c_array_item(frame__.stack3_3__, System_Func_IEnumerator_*, stack4_1__) = frame__.stack5_2__;
    frame__.stack1_8__ = Celeste_Textbox_Say__System_String_System_Array__System_Func_IEnumerator_(frame__.stack1_11__, frame__.stack2_5__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01cd:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack1_5__ = frame__.stack1_4__->level;
    stack2_2__ = 0.5f;
    frame__.stack1_8__ = Celeste_Level_ZoomBack__System_Single(frame__.stack1_5__, stack2_2__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01f3:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_4__ = this__;
    frame__.stack1_5__ = frame__.stack1_4__->level;
    stack2_4__ = 1;
    Celeste_CutsceneEntity_EndCutscene__Celeste_Level_System_Boolean((Celeste_CutsceneEntity*)frame__.stack0_2__, frame__.stack1_5__, (bool)stack2_4__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS06_BossIntro.<Cutscene>d__8.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossIntro__Cutscene_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_BossIntro__Cutscene_d__8* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS06_BossIntro__Cutscene_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS06_BossIntro__Cutscene_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_BossIntro__Cutscene_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossIntro__Cutscene_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS06_BossIntro.<Cutscene>d__8.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossIntro__Cutscene_d__8_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS06_BossIntro__Cutscene_d__8_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_BossIntro__Cutscene_d__8_System_Collections_IEnumerator_Reset(Celeste_CS06_BossIntro__Cutscene_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossIntro__Cutscene_d__8_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS06_BossIntro.<Cutscene>d__8.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossIntro__Cutscene_d__8_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_BossIntro__Cutscene_d__8* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS06_BossIntro__Cutscene_d__8_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS06_BossIntro__Cutscene_d__8_System_Collections_IEnumerator_get_Current(Celeste_CS06_BossIntro__Cutscene_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossIntro__Cutscene_d__8_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS06_BossIntro__Cutscene_d__8_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_BossIntro__Cutscene_d__8, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS06_BossIntro__Cutscene_d__8_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS06_BossIntro__Cutscene_d__8_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_BossIntro__Cutscene_d__8, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS06_BossIntro__Cutscene_d__8_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS06_BossIntro__Cutscene_d__8_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS06_BossIntro__Cutscene_d__8_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS06_BossIntro__Cutscene_d__8_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_BossIntro__Cutscene_d__8, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS06_BossIntro__Cutscene_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS06_BossIntro__Cutscene_d__8, "Celeste.CS06_BossIntro+<Cutscene>d__8", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS06_BossIntro__Cutscene_d__8), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_BossIntro__Cutscene_d__8, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_BossIntro__Cutscene_d__8, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_BossIntro__Cutscene_d__8, level)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_BossIntro__Cutscene_d__8, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_BossIntro__Cutscene_d__8, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_BossIntro__Cutscene_d__8, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS06_BossIntro

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_BossIntro.<PlayerStepForward>d__10

extern /* public sealed */ void Celeste_CS06_BossIntro__PlayerStepForward_d__10__ctor__System_Int32(Celeste_CS06_BossIntro__PlayerStepForward_d__10* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS06_BossIntro__PlayerStepForward_d__10_System_IDisposable_Dispose(Celeste_CS06_BossIntro__PlayerStepForward_d__10* this__);
extern /* private sealed */ System_Object* Celeste_CS06_BossIntro__PlayerStepForward_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_BossIntro__PlayerStepForward_d__10* this__);
extern /* private sealed */ void Celeste_CS06_BossIntro__PlayerStepForward_d__10_System_Collections_IEnumerator_Reset(Celeste_CS06_BossIntro__PlayerStepForward_d__10* this__);
extern /* private sealed */ System_Object* Celeste_CS06_BossIntro__PlayerStepForward_d__10_System_Collections_IEnumerator_get_Current(Celeste_CS06_BossIntro__PlayerStepForward_d__10* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS06_BossIntro.<PlayerStepForward>d__10

///////////////////////////////////////
// [3] Celeste.CS06_BossIntro.<PlayerStepForward>d__10..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossIntro__PlayerStepForward_d__10__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_BossIntro__PlayerStepForward_d__10* stack0_0__;
} Celeste_CS06_BossIntro__PlayerStepForward_d__10__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_BossIntro__PlayerStepForward_d__10__ctor__System_Int32(Celeste_CS06_BossIntro__PlayerStepForward_d__10* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossIntro__PlayerStepForward_d__10__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS06_BossIntro.<PlayerStepForward>d__10.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS06_BossIntro__PlayerStepForward_d__10_System_IDisposable_Dispose(Celeste_CS06_BossIntro__PlayerStepForward_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS06_BossIntro.<PlayerStepForward>d__10.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossIntro__PlayerStepForward_d__10_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_BossIntro* local1__;
    Celeste_CS06_BossIntro__PlayerStepForward_d__10* stack0_0__;
    Celeste_CS06_BossIntro* stack0_2__;
    Celeste_CS06_BossIntro* stack1_1__;
    Celeste_Player* stack1_2__;
    System_Collections_IEnumerator* stack1_3__;
    Celeste_CS06_BossIntro* stack2_0__;
    Celeste_Player* stack2_1__;
} Celeste_CS06_BossIntro__PlayerStepForward_d__10_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS06_BossIntro__PlayerStepForward_d__10_MoveNext(Celeste_CS06_BossIntro__PlayerStepForward_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    float stack2_2__;
    int32_t stack2_3__;
    int32_t stack3_0__;
    float stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossIntro__PlayerStepForward_d__10_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if (stack0_1__ == stack1_0__) goto IL_004d;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->player;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_1__ = frame__.stack2_0__->player;
    stack2_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_1__);
    stack2_3__ = (int32_t)stack2_2__;
    stack3_0__ = 8;
    stack2_3__ = stack2_3__ + stack3_0__;
    stack3_0__ = 0;
    stack4_0__ = 1.0f;
    stack5_0__ = 0;
    frame__.stack1_3__ = Celeste_Player_DummyWalkToExact__System_Int32_System_Boolean_System_Single_System_Boolean(frame__.stack1_2__, stack2_3__, (bool)stack3_0__, stack4_0__, (bool)stack5_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_004d:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS06_BossIntro.<PlayerStepForward>d__10.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossIntro__PlayerStepForward_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_BossIntro__PlayerStepForward_d__10* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS06_BossIntro__PlayerStepForward_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS06_BossIntro__PlayerStepForward_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_BossIntro__PlayerStepForward_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossIntro__PlayerStepForward_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS06_BossIntro.<PlayerStepForward>d__10.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossIntro__PlayerStepForward_d__10_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS06_BossIntro__PlayerStepForward_d__10_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_BossIntro__PlayerStepForward_d__10_System_Collections_IEnumerator_Reset(Celeste_CS06_BossIntro__PlayerStepForward_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossIntro__PlayerStepForward_d__10_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS06_BossIntro.<PlayerStepForward>d__10.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossIntro__PlayerStepForward_d__10_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_BossIntro__PlayerStepForward_d__10* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS06_BossIntro__PlayerStepForward_d__10_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS06_BossIntro__PlayerStepForward_d__10_System_Collections_IEnumerator_get_Current(Celeste_CS06_BossIntro__PlayerStepForward_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossIntro__PlayerStepForward_d__10_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS06_BossIntro__PlayerStepForward_d__10_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_BossIntro__PlayerStepForward_d__10, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS06_BossIntro__PlayerStepForward_d__10_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS06_BossIntro__PlayerStepForward_d__10_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_BossIntro__PlayerStepForward_d__10, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS06_BossIntro__PlayerStepForward_d__10_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS06_BossIntro__PlayerStepForward_d__10_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS06_BossIntro__PlayerStepForward_d__10_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS06_BossIntro__PlayerStepForward_d__10_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_BossIntro__PlayerStepForward_d__10, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS06_BossIntro__PlayerStepForward_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS06_BossIntro__PlayerStepForward_d__10, "Celeste.CS06_BossIntro+<PlayerStepForward>d__10", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS06_BossIntro__PlayerStepForward_d__10), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_BossIntro__PlayerStepForward_d__10, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_BossIntro__PlayerStepForward_d__10, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_BossIntro__PlayerStepForward_d__10, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_BossIntro__PlayerStepForward_d__10, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_BossIntro__PlayerStepForward_d__10, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
