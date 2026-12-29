// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Puffer

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Puffer.States

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Enum)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Puffer_States, "Celeste.Puffer+States", IL2C_TYPE_INTEGER, sizeof(Celeste_Puffer_States), System_Enum, 0, 0)
    (uintptr_t)3,
    (uintptr_t)(intptr_t)(0), (uintptr_t)"Idle",
    (uintptr_t)(intptr_t)(1), (uintptr_t)"Hit",
    (uintptr_t)(intptr_t)(2), (uintptr_t)"Gone",
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Puffer

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Puffer

extern float* Celeste_Puffer_RespawnTime_HANDLER__(void);
/* private const */ #define Celeste_Puffer_RespawnTime_REF__ (Celeste_Puffer_RespawnTime_HANDLER__())

extern float* Celeste_Puffer_RespawnMoveTime_HANDLER__(void);
/* private const */ #define Celeste_Puffer_RespawnMoveTime_REF__ (Celeste_Puffer_RespawnMoveTime_HANDLER__())

extern float* Celeste_Puffer_BounceSpeed_HANDLER__(void);
/* private const */ #define Celeste_Puffer_BounceSpeed_REF__ (Celeste_Puffer_BounceSpeed_HANDLER__())

extern float* Celeste_Puffer_ExplodeRadius_HANDLER__(void);
/* private const */ #define Celeste_Puffer_ExplodeRadius_REF__ (Celeste_Puffer_ExplodeRadius_HANDLER__())

extern float* Celeste_Puffer_DetectRadius_HANDLER__(void);
/* private const */ #define Celeste_Puffer_DetectRadius_REF__ (Celeste_Puffer_DetectRadius_HANDLER__())

extern float* Celeste_Puffer_StunnedAccel_HANDLER__(void);
/* private const */ #define Celeste_Puffer_StunnedAccel_REF__ (Celeste_Puffer_StunnedAccel_HANDLER__())

extern float* Celeste_Puffer_AlertedRadius_HANDLER__(void);
/* private const */ #define Celeste_Puffer_AlertedRadius_REF__ (Celeste_Puffer_AlertedRadius_HANDLER__())

extern float* Celeste_Puffer_CantExplodeTime_HANDLER__(void);
/* private const */ #define Celeste_Puffer_CantExplodeTime_REF__ (Celeste_Puffer_CantExplodeTime_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Puffer

extern /* private */ void Celeste_Puffer_OnCollideH__Celeste_CollisionData(Celeste_Puffer* this__, Celeste_CollisionData data);
extern /* private */ void Celeste_Puffer_OnCollideV__Celeste_CollisionData(Celeste_Puffer* this__, Celeste_CollisionData data);
extern /* private */ void Celeste_Puffer_GotoIdle(Celeste_Puffer* this__);
extern /* private */ void Celeste_Puffer_GotoHit__Microsoft_Xna_Framework_Vector2(Celeste_Puffer* this__, Microsoft_Xna_Framework_Vector2 from);
extern /* private */ void Celeste_Puffer_GotoHitSpeed__Microsoft_Xna_Framework_Vector2(Celeste_Puffer* this__, Microsoft_Xna_Framework_Vector2 speed);
extern /* private */ void Celeste_Puffer_GotoGone(Celeste_Puffer* this__);
extern /* private */ void Celeste_Puffer_Explode(Celeste_Puffer* this__);
extern /* private */ bool Celeste_Puffer_ProximityExplodeCheck(Celeste_Puffer* this__);
extern /* private */ bool Celeste_Puffer_AlertedCheck(Celeste_Puffer* this__);
extern /* private */ void Celeste_Puffer_Alert__System_Boolean_System_Boolean(Celeste_Puffer* this__, bool restart, bool playSfx);
extern /* private */ void Celeste_Puffer_OnPlayer__Celeste_Player(Celeste_Puffer* this__, Celeste_Player* player);
extern /* private */ void Celeste_Puffer___ctor_b__34_0__System_Single(Celeste_Puffer* this__, float v);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_Puffer_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Celeste_Puffer_RespawnTime = 0.0f;
static float Celeste_Puffer_RespawnMoveTime = 0.0f;
static float Celeste_Puffer_BounceSpeed = 0.0f;
static float Celeste_Puffer_ExplodeRadius = 0.0f;
static float Celeste_Puffer_DetectRadius = 0.0f;
static float Celeste_Puffer_StunnedAccel = 0.0f;
static float Celeste_Puffer_AlertedRadius = 0.0f;
static float Celeste_Puffer_CantExplodeTime = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_Puffer__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_Puffer_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

float* Celeste_Puffer_RespawnTime_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Puffer_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Puffer__TryIntialize__();
    }
    return &Celeste_Puffer_RespawnTime;
}

float* Celeste_Puffer_RespawnMoveTime_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Puffer_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Puffer__TryIntialize__();
    }
    return &Celeste_Puffer_RespawnMoveTime;
}

float* Celeste_Puffer_BounceSpeed_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Puffer_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Puffer__TryIntialize__();
    }
    return &Celeste_Puffer_BounceSpeed;
}

float* Celeste_Puffer_ExplodeRadius_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Puffer_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Puffer__TryIntialize__();
    }
    return &Celeste_Puffer_ExplodeRadius;
}

float* Celeste_Puffer_DetectRadius_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Puffer_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Puffer__TryIntialize__();
    }
    return &Celeste_Puffer_DetectRadius;
}

float* Celeste_Puffer_StunnedAccel_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Puffer_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Puffer__TryIntialize__();
    }
    return &Celeste_Puffer_StunnedAccel;
}

float* Celeste_Puffer_AlertedRadius_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Puffer_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Puffer__TryIntialize__();
    }
    return &Celeste_Puffer_AlertedRadius;
}

float* Celeste_Puffer_CantExplodeTime_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Puffer_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Puffer__TryIntialize__();
    }
    return &Celeste_Puffer_CantExplodeTime;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Puffer

///////////////////////////////////////
// [3] Celeste.Puffer..ctor(Microsoft.Xna.Framework.Vector2,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Puffer__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* local0__;
    Celeste_Puffer* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Monocle_SineWave* stack0_4__;
    Monocle_Hitbox* stack1_2__;
    Celeste_Puffer* stack1_3__;
    System_Action_Player_* stack1_4__;
    Celeste_PlayerCollider* stack1_5__;
    Monocle_Sprite* stack1_6__;
    System_String* stack1_7__;
    Monocle_SineWave* stack1_8__;
    Monocle_Circle* stack1_10__;
    Celeste_Collision* stack1_11__;
    Monocle_Wiggler* stack1_12__;
    Monocle_Hitbox* stack2_2__;
    Monocle_SpriteBank* stack2_3__;
    Monocle_Sprite* stack2_4__;
    Celeste_Puffer* stack2_6__;
    Monocle_SineWave* stack2_7__;
    System_String* stack3_2__;
    Monocle_Sprite* stack3_3__;
    Celeste_Puffer* stack3_5__;
    Monocle_SineWave* stack3_6__;
    System_Action_Single_* stack3_8__;
} Celeste_Puffer__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Puffer__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean(Celeste_Puffer* this__, Microsoft_Xna_Framework_Vector2 position, bool faceRight)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 local1__;
    memset(&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    Microsoft_Xna_Framework_Vector2* stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_1__;
    int32_t stack1_9__;
    float stack2_0__;
    intptr_t stack2_1__;
    int32_t stack2_5__;
    Microsoft_Xna_Framework_Vector2 stack2_8__;
    float stack3_0__;
    untyped_ptr stack3_1__;
    int32_t stack3_4__;
    Microsoft_Xna_Framework_Vector2 stack3_7__;
    float stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack4_1__;
    intptr_t stack4_2__;
    int32_t stack4_3__;
    float stack5_0__;
    int32_t stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Puffer__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 24 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_One();
    frame__.stack0_0__->facing = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    Celeste_Actor__ctor__Microsoft_Xna_Framework_Vector2((Celeste_Actor*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 12.0f;
    stack2_0__ = 10.0f;
    stack3_0__ = -6.0f;
    stack4_0__ = -5.0f;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_2__, stack1_1__, stack2_0__, stack3_0__, stack4_0__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack2_1__ = (intptr_t)Celeste_Puffer_OnPlayer__Celeste_Player;
    frame__.stack1_4__ = il2c_new_delegate(System_Action_Player_, (System_Object*)frame__.stack1_3__, stack2_1__);
    stack2_0__ = 14.0f;
    stack3_0__ = 12.0f;
    stack4_0__ = -7.0f;
    stack5_0__ = -7.0f;
    frame__.stack2_2__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack2_2__, stack2_0__, stack3_0__, stack4_0__, stack5_0__);
    stack3_1__ = NULL;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_PlayerCollider);
    Celeste_PlayerCollider__ctor__System_Action_Player__Monocle_Collider_Monocle_Collider(frame__.stack1_5__, frame__.stack1_4__, (Monocle_Collider*)frame__.stack2_2__, (Monocle_Collider*)stack3_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack2_3__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack3_2__ = Scan_string4302__;
    frame__.stack2_4__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_3__, frame__.stack3_2__);
    frame__.stack3_3__ = frame__.stack2_4__;
    frame__.local0__ = frame__.stack3_3__;
    frame__.stack1_3__->sprite = frame__.stack2_4__;
    frame__.stack1_6__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_7__ = Scan_string776__;
    stack2_5__ = 0;
    stack3_4__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_7__, (bool)stack2_5__, (bool)stack3_4__);
    stack0_2__ = faceRight;
    if (stack0_2__ != false) goto IL_00a5;
    frame__.stack0_0__ = this__;
    stack0_3__ = &frame__.stack0_0__->facing;
    stack1_1__ = -1.0f;
    stack0_3__->X = stack1_1__;
