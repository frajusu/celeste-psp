// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.FinalBossShot

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.FinalBossShot

extern float* Celeste_FinalBossShot_MoveSpeed_HANDLER__(void);
/* private const */ #define Celeste_FinalBossShot_MoveSpeed_REF__ (Celeste_FinalBossShot_MoveSpeed_HANDLER__())

extern float* Celeste_FinalBossShot_CantKillTime_HANDLER__(void);
/* private const */ #define Celeste_FinalBossShot_CantKillTime_REF__ (Celeste_FinalBossShot_CantKillTime_HANDLER__())

extern float* Celeste_FinalBossShot_AppearTime_HANDLER__(void);
/* private const */ #define Celeste_FinalBossShot_AppearTime_REF__ (Celeste_FinalBossShot_AppearTime_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FinalBossShot

extern /* private */ void Celeste_FinalBossShot_InitSpeed(Celeste_FinalBossShot* this__);
extern /* private */ void Celeste_FinalBossShot_OnPlayer__Celeste_Player(Celeste_FinalBossShot* this__, Celeste_Player* player);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_FinalBossShot_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_FinalBossShot_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleType* P_Trail;
} Celeste_FinalBossShot_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Celeste_FinalBossShot_MoveSpeed = 0.0f;
static float Celeste_FinalBossShot_CantKillTime = 0.0f;
static float Celeste_FinalBossShot_AppearTime = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_FinalBossShot__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_FinalBossShot_TYPE_INITIALIZER_INFORMATION__, &Celeste_FinalBossShot_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Monocle_ParticleType** Celeste_FinalBossShot_P_Trail_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_FinalBossShot_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_FinalBossShot__TryIntialize__();
    }
    return &Celeste_FinalBossShot_STATIC_FIELDS__.P_Trail;
}

float* Celeste_FinalBossShot_MoveSpeed_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_FinalBossShot_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_FinalBossShot__TryIntialize__();
    }
    return &Celeste_FinalBossShot_MoveSpeed;
}

float* Celeste_FinalBossShot_CantKillTime_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_FinalBossShot_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_FinalBossShot__TryIntialize__();
    }
    return &Celeste_FinalBossShot_CantKillTime;
}

float* Celeste_FinalBossShot_AppearTime_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_FinalBossShot_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_FinalBossShot__TryIntialize__();
    }
    return &Celeste_FinalBossShot_AppearTime;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.FinalBossShot