IL_00a5:
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.5f;
    stack2_0__ = 0.0f;
    frame__.stack1_8__ = il2c_get_uninitialized_object(Monocle_SineWave);
    Monocle_SineWave__ctor__System_Single_System_Single(frame__.stack1_8__, stack1_1__, stack2_0__);
    frame__.stack0_0__->idleSine = frame__.stack1_8__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->idleSine;
    frame__.stack0_4__ = Monocle_SineWave_Randomize(frame__.stack0_4__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack1_8__ = frame__.stack1_3__->idleSine;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_0__ = frame__.stack1_3__->Position;
    frame__.stack0_0__->anchorPosition = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_0__ = frame__.stack1_3__->Position;
    frame__.stack2_6__ = this__;
    frame__.stack2_7__ = frame__.stack2_6__->idleSine;
    stack2_0__ = Monocle_SineWave_get_Value(frame__.stack2_7__);
    stack3_0__ = 3.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    frame__.stack3_5__ = this__;
    frame__.stack3_6__ = frame__.stack3_5__->idleSine;
    stack3_0__ = Monocle_SineWave_get_ValueOverTwo(frame__.stack3_6__);
    stack4_0__ = 2.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    memset(&stack2_8__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_8__, stack2_0__, stack3_0__);
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_0__, stack2_8__);
    frame__.stack0_0__->Position = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_9__ = 0;
    frame__.stack0_0__->state = (Celeste_Puffer_States)stack1_9__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack2_6__ = this__;
    frame__.stack3_5__ = this__;
    stack3_7__ = frame__.stack3_5__->Position;
    stack4_1__ = stack3_7__;
    local1__ = stack4_1__;
    frame__.stack2_6__->lastSpeedPosition = stack3_7__;
    stack2_8__ = local1__;
    stack3_7__ = stack2_8__;
    local1__ = stack3_7__;
    frame__.stack1_3__->lastSinePosition = stack2_8__;
    stack1_0__ = local1__;
    frame__.stack0_0__->startPosition = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 40.0f;
    stack2_0__ = 0.0f;
    stack3_0__ = 0.0f;
    frame__.stack1_10__ = il2c_get_uninitialized_object(Monocle_Circle);
    Monocle_Circle__ctor__System_Single_System_Single_System_Single(frame__.stack1_10__, stack1_1__, stack2_0__, stack3_0__);
    frame__.stack0_0__->pushRadius = frame__.stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 32.0f;
    stack2_0__ = 0.0f;
    stack3_0__ = 0.0f;
    frame__.stack1_10__ = il2c_get_uninitialized_object(Monocle_Circle);
    Monocle_Circle__ctor__System_Single_System_Single_System_Single(frame__.stack1_10__, stack1_1__, stack2_0__, stack3_0__);
    frame__.stack0_0__->detectRadius = frame__.stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 16.0f;
    stack2_0__ = 0.0f;
    stack3_0__ = 0.0f;
    frame__.stack1_10__ = il2c_get_uninitialized_object(Monocle_Circle);
    Monocle_Circle__ctor__System_Single_System_Single_System_Single(frame__.stack1_10__, stack1_1__, stack2_0__, stack3_0__);
    frame__.stack0_0__->breakWallsRadius = frame__.stack1_10__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack2_1__ = (intptr_t)Celeste_Puffer_OnCollideV__Celeste_CollisionData;
    frame__.stack1_11__ = il2c_new_delegate(Celeste_Collision, (System_Object*)frame__.stack1_3__, stack2_1__);
    frame__.stack0_0__->onCollideV = frame__.stack1_11__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack2_1__ = (intptr_t)Celeste_Puffer_OnCollideH__Celeste_CollisionData;
    frame__.stack1_11__ = il2c_new_delegate(Celeste_Collision, (System_Object*)frame__.stack1_3__, stack2_1__);
    frame__.stack0_0__->onCollideH = frame__.stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_One();
    frame__.stack0_0__->scale = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.6f;
    stack2_0__ = 2.5f;
    frame__.stack3_5__ = this__;
    stack4_2__ = (intptr_t)Celeste_Puffer___ctor_b__34_0__System_Single;
    frame__.stack3_8__ = il2c_new_delegate(System_Action_Single_, (System_Object*)frame__.stack3_5__, stack4_2__);
    stack4_3__ = 0;
    stack5_1__ = 0;
    frame__.stack1_12__ = Monocle_Wiggler_Create__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean(stack1_1__, stack2_0__, frame__.stack3_8__, (bool)stack4_3__, (bool)stack5_1__);
    frame__.stack0_0__->bounceWiggler = frame__.stack1_12__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack1_12__ = frame__.stack1_3__->bounceWiggler;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_12__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.6f;
    stack2_0__ = 2.0f;
    stack3_1__ = NULL;
    stack4_3__ = 0;
    stack5_1__ = 0;
    frame__.stack1_12__ = Monocle_Wiggler_Create__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean(stack1_1__, stack2_0__, (System_Action_Single_*)stack3_1__, (bool)stack4_3__, (bool)stack5_1__);
    frame__.stack0_0__->inflateWiggler = frame__.stack1_12__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack1_12__ = frame__.stack1_3__->inflateWiggler;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_12__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Puffer..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Puffer__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Puffer* stack0_0__;
    Celeste_EntityData* stack1_0__;
    Celeste_EntityData* stack2_1__;
    System_String* stack3_0__;
} Celeste_Puffer__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Puffer__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_Puffer* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    bool stack2_2__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Puffer__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    frame__.stack2_1__ = data;
    frame__.stack3_0__ = Scan_string2296__;
    stack4_0__ = 0;
    stack2_2__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack2_1__, frame__.stack3_0__, (bool)stack4_0__);
    Celeste_Puffer__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean(frame__.stack0_0__, stack1_1__, stack2_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Puffer.IsRiding(Celeste.JumpThru)

//-------------------
// [3-2] Function body:

bool Celeste_Puffer_IsRiding__Celeste_JumpThru(Celeste_Puffer* this__, Celeste_JumpThru* jumpThru)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    il2c_return_with_value((bool)stack0_0__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Puffer.IsRiding(Celeste.Solid)

//-------------------
// [3-2] Function body:

bool Celeste_Puffer_IsRiding__Celeste_Solid(Celeste_Puffer* this__, Celeste_Solid* solid)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    il2c_return_with_value((bool)stack0_0__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Puffer.OnSquish(Celeste.CollisionData)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Puffer_OnSquish__Celeste_CollisionData_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Puffer* stack0_0__;
} Celeste_Puffer_OnSquish__Celeste_CollisionData_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Puffer_OnSquish__Celeste_CollisionData(Celeste_Puffer* this__, Celeste_CollisionData data)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Puffer_OnSquish__Celeste_CollisionData_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_Puffer_Explode(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    Celeste_Puffer_GotoGone(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Puffer.OnCollideH(Celeste.CollisionData)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Puffer_OnCollideH__Celeste_CollisionData_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Puffer* stack0_0__;
} Celeste_Puffer_OnCollideH__Celeste_CollisionData_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Puffer_OnCollideH__Celeste_CollisionData(Celeste_Puffer* this__, Celeste_CollisionData data)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float* stack0_2__;
    float* stack1_0__;
    float stack1_1__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Puffer_OnCollideH__Celeste_CollisionData_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->hitSpeed;
    stack0_2__ = &stack0_1__->X;
    stack1_0__ = stack0_2__;
    stack1_1__ = *stack1_0__;
    stack2_0__ = -0.8f;
    stack1_1__ = stack1_1__ * stack2_0__;
    *stack0_2__ = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Puffer.OnCollideV(Celeste.CollisionData)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Puffer_OnCollideV__Celeste_CollisionData_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Puffer* stack0_4__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_0___type__;
    const Celeste_CollisionData* stack0_0___value_ptr__;
} Celeste_Puffer_OnCollideV__Celeste_CollisionData_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Puffer_OnCollideV__Celeste_CollisionData(Celeste_Puffer* this__, Celeste_CollisionData data)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    int32_t j = 0;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_CollisionData stack0_0__;
    memset(&stack0_0__, 0, sizeof stack0_0__);
    Microsoft_Xna_Framework_Vector2 stack0_1__;
    float stack0_2__;
    int32_t stack0_3__;
    Microsoft_Xna_Framework_Vector2* stack0_5__;
    float* stack0_6__;
    bool stack0_7__;
    float stack1_0__;
    int32_t stack1_1__;
    float* stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    float stack2_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Puffer_OnCollideV__Celeste_CollisionData_EXECUTION_FRAME__ frame__ =
        { NULL, 1, 1, NULL, il2c_typeof(Celeste_CollisionData), NULL };
    frame__.stack0_0___value_ptr__ = &stack0_0__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = data;
    stack0_1__ = stack0_0__.Direction;
    stack0_2__ = stack0_1__.Y;
    stack1_0__ = 0.0f;
    if (stack0_2__ > stack1_0__) goto IL_0013;
    il2c_return_unlink(&frame__);
IL_0013:
    stack0_3__ = -1;
    i = stack0_3__;
    goto IL_0061;
IL_0017:
    stack0_3__ = 1;
    j = stack0_3__;
    goto IL_0059;
IL_001b:
    frame__.stack0_4__ = this__;
    stack0_1__ = frame__.stack0_4__->Position;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack2_1__ = j;
    stack2_0__ = (float)stack2_1__;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_3__, stack2_0__);
    stack2_1__ = i;
    stack2_0__ = (float)stack2_1__;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_3__, stack2_0__);
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_3__);
    val = stack0_1__;
    frame__.stack0_4__ = this__;
    stack1_3__ = val;
    stack0_7__ = Monocle_Entity_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_4__, stack1_3__);
    if (stack0_7__ != false) goto IL_0055;
    frame__.stack0_4__ = this__;
    stack1_3__ = val;
    stack2_1__ = 1;
    stack0_7__ = Celeste_Actor_OnGround__Microsoft_Xna_Framework_Vector2_System_Int32((Celeste_Actor*)frame__.stack0_4__, stack1_3__, stack2_1__);
    if (stack0_7__ != false) goto IL_0055;
    frame__.stack0_4__ = this__;
    stack1_3__ = val;
    frame__.stack0_4__->Position = stack1_3__;
    il2c_return_unlink(&frame__);
IL_0055:
    stack0_3__ = j;
    stack1_1__ = 1;
    stack0_3__ = stack0_3__ + stack1_1__;
    j = stack0_3__;
IL_0059:
    stack0_3__ = j;
    stack1_1__ = 2;
    if (stack0_3__ <= stack1_1__) goto IL_001b;
    stack0_3__ = i;
    stack1_1__ = 2;
    stack0_3__ = stack0_3__ + stack1_1__;
    i = stack0_3__;
IL_0061:
    stack0_3__ = i;
    stack1_1__ = 1;
    if (stack0_3__ <= stack1_1__) goto IL_0017;
    frame__.stack0_4__ = this__;
    stack0_5__ = &frame__.stack0_4__->hitSpeed;
    stack0_6__ = &stack0_5__->Y;
    stack1_2__ = stack0_6__;
    stack1_0__ = *stack1_2__;
    stack2_0__ = -0.2f;
    stack1_0__ = stack1_0__ * stack2_0__;
    *stack0_6__ = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Puffer.GotoIdle()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Puffer_GotoIdle_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Puffer* stack0_0__;
    Monocle_Sprite* stack0_2__;
    System_String* stack0_3__;
    FMOD_Studio_EventInstance* stack0_4__;
    Monocle_SineWave* stack0_5__;
    Celeste_Puffer* stack1_1__;
    System_String* stack1_4__;
    Celeste_Puffer* stack2_1__;
    Celeste_Puffer* stack3_1__;
} Celeste_Puffer_GotoIdle_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Puffer_GotoIdle(Celeste_Puffer* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Puffer_States stack0_1__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack1_3__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    int32_t stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Puffer_GotoIdle_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->state;
    stack1_0__ = 2;
    if (stack0_1__ != stack1_0__) goto IL_0043;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->startPosition;
    frame__.stack0_0__->Position = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.5f;
    frame__.stack0_0__->cantExplodeTimer = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->sprite;
    frame__.stack1_4__ = Scan_string1418__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_2__, frame__.stack1_4__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_3__ = Scan_string4303__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_2__);
IL_0043:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack2_1__ = this__;
    frame__.stack3_1__ = this__;
    stack3_2__ = frame__.stack3_1__->Position;
    stack4_0__ = stack3_2__;
    local0__ = stack4_0__;
    frame__.stack2_1__->anchorPosition = stack3_2__;
    stack2_2__ = local0__;
    stack3_2__ = stack2_2__;
    local0__ = stack3_2__;
    frame__.stack1_1__->lastSpeedPosition = stack2_2__;
    stack1_2__ = local0__;
    frame__.stack0_0__->lastSinePosition = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_0__->hitSpeed = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->idleSine;
    Monocle_SineWave_Reset(frame__.stack0_5__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->state = (Celeste_Puffer_States)stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Puffer.GotoHit(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Puffer_GotoHit__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Puffer* stack0_0__;
    Monocle_Wiggler* stack0_1__;
    System_String* stack0_2__;
    FMOD_Studio_EventInstance* stack0_3__;
    Celeste_Puffer* stack1_3__;
} Celeste_Puffer_GotoHit__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Puffer_GotoHit__Microsoft_Xna_Framework_Vector2(Celeste_Puffer* this__, Microsoft_Xna_Framework_Vector2 from)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_2__;
    float stack2_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Puffer_GotoHit__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1.2f;
    stack2_0__ = 0.8f;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_0__, stack2_0__);
    frame__.stack0_0__->scale = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack2_0__ = 200.0f;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_0__);
    frame__.stack0_0__->hitSpeed = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    frame__.stack0_0__->state = (Celeste_Puffer_States)stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->bounceWiggler;
    Monocle_Wiggler_Start(frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    stack2_1__ = 0;
    Celeste_Puffer_Alert__System_Boolean_System_Boolean(frame__.stack0_0__, (bool)stack1_2__, (bool)stack2_1__);
    frame__.stack0_2__ = Scan_string4304__;
    frame__.stack1_3__ = this__;
    stack1_1__ = frame__.stack1_3__->Position;
    frame__.stack0_3__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Puffer.GotoHitSpeed(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Puffer_GotoHitSpeed__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Puffer* stack0_0__;
} Celeste_Puffer_GotoHitSpeed__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Puffer_GotoHitSpeed__Microsoft_Xna_Framework_Vector2(Celeste_Puffer* this__, Microsoft_Xna_Framework_Vector2 speed)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Puffer_GotoHitSpeed__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = speed;
    frame__.stack0_0__->hitSpeed = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    frame__.stack0_0__->state = (Celeste_Puffer_States)stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Puffer.GotoGone()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Puffer_GotoGone_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Puffer* stack0_0__;
    Celeste_Puffer* stack1_0__;
    Celeste_Puffer* stack2_0__;
} Celeste_Puffer_GotoGone_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Puffer_GotoGone(Celeste_Puffer* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_2__;
    float stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2* stack1_3__;
    Monocle_SimpleCurve stack1_4__;
    int32_t stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack2_2__;
    Microsoft_Xna_Framework_Vector2* stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Puffer_GotoGone_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Position;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->startPosition;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Position;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_1__);
    stack2_2__ = 0.5f;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_2__);
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_1__);
    val = stack0_1__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->startPosition;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_1__);
    val2 = stack0_1__;
    stack0_2__ = &val2;
    stack0_3__ = Microsoft_Xna_Framework_Vector2_LengthSquared(stack0_2__);
    stack1_2__ = 100.0f;
    if (!(stack0_3__ > stack1_2__)) goto IL_010f;
    frame__.stack0_0__ = this__;
    stack0_2__ = &frame__.stack0_0__->Position;
    stack0_3__ = stack0_2__->Y;
    frame__.stack1_0__ = this__;
    stack1_3__ = &frame__.stack1_0__->startPosition;
    stack1_2__ = stack1_3__->Y;
    stack0_3__ = stack0_3__ - stack1_2__;
    stack0_3__ = System_Math_Abs__System_Single(stack0_3__);
    frame__.stack1_0__ = this__;
    stack1_3__ = &frame__.stack1_0__->Position;
    stack1_2__ = stack1_3__->X;
    frame__.stack2_0__ = this__;
    stack2_3__ = &frame__.stack2_0__->startPosition;
    stack2_2__ = stack2_3__->X;
    stack1_2__ = stack1_2__ - stack2_2__;
    stack1_2__ = System_Math_Abs__System_Single(stack1_2__);
    if (stack0_3__ > stack1_2__) goto IL_00ca;
    frame__.stack0_0__ = this__;
    stack0_2__ = &frame__.stack0_0__->Position;
    stack0_3__ = stack0_2__->Y;
    frame__.stack1_0__ = this__;
    stack1_3__ = &frame__.stack1_0__->startPosition;
    stack1_2__ = stack1_3__->Y;
    if (!(stack0_3__ > stack1_2__)) goto IL_00b3;
    stack0_1__ = val;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack2_2__ = -24.0f;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_2__);
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_1__);
    goto IL_010e;
IL_00b3:
    stack0_1__ = val;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack2_2__ = 24.0f;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_2__);
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_1__);
    goto IL_010e;
IL_00ca:
    frame__.stack0_0__ = this__;
    stack0_2__ = &frame__.stack0_0__->Position;
    stack0_3__ = stack0_2__->X;
    frame__.stack1_0__ = this__;
    stack1_3__ = &frame__.stack1_0__->startPosition;
    stack1_2__ = stack1_3__->X;
    if (!(stack0_3__ > stack1_2__)) goto IL_00f9;
    stack0_1__ = val;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack2_2__ = -24.0f;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_2__);
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_1__);
    goto IL_010e;
IL_00f9:
    stack0_1__ = val;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack2_2__ = 24.0f;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_2__);
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_1__);
IL_010e:
    val = stack0_1__;
IL_010f:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->startPosition;
    stack3_0__ = val;
    memset(&stack1_4__, 0x00, sizeof(Monocle_SimpleCurve));
    Monocle_SimpleCurve__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(&stack1_4__, stack1_1__, stack2_1__, stack3_0__);
    frame__.stack0_0__->returnCurve = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 0;
    frame__.stack0_0__->Collidable = (bool)stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 2.5f;
    frame__.stack0_0__->goneTimer = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 2;
    frame__.stack0_0__->state = (Celeste_Puffer_States)stack1_5__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Puffer.Explode()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Puffer_Explode_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_Puffer_Explode_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_Puffer_Explode_ExceptionFilter2__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Puffer_Explode_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Collider* collider;
    Celeste_Player* player;
    Celeste_TheoCrystal* theoCrystal;
    Celeste_Level* level;
    Celeste_TempleCrackedBlock* entity;
    Celeste_TouchSwitch* entity2;
    Celeste_FloatingDebris* entity3;
    Celeste_Puffer* stack0_0__;
    Monocle_Collider* stack0_1__;
    System_String* stack0_2__;
    FMOD_Studio_EventInstance* stack0_3__;
    Monocle_Sprite* stack0_4__;
    Celeste_Player* stack0_5__;
    Monocle_Scene* stack0_6__;
    Celeste_TheoCrystal* stack0_9__;
    Monocle_Tracker* stack0_10__;
    System_Collections_Generic_List_Entity_* stack0_11__;
    Monocle_Entity* stack0_14__;
    Celeste_TempleCrackedBlock* stack0_15__;
    Celeste_TouchSwitch* stack0_16__;
    Celeste_FloatingDebris* stack0_17__;
    Celeste_Level* stack0_18__;
    Celeste_DisplacementRenderer* stack0_19__;
    Celeste_DisplacementRenderer_Burst* stack0_20__;
    Monocle_ParticleSystem* stack0_22__;
    Celeste_Puffer* stack1_0__;
    Monocle_Circle* stack1_1__;
    System_String* stack1_3__;
    Celeste_TempleCrackedBlock* stack1_4__;
    Celeste_TouchSwitch* stack1_5__;
    Celeste_FloatingDebris* stack1_6__;
    Monocle_Collider* stack1_7__;
    Monocle_ParticleType* stack1_9__;
    Celeste_Player* stack2_1__;
    Celeste_TheoCrystal* stack2_3__;
    System_Random* stack2_5__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local4___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local4___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_12___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_12___value_ptr__;
} Celeste_Puffer_Explode_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Puffer_Explode(Celeste_Puffer* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local4__;
    memset((void*)&local4__, 0x00, sizeof local4__);
    volatile float num = 0.0f;
    volatile Microsoft_Xna_Framework_Vector2 position;
    memset((void*)&position, 0x00, sizeof position);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_7__;
    Microsoft_Xna_Framework_Vector2 stack0_8__;
    System_Collections_Generic_List_Entity__Enumerator stack0_12__;
    memset(&stack0_12__, 0, sizeof stack0_12__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_13__;
    float stack0_21__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack1_8__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack2_4__;
    int32_t stack3_0__;
    float stack3_1__;
    float stack4_0__;
    int32_t stack4_1__;
    float stack5_0__;
    untyped_ptr stack6_0__;
    untyped_ptr stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Puffer_Explode_EXECUTION_FRAME__ frame__ =
        { NULL, 36, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local4___value_ptr__ = &local4__;
    frame__.stack0_12___value_ptr__ = &stack0_12__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Collider((Monocle_Entity*)frame__.stack0_0__);
    frame__.collider = frame__.stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->pushRadius;
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_1__);
    frame__.stack0_2__ = Scan_string4305__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->Position;
    frame__.stack0_3__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->sprite;
    frame__.stack1_3__ = Scan_string4306__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_4__, frame__.stack1_3__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = Monocle_Entity_CollideFirst_Player_((Monocle_Entity*)frame__.stack0_0__);
    frame__.player = frame__.stack0_5__;
    frame__.stack0_5__ = frame__.player;
    if (frame__.stack0_5__ == NULL) goto IL_0068;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->Position;
    frame__.stack2_1__ = frame__.player;
    stack2_2__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack2_1__);
    stack0_7__ = Monocle_Scene_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_6__, stack1_2__, stack2_2__);
    if (stack0_7__ != false) goto IL_0068;
    frame__.stack0_5__ = frame__.player;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->Position;
    stack2_0__ = 0;
    stack3_0__ = 1;
    stack0_8__ = Celeste_Player_ExplodeLaunch__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean(frame__.stack0_5__, stack1_2__, (bool)stack2_0__, (bool)stack3_0__);
IL_0068:
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = Monocle_Entity_CollideFirst_TheoCrystal_((Monocle_Entity*)frame__.stack0_0__);
    frame__.theoCrystal = frame__.stack0_9__;
    frame__.stack0_9__ = frame__.theoCrystal;
    if (frame__.stack0_9__ == NULL) goto IL_0097;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->Position;
    frame__.stack2_3__ = frame__.theoCrystal;
    stack2_2__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack2_3__);
    stack0_7__ = Monocle_Scene_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_6__, stack1_2__, stack2_2__);
    if (stack0_7__ != false) goto IL_0097;
    frame__.stack0_9__ = frame__.theoCrystal;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->Position;
    Celeste_TheoCrystal_ExplodeLaunch__Microsoft_Xna_Framework_Vector2(frame__.stack0_9__, stack1_2__);
IL_0097:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_10__ = Monocle_Scene_get_Tracker(frame__.stack0_6__);
    frame__.stack0_11__ = Monocle_Tracker_GetEntities_TempleCrackedBlock_(frame__.stack0_10__);
    stack0_12__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_11__);
    local4__ = stack0_12__;
    il2c_try(nest0, Celeste_Puffer_Explode_ExceptionFilter0__)
    {
        goto IL_00d5;
    IL_00b0:
        stack0_13__ = &local4__;
        frame__.stack0_14__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_13__);
        frame__.stack0_15__ = il2c_castclass(frame__.stack0_14__, Celeste_TempleCrackedBlock);
        frame__.entity = frame__.stack0_15__;
        frame__.stack0_0__ = this__;
        frame__.stack1_4__ = frame__.entity;
        stack0_7__ = Monocle_Entity_CollideCheck__Monocle_Entity((Monocle_Entity*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_4__);
        if (stack0_7__ == false) goto IL_00d5;
        frame__.stack0_15__ = frame__.entity;
        frame__.stack1_0__ = this__;
        stack1_2__ = frame__.stack1_0__->Position;
        Celeste_TempleCrackedBlock_Break__Microsoft_Xna_Framework_Vector2(frame__.stack0_15__, stack1_2__);
    IL_00d5:
        stack0_13__ = &local4__;
        stack0_7__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_13__);
        if (stack0_7__ != false) goto IL_00b0;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_13__ = &local4__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_13__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00ee);
    }
    il2c_end_try(nest0);