///////////////////////////////////////
// [3] Celeste.FinalBossShot..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBossShot__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* local0__;
    Monocle_SineWave* local1__;
    Celeste_FinalBossShot* stack0_0__;
    Celeste_FinalBossShot* stack1_1__;
    Monocle_Sprite* stack1_2__;
    Monocle_Hitbox* stack1_4__;
    System_Action_Player_* stack1_5__;
    Celeste_PlayerCollider* stack1_6__;
    Monocle_SineWave* stack1_8__;
    Monocle_SpriteBank* stack2_0__;
    Monocle_Sprite* stack2_1__;
    Monocle_SineWave* stack2_5__;
    System_String* stack3_0__;
    Monocle_Sprite* stack3_1__;
    Monocle_SineWave* stack3_4__;
} Celeste_FinalBossShot__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBossShot__ctor(Celeste_FinalBossShot* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_3__;
    int32_t stack1_7__;
    float stack2_2__;
    intptr_t stack2_3__;
    untyped_ptr stack2_4__;
    float stack3_2__;
    untyped_ptr stack3_3__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBossShot__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 15 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack2_0__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack3_0__ = Scan_string2711__;
    frame__.stack2_1__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_0__, frame__.stack3_0__);
    frame__.stack3_1__ = frame__.stack2_1__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_1__->sprite = frame__.stack2_1__;
    frame__.stack1_2__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_3__ = 4.0f;
    stack2_2__ = 4.0f;
    stack3_2__ = -2.0f;
    stack4_0__ = -2.0f;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_4__, stack1_3__, stack2_2__, stack3_2__, stack4_0__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack2_3__ = (intptr_t)Celeste_FinalBossShot_OnPlayer__Celeste_Player;
    frame__.stack1_5__ = il2c_new_delegate(System_Action_Player_, (System_Object*)frame__.stack1_1__, stack2_3__);
    stack2_4__ = NULL;
    stack3_3__ = NULL;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Celeste_PlayerCollider);
    Celeste_PlayerCollider__ctor__System_Action_Player__Monocle_Collider_Monocle_Collider(frame__.stack1_6__, frame__.stack1_5__, (Monocle_Collider*)stack2_4__, (Monocle_Collider*)stack3_3__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    stack1_7__ = -1000000;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_7__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack2_2__ = 1.4f;
    stack3_2__ = 0.0f;
    frame__.stack2_5__ = il2c_get_uninitialized_object(Monocle_SineWave);
    Monocle_SineWave__ctor__System_Single_System_Single(frame__.stack2_5__, stack2_2__, stack3_2__);
    frame__.stack3_4__ = frame__.stack2_5__;
    frame__.local1__ = frame__.stack3_4__;
    frame__.stack1_1__->sine = frame__.stack2_5__;
    frame__.stack1_8__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FinalBossShot.Init(Celeste.FinalBoss,Celeste.Player,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBossShot_Init__Celeste_FinalBoss_Celeste_Player_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBossShot* stack0_0__;
    Monocle_SineWave* stack0_1__;
    Monocle_Sprite* stack0_2__;
    Celeste_FinalBoss* stack1_0__;
    Celeste_FinalBossShot* stack1_1__;
    Celeste_Player* stack1_3__;
    System_String* stack1_6__;
    Celeste_FinalBoss* stack2_0__;
} Celeste_FinalBossShot_Init__Celeste_FinalBoss_Celeste_Player_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_FinalBossShot* Celeste_FinalBossShot_Init__Celeste_FinalBoss_Celeste_Player_System_Single(Celeste_FinalBossShot* this__, Celeste_FinalBoss* boss, Celeste_Player* target, float angleOffset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 local0__;
    memset(&local0__, 0x00, sizeof local0__);
    bool local1__ = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack1_4__;
    bool stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    int32_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBossShot_Init__Celeste_FinalBoss_Celeste_Player_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = boss;
    frame__.stack0_0__->boss = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack2_0__ = boss;
    stack2_1__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack2_0__);
    stack3_0__ = stack2_1__;
    local0__ = stack3_0__;
    frame__.stack1_1__->Position = stack2_1__;
    stack1_2__ = local0__;
    frame__.stack0_0__->anchor = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = target;
    frame__.stack0_0__->target = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_4__ = angleOffset;
    frame__.stack0_0__->angleOffset = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack2_2__ = 0;
    stack3_1__ = stack2_2__;
    local1__ = (bool)stack3_1__;
    frame__.stack1_1__->hasBeenInCamera = (bool)stack2_2__;
    stack1_5__ = local1__;
    frame__.stack0_0__->dead = stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.15f;
    frame__.stack0_0__->cantKillTimer = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.1f;
    frame__.stack0_0__->appearTimer = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sine;
    Monocle_SineWave_Reset(frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.0f;
    frame__.stack0_0__->sineMult = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->sprite;
    frame__.stack1_6__ = Scan_string790__;
    stack2_2__ = 1;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_2__, frame__.stack1_6__, (bool)stack2_2__, (bool)stack3_1__);
    frame__.stack0_0__ = this__;
    Celeste_FinalBossShot_InitSpeed(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.FinalBossShot.Init(Celeste.FinalBoss,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBossShot_Init__Celeste_FinalBoss_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBossShot* stack0_0__;
    Monocle_SineWave* stack0_1__;
    Monocle_Sprite* stack0_2__;
    Celeste_FinalBoss* stack1_0__;
    Celeste_FinalBossShot* stack1_1__;
    System_String* stack1_6__;
    Celeste_FinalBoss* stack2_0__;
} Celeste_FinalBossShot_Init__Celeste_FinalBoss_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_FinalBossShot* Celeste_FinalBossShot_Init__Celeste_FinalBoss_Microsoft_Xna_Framework_Vector2(Celeste_FinalBossShot* this__, Celeste_FinalBoss* boss, Microsoft_Xna_Framework_Vector2 target)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 local0__;
    memset(&local0__, 0x00, sizeof local0__);
    bool local1__ = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_2__;
    untyped_ptr stack1_3__;
    float stack1_4__;
    bool stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    int32_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBossShot_Init__Celeste_FinalBoss_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = boss;
    frame__.stack0_0__->boss = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack2_0__ = boss;
    stack2_1__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack2_0__);
    stack3_0__ = stack2_1__;
    local0__ = stack3_0__;
    frame__.stack1_1__->Position = stack2_1__;
    stack1_2__ = local0__;
    frame__.stack0_0__->anchor = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = NULL;
    frame__.stack0_0__->target = (Celeste_Player*)stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.0f;
    frame__.stack0_0__->angleOffset = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_2__ = target;
    frame__.stack0_0__->targetPt = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack2_2__ = 0;
    stack3_1__ = stack2_2__;
    local1__ = (bool)stack3_1__;
    frame__.stack1_1__->hasBeenInCamera = (bool)stack2_2__;
    stack1_5__ = local1__;
    frame__.stack0_0__->dead = stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.15f;
    frame__.stack0_0__->cantKillTimer = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.1f;
    frame__.stack0_0__->appearTimer = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sine;
    Monocle_SineWave_Reset(frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.0f;
    frame__.stack0_0__->sineMult = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->sprite;
    frame__.stack1_6__ = Scan_string790__;
    stack2_2__ = 1;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_2__, frame__.stack1_6__, (bool)stack2_2__, (bool)stack3_1__);
    frame__.stack0_0__ = this__;
    Celeste_FinalBossShot_InitSpeed(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.FinalBossShot.InitSpeed()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBossShot_InitSpeed_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBossShot* stack0_0__;
    Celeste_Player* stack0_1__;
    Celeste_FinalBossShot* stack1_0__;
    Celeste_Player* stack1_1__;
    Celeste_FinalBossShot* stack2_0__;
} Celeste_FinalBossShot_InitSpeed_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBossShot_InitSpeed(Celeste_FinalBossShot* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBossShot_InitSpeed_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->target;
    if (frame__.stack0_1__ == NULL) goto IL_0030;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->target;
    stack1_2__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack2_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
    stack2_2__ = 100.0f;
    stack1_2__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2_System_Single(stack1_2__, stack2_2__);
    frame__.stack0_0__->speed = stack1_2__;
    goto IL_0051;
IL_0030:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->targetPt;
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack2_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
    stack2_2__ = 100.0f;
    stack1_2__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2_System_Single(stack1_2__, stack2_2__);
    frame__.stack0_0__->speed = stack1_2__;
IL_0051:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->angleOffset;
    stack1_3__ = 0.0f;
    if (stack0_2__ == stack1_3__) goto IL_0075;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->speed;
    frame__.stack2_0__ = this__;
    stack2_2__ = frame__.stack2_0__->angleOffset;
    stack1_2__ = Monocle_Calc_Rotate__Microsoft_Xna_Framework_Vector2_System_Single(stack1_2__, stack2_2__);
    frame__.stack0_0__->speed = stack1_2__;
IL_0075:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->speed;
    stack1_2__ = Monocle_Calc_Perpendicular__Microsoft_Xna_Framework_Vector2(stack1_2__);
    stack1_2__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack1_2__);
    frame__.stack0_0__->perp = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->speed;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack1_2__);
    stack1_3__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(stack1_2__);
    frame__.stack0_0__->particleDir = stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.FinalBossShot.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBossShot_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBossShot* stack0_0__;
    Celeste_FinalBoss* stack0_1__;
    Monocle_Scene* stack1_0__;
    Celeste_FinalBossShot* stack1_1__;
    Celeste_Level* stack1_2__;
} Celeste_FinalBossShot_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBossShot_Added__Monocle_Scene(Celeste_FinalBossShot* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBossShot_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack0_0__->level = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->boss;
    stack0_2__ = frame__.stack0_1__->Moving;
    if (stack0_2__ == false) goto IL_0026;
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
IL_0026:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.FinalBossShot.Removed(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBossShot_Removed__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBossShot* stack0_0__;
    Monocle_Scene* stack1_0__;
} Celeste_FinalBossShot_Removed__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBossShot_Removed__Monocle_Scene(Celeste_FinalBossShot* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBossShot_Removed__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Removed__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = NULL;
    frame__.stack0_0__->level = (Celeste_Level*)stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.FinalBossShot.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBossShot_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBossShot* stack0_0__;
    Celeste_Level* stack0_3__;
    Monocle_Scene* stack0_4__;
    Monocle_ParticleSystem* stack0_5__;
    Celeste_FinalBossShot* stack1_1__;
    Monocle_ParticleType* stack1_4__;
    Celeste_FinalBossShot* stack2_0__;
    Celeste_FinalBoss* stack2_1__;
    Celeste_FinalBossShot* stack3_2__;
    Monocle_SineWave* stack3_3__;
    Celeste_FinalBossShot* stack5_1__;
} Celeste_FinalBossShot_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBossShot_Update(Celeste_FinalBossShot* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 local0__;
    memset(&local0__, 0x00, sizeof local0__);
    bool flag = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    bool stack0_2__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack2_3__;
    int32_t stack2_4__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    float stack3_1__;
    float stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack4_1__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBossShot_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->appearTimer;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ > stack1_0__)) goto IL_0040;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->boss;
    stack2_2__ = Celeste_FinalBoss_get_ShotOrigin(frame__.stack2_1__);
    stack3_0__ = stack2_2__;
    local0__ = stack3_0__;
    frame__.stack1_1__->anchor = stack2_2__;
    stack1_2__ = local0__;
    frame__.stack0_0__->Position = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->appearTimer;
    stack2_3__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = stack1_0__ - stack2_3__;
    frame__.stack0_0__->appearTimer = stack1_0__;
    il2c_return_unlink(&frame__);