IL_00ee:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_10__ = Monocle_Scene_get_Tracker(frame__.stack0_6__);
    frame__.stack0_11__ = Monocle_Tracker_GetEntities_TouchSwitch_(frame__.stack0_10__);
    stack0_12__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_11__);
    local4__ = stack0_12__;
    il2c_try(nest0, Celeste_Puffer_Explode_ExceptionFilter1__)
    {
        goto IL_0126;
    IL_0107:
        stack0_13__ = &local4__;
        frame__.stack0_14__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_13__);
        frame__.stack0_16__ = il2c_castclass(frame__.stack0_14__, Celeste_TouchSwitch);
        frame__.entity2 = frame__.stack0_16__;
        frame__.stack0_0__ = this__;
        frame__.stack1_5__ = frame__.entity2;
        stack0_7__ = Monocle_Entity_CollideCheck__Monocle_Entity((Monocle_Entity*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_5__);
        if (stack0_7__ == false) goto IL_0126;
        frame__.stack0_16__ = frame__.entity2;
        Celeste_TouchSwitch_TurnOn(frame__.stack0_16__);
    IL_0126:
        stack0_13__ = &local4__;
        stack0_7__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_13__);
        if (stack0_7__ != false) goto IL_0107;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_13__ = &local4__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_13__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_013f);
    }
    il2c_end_try(nest0);
IL_013f:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_10__ = Monocle_Scene_get_Tracker(frame__.stack0_6__);
    frame__.stack0_11__ = Monocle_Tracker_GetEntities_FloatingDebris_(frame__.stack0_10__);
    stack0_12__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_11__);
    local4__ = stack0_12__;
    il2c_try(nest0, Celeste_Puffer_Explode_ExceptionFilter2__)
    {
        goto IL_017d;
    IL_0158:
        stack0_13__ = &local4__;
        frame__.stack0_14__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_13__);
        frame__.stack0_17__ = il2c_castclass(frame__.stack0_14__, Celeste_FloatingDebris);
        frame__.entity3 = frame__.stack0_17__;
        frame__.stack0_0__ = this__;
        frame__.stack1_6__ = frame__.entity3;
        stack0_7__ = Monocle_Entity_CollideCheck__Monocle_Entity((Monocle_Entity*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_6__);
        if (stack0_7__ == false) goto IL_017d;
        frame__.stack0_17__ = frame__.entity3;
        frame__.stack1_0__ = this__;
        stack1_2__ = frame__.stack1_0__->Position;
        Celeste_FloatingDebris_OnExplode__Microsoft_Xna_Framework_Vector2(frame__.stack0_17__, stack1_2__);
    IL_017d:
        stack0_13__ = &local4__;
        stack0_7__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_13__);
        if (stack0_7__ != false) goto IL_0158;
        il2c_leave(nest0, 2);
    }
    il2c_finally(nest0)
    {
        stack0_13__ = &local4__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_13__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 2, IL_0196);
    }
    il2c_end_try(nest0);
IL_0196:
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = frame__.collider;
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_7__);
    frame__.stack0_0__ = this__;
    frame__.stack0_18__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.level = frame__.stack0_18__;
    frame__.stack0_18__ = frame__.level;
    stack1_8__ = 0.3f;
    Celeste_Level_Shake__System_Single(frame__.stack0_18__, stack1_8__);
    frame__.stack0_18__ = frame__.level;
    frame__.stack0_19__ = frame__.stack0_18__->Displacement;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->Position;
    stack2_4__ = 0.4f;
    stack3_1__ = 12.0f;
    stack4_0__ = 36.0f;
    stack5_0__ = 0.5f;
    stack6_0__ = NULL;
    stack7_0__ = NULL;
    frame__.stack0_20__ = Celeste_DisplacementRenderer_AddBurst__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single_System_Single_Monocle_Ease_Easer_Monocle_Ease_Easer(frame__.stack0_19__, stack1_2__, stack2_4__, stack3_1__, stack4_0__, stack5_0__, (Monocle_Ease_Easer*)stack6_0__, (Monocle_Ease_Easer*)stack7_0__);
    frame__.stack0_18__ = frame__.level;
    frame__.stack0_19__ = frame__.stack0_18__->Displacement;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->Position;
    stack2_4__ = 0.4f;
    stack3_1__ = 24.0f;
    stack4_0__ = 48.0f;
    stack5_0__ = 0.5f;
    stack6_0__ = NULL;
    stack7_0__ = NULL;
    frame__.stack0_20__ = Celeste_DisplacementRenderer_AddBurst__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single_System_Single_Monocle_Ease_Easer_Monocle_Ease_Easer(frame__.stack0_19__, stack1_2__, stack2_4__, stack3_1__, stack4_0__, stack5_0__, (Monocle_Ease_Easer*)stack6_0__, (Monocle_Ease_Easer*)stack7_0__);
    frame__.stack0_18__ = frame__.level;
    frame__.stack0_19__ = frame__.stack0_18__->Displacement;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->Position;
    stack2_4__ = 0.4f;
    stack3_1__ = 36.0f;
    stack4_0__ = 60.0f;
    stack5_0__ = 0.5f;
    stack6_0__ = NULL;
    stack7_0__ = NULL;
    frame__.stack0_20__ = Celeste_DisplacementRenderer_AddBurst__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single_System_Single_Monocle_Ease_Easer_Monocle_Ease_Easer(frame__.stack0_19__, stack1_2__, stack2_4__, stack3_1__, stack4_0__, stack5_0__, (Monocle_Ease_Easer*)stack6_0__, (Monocle_Ease_Easer*)stack7_0__);
    stack0_21__ = 0.0f;
    num = stack0_21__;
    goto IL_0286;
IL_0230:
    frame__.stack0_0__ = this__;
    stack0_8__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack0_0__);
    stack1_8__ = num;
    frame__.stack2_5__ = *Monocle_Calc_Random_REF__;
    stack3_1__ = -0.034906585f;
    stack4_0__ = 0.034906585f;
    stack2_4__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack2_5__, stack3_1__, stack4_0__);
    stack1_8__ = stack1_8__ + stack2_4__;
    frame__.stack2_5__ = *Monocle_Calc_Random_REF__;
    stack3_0__ = 12;
    stack4_1__ = 18;
    stack2_0__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack2_5__, stack3_0__, stack4_1__);
    stack2_4__ = (float)stack2_0__;
    stack1_2__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack1_8__, stack2_4__);
    stack0_8__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_8__, stack1_2__);
    position = stack0_8__;
    frame__.stack0_18__ = frame__.level;
    frame__.stack0_22__ = frame__.stack0_18__->Particles;
    frame__.stack1_9__ = *Celeste_Seeker_P_Regen_REF__;
    stack2_2__ = position;
    stack3_1__ = num;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_22__, frame__.stack1_9__, stack2_2__, stack3_1__);
    stack0_21__ = num;
    stack1_8__ = 0.17453292f;
    stack0_21__ = stack0_21__ + stack1_8__;
    num = stack0_21__;
IL_0286:
    stack0_21__ = num;
    stack1_8__ = 6.2831855f;
    if (stack0_21__ < stack1_8__) goto IL_0230;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Puffer.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Puffer_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Puffer* stack0_0__;
    Monocle_Sprite* stack0_1__;
    System_String* stack0_3__;
    Monocle_Scene* stack0_10__;
    Monocle_Ease_Easer* stack0_12__;
    Celeste_Puffer* stack1_0__;
    Monocle_Sprite* stack1_2__;
    System_String* stack1_3__;
    Monocle_Wiggler* stack1_9__;
    Monocle_Scene* stack1_10__;
    Celeste_Puffer* stack2_1__;
    Monocle_Sprite* stack2_5__;
    Celeste_Puffer* stack3_0__;
    Monocle_Wiggler* stack3_1__;
} Celeste_Puffer_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Puffer_Render(Celeste_Puffer* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool flag = false;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    float num2 = 0.0f;
    bool flag2 = false;
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);
    float radiansB = 0.0f;
    int32_t i = 0;
    float num3 = 0.0f;
    float num4 = 0.0f;
    Microsoft_Xna_Framework_Vector2 val3;
    memset(&val3, 0x00, sizeof val3);
    Microsoft_Xna_Framework_Vector2 val4;
    memset(&val4, 0x00, sizeof val4);
    float t = 0.0f;
    Microsoft_Xna_Framework_Vector2 val5;
    memset(&val5, 0x00, sizeof val5);
    Microsoft_Xna_Framework_Vector2 to;
    memset(&to, 0x00, sizeof to);
    Microsoft_Xna_Framework_Vector2 val7;
    memset(&val7, 0x00, sizeof val7);
    Microsoft_Xna_Framework_Vector2 val8;
    memset(&val8, 0x00, sizeof val8);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    bool stack0_4__;
    float stack0_5__;
    Celeste_Puffer_States stack0_6__;
    Microsoft_Xna_Framework_Vector2 stack0_7__;
    Microsoft_Xna_Framework_Vector2* stack0_8__;
    float* stack0_9__;
    double stack0_11__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_4__;
    Microsoft_Xna_Framework_Vector2* stack1_5__;
    float stack1_6__;
    float* stack1_7__;
    double stack1_8__;
    Microsoft_Xna_Framework_Color stack1_11__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    Microsoft_Xna_Framework_Vector2* stack2_3__;
    int32_t stack2_4__;
    double stack2_6__;
    Microsoft_Xna_Framework_Color stack2_7__;
    float stack3_2__;
    float stack4_0__;
    Microsoft_Xna_Framework_Color stack4_1__;
    float stack5_0__;
    float stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Puffer_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 14 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->scale;
    stack2_0__ = 1.0f;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->inflateWiggler;
    stack3_2__ = Monocle_Wiggler_get_Value(frame__.stack3_1__);
    stack4_0__ = 0.4f;
    stack3_2__ = stack3_2__ * stack4_0__;
    stack2_0__ = stack2_0__ + stack3_2__;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_0__);
    frame__.stack0_1__->Scale = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_2__ = frame__.stack0_1__;
    stack1_1__ = frame__.stack1_2__->Scale;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->facing;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_2__);
    frame__.stack0_1__->Scale = stack1_1__;
    stack0_2__ = 0;
    flag = (bool)stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack0_3__ = Monocle_Sprite_get_CurrentAnimationID(frame__.stack0_1__);
    frame__.stack1_3__ = Scan_string2486__;
    stack0_4__ = System_String_op_Inequality__System_String_System_String(frame__.stack0_3__, frame__.stack1_3__);
    if (stack0_4__ == false) goto IL_0094;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack0_3__ = Monocle_Sprite_get_CurrentAnimationID(frame__.stack0_1__);
    frame__.stack1_3__ = Scan_string4306__;
    stack0_4__ = System_String_op_Inequality__System_String_System_String(frame__.stack0_3__, frame__.stack1_3__);
    if (stack0_4__ == false) goto IL_0094;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack0_3__ = Monocle_Sprite_get_CurrentAnimationID(frame__.stack0_1__);
    frame__.stack1_3__ = Scan_string1418__;
    stack0_4__ = System_String_op_Inequality__System_String_System_String(frame__.stack0_3__, frame__.stack1_3__);
    if (stack0_4__ == false) goto IL_0094;
    stack0_2__ = 1;
    flag = (bool)stack0_2__;
    goto IL_00e4;
IL_0094:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack0_3__ = Monocle_Sprite_get_CurrentAnimationID(frame__.stack0_1__);
    frame__.stack1_3__ = Scan_string4306__;
    stack0_4__ = System_String_op_Equality__System_String_System_String(frame__.stack0_3__, frame__.stack1_3__);
    if (stack0_4__ == false) goto IL_00bd;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack0_2__ = Monocle_Sprite_get_CurrentAnimationFrame(frame__.stack0_1__);
    stack1_4__ = 1;
    if (stack0_2__ > stack1_4__) goto IL_00bd;
    stack0_2__ = 1;
    flag = (bool)stack0_2__;
    goto IL_00e4;
IL_00bd:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack0_3__ = Monocle_Sprite_get_CurrentAnimationID(frame__.stack0_1__);
    frame__.stack1_3__ = Scan_string1418__;
    stack0_4__ = System_String_op_Equality__System_String_System_String(frame__.stack0_3__, frame__.stack1_3__);
    if (stack0_4__ == false) goto IL_00e4;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack0_2__ = Monocle_Sprite_get_CurrentAnimationFrame(frame__.stack0_1__);
    stack1_4__ = 4;
    if (stack0_2__ < stack1_4__) goto IL_00e4;
    stack0_2__ = 1;
    flag = (bool)stack0_2__;
IL_00e4:
    stack0_4__ = flag;
    if (stack0_4__ == false) goto IL_00f2;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    Monocle_GraphicsComponent_DrawSimpleOutline((Monocle_GraphicsComponent*)frame__.stack0_1__);
IL_00f2:
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->playerAliveFade;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->lastPlayerPos;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_2__);
    val = stack1_1__;
    stack1_5__ = &val;
    stack1_6__ = Microsoft_Xna_Framework_Vector2_Length(stack1_5__);
    stack2_0__ = 128.0f;
    stack3_2__ = 96.0f;
    stack4_0__ = 0.0f;
    stack5_0__ = 1.0f;
    stack1_6__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack1_6__, stack2_0__, stack3_2__, stack4_0__, stack5_0__);
    stack0_5__ = stack0_5__ * stack1_6__;
    num2 = stack0_5__;
    stack0_5__ = num2;
    stack1_6__ = 0.0f;
    if (!(stack0_5__ > stack1_6__)) goto IL_0361;
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->state;
    stack1_4__ = 2;
    if (stack0_6__ == stack1_4__) goto IL_0361;
    stack0_2__ = 0;
    flag2 = (bool)stack0_2__;
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->lastPlayerPos;
    val2 = stack0_7__;
    stack0_7__ = val2;
    stack0_5__ = stack0_7__.Y;
    frame__.stack1_0__ = this__;
    stack1_6__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_0__);
    if (!(stack0_5__ < stack1_6__)) goto IL_0199;
    stack0_8__ = &val2;
    frame__.stack1_0__ = this__;
    stack1_6__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_0__);
    stack2_2__ = val2;
    stack2_0__ = stack2_2__.Y;
    frame__.stack3_0__ = this__;
    stack3_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack3_0__);
    stack2_0__ = stack2_0__ - stack3_2__;
    stack3_2__ = 0.5f;
    stack2_0__ = stack2_0__ * stack3_2__;
    stack1_6__ = stack1_6__ - stack2_0__;
    stack0_8__->Y = stack1_6__;
    stack0_8__ = &val2;
    stack0_9__ = &stack0_8__->X;
    stack1_7__ = stack0_9__;
    stack1_6__ = *stack1_7__;
    stack2_2__ = val2;
    stack2_0__ = stack2_2__.X;
    frame__.stack3_0__ = this__;
    stack3_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack3_0__);
    stack2_0__ = stack2_0__ - stack3_2__;
    stack1_6__ = stack1_6__ + stack2_0__;
    *stack0_9__ = stack1_6__;
    stack0_2__ = 1;
    flag2 = (bool)stack0_2__;
IL_0199:
    stack0_7__ = val2;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    stack0_7__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_7__, stack1_1__);
    stack0_5__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(stack0_7__);
    radiansB = stack0_5__;
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_0358;
IL_01b5:
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack0_5__ = frame__.stack0_10__->TimeActive;
    stack1_6__ = 0.5f;
    stack0_5__ = stack0_5__ * stack1_6__;
    stack0_11__ = (double)stack0_5__;
    stack0_11__ = System_Math_Sin__System_Double(stack0_11__);
    stack0_5__ = (float)stack0_11__;
    stack1_6__ = 0.02f;
    stack0_5__ = stack0_5__ * stack1_6__;
    num3 = stack0_5__;
    stack0_2__ = i;
    stack0_5__ = (float)stack0_2__;
    stack1_6__ = 28.0f;
    stack0_5__ = stack0_5__ / stack1_6__;
    stack1_6__ = num3;
    stack0_5__ = stack0_5__ + stack1_6__;
    stack1_6__ = 0.0f;
    stack2_0__ = 1.0f;
    stack3_2__ = -0.10471976f;
    stack4_0__ = 3.2463126f;
    stack0_5__ = Monocle_Calc_Map__System_Single_System_Single_System_Single_System_Single_System_Single(stack0_5__, stack1_6__, stack2_0__, stack3_2__, stack4_0__);
    num4 = stack0_5__;
    stack0_5__ = num4;
    frame__.stack1_0__ = this__;
    frame__.stack1_9__ = frame__.stack1_0__->bounceWiggler;
    stack1_6__ = Monocle_Wiggler_get_Value(frame__.stack1_9__);
    stack2_0__ = 20.0f;
    stack1_6__ = stack1_6__ * stack2_0__;
    stack2_0__ = 0.017453292f;
    stack1_6__ = stack1_6__ * stack2_0__;
    stack0_5__ = stack0_5__ + stack1_6__;
    num4 = stack0_5__;
    stack0_5__ = num4;
    stack1_6__ = 1.0f;
    stack0_7__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack0_5__, stack1_6__);
    val3 = stack0_7__;
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->Position;
    stack1_1__ = val3;
    stack2_0__ = 32.0f;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_0__);
    stack0_7__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_7__, stack1_1__);
    val4 = stack0_7__;
    stack0_5__ = num4;
    stack1_6__ = radiansB;
    stack0_5__ = Monocle_Calc_AbsAngleDiff__System_Single_System_Single(stack0_5__, stack1_6__);
    stack1_6__ = 1.5707964f;
    stack2_0__ = 0.17453292f;
    stack3_2__ = 0.0f;
    stack4_0__ = 1.0f;
    stack0_5__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack0_5__, stack1_6__, stack2_0__, stack3_2__, stack4_0__);
    t = stack0_5__;
    frame__.stack0_12__ = *Monocle_Ease_CubeOut_REF__;
    stack1_6__ = t;
    stack0_5__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack0_12__, stack1_6__);
    stack1_6__ = 0.8f;
    stack0_5__ = stack0_5__ * stack1_6__;
    stack1_6__ = num2;
    stack0_5__ = stack0_5__ * stack1_6__;
    t = stack0_5__;
    stack0_5__ = t;
    stack1_6__ = 0.0f;
    if (!(stack0_5__ > stack1_6__)) goto IL_0352;
    stack0_2__ = i;
    if (stack0_2__ == 0) goto IL_028f;
    stack0_2__ = i;
    stack1_4__ = 27;
    if (stack0_2__ != stack1_4__) goto IL_02ba;
IL_028f:
    stack0_7__ = val4;
    stack1_1__ = val4;
    stack2_2__ = val3;
    stack3_2__ = 10.0f;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_2__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_2__);
    stack2_7__ = Microsoft_Xna_Framework_Color_get_White();
    stack3_2__ = t;
    stack2_7__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack2_7__, stack3_2__);
    Monocle_Draw_Line__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(stack0_7__, stack1_1__, stack2_7__);
    goto IL_0352;
IL_02ba:
    stack0_7__ = val3;
    frame__.stack1_0__ = this__;
    frame__.stack1_10__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_0__);
    stack1_6__ = frame__.stack1_10__->TimeActive;
    stack2_0__ = 2.0f;
    stack1_6__ = stack1_6__ * stack2_0__;
    stack2_4__ = i;
    stack2_0__ = (float)stack2_4__;
    stack3_2__ = 0.6f;
    stack2_0__ = stack2_0__ * stack3_2__;
    stack1_6__ = stack1_6__ + stack2_0__;
    stack1_8__ = (double)stack1_6__;
    stack1_8__ = System_Math_Sin__System_Double(stack1_8__);
    stack1_6__ = (float)stack1_8__;
    stack0_7__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_7__, stack1_6__);
    val5 = stack0_7__;
    stack0_2__ = i;
    stack1_4__ = 2;
    stack0_2__ = stack0_2__ % stack1_4__;
    if (stack0_2__ != 0) goto IL_02f9;
    stack0_7__ = val5;
    stack1_6__ = -1.0f;
    stack0_7__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_7__, stack1_6__);
    val5 = stack0_7__;
IL_02f9:
    stack0_7__ = val4;
    stack1_1__ = val5;
    stack0_7__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_7__, stack1_1__);
    val4 = stack0_7__;
    stack0_4__ = flag2;
    if (stack0_4__ != false) goto IL_033f;
    stack0_5__ = num4;
    stack1_6__ = radiansB;
    stack0_5__ = Monocle_Calc_AbsAngleDiff__System_Single_System_Single(stack0_5__, stack1_6__);
    stack1_6__ = 0.17453292f;
    if (!(stack0_5__ <= stack1_6__)) goto IL_033f;
    stack0_7__ = val4;
    stack1_1__ = val4;
    stack2_2__ = val3;
    stack3_2__ = 3.0f;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_2__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_2__);
    stack2_7__ = Microsoft_Xna_Framework_Color_get_White();
    stack3_2__ = t;
    stack2_7__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack2_7__, stack3_2__);
    Monocle_Draw_Line__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(stack0_7__, stack1_1__, stack2_7__);
    goto IL_0352;
IL_033f:
    stack0_7__ = val4;
    stack1_11__ = Microsoft_Xna_Framework_Color_get_White();
    stack2_0__ = t;
    stack1_11__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_11__, stack2_0__);
    Monocle_Draw_Point__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(stack0_7__, stack1_11__);
IL_0352:
    stack0_2__ = i;
    stack1_4__ = 1;
    stack0_2__ = stack0_2__ + stack1_4__;
    i = stack0_2__;
IL_0358:
    stack0_2__ = i;
    stack1_4__ = 28;
    if (stack0_2__ < stack1_4__) goto IL_01b5;