IL_0040:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->cantKillTimer;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ > stack1_0__)) goto IL_005f;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->cantKillTimer;
    stack2_3__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = stack1_0__ - stack2_3__;
    frame__.stack0_0__->cantKillTimer = stack1_0__;
IL_005f:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->anchor;
    frame__.stack2_0__ = this__;
    stack2_2__ = frame__.stack2_0__->speed;
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_1__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_2__);
    frame__.stack0_0__->anchor = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->anchor;
    frame__.stack2_0__ = this__;
    stack2_2__ = frame__.stack2_0__->perp;
    frame__.stack3_2__ = this__;
    stack3_1__ = frame__.stack3_2__->sineMult;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_1__);
    frame__.stack3_2__ = this__;
    frame__.stack3_3__ = frame__.stack3_2__->sine;
    stack3_1__ = Monocle_SineWave_get_Value(frame__.stack3_3__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_1__);
    stack3_1__ = 3.0f;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_1__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_2__);
    frame__.stack0_0__->Position = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->sineMult;
    stack2_3__ = 1.0f;
    stack3_1__ = 2.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_1__ = stack3_1__ * stack4_0__;
    stack1_0__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_0__, stack2_3__, stack3_1__);
    frame__.stack0_0__->sineMult = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->dead;
    if (stack0_2__ != false) goto IL_0167;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->level;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    stack2_3__ = 8.0f;
    stack0_2__ = Celeste_Level_IsInCamera__Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_3__, stack1_2__, stack2_3__);
    flag = stack0_2__;
    stack0_2__ = flag;
    if (stack0_2__ == false) goto IL_0113;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->hasBeenInCamera;
    if (stack0_2__ != false) goto IL_0113;
    frame__.stack0_0__ = this__;
    stack1_3__ = 1;
    frame__.stack0_0__->hasBeenInCamera = (bool)stack1_3__;
    goto IL_0124;