IL_0361:
    frame__.stack0_0__ = this__;
    Monocle_Entity_Render((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack0_3__ = Monocle_Sprite_get_CurrentAnimationID(frame__.stack0_1__);
    frame__.stack1_3__ = Scan_string4307__;
    stack0_4__ = System_String_op_Equality__System_String_System_String(frame__.stack0_3__, frame__.stack1_3__);
    if (stack0_4__ == false) goto IL_0465;
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->Position;
    stack1_6__ = 3.0f;
    frame__.stack2_1__ = this__;
    stack2_3__ = &frame__.stack2_1__->facing;
    stack2_0__ = stack2_3__->X;
    stack3_2__ = 0.0f;
    if (stack2_0__ < stack3_2__) goto IL_03a2;
    stack2_4__ = -4;
    goto IL_03a4;
IL_03a2:
    stack2_4__ = -5;
IL_03a4:
    stack2_0__ = (float)stack2_4__;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_6__, stack2_0__);
    frame__.stack2_1__ = this__;
    frame__.stack2_5__ = frame__.stack2_1__->sprite;
    stack2_2__ = frame__.stack2_5__->Scale;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_2__);
    stack0_7__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_7__, stack1_1__);
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->lastPlayerPos;
    stack2_0__ = 0.0f;
    stack3_2__ = -4.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_0__, stack3_2__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_2__);
    to = stack1_1__;
    stack1_1__ = stack0_7__;
    stack2_2__ = to;
    stack1_6__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_2__);
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->eyeSpin;
    stack3_2__ = 6.2831855f;
    stack2_0__ = stack2_0__ * stack3_2__;
    stack3_2__ = 2.0f;
    stack2_0__ = stack2_0__ * stack3_2__;
    stack1_6__ = stack1_6__ + stack2_0__;
    stack2_0__ = 1.0f;
    stack1_1__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack1_6__, stack2_0__);
    val7 = stack1_1__;
    stack1_1__ = val7;
    stack1_6__ = stack1_1__.X;
    stack1_8__ = (double)stack1_6__;
    stack1_8__ = System_Math_Round__System_Double(stack1_8__);
    stack1_6__ = (float)stack1_8__;
    stack2_2__ = val7;
    stack2_0__ = stack2_2__.Y;
    stack3_2__ = -1.0f;
    stack4_0__ = 1.0f;
    stack5_0__ = -1.0f;
    stack6_0__ = 2.0f;
    stack2_0__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack2_0__, stack3_2__, stack4_0__, stack5_0__, stack6_0__);
    stack2_6__ = (double)stack2_0__;
    stack2_6__ = System_Math_Round__System_Double(stack2_6__);
    stack2_0__ = (float)stack2_6__;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_6__, stack2_0__);
    stack0_7__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_7__, stack1_1__);
    val8 = stack0_7__;
    stack0_7__ = val8;
    stack0_5__ = stack0_7__.X;
    stack1_1__ = val8;
    stack1_6__ = stack1_1__.Y;
    stack2_0__ = 1.0f;
    stack3_2__ = 1.0f;
    stack4_1__ = Microsoft_Xna_Framework_Color_get_Black();
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_5__, stack1_6__, stack2_0__, stack3_2__, stack4_1__);
IL_0465:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_2__ = frame__.stack0_1__;
    stack1_1__ = frame__.stack1_2__->Scale;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->facing;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_2__);
    frame__.stack0_1__->Scale = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Puffer.Update()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Puffer_Update_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_Puffer_Update_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Puffer_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_Puffer* stack0_0__;
    Monocle_Scene* stack0_3__;
    Monocle_Tracker* stack0_4__;
    Celeste_Player* stack0_5__;
    System_String* stack0_11__;
    FMOD_Studio_EventInstance* stack0_12__;
    Monocle_Sprite* stack0_13__;
    System_Collections_Generic_List_Component_* stack0_14__;
    Monocle_Component* stack0_16__;
    Celeste_PufferCollider* stack0_17__;
    Celeste_Puffer* stack1_0__;
    Celeste_Player* stack1_4__;
    Monocle_SineWave* stack1_5__;
    Celeste_Level* stack1_9__;
    System_String* stack1_12__;
    Celeste_Puffer* stack2_2__;
    Monocle_SineWave* stack2_3__;
    Celeste_Collision* stack2_5__;
    Monocle_Ease_Easer* stack2_6__;
    Celeste_Puffer* stack3_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local3___type__;
    const System_Collections_Generic_List_Component__Enumerator* local3___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_15___type__;
    const System_Collections_Generic_List_Component__Enumerator* stack0_15___value_ptr__;
} Celeste_Puffer_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Puffer_Update(Celeste_Puffer* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile Celeste_Puffer_States local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);
    volatile Microsoft_Xna_Framework_Vector2 val;
    memset((void*)&val, 0x00, sizeof val);
    volatile System_Collections_Generic_List_Component__Enumerator local3__;
    memset((void*)&local3__, 0x00, sizeof local3__);
    volatile Microsoft_Xna_Framework_Rectangle bounds;
    memset((void*)&bounds, 0x00, sizeof bounds);
    volatile float num = 0.0f;
    volatile bool local6__ = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    Celeste_Puffer_States stack0_2__;
    System_Collections_Generic_List_Component__Enumerator* stack0_6__;
    Microsoft_Xna_Framework_Vector2 stack0_7__;
    bool stack0_8__;
    Microsoft_Xna_Framework_Vector2* stack0_9__;
    Monocle_SimpleCurve* stack0_10__;
    System_Collections_Generic_List_Component__Enumerator stack0_15__;
    memset(&stack0_15__, 0, sizeof stack0_15__);
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Vector2* stack1_6__;
    Monocle_SimpleCurve* stack1_7__;
    bool stack1_8__;
    Microsoft_Xna_Framework_Rectangle stack1_10__;
    Microsoft_Xna_Framework_Rectangle* stack1_11__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    untyped_ptr stack2_4__;
    int32_t stack2_7__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    untyped_ptr stack3_3__;
    intptr_t stack3_4__;
    int32_t stack3_5__;
    float stack4_0__;
    float stack5_0__;
    float stack6_0__;
    float stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Puffer_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 21, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Component__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Component__Enumerator), NULL };
    frame__.local3___value_ptr__ = &local3__;
    frame__.stack0_15___value_ptr__ = &stack0_15__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_Actor_Update((Celeste_Actor*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->eyeSpin;
    stack2_0__ = 0.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 1.5f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_0__);
    frame__.stack0_0__->eyeSpin = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->scale;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack3_0__ = 1.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_2__ = Monocle_Calc_Approach__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_2__, stack2_1__, stack3_0__);
    frame__.stack0_0__->scale = stack1_2__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->cannotHitTimer;
    stack1_1__ = 0.0f;
    if (!(stack0_1__ > stack1_1__)) goto IL_0067;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->cannotHitTimer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_0__->cannotHitTimer = stack1_1__;
IL_0067:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->state;
    stack1_3__ = 2;
    if (stack0_2__ == stack1_3__) goto IL_008f;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->cantExplodeTimer;
    stack1_1__ = 0.0f;
    if (!(stack0_1__ > stack1_1__)) goto IL_008f;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->cantExplodeTimer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_0__->cantExplodeTimer = stack1_1__;
IL_008f:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->alertTimer;
    stack1_1__ = 0.0f;
    if (!(stack0_1__ > stack1_1__)) goto IL_00ae;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->alertTimer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_0__->alertTimer = stack1_1__;
IL_00ae:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_4__ = Monocle_Scene_get_Tracker(frame__.stack0_3__);
    frame__.stack0_5__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_4__);
    frame__.entity = frame__.stack0_5__;
    frame__.stack0_5__ = frame__.entity;
    if (frame__.stack0_5__ != NULL) goto IL_00e5;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->playerAliveFade;
    stack2_0__ = 0.0f;
    stack3_0__ = 1.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_0__);
    frame__.stack0_0__->playerAliveFade = stack1_1__;
    goto IL_0112;
IL_00e5:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->playerAliveFade;
    stack2_0__ = 1.0f;
    stack3_0__ = 1.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_0__);
    frame__.stack0_0__->playerAliveFade = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = frame__.entity;
    stack1_2__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_4__);
    frame__.stack0_0__->lastPlayerPos = stack1_2__;
IL_0112:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->state;
    local1__ = stack0_2__;
    stack0_2__ = local1__;
    if ((uint32_t)stack0_2__ == 0u) goto IL_012c;
    if ((uint32_t)stack0_2__ == 1u) goto IL_026e;
    if ((uint32_t)stack0_2__ == 2u) goto IL_03ce;
    il2c_return_unlink(&frame__);
IL_012c:
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->Position;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->lastSinePosition;
    stack0_8__ = Microsoft_Xna_Framework_Vector2_op_Inequality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_7__, stack1_2__);
    if (stack0_8__ == false) goto IL_0161;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->anchorPosition;
    frame__.stack2_2__ = this__;
    stack2_1__ = frame__.stack2_2__->Position;
    frame__.stack3_1__ = this__;
    stack3_2__ = frame__.stack3_1__->lastSinePosition;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_2__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
    frame__.stack0_0__->anchorPosition = stack1_2__;
IL_0161:
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->anchorPosition;
    frame__.stack1_0__ = this__;
    frame__.stack1_5__ = frame__.stack1_0__->idleSine;
    stack1_1__ = Monocle_SineWave_get_Value(frame__.stack1_5__);
    stack2_0__ = 3.0f;
    stack1_1__ = stack1_1__ * stack2_0__;
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = frame__.stack2_2__->idleSine;
    stack2_0__ = Monocle_SineWave_get_ValueOverTwo(frame__.stack2_3__);
    stack3_0__ = 2.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_1__, stack2_0__);
    stack0_7__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_7__, stack1_2__);
    val = stack0_7__;
    frame__.stack0_0__ = this__;
    stack1_2__ = val;
    stack1_1__ = stack1_2__.X;
    stack2_4__ = NULL;
    Celeste_Actor_MoveToX__System_Single_Celeste_Collision((Celeste_Actor*)frame__.stack0_0__, stack1_1__, (Celeste_Collision*)stack2_4__);
    frame__.stack0_0__ = this__;
    stack1_2__ = val;
    stack1_1__ = stack1_2__.Y;
    stack2_4__ = NULL;
    Celeste_Actor_MoveToY__System_Single_Celeste_Collision((Celeste_Actor*)frame__.stack0_0__, stack1_1__, (Celeste_Collision*)stack2_4__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->Position;
    frame__.stack0_0__->lastSinePosition = stack1_2__;
    frame__.stack0_0__ = this__;
    stack0_8__ = Celeste_Puffer_ProximityExplodeCheck(frame__.stack0_0__);
    if (stack0_8__ == false) goto IL_01cf;
    frame__.stack0_0__ = this__;
    Celeste_Puffer_Explode(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    Celeste_Puffer_GotoGone(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
IL_01cf:
    frame__.stack0_0__ = this__;
    stack0_8__ = Celeste_Puffer_AlertedCheck(frame__.stack0_0__);
    if (stack0_8__ == false) goto IL_01e1;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0;
    stack2_7__ = 1;
    Celeste_Puffer_Alert__System_Boolean_System_Boolean(frame__.stack0_0__, (bool)stack1_3__, (bool)stack2_7__);
    goto IL_0228;
IL_01e1:
    frame__.stack0_0__ = this__;
    frame__.stack0_13__ = frame__.stack0_0__->sprite;
    frame__.stack0_11__ = Monocle_Sprite_get_CurrentAnimationID(frame__.stack0_13__);
    frame__.stack1_12__ = Scan_string4307__;
    stack0_8__ = System_String_op_Equality__System_String_System_String(frame__.stack0_11__, frame__.stack1_12__);
    if (stack0_8__ == false) goto IL_0228;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->alertTimer;
    stack1_1__ = 0.0f;
    if (!(stack0_1__ <= stack1_1__)) goto IL_0228;
    frame__.stack0_11__ = Scan_string4309__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->Position;
    frame__.stack0_12__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_11__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_13__ = frame__.stack0_0__->sprite;
    frame__.stack1_12__ = Scan_string4310__;
    stack2_7__ = 0;
    stack3_5__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_13__, frame__.stack1_12__, (bool)stack2_7__, (bool)stack3_5__);
IL_0228:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_4__ = Monocle_Scene_get_Tracker(frame__.stack0_3__);
    frame__.stack0_14__ = Monocle_Tracker_GetComponents_PufferCollider_(frame__.stack0_4__);
    stack0_15__ = System_Collections_Generic_List_Component__GetEnumerator(frame__.stack0_14__);
    local3__ = stack0_15__;
    il2c_try(nest0, Celeste_Puffer_Update_ExceptionFilter0__)
    {
        goto IL_0252;
    IL_0240:
        stack0_6__ = &local3__;
        frame__.stack0_16__ = System_Collections_Generic_List_Component__Enumerator_get_Current(stack0_6__);
        frame__.stack0_17__ = il2c_castclass(frame__.stack0_16__, Celeste_PufferCollider);
        frame__.stack1_0__ = this__;
        Celeste_PufferCollider_Check__Celeste_Puffer(frame__.stack0_17__, frame__.stack1_0__);
    IL_0252:
        stack0_6__ = &local3__;
        stack0_8__ = System_Collections_Generic_List_Component__Enumerator_MoveNext(stack0_6__);
        if (stack0_8__ != false) goto IL_0240;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_6__ = &local3__;
        System_Collections_Generic_List_Component__Enumerator_Dispose(stack0_6__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0481);
    }
    il2c_end_try(nest0);
IL_026e:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->Position;
    frame__.stack0_0__->lastSpeedPosition = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_6__ = &frame__.stack1_0__->hitSpeed;
    stack1_1__ = stack1_6__->X;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ * stack2_0__;
    frame__.stack2_2__ = this__;
    frame__.stack2_5__ = frame__.stack2_2__->onCollideH;
    stack3_3__ = NULL;
    stack0_8__ = Celeste_Actor_MoveH__System_Single_Celeste_Collision_Celeste_Solid((Celeste_Actor*)frame__.stack0_0__, stack1_1__, frame__.stack2_5__, (Celeste_Solid*)stack3_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_6__ = &frame__.stack1_0__->hitSpeed;
    stack1_1__ = stack1_6__->Y;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ * stack2_0__;
    frame__.stack2_2__ = this__;
    stack3_4__ = (intptr_t)Celeste_Puffer_OnCollideV__Celeste_CollisionData;
    frame__.stack2_5__ = il2c_new_delegate(Celeste_Collision, (System_Object*)frame__.stack2_2__, stack3_4__);
    stack3_3__ = NULL;
    stack0_8__ = Celeste_Actor_MoveV__System_Single_Celeste_Collision_Celeste_Solid((Celeste_Actor*)frame__.stack0_0__, stack1_1__, frame__.stack2_5__, (Celeste_Solid*)stack3_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->Position;
    frame__.stack0_0__->anchorPosition = stack1_2__;
    frame__.stack0_0__ = this__;
    stack0_9__ = &frame__.stack0_0__->hitSpeed;
    frame__.stack1_0__ = this__;
    stack1_6__ = &frame__.stack1_0__->hitSpeed;
    stack1_1__ = stack1_6__->X;
    stack2_0__ = 0.0f;
    stack3_0__ = 150.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_0__);
    stack0_9__->X = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->hitSpeed;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack3_0__ = 320.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_2__ = Monocle_Calc_Approach__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_2__, stack2_1__, stack3_0__);
    frame__.stack0_0__->hitSpeed = stack1_2__;
    frame__.stack0_0__ = this__;
    stack0_8__ = Celeste_Puffer_ProximityExplodeCheck(frame__.stack0_0__);
    if (stack0_8__ == false) goto IL_032b;
    frame__.stack0_0__ = this__;
    Celeste_Puffer_Explode(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    Celeste_Puffer_GotoGone(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
IL_032b:
    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    frame__.stack1_9__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack1_0__);
    stack1_10__ = Celeste_Level_get_Bounds(frame__.stack1_9__);
    bounds = stack1_10__;
    stack1_11__ = &bounds;
    stack1_3__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack1_11__);
    stack2_7__ = 5;
    stack1_3__ = stack1_3__ + stack2_7__;
    stack1_1__ = (float)stack1_3__;
    if (!(stack0_1__ >= stack1_1__)) goto IL_0363;
    frame__.stack0_0__ = this__;
    frame__.stack0_13__ = frame__.stack0_0__->sprite;
    frame__.stack1_12__ = Scan_string2486__;
    stack2_7__ = 0;
    stack3_5__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_13__, frame__.stack1_12__, (bool)stack2_7__, (bool)stack3_5__);
    frame__.stack0_0__ = this__;
    Celeste_Puffer_GotoGone(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
IL_0363:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_4__ = Monocle_Scene_get_Tracker(frame__.stack0_3__);
    frame__.stack0_14__ = Monocle_Tracker_GetComponents_PufferCollider_(frame__.stack0_4__);
    stack0_15__ = System_Collections_Generic_List_Component__GetEnumerator(frame__.stack0_14__);
    local3__ = stack0_15__;
    il2c_try(nest0, Celeste_Puffer_Update_ExceptionFilter1__)
    {
        goto IL_038d;
    IL_037b:
        stack0_6__ = &local3__;
        frame__.stack0_16__ = System_Collections_Generic_List_Component__Enumerator_get_Current(stack0_6__);
        frame__.stack0_17__ = il2c_castclass(frame__.stack0_16__, Celeste_PufferCollider);
        frame__.stack1_0__ = this__;
        Celeste_PufferCollider_Check__Celeste_Puffer(frame__.stack0_17__, frame__.stack1_0__);
    IL_038d:
        stack0_6__ = &local3__;
        stack0_8__ = System_Collections_Generic_List_Component__Enumerator_MoveNext(stack0_6__);
        if (stack0_8__ != false) goto IL_037b;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_6__ = &local3__;
        System_Collections_Generic_List_Component__Enumerator_Dispose(stack0_6__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_03a6);
    }
    il2c_end_try(nest0);
IL_03a6:
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->hitSpeed;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack0_8__ = Microsoft_Xna_Framework_Vector2_op_Equality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_7__, stack1_2__);
    if (stack0_8__ == false) goto IL_0481;
    frame__.stack0_0__ = this__;
    Celeste_Actor_ZeroRemainderX((Celeste_Actor*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    Celeste_Actor_ZeroRemainderY((Celeste_Actor*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    Celeste_Puffer_GotoIdle(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
IL_03ce:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->goneTimer;
    num = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->goneTimer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_0__->goneTimer = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->goneTimer;
    stack1_1__ = 0.5f;
    if (!(stack0_1__ <= stack1_1__)) goto IL_045c;
    stack0_1__ = num;
    stack1_1__ = 0.5f;
    if (!(stack0_1__ > stack1_1__)) goto IL_0422;
    frame__.stack0_0__ = this__;
    stack0_10__ = &frame__.stack0_0__->returnCurve;
    stack1_3__ = 8;
    stack0_1__ = Monocle_SimpleCurve_GetLengthParametric__System_Int32(stack0_10__, stack1_3__);
    stack1_1__ = 8.0f;
    if (!(stack0_1__ > stack1_1__)) goto IL_0422;
    frame__.stack0_11__ = Scan_string4308__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->Position;
    frame__.stack0_12__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_11__, stack1_2__);
IL_0422:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_7__ = &frame__.stack1_0__->returnCurve;
    frame__.stack2_6__ = *Monocle_Ease_CubeInOut_REF__;
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->goneTimer;
    stack4_0__ = 0.5f;
    stack5_0__ = 0.0f;
    stack6_0__ = 0.0f;
    stack7_0__ = 1.0f;
    stack3_0__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack3_0__, stack4_0__, stack5_0__, stack6_0__, stack7_0__);
    stack2_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack2_6__, stack3_0__);
    stack1_2__ = Monocle_SimpleCurve_GetPoint__System_Single(stack1_7__, stack2_0__);
    frame__.stack0_0__->Position = stack1_2__;
IL_045c:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->goneTimer;
    stack1_1__ = 0.0f;
    if (!(stack0_1__ <= stack1_1__)) goto IL_0481;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack2_7__ = 1;
    stack3_5__ = stack2_7__;
    local6__ = (bool)stack3_5__;
    frame__.stack1_0__->Collidable = (bool)stack2_7__;
    stack1_8__ = local6__;
    frame__.stack0_0__->Visible = stack1_8__;
    frame__.stack0_0__ = this__;
    Celeste_Puffer_GotoIdle(frame__.stack0_0__);
IL_0481:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Puffer.HitSpring(Celeste.Spring)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Puffer_HitSpring__Celeste_Spring_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Spring* stack0_0__;
    Celeste_Puffer* stack0_2__;
    Monocle_Wiggler* stack0_5__;
    Celeste_Spring* stack1_3__;
} Celeste_Puffer_HitSpring__Celeste_Spring_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Puffer_HitSpring__Celeste_Spring(Celeste_Puffer* this__, Celeste_Spring* spring)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Celeste_Spring_Orientations local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Spring_Orientations stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_3__;
    float stack0_4__;
    int32_t stack0_6__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;
    int32_t stack2_2__;
    untyped_ptr stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Puffer_HitSpring__Celeste_Spring_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = spring;
    stack0_1__ = frame__.stack0_0__->Orientation;
    local0__ = stack0_1__;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_0067;
    stack0_1__ = local0__;
    stack1_0__ = 2;
    if (stack0_1__ == stack1_0__) goto IL_00c7;
    frame__.stack0_2__ = this__;
    stack0_3__ = &frame__.stack0_2__->hitSpeed;
    stack0_4__ = stack0_3__->Y;
    stack1_1__ = 0.0f;
    if (!(stack0_4__ >= stack1_1__)) goto IL_0065;
    frame__.stack0_2__ = this__;
    stack1_1__ = 224.0f;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack2_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__System_Single_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    Celeste_Puffer_GotoHitSpeed__Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_2__);
    frame__.stack0_2__ = this__;
    frame__.stack1_3__ = spring;
    stack1_1__ = Monocle_Entity_get_CenterX((Monocle_Entity*)frame__.stack1_3__);
    stack2_1__ = 4.0f;
    stack3_0__ = NULL;
    Celeste_Actor_MoveTowardsX__System_Single_System_Single_Celeste_Collision((Celeste_Actor*)frame__.stack0_2__, stack1_1__, stack2_1__, (Celeste_Collision*)stack3_0__);
    frame__.stack0_2__ = this__;
    frame__.stack0_5__ = frame__.stack0_2__->bounceWiggler;
    Monocle_Wiggler_Start(frame__.stack0_5__);
    frame__.stack0_2__ = this__;
    stack1_0__ = 1;
    stack2_2__ = 0;
    Celeste_Puffer_Alert__System_Boolean_System_Boolean(frame__.stack0_2__, (bool)stack1_0__, (bool)stack2_2__);
    stack0_6__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_6__);
IL_0065:
    stack0_6__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_6__);
IL_0067:
    frame__.stack0_2__ = this__;
    stack0_3__ = &frame__.stack0_2__->hitSpeed;
    stack0_4__ = stack0_3__->X;
    stack1_1__ = 60.0f;
    if (!(stack0_4__ <= stack1_1__)) goto IL_00c5;
    frame__.stack0_2__ = this__;
    stack0_3__ = &frame__.stack0_2__->facing;
    stack1_1__ = 1.0f;
    stack0_3__->X = stack1_1__;
    frame__.stack0_2__ = this__;
    stack1_1__ = 280.0f;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__System_Single_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    Celeste_Puffer_GotoHitSpeed__Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_2__);
    frame__.stack0_2__ = this__;
    frame__.stack1_3__ = spring;
    stack1_1__ = Monocle_Entity_get_CenterY((Monocle_Entity*)frame__.stack1_3__);
    stack2_1__ = 4.0f;
    stack3_0__ = NULL;
    Celeste_Actor_MoveTowardsY__System_Single_System_Single_Celeste_Collision((Celeste_Actor*)frame__.stack0_2__, stack1_1__, stack2_1__, (Celeste_Collision*)stack3_0__);
    frame__.stack0_2__ = this__;
    frame__.stack0_5__ = frame__.stack0_2__->bounceWiggler;
    Monocle_Wiggler_Start(frame__.stack0_5__);
    frame__.stack0_2__ = this__;
    stack1_0__ = 1;
    stack2_2__ = 0;
    Celeste_Puffer_Alert__System_Boolean_System_Boolean(frame__.stack0_2__, (bool)stack1_0__, (bool)stack2_2__);
    stack0_6__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_6__);
IL_00c5:
    stack0_6__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_6__);