IL_0113:
    stack0_2__ = flag;
    if (stack0_2__ != false) goto IL_0124;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->hasBeenInCamera;
    if (stack0_2__ == false) goto IL_0124;
    frame__.stack0_0__ = this__;
    Celeste_FinalBossShot_Destroy(frame__.stack0_0__);
IL_0124:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_0__ = 0.04f;
    stack0_2__ = Monocle_Scene_OnInterval__System_Single(frame__.stack0_4__, stack1_0__);
    if (stack0_2__ == false) goto IL_0167;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->level;
    frame__.stack0_5__ = frame__.stack0_3__->ParticlesFG;
    frame__.stack1_4__ = *Celeste_FinalBossShot_P_Trail_REF__;
    stack2_4__ = 1;
    frame__.stack3_2__ = this__;
    stack3_0__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack3_2__);
    stack4_1__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack5_0__ = 2.0f;
    stack4_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_1__, stack5_0__);
    frame__.stack5_1__ = this__;
    stack5_0__ = frame__.stack5_1__->particleDir;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_5__, frame__.stack1_4__, stack2_4__, stack3_0__, stack4_1__, stack5_0__);
IL_0167:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.FinalBossShot.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBossShot_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBossShot* stack0_0__;
    Monocle_Sprite* stack0_1__;
} Celeste_FinalBossShot_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBossShot_Render(Celeste_FinalBossShot* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Color color;
    memset(&color, 0x00, sizeof color);
    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack0_3__;
    Microsoft_Xna_Framework_Color stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBossShot_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack0_2__ = frame__.stack0_1__->Color;
    color = stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack0_3__ = frame__.stack0_1__->Position;
    position = stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack1_0__ = Microsoft_Xna_Framework_Color_get_Black();
    frame__.stack0_1__->Color = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack1_1__ = position;
    stack2_0__ = -1.0f;
    stack3_0__ = 0.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_1__);
    frame__.stack0_1__->Position = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack0_1__->vptr0__->Render((Monocle_Component*)frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack1_1__ = position;
    stack2_0__ = 1.0f;
    stack3_0__ = 0.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_1__);
    frame__.stack0_1__->Position = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack0_1__->vptr0__->Render((Monocle_Component*)frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack1_1__ = position;
    stack2_0__ = 0.0f;
    stack3_0__ = -1.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_1__);
    frame__.stack0_1__->Position = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack0_1__->vptr0__->Render((Monocle_Component*)frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack1_1__ = position;
    stack2_0__ = 0.0f;
    stack3_0__ = 1.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_1__);
    frame__.stack0_1__->Position = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack0_1__->vptr0__->Render((Monocle_Component*)frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack1_0__ = color;
    frame__.stack0_1__->Color = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack1_1__ = position;
    frame__.stack0_1__->Position = stack1_1__;
    frame__.stack0_0__ = this__;
    Monocle_Entity_Render((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FinalBossShot.Destroy()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBossShot_Destroy_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBossShot* stack0_0__;
} Celeste_FinalBossShot_Destroy_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBossShot_Destroy(Celeste_FinalBossShot* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBossShot_Destroy_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->dead = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FinalBossShot.OnPlayer(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBossShot_OnPlayer__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBossShot* stack0_0__;
    Celeste_Player* stack0_3__;
    Celeste_PlayerDeadBody* stack0_4__;
    Celeste_Player* stack1_1__;
    Celeste_FinalBossShot* stack2_0__;
} Celeste_FinalBossShot_OnPlayer__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBossShot_OnPlayer__Celeste_Player(Celeste_FinalBossShot* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_2__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_2__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBossShot_OnPlayer__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->dead;
    if (stack0_1__ != false) goto IL_003b;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->cantKillTimer;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ > stack1_0__)) goto IL_001c;
    frame__.stack0_0__ = this__;
    Celeste_FinalBossShot_Destroy(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
IL_001c:
    frame__.stack0_3__ = player;
    frame__.stack1_1__ = player;
    stack1_2__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Position;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
    stack1_2__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack1_2__);
    stack2_2__ = 0;
    stack3_0__ = 1;
    frame__.stack0_4__ = Celeste_Player_Die__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean(frame__.stack0_3__, stack1_2__, (bool)stack2_2__, (bool)stack3_0__);
IL_003b:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_FinalBossShot_VTABLE_DECL__ Celeste_FinalBossShot_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_FinalBossShot_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Celeste_FinalBossShot_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_FinalBossShot_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_FinalBossShot_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_FinalBossShot_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FinalBossShot, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_FinalBossShot_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FinalBossShot, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_FinalBossShot, "Celeste.FinalBossShot", IL2C_TYPE_REFERENCE, sizeof(Celeste_FinalBossShot), Monocle_Entity, 9, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FinalBossShot, boss)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FinalBossShot, level)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_FinalBossShot, Microsoft_Xna_Framework_Vector2, speed)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_FinalBossShot, Microsoft_Xna_Framework_Vector2, anchor)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_FinalBossShot, Microsoft_Xna_Framework_Vector2, perp)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FinalBossShot, target)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_FinalBossShot, Microsoft_Xna_Framework_Vector2, targetPt)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FinalBossShot, sine)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FinalBossShot, sprite)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FinalBossShot, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FinalBossShot, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.FinalBossShot

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.FinalBossShot.ShotPatterns

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Enum)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_FinalBossShot_ShotPatterns, "Celeste.FinalBossShot+ShotPatterns", IL2C_TYPE_INTEGER, sizeof(Celeste_FinalBossShot_ShotPatterns), System_Enum, 0, 0)
    (uintptr_t)3,
    (uintptr_t)(intptr_t)(0), (uintptr_t)"Single",
    (uintptr_t)(intptr_t)(1), (uintptr_t)"Double",
    (uintptr_t)(intptr_t)(2), (uintptr_t)"Triple",
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