IL_00c7:
    frame__.stack0_2__ = this__;
    stack0_3__ = &frame__.stack0_2__->hitSpeed;
    stack0_4__ = stack0_3__->X;
    stack1_1__ = -60.0f;
    if (!(stack0_4__ >= stack1_1__)) goto IL_012a;
    frame__.stack0_2__ = this__;
    stack0_3__ = &frame__.stack0_2__->facing;
    stack1_1__ = -1.0f;
    stack0_3__->X = stack1_1__;
    frame__.stack0_2__ = this__;
    stack1_1__ = 280.0f;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack2_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__System_Single_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    Celeste_Puffer_GotoHitSpeed__Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_2__);
    frame__.stack0_2__ = this__;
    frame__.stack1_3__ = spring;
    stack1_1__ = Monocle_Entity_get_CenterY((Monocle_Entity*)frame__.stack1_3__);
    stack2_1__ = 4.0f;
    stack3_0__ = NULL;
    Celeste_Actor_MoveTowardsY__System_Single_System_Single_Celeste_Collision((Celeste_Actor*)frame__.stack0_2__, stack1_1__, stack2_1__, (Celeste_Collision*)stack3_0__);
    frame__.stack0_2__ = this__;
    frame__.stack0_5__ = frame__.stack0_2__->bounceWiggler;
    Monocle_Wiggler_Start(frame__.stack0_5__);
    frame__.stack0_2__ = this__;
    stack1_0__ = 1;
    stack2_2__ = 0;
    Celeste_Puffer_Alert__System_Boolean_System_Boolean(frame__.stack0_2__, (bool)stack1_0__, (bool)stack2_2__);
    stack0_6__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_6__);
IL_012a:
    stack0_6__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_6__);
}

///////////////////////////////////////
// [3] Celeste.Puffer.ProximityExplodeCheck()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Puffer_ProximityExplodeCheck_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Collider* collider;
    Celeste_Player* player;
    Celeste_Puffer* stack0_0__;
    Monocle_Collider* stack0_3__;
    Celeste_Player* stack0_4__;
    Monocle_Scene* stack0_5__;
    Celeste_Puffer* stack1_1__;
    Monocle_Circle* stack1_2__;
    Celeste_Player* stack1_3__;
    Monocle_Collider* stack1_5__;
    Monocle_Collider* stack2_0__;
    Celeste_Player* stack2_2__;
} Celeste_Puffer_ProximityExplodeCheck_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Puffer_ProximityExplodeCheck(Celeste_Puffer* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool result = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    int32_t stack0_2__;
    bool stack0_6__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Puffer_ProximityExplodeCheck_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->cantExplodeTimer;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ > stack1_0__)) goto IL_000f;
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_000f:
    stack0_2__ = 0;
    result = (bool)stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Entity_get_Collider((Monocle_Entity*)frame__.stack0_0__);
    frame__.collider = frame__.stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->detectRadius;
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = Monocle_Entity_CollideFirst_Player_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_3__ = frame__.stack0_4__;
    frame__.player = frame__.stack1_3__;
    if (frame__.stack0_4__ == NULL) goto IL_0064;
    frame__.stack0_4__ = frame__.player;
    stack0_1__ = Monocle_Entity_get_CenterY((Monocle_Entity*)frame__.stack0_4__);
    frame__.stack1_1__ = this__;
    stack1_0__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack2_0__ = frame__.collider;
    stack2_1__ = frame__.stack2_0__->vptr0__->get_Bottom(frame__.stack2_0__);
    stack1_0__ = stack1_0__ + stack2_1__;
    stack2_1__ = 4.0f;
    stack1_0__ = stack1_0__ - stack2_1__;
    if (!(stack0_1__ >= stack1_0__)) goto IL_0064;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_1__ = this__;
    stack1_4__ = frame__.stack1_1__->Position;
    frame__.stack2_2__ = frame__.player;
    stack2_3__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack2_2__);
    stack0_6__ = Monocle_Scene_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_5__, stack1_4__, stack2_3__);
    if (stack0_6__ != false) goto IL_0064;
    stack0_2__ = 1;
    result = (bool)stack0_2__;
IL_0064:
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = frame__.collider;
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_5__);
    stack0_6__ = result;
    il2c_return_unlink_with_value(&frame__, stack0_6__);
}

///////////////////////////////////////
// [3] Celeste.Puffer.AlertedCheck()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Puffer_AlertedCheck_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_Puffer* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_Tracker* stack0_2__;
    Celeste_Player* stack0_3__;
    Celeste_Puffer* stack1_0__;
} Celeste_Puffer_AlertedCheck_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Puffer_AlertedCheck(Celeste_Puffer* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_4__;
    Microsoft_Xna_Framework_Vector2* stack0_5__;
    float stack0_6__;
    int32_t stack0_7__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Puffer_AlertedCheck_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    frame__.stack0_3__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_2__);
    frame__.entity = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.entity;
    if (frame__.stack0_3__ == NULL) goto IL_0035;
    frame__.stack0_3__ = frame__.entity;
    stack0_4__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack0_3__);
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_0__);
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_4__, stack1_1__);
    val = stack0_4__;
    stack0_5__ = &val;
    stack0_6__ = Microsoft_Xna_Framework_Vector2_Length(stack0_5__);
    stack1_2__ = 60.0f;
    stack0_7__ = ((float)stack0_6__ < (float)stack1_2__);
    il2c_return_unlink_with_value(&frame__, (bool)stack0_7__);
IL_0035:
    stack0_7__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_7__);
}

///////////////////////////////////////
// [3] Celeste.Puffer.Alert(System.Boolean,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Puffer_Alert__System_Boolean_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Puffer* stack0_0__;
    Monocle_Sprite* stack0_1__;
    System_String* stack0_2__;
    FMOD_Studio_EventInstance* stack0_4__;
    Monocle_Wiggler* stack0_5__;
    System_String* stack1_0__;
    Celeste_Puffer* stack1_1__;
} Celeste_Puffer_Alert__System_Boolean_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Puffer_Alert__System_Boolean_System_Boolean(Celeste_Puffer* this__, bool restart, bool playSfx)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    int32_t stack0_6__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    bool stack1_3__;
    float stack1_4__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Puffer_Alert__System_Boolean_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack0_2__ = Monocle_Sprite_get_CurrentAnimationID(frame__.stack0_1__);
    frame__.stack1_0__ = Scan_string776__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_2__, frame__.stack1_0__);
    if (stack0_3__ == false) goto IL_004a;
    stack0_3__ = playSfx;
    if (stack0_3__ == false) goto IL_002b;
    frame__.stack0_2__ = Scan_string4311__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_2__);
IL_002b:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_0__ = Scan_string1609__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_0__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->inflateWiggler;
    Monocle_Wiggler_Start(frame__.stack0_5__);
    goto IL_0060;
IL_004a:
    stack0_3__ = restart;
    stack1_3__ = playSfx;
    stack0_6__ = stack0_3__ & stack1_3__;
    if (stack0_6__ == 0) goto IL_0060;
    frame__.stack0_2__ = Scan_string4311__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_2__);
IL_0060:
    frame__.stack0_0__ = this__;
    stack1_4__ = 2.0f;
    frame__.stack0_0__->alertTimer = stack1_4__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Puffer.OnPlayer(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Puffer_OnPlayer__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Puffer* stack0_0__;
    Celeste_Player* stack0_3__;
    Monocle_SineWave* stack0_4__;
    Celeste_Puffer* stack1_2__;
    Celeste_Player* stack1_4__;
    Celeste_Puffer* stack2_2__;
} Celeste_Puffer_OnPlayer__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Puffer_OnPlayer__Celeste_Player(Celeste_Puffer* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Puffer_States stack0_1__;
    float stack0_2__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2* stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    float stack2_0__;
    untyped_ptr stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Puffer_OnPlayer__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->state;
    stack1_0__ = 2;
    if (stack0_1__ == stack1_0__) goto IL_0016;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->cantExplodeTimer;
    stack1_1__ = 0.0f;
    if (stack0_2__ <= stack1_1__) goto IL_0017;
IL_0016:
    il2c_return_unlink(&frame__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->cannotHitTimer;
    stack1_1__ = 0.0f;
    if (!(stack0_2__ <= stack1_1__)) goto IL_00a3;
    frame__.stack0_3__ = player;
    stack0_2__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack0_3__);
    frame__.stack1_2__ = this__;
    stack1_3__ = &frame__.stack1_2__->lastSpeedPosition;
    stack1_1__ = stack1_3__->Y;
    stack2_0__ = 3.0f;
    stack1_1__ = stack1_1__ + stack2_0__;
    if (!(stack0_2__ > stack1_1__)) goto IL_004e;
    frame__.stack0_0__ = this__;
    Celeste_Puffer_Explode(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    Celeste_Puffer_GotoGone(frame__.stack0_0__);
    goto IL_00a3;
IL_004e:
    frame__.stack0_3__ = player;
    frame__.stack1_2__ = this__;
    stack1_1__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack1_2__);
    Celeste_Player_Bounce__System_Single(frame__.stack0_3__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = player;
    stack1_5__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_4__);
    Celeste_Puffer_GotoHit__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_3__ = &frame__.stack1_2__->anchorPosition;
    stack1_1__ = stack1_3__->X;
    stack2_1__ = NULL;
    Celeste_Actor_MoveToX__System_Single_Celeste_Collision((Celeste_Actor*)frame__.stack0_0__, stack1_1__, (Celeste_Collision*)stack2_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->idleSine;
    Monocle_SineWave_Reset(frame__.stack0_4__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack2_2__ = this__;
    stack2_3__ = frame__.stack2_2__->Position;
    stack3_0__ = stack2_3__;
    local0__ = stack3_0__;
    frame__.stack1_2__->lastSinePosition = stack2_3__;
    stack1_5__ = local0__;
    frame__.stack0_0__->anchorPosition = stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.0f;
    frame__.stack0_0__->eyeSpin = stack1_1__;
IL_00a3:
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.1f;
    frame__.stack0_0__->cannotHitTimer = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Puffer.<.ctor>b__34_0(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Puffer___ctor_b__34_0__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Puffer* stack0_0__;
    Monocle_Sprite* stack0_1__;
} Celeste_Puffer___ctor_b__34_0__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Puffer___ctor_b__34_0__System_Single(Celeste_Puffer* this__, float v)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Puffer___ctor_b__34_0__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack1_0__ = v;
    stack2_0__ = 20.0f;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack2_0__ = 0.017453292f;
    stack1_0__ = stack1_0__ * stack2_0__;
    frame__.stack0_1__->Rotation = stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Puffer_VTABLE_DECL__ Celeste_Puffer_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_Puffer_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_Puffer_Update,
    (bool (*)(void*, Celeste_JumpThru*))Celeste_Puffer_IsRiding__Celeste_JumpThru,
    (bool (*)(void*, Celeste_Solid*))Celeste_Puffer_IsRiding__Celeste_Solid,
    (void (*)(void*, Celeste_CollisionData))Celeste_Puffer_OnSquish__Celeste_CollisionData,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_Puffer_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Puffer, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_Puffer_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Puffer, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Puffer, "Celeste.Puffer", IL2C_TYPE_REFERENCE, sizeof(Celeste_Puffer), Celeste_Actor, 19, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Puffer, sprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Puffer, Celeste_Puffer_States, state)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Puffer, Microsoft_Xna_Framework_Vector2, startPosition)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Puffer, Microsoft_Xna_Framework_Vector2, anchorPosition)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Puffer, Microsoft_Xna_Framework_Vector2, lastSpeedPosition)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Puffer, Microsoft_Xna_Framework_Vector2, lastSinePosition)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Puffer, pushRadius)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Puffer, breakWallsRadius)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Puffer, detectRadius)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Puffer, idleSine)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Puffer, Microsoft_Xna_Framework_Vector2, hitSpeed)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Puffer, onCollideV)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Puffer, onCollideH)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Puffer, bounceWiggler)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Puffer, inflateWiggler)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Puffer, Microsoft_Xna_Framework_Vector2, scale)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Puffer, Monocle_SimpleCurve, returnCurve)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Puffer, Microsoft_Xna_Framework_Vector2, lastPlayerPos)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Puffer, Microsoft_Xna_Framework_Vector2, facing)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Puffer, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Puffer, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
