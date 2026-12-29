// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.AngryOshiro

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.AngryOshiro

extern int32_t* Celeste_AngryOshiro_StChase_HANDLER__(void);
/* private const */ #define Celeste_AngryOshiro_StChase_REF__ (Celeste_AngryOshiro_StChase_HANDLER__())

extern int32_t* Celeste_AngryOshiro_StChargeUp_HANDLER__(void);
/* private const */ #define Celeste_AngryOshiro_StChargeUp_REF__ (Celeste_AngryOshiro_StChargeUp_HANDLER__())

extern int32_t* Celeste_AngryOshiro_StAttack_HANDLER__(void);
/* private const */ #define Celeste_AngryOshiro_StAttack_REF__ (Celeste_AngryOshiro_StAttack_HANDLER__())

extern int32_t* Celeste_AngryOshiro_StDummy_HANDLER__(void);
/* private const */ #define Celeste_AngryOshiro_StDummy_REF__ (Celeste_AngryOshiro_StDummy_HANDLER__())

extern int32_t* Celeste_AngryOshiro_StWaiting_HANDLER__(void);
/* private const */ #define Celeste_AngryOshiro_StWaiting_REF__ (Celeste_AngryOshiro_StWaiting_HANDLER__())

extern int32_t* Celeste_AngryOshiro_StHurt_HANDLER__(void);
/* private const */ #define Celeste_AngryOshiro_StHurt_REF__ (Celeste_AngryOshiro_StHurt_HANDLER__())

extern float* Celeste_AngryOshiro_HitboxBackRange_HANDLER__(void);
/* private const */ #define Celeste_AngryOshiro_HitboxBackRange_REF__ (Celeste_AngryOshiro_HitboxBackRange_HANDLER__())

extern float* Celeste_AngryOshiro_minCameraOffsetX_HANDLER__(void);
/* private const */ #define Celeste_AngryOshiro_minCameraOffsetX_REF__ (Celeste_AngryOshiro_minCameraOffsetX_HANDLER__())

extern float* Celeste_AngryOshiro_yApproachTargetSpeed_HANDLER__(void);
/* private const */ #define Celeste_AngryOshiro_yApproachTargetSpeed_REF__ (Celeste_AngryOshiro_yApproachTargetSpeed_HANDLER__())

extern il2c_arraytype(System_Single)** Celeste_AngryOshiro_ChaseWaitTimes_HANDLER__(void);
/* private static readonly */ #define Celeste_AngryOshiro_ChaseWaitTimes_REF__ (Celeste_AngryOshiro_ChaseWaitTimes_HANDLER__())

extern float* Celeste_AngryOshiro_HurtXSpeed_HANDLER__(void);
/* private const */ #define Celeste_AngryOshiro_HurtXSpeed_REF__ (Celeste_AngryOshiro_HurtXSpeed_HANDLER__())

extern float* Celeste_AngryOshiro_HurtYSpeed_HANDLER__(void);
/* private const */ #define Celeste_AngryOshiro_HurtYSpeed_REF__ (Celeste_AngryOshiro_HurtYSpeed_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.AngryOshiro

extern /* private */ float Celeste_AngryOshiro_get_TargetY(Celeste_AngryOshiro* this__);
extern /* private */ void Celeste_AngryOshiro_OnPlayer__Celeste_Player(Celeste_AngryOshiro* this__, Celeste_Player* player);
extern /* private */ void Celeste_AngryOshiro_OnPlayerBounce__Celeste_Player(Celeste_AngryOshiro* this__, Celeste_Player* player);
extern /* private */ void Celeste_AngryOshiro_ChaseBegin(Celeste_AngryOshiro* this__);
extern /* private */ int32_t Celeste_AngryOshiro_ChaseUpdate(Celeste_AngryOshiro* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_AngryOshiro_ChaseCoroutine(Celeste_AngryOshiro* this__);
extern /* private */ int32_t Celeste_AngryOshiro_ChargeUpUpdate(Celeste_AngryOshiro* this__);
extern /* private */ void Celeste_AngryOshiro_ChargeUpEnd(Celeste_AngryOshiro* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_AngryOshiro_ChargeUpCoroutine(Celeste_AngryOshiro* this__);
extern /* private */ void Celeste_AngryOshiro_AttackBegin(Celeste_AngryOshiro* this__);
extern /* private */ void Celeste_AngryOshiro_AttackEnd(Celeste_AngryOshiro* this__);
extern /* private */ int32_t Celeste_AngryOshiro_AttackUpdate(Celeste_AngryOshiro* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_AngryOshiro_AttackCoroutine(Celeste_AngryOshiro* this__);
extern /* private */ int32_t Celeste_AngryOshiro_WaitingUpdate(Celeste_AngryOshiro* this__);
extern /* private */ void Celeste_AngryOshiro_HurtBegin(Celeste_AngryOshiro* this__);
extern /* private */ int32_t Celeste_AngryOshiro_HurtUpdate(Celeste_AngryOshiro* this__);
static void Celeste_AngryOshiro__cctor(void);
extern /* private */ void Celeste_AngryOshiro___ctor_b__40_0__System_String(Celeste_AngryOshiro* this__, System_String* _p0_);
extern /* private */ void Celeste_AngryOshiro___ctor_b__40_1(Celeste_AngryOshiro* this__);
extern /* private */ void Celeste_AngryOshiro___ctor_b__40_2__System_Single(Celeste_AngryOshiro* this__, float _p0_);
extern /* private */ void Celeste_AngryOshiro__ChaseCoroutine_b__52_0(Celeste_AngryOshiro* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_AngryOshiro_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_AngryOshiro_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Single)* ChaseWaitTimes;
} Celeste_AngryOshiro_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static int32_t Celeste_AngryOshiro_StChase = 0;
static int32_t Celeste_AngryOshiro_StChargeUp = 0;
static int32_t Celeste_AngryOshiro_StAttack = 0;
static int32_t Celeste_AngryOshiro_StDummy = 0;
static int32_t Celeste_AngryOshiro_StWaiting = 0;
static int32_t Celeste_AngryOshiro_StHurt = 0;
static float Celeste_AngryOshiro_HitboxBackRange = 0.0f;
static float Celeste_AngryOshiro_minCameraOffsetX = 0.0f;
static float Celeste_AngryOshiro_yApproachTargetSpeed = 0.0f;
static float Celeste_AngryOshiro_HurtXSpeed = 0.0f;
static float Celeste_AngryOshiro_HurtYSpeed = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_AngryOshiro__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_AngryOshiro_TYPE_INITIALIZER_INFORMATION__, &Celeste_AngryOshiro_STATIC_FIELDS__, Celeste_AngryOshiro__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

int32_t* Celeste_AngryOshiro_StChase_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_AngryOshiro_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_AngryOshiro__TryIntialize__();
    }
    return &Celeste_AngryOshiro_StChase;
}

int32_t* Celeste_AngryOshiro_StChargeUp_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_AngryOshiro_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_AngryOshiro__TryIntialize__();
    }
    return &Celeste_AngryOshiro_StChargeUp;
}

int32_t* Celeste_AngryOshiro_StAttack_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_AngryOshiro_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_AngryOshiro__TryIntialize__();
    }
    return &Celeste_AngryOshiro_StAttack;
}

int32_t* Celeste_AngryOshiro_StDummy_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_AngryOshiro_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_AngryOshiro__TryIntialize__();
    }
    return &Celeste_AngryOshiro_StDummy;
}

int32_t* Celeste_AngryOshiro_StWaiting_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_AngryOshiro_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_AngryOshiro__TryIntialize__();
    }
    return &Celeste_AngryOshiro_StWaiting;
}

int32_t* Celeste_AngryOshiro_StHurt_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_AngryOshiro_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_AngryOshiro__TryIntialize__();
    }
    return &Celeste_AngryOshiro_StHurt;
}

float* Celeste_AngryOshiro_HitboxBackRange_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_AngryOshiro_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_AngryOshiro__TryIntialize__();
    }
    return &Celeste_AngryOshiro_HitboxBackRange;
}

float* Celeste_AngryOshiro_minCameraOffsetX_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_AngryOshiro_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_AngryOshiro__TryIntialize__();
    }
    return &Celeste_AngryOshiro_minCameraOffsetX;
}

float* Celeste_AngryOshiro_yApproachTargetSpeed_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_AngryOshiro_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_AngryOshiro__TryIntialize__();
    }
    return &Celeste_AngryOshiro_yApproachTargetSpeed;
}

il2c_arraytype(System_Single)** Celeste_AngryOshiro_ChaseWaitTimes_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_AngryOshiro_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_AngryOshiro__TryIntialize__();
    }
    return &Celeste_AngryOshiro_STATIC_FIELDS__.ChaseWaitTimes;
}

float* Celeste_AngryOshiro_HurtXSpeed_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_AngryOshiro_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_AngryOshiro__TryIntialize__();
    }
    return &Celeste_AngryOshiro_HurtXSpeed;
}

float* Celeste_AngryOshiro_HurtYSpeed_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_AngryOshiro_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_AngryOshiro__TryIntialize__();
    }
    return &Celeste_AngryOshiro_HurtYSpeed;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.AngryOshiro

///////////////////////////////////////
// [3] Celeste.AngryOshiro.get_TargetY()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AngryOshiro_get_TargetY_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_AngryOshiro* stack0_0__;
    Celeste_Level* stack0_1__;
    Monocle_Tracker* stack0_2__;
    Celeste_Player* stack0_3__;
    Celeste_AngryOshiro* stack1_0__;
    Celeste_Level* stack1_1__;
} Celeste_AngryOshiro_get_TargetY_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_AngryOshiro_get_TargetY(Celeste_AngryOshiro* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);
    float num = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_4__;
    Microsoft_Xna_Framework_Rectangle stack1_2__;
    Microsoft_Xna_Framework_Rectangle* stack1_3__;
    int32_t stack1_4__;
    float stack1_5__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Rectangle* stack2_1__;
    float stack2_2__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AngryOshiro_get_TargetY_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    frame__.stack0_2__ = Monocle_Scene_get_Tracker((Monocle_Scene*)frame__.stack0_1__);
    frame__.stack0_3__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_2__);
    frame__.entity = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.entity;
    if (frame__.stack0_3__ == NULL) goto IL_004e;
    frame__.stack0_3__ = frame__.entity;
    stack0_4__ = Monocle_Entity_get_CenterY((Monocle_Entity*)frame__.stack0_3__);
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->level;
    stack1_2__ = Celeste_Level_get_Bounds(frame__.stack1_1__);
    bounds = stack1_2__;
    stack1_3__ = &bounds;
    stack1_4__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack1_3__);
    stack2_0__ = 8;
    stack1_4__ = stack1_4__ + stack2_0__;
    stack1_5__ = (float)stack1_4__;
    num = stack1_5__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->level;
    stack1_2__ = Celeste_Level_get_Bounds(frame__.stack1_1__);
    bounds = stack1_2__;
    stack1_5__ = num;
    stack2_1__ = &bounds;
    stack2_0__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack2_1__);
    stack3_0__ = 8;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack2_2__ = (float)stack2_0__;
    stack0_4__ = Microsoft_Xna_Framework_MathHelper_Clamp__System_Single_System_Single_System_Single(stack0_4__, stack1_5__, stack2_2__);
    il2c_return_unlink_with_value(&frame__, stack0_4__);
IL_004e:
    frame__.stack0_0__ = this__;
    stack0_4__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

///////////////////////////////////////
// [3] Celeste.AngryOshiro.get_DummyMode()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AngryOshiro_get_DummyMode_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_AngryOshiro_get_DummyMode_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_AngryOshiro_get_DummyMode(Celeste_AngryOshiro* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AngryOshiro_get_DummyMode_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string774__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.AngryOshiro..ctor(Microsoft.Xna.Framework.Vector2,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AngryOshiro__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* local0__;
    Monocle_SineWave* local2__;
    Celeste_PlayerCollider* local3__;
    Celeste_VertexLight* local4__;
    Monocle_Shaker* local5__;
    Celeste_SoundSource* local6__;
    Celeste_AngryOshiro* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Monocle_Collider* stack0_2__;
    Monocle_StateMachine* stack0_3__;
    Celeste_AngryOshiro* stack1_3__;
    Monocle_Sprite* stack1_4__;
    System_String* stack1_5__;
    System_Action_String_* stack1_6__;
    Monocle_Circle* stack1_7__;
    Monocle_SineWave* stack1_8__;
    Celeste_PlayerCollider* stack1_9__;
    System_Action_Player_* stack1_10__;
    Celeste_VertexLight* stack1_11__;
    Monocle_Shaker* stack1_12__;
    Monocle_StateMachine* stack1_13__;
    Celeste_TransitionListener* stack1_15__;
    Celeste_SoundSource* stack1_16__;
    Monocle_SpriteBank* stack2_0__;
    Monocle_Sprite* stack2_1__;
    Monocle_SineWave* stack2_6__;
    Celeste_AngryOshiro* stack2_7__;
    System_Action_Player_* stack2_8__;
    Celeste_PlayerCollider* stack2_9__;
    Celeste_VertexLight* stack2_12__;
    Monocle_Shaker* stack2_13__;
    System_Func_Int32_* stack2_14__;
    Celeste_TransitionListener* stack2_15__;
    Celeste_SoundSource* stack2_16__;
    System_String* stack3_0__;
    Monocle_Sprite* stack3_1__;
    Monocle_SineWave* stack3_5__;
    Monocle_Hitbox* stack3_7__;
    Celeste_PlayerCollider* stack3_8__;
    Celeste_VertexLight* stack3_10__;
    Monocle_Shaker* stack3_11__;
    Celeste_AngryOshiro* stack3_12__;
    System_Func_IEnumerator_* stack3_13__;
    System_Action* stack3_14__;
    System_Action_Single_* stack3_15__;
    Celeste_SoundSource* stack3_16__;
    Celeste_AngryOshiro* stack4_4__;
    System_Action* stack4_5__;
    Celeste_AngryOshiro* stack5_4__;
    System_Action* stack5_5__;
} Celeste_AngryOshiro__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AngryOshiro__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean(Celeste_AngryOshiro* this__, Microsoft_Xna_Framework_Vector2 position, bool fromCutscene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 local1__;
    memset(&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_4__;
    float stack0_5__;
    Microsoft_Xna_Framework_Vector2 stack0_6__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    bool stack1_14__;
    int32_t stack2_2__;
    intptr_t stack2_3__;
    float stack2_4__;
    Microsoft_Xna_Framework_Vector2 stack2_5__;
    untyped_ptr stack2_10__;
    Microsoft_Xna_Framework_Color stack2_11__;
    int32_t stack3_2__;
    float stack3_3__;
    Microsoft_Xna_Framework_Vector2 stack3_4__;
    intptr_t stack3_6__;
    untyped_ptr stack3_9__;
    float stack4_0__;
    untyped_ptr stack4_1__;
    int32_t stack4_2__;
    intptr_t stack4_3__;
    float stack5_0__;
    int32_t stack5_1__;
    intptr_t stack5_2__;
    untyped_ptr stack5_3__;
    float stack6_0__;
    intptr_t stack6_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AngryOshiro__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 50 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->canControlTimeRate = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 100.0f;
    frame__.stack0_0__->yApproachSpeed = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = position;
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack2_0__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack3_0__ = Scan_string775__;
    frame__.stack2_1__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_0__, frame__.stack3_0__);
    frame__.stack3_1__ = frame__.stack2_1__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_3__->Sprite = frame__.stack2_1__;
    frame__.stack1_4__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    frame__.stack1_5__ = Scan_string776__;
    stack2_2__ = 0;
    stack3_2__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_5__, (bool)stack2_2__, (bool)stack3_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack2_0__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack3_0__ = Scan_string777__;
    frame__.stack2_1__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_0__, frame__.stack3_0__);
    frame__.stack3_1__ = frame__.stack2_1__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_3__->lightning = frame__.stack2_1__;
    frame__.stack1_4__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->lightning;
    stack1_0__ = 0;
    frame__.stack0_1__->Visible = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->lightning;
    frame__.stack1_3__ = this__;
    stack2_3__ = (intptr_t)Celeste_AngryOshiro___ctor_b__40_0__System_String;
    frame__.stack1_6__ = il2c_new_delegate(System_Action_String_, (System_Object*)frame__.stack1_3__, stack2_3__);
    frame__.stack0_1__->OnFinish = frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 14.0f;
    stack2_4__ = 0.0f;
    stack3_3__ = 0.0f;
    frame__.stack1_7__ = il2c_get_uninitialized_object(Monocle_Circle);
    Monocle_Circle__ctor__System_Single_System_Single_System_Single(frame__.stack1_7__, stack1_1__, stack2_4__, stack3_3__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_7__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Collider((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_3__ = this__;
    stack2_4__ = 3.0f;
    stack3_3__ = 4.0f;
    memset(&stack2_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_5__, stack2_4__, stack3_3__);
    stack3_4__ = stack2_5__;
    local1__ = stack3_4__;
    frame__.stack1_3__->colliderTargetPosition = stack2_5__;
    stack1_2__ = local1__;
    frame__.stack0_2__->Position = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack2_4__ = 0.5f;
    stack3_3__ = 0.0f;
    frame__.stack2_6__ = il2c_get_uninitialized_object(Monocle_SineWave);
    Monocle_SineWave__ctor__System_Single_System_Single(frame__.stack2_6__, stack2_4__, stack3_3__);
    frame__.stack3_5__ = frame__.stack2_6__;
    frame__.local2__ = frame__.stack3_5__;
    frame__.stack1_3__->sine = frame__.stack2_6__;
    frame__.stack1_8__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack2_7__ = this__;
    stack3_6__ = (intptr_t)Celeste_AngryOshiro_OnPlayerBounce__Celeste_Player;
    frame__.stack2_8__ = il2c_new_delegate(System_Action_Player_, (System_Object*)frame__.stack2_7__, stack3_6__);
    stack3_3__ = 28.0f;
    stack4_0__ = 6.0f;
    stack5_0__ = -11.0f;
    stack6_0__ = -11.0f;
    frame__.stack3_7__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack3_7__, stack3_3__, stack4_0__, stack5_0__, stack6_0__);
    stack4_1__ = NULL;
    frame__.stack2_9__ = il2c_get_uninitialized_object(Celeste_PlayerCollider);
    Celeste_PlayerCollider__ctor__System_Action_Player__Monocle_Collider_Monocle_Collider(frame__.stack2_9__, frame__.stack2_8__, (Monocle_Collider*)frame__.stack3_7__, (Monocle_Collider*)stack4_1__);
    frame__.stack3_8__ = frame__.stack2_9__;
    frame__.local3__ = frame__.stack3_8__;
    frame__.stack1_3__->bounceCollider = frame__.stack2_9__;
    frame__.stack1_9__ = frame__.local3__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_9__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack2_3__ = (intptr_t)Celeste_AngryOshiro_OnPlayer__Celeste_Player;
    frame__.stack1_10__ = il2c_new_delegate(System_Action_Player_, (System_Object*)frame__.stack1_3__, stack2_3__);
    stack2_10__ = NULL;
    stack3_9__ = NULL;
    frame__.stack1_9__ = il2c_get_uninitialized_object(Celeste_PlayerCollider);
    Celeste_PlayerCollider__ctor__System_Action_Player__Monocle_Collider_Monocle_Collider(frame__.stack1_9__, frame__.stack1_10__, (Monocle_Collider*)stack2_10__, (Monocle_Collider*)stack3_9__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_9__);
    frame__.stack0_0__ = this__;
    stack1_0__ = -12500;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->Visible = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack2_11__ = Microsoft_Xna_Framework_Color_get_White();
    stack3_3__ = 1.0f;
    stack4_2__ = 32;
    stack5_1__ = 64;
    frame__.stack2_12__ = il2c_get_uninitialized_object(Celeste_VertexLight);
    Celeste_VertexLight__ctor__Microsoft_Xna_Framework_Color_System_Single_System_Int32_System_Int32(frame__.stack2_12__, stack2_11__, stack3_3__, stack4_2__, stack5_1__);
    frame__.stack3_10__ = frame__.stack2_12__;
    frame__.local4__ = frame__.stack3_10__;
    frame__.stack1_3__->light = frame__.stack2_12__;
    frame__.stack1_11__ = frame__.local4__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_11__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack2_2__ = 0;
    stack3_9__ = NULL;
    frame__.stack2_13__ = il2c_get_uninitialized_object(Monocle_Shaker);
    Monocle_Shaker__ctor__System_Boolean_System_Action_Vector2_(frame__.stack2_13__, (bool)stack2_2__, (System_Action_Vector2_*)stack3_9__);
    frame__.stack3_11__ = frame__.stack2_13__;
    frame__.local5__ = frame__.stack3_11__;
    frame__.stack1_3__->shaker = frame__.stack2_13__;
    frame__.stack1_12__ = frame__.local5__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_12__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 10;
    frame__.stack1_13__ = il2c_get_uninitialized_object(Monocle_StateMachine);
    Monocle_StateMachine__ctor__System_Int32(frame__.stack1_13__, stack1_0__);
    frame__.stack0_0__->state = frame__.stack1_13__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->state;
    stack1_0__ = 0;
    frame__.stack2_7__ = this__;
    stack3_6__ = (intptr_t)Celeste_AngryOshiro_ChaseUpdate;
    frame__.stack2_14__ = il2c_new_delegate(System_Func_Int32_, (System_Object*)frame__.stack2_7__, stack3_6__);
    frame__.stack3_12__ = this__;
    stack4_3__ = (intptr_t)Celeste_AngryOshiro_ChaseCoroutine;
    frame__.stack3_13__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack3_12__, stack4_3__);
    frame__.stack4_4__ = this__;
    stack5_2__ = (intptr_t)Celeste_AngryOshiro_ChaseBegin;
    frame__.stack4_5__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack4_4__, stack5_2__);
    stack5_3__ = NULL;
    Monocle_StateMachine_SetCallbacks__System_Int32_System_Func_Int32__System_Func_IEnumerator__System_Action_System_Action(frame__.stack0_3__, stack1_0__, frame__.stack2_14__, frame__.stack3_13__, frame__.stack4_5__, (System_Action*)stack5_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->state;
    stack1_0__ = 1;
    frame__.stack2_7__ = this__;
    stack3_6__ = (intptr_t)Celeste_AngryOshiro_ChargeUpUpdate;
    frame__.stack2_14__ = il2c_new_delegate(System_Func_Int32_, (System_Object*)frame__.stack2_7__, stack3_6__);
    frame__.stack3_12__ = this__;
    stack4_3__ = (intptr_t)Celeste_AngryOshiro_ChargeUpCoroutine;
    frame__.stack3_13__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack3_12__, stack4_3__);
    stack4_1__ = NULL;
    frame__.stack5_4__ = this__;
    stack6_1__ = (intptr_t)Celeste_AngryOshiro_ChargeUpEnd;
    frame__.stack5_5__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack5_4__, stack6_1__);
    Monocle_StateMachine_SetCallbacks__System_Int32_System_Func_Int32__System_Func_IEnumerator__System_Action_System_Action(frame__.stack0_3__, stack1_0__, frame__.stack2_14__, frame__.stack3_13__, (System_Action*)stack4_1__, frame__.stack5_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->state;
    stack1_0__ = 2;
    frame__.stack2_7__ = this__;
    stack3_6__ = (intptr_t)Celeste_AngryOshiro_AttackUpdate;
    frame__.stack2_14__ = il2c_new_delegate(System_Func_Int32_, (System_Object*)frame__.stack2_7__, stack3_6__);
    frame__.stack3_12__ = this__;
    stack4_3__ = (intptr_t)Celeste_AngryOshiro_AttackCoroutine;
    frame__.stack3_13__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack3_12__, stack4_3__);
    frame__.stack4_4__ = this__;
    stack5_2__ = (intptr_t)Celeste_AngryOshiro_AttackBegin;
    frame__.stack4_5__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack4_4__, stack5_2__);
    frame__.stack5_4__ = this__;
    stack6_1__ = (intptr_t)Celeste_AngryOshiro_AttackEnd;
    frame__.stack5_5__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack5_4__, stack6_1__);
    Monocle_StateMachine_SetCallbacks__System_Int32_System_Func_Int32__System_Func_IEnumerator__System_Action_System_Action(frame__.stack0_3__, stack1_0__, frame__.stack2_14__, frame__.stack3_13__, frame__.stack4_5__, frame__.stack5_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->state;
    stack1_0__ = 3;
    stack2_10__ = NULL;
    stack3_9__ = NULL;
    stack4_1__ = NULL;
    stack5_3__ = NULL;
    Monocle_StateMachine_SetCallbacks__System_Int32_System_Func_Int32__System_Func_IEnumerator__System_Action_System_Action(frame__.stack0_3__, stack1_0__, (System_Func_Int32_*)stack2_10__, (System_Func_IEnumerator_*)stack3_9__, (System_Action*)stack4_1__, (System_Action*)stack5_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->state;
    stack1_0__ = 4;
    frame__.stack2_7__ = this__;
    stack3_6__ = (intptr_t)Celeste_AngryOshiro_WaitingUpdate;
    frame__.stack2_14__ = il2c_new_delegate(System_Func_Int32_, (System_Object*)frame__.stack2_7__, stack3_6__);
    stack3_9__ = NULL;
    stack4_1__ = NULL;
    stack5_3__ = NULL;
    Monocle_StateMachine_SetCallbacks__System_Int32_System_Func_Int32__System_Func_IEnumerator__System_Action_System_Action(frame__.stack0_3__, stack1_0__, frame__.stack2_14__, (System_Func_IEnumerator_*)stack3_9__, (System_Action*)stack4_1__, (System_Action*)stack5_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->state;
    stack1_0__ = 5;
    frame__.stack2_7__ = this__;
    stack3_6__ = (intptr_t)Celeste_AngryOshiro_HurtUpdate;
    frame__.stack2_14__ = il2c_new_delegate(System_Func_Int32_, (System_Object*)frame__.stack2_7__, stack3_6__);
    stack3_9__ = NULL;
    frame__.stack4_4__ = this__;
    stack5_2__ = (intptr_t)Celeste_AngryOshiro_HurtBegin;
    frame__.stack4_5__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack4_4__, stack5_2__);
    stack5_3__ = NULL;
    Monocle_StateMachine_SetCallbacks__System_Int32_System_Func_Int32__System_Func_IEnumerator__System_Action_System_Action(frame__.stack0_3__, stack1_0__, frame__.stack2_14__, (System_Func_IEnumerator_*)stack3_9__, frame__.stack4_5__, (System_Action*)stack5_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack1_13__ = frame__.stack1_3__->state;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_13__);
    stack0_4__ = fromCutscene;
    if (stack0_4__ == false) goto IL_029c;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->yApproachSpeed = stack1_1__;
IL_029c:
    frame__.stack0_0__ = this__;
    stack1_14__ = fromCutscene;
    frame__.stack0_0__->fromCutscene = stack1_14__;
    frame__.stack0_0__ = this__;
    frame__.stack1_15__ = il2c_get_uninitialized_object(Celeste_TransitionListener);
    Celeste_TransitionListener__ctor(frame__.stack1_15__);
    frame__.stack2_15__ = frame__.stack1_15__;
    frame__.stack3_12__ = this__;
    stack4_3__ = (intptr_t)Celeste_AngryOshiro___ctor_b__40_1;
    frame__.stack3_14__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack3_12__, stack4_3__);
    frame__.stack2_15__->OnOutBegin = frame__.stack3_14__;
    frame__.stack2_15__ = frame__.stack1_15__;
    frame__.stack3_12__ = this__;
    stack4_3__ = (intptr_t)Celeste_AngryOshiro___ctor_b__40_2__System_Single;
    frame__.stack3_15__ = il2c_new_delegate(System_Action_Single_, (System_Object*)frame__.stack3_12__, stack4_3__);
    frame__.stack2_15__->OnOut = frame__.stack3_15__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_15__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack2_16__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor(frame__.stack2_16__);
    frame__.stack3_16__ = frame__.stack2_16__;
    frame__.local6__ = frame__.stack3_16__;
    frame__.stack1_3__->prechargeSfx = frame__.stack2_16__;
    frame__.stack1_16__ = frame__.local6__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_16__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack2_16__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor(frame__.stack2_16__);
    frame__.stack3_16__ = frame__.stack2_16__;
    frame__.local6__ = frame__.stack3_16__;
    frame__.stack1_3__->chargeSfx = frame__.stack2_16__;
    frame__.stack1_16__ = frame__.local6__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_16__);
    stack0_5__ = 1.0f;
    stack1_1__ = 0.5f;
    memset(&stack0_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_6__, stack0_5__, stack1_1__);
    Celeste_Distort_set_AnxietyOrigin__Microsoft_Xna_Framework_Vector2(stack0_6__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.AngryOshiro..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AngryOshiro__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AngryOshiro* stack0_0__;
    Celeste_EntityData* stack1_0__;
} Celeste_AngryOshiro__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AngryOshiro__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_AngryOshiro* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AngryOshiro__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    stack2_1__ = 0;
    Celeste_AngryOshiro__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean(frame__.stack0_0__, stack1_1__, (bool)stack2_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.AngryOshiro.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AngryOshiro_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AngryOshiro* stack0_0__;
    Celeste_Level* stack0_1__;
    Celeste_Session* stack0_2__;
    System_String* stack0_4__;
    Monocle_StateMachine* stack0_5__;
    Monocle_Scene* stack1_0__;
    Celeste_AngryOshiro* stack1_1__;
    Celeste_Level* stack1_2__;
    System_String* stack1_3__;
    Celeste_AngryOshiro* stack2_0__;
    Celeste_Level* stack2_1__;
    Monocle_Camera* stack2_2__;
} Celeste_AngryOshiro_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AngryOshiro_Added__Monocle_Scene(Celeste_AngryOshiro* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    int32_t stack0_6__;
    int32_t stack1_4__;
    float stack1_5__;
    float stack2_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AngryOshiro_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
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
    frame__.stack0_1__ = frame__.stack0_0__->level;
    frame__.stack0_2__ = frame__.stack0_1__->Session;
    frame__.stack1_3__ = Scan_string778__;
    stack0_3__ = Celeste_Session_GetFlag__System_String(frame__.stack0_2__, frame__.stack1_3__);
    if (stack0_3__ != false) goto IL_005d;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    frame__.stack0_2__ = frame__.stack0_1__->Session;
    frame__.stack1_3__ = Scan_string779__;
    stack0_3__ = Celeste_Session_GetFlag__System_String(frame__.stack0_2__, frame__.stack1_3__);
    if (stack0_3__ != false) goto IL_0063;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    frame__.stack0_2__ = frame__.stack0_1__->Session;
    frame__.stack0_4__ = frame__.stack0_2__->Level;
    frame__.stack1_3__ = Scan_string780__;
    stack0_3__ = System_String_Equals__System_String(frame__.stack0_4__, frame__.stack1_3__);
    if (stack0_3__ == false) goto IL_0063;
IL_005d:
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
IL_0063:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->state;
    stack0_6__ = Monocle_StateMachine_get_State(frame__.stack0_5__);
    stack1_4__ = 3;
    if (stack0_6__ == stack1_4__) goto IL_0085;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->fromCutscene;
    if (stack0_3__ != false) goto IL_0085;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->state;
    stack1_4__ = 4;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_5__, stack1_4__);
IL_0085:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->fromCutscene;
    if (stack0_3__ != false) goto IL_00a5;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_5__ = Celeste_AngryOshiro_get_TargetY(frame__.stack1_1__);
    Monocle_Entity_set_Y__System_Single((Monocle_Entity*)frame__.stack0_0__, stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_5__ = -48.0f;
    frame__.stack0_0__->cameraXOffset = stack1_5__;
    il2c_return_unlink(&frame__);
IL_00a5:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_5__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->level;
    frame__.stack2_2__ = frame__.stack2_1__->Camera;
    stack2_3__ = Monocle_Camera_get_Left(frame__.stack2_2__);
    stack1_5__ = stack1_5__ - stack2_3__;
    frame__.stack0_0__->cameraXOffset = stack1_5__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.AngryOshiro.OnPlayer(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AngryOshiro_OnPlayer__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AngryOshiro* stack0_0__;
    Monocle_StateMachine* stack0_1__;
    Monocle_Sprite* stack0_4__;
    System_String* stack0_5__;
    Celeste_Player* stack0_7__;
    Celeste_PlayerDeadBody* stack0_8__;
    Celeste_Player* stack1_1__;
    System_String* stack1_3__;
    Celeste_AngryOshiro* stack2_1__;
} Celeste_AngryOshiro_OnPlayer__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AngryOshiro_OnPlayer__Celeste_Player(Celeste_AngryOshiro* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    float stack0_3__;
    bool stack0_6__;
    int32_t stack1_0__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    int32_t stack2_3__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AngryOshiro_OnPlayer__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->state;
    stack0_2__ = Monocle_StateMachine_get_State(frame__.stack0_1__);
    stack1_0__ = 5;
    if (stack0_2__ == stack1_0__) goto IL_005d;
    frame__.stack0_0__ = this__;
    stack0_3__ = Monocle_Entity_get_CenterX((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_1__ = player;
    stack1_2__ = Monocle_Entity_get_CenterX((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 4.0f;
    stack1_2__ = stack1_2__ + stack2_0__;
    if (stack0_3__ < stack1_2__) goto IL_0039;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->Sprite;
    frame__.stack0_5__ = Monocle_Sprite_get_CurrentAnimationID(frame__.stack0_4__);
    frame__.stack1_3__ = Scan_string781__;
    stack0_6__ = System_String_op_Inequality__System_String_System_String(frame__.stack0_5__, frame__.stack1_3__);
    if (stack0_6__ == false) goto IL_005d;
IL_0039:
    frame__.stack0_7__ = player;
    frame__.stack1_1__ = player;
    stack1_4__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack2_1__ = this__;
    stack2_2__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack2_1__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_2__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack1_4__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_2__);
    stack2_3__ = 0;
    stack3_0__ = 1;
    frame__.stack0_8__ = Celeste_Player_Die__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean(frame__.stack0_7__, stack1_4__, (bool)stack2_3__, (bool)stack3_0__);
IL_005d:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.AngryOshiro.OnPlayerBounce(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AngryOshiro_OnPlayerBounce__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AngryOshiro* stack0_0__;
    Monocle_StateMachine* stack0_1__;
    Celeste_Player* stack0_3__;
    System_String* stack0_5__;
    FMOD_Studio_EventInstance* stack0_6__;
    Celeste_SoundSource* stack0_7__;
    Celeste_AngryOshiro* stack1_1__;
} Celeste_AngryOshiro_OnPlayerBounce__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AngryOshiro_OnPlayerBounce__Celeste_Player(Celeste_AngryOshiro* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    float stack0_4__;
    int32_t stack1_0__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AngryOshiro_OnPlayerBounce__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->state;
    stack0_2__ = Monocle_StateMachine_get_State(frame__.stack0_1__);
    stack1_0__ = 2;
    if (stack0_2__ != stack1_0__) goto IL_0075;
    frame__.stack0_3__ = player;
    stack0_4__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack0_3__);
    frame__.stack1_1__ = this__;
    stack1_2__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 6.0f;
    stack1_2__ = stack1_2__ + stack2_0__;
    if (!(stack0_4__ <= stack1_2__)) goto IL_0075;
    frame__.stack0_5__ = Scan_string782__;
    frame__.stack1_1__ = this__;
    stack1_3__ = frame__.stack1_1__->Position;
    frame__.stack0_6__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_5__, stack1_3__);
    stack0_4__ = 0.2f;
    Celeste_Celeste_Freeze__System_Single(stack0_4__);
    frame__.stack0_3__ = player;
    frame__.stack1_1__ = this__;
    stack1_2__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 2.0f;
    stack1_2__ = stack1_2__ + stack2_0__;
    Celeste_Player_Bounce__System_Single(frame__.stack0_3__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->state;
    stack1_0__ = 5;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_1__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->prechargeSfx;
    stack1_0__ = 1;
    frame__.stack0_7__ = Celeste_SoundSource_Stop__System_Boolean(frame__.stack0_7__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->chargeSfx;
    stack1_0__ = 1;
    frame__.stack0_7__ = Celeste_SoundSource_Stop__System_Boolean(frame__.stack0_7__, (bool)stack1_0__);
IL_0075:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.AngryOshiro.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AngryOshiro_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_AngryOshiro* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Celeste_Level* stack0_5__;
    Monocle_StateMachine* stack0_7__;
    Monocle_Scene* stack0_9__;
    Monocle_Tracker* stack0_10__;
    Celeste_Player* stack0_11__;
    Celeste_AngryOshiro* stack1_0__;
    Monocle_Sprite* stack1_1__;
    Celeste_Player* stack1_5__;
    Celeste_Player* stack2_3__;
    Celeste_AngryOshiro* stack2_4__;
    Celeste_AngryOshiro* stack3_1__;
} Celeste_AngryOshiro_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AngryOshiro_Update(Celeste_AngryOshiro* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float x = 0.0f;
    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_2__;
    bool stack0_3__;
    float stack0_4__;
    Microsoft_Xna_Framework_Rectangle stack0_6__;
    int32_t stack0_8__;
    Microsoft_Xna_Framework_Vector2* stack1_2__;
    float stack1_3__;
    int32_t stack1_4__;
    float stack2_0__;
    Microsoft_Xna_Framework_Rectangle* stack2_1__;
    int32_t stack2_2__;
    float stack3_0__;
    float stack4_0__;
    float stack5_0__;
    float stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AngryOshiro_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 14 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    stack0_2__ = &frame__.stack0_1__->Scale;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Sprite;
    stack1_2__ = &frame__.stack1_1__->Scale;
    stack1_3__ = stack1_2__->X;
    stack2_0__ = 1.0f;
    stack3_0__ = 0.6f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_3__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_3__, stack2_0__, stack3_0__);
    stack0_2__->X = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    stack0_2__ = &frame__.stack0_1__->Scale;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Sprite;
    stack1_2__ = &frame__.stack1_1__->Scale;
    stack1_3__ = stack1_2__->Y;
    stack2_0__ = 1.0f;
    stack3_0__ = 0.6f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_3__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_3__, stack2_0__, stack3_0__);
    stack0_2__->Y = stack1_3__;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->doRespawnAnim;
    if (stack0_3__ != false) goto IL_00a9;
    frame__.stack0_0__ = this__;
    stack0_4__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_0__);
    x = stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->level;
    stack0_6__ = Celeste_Level_get_Bounds(frame__.stack0_5__);
    bounds = stack0_6__;
    frame__.stack0_0__ = this__;
    stack1_3__ = x;
    stack2_1__ = &bounds;
    stack2_2__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack2_1__);
    stack2_0__ = (float)stack2_2__;
    frame__.stack3_1__ = this__;
    stack3_0__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack3_1__);
    stack4_0__ = 2.0f;
    stack3_0__ = stack3_0__ / stack4_0__;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack1_4__ = ((float)stack1_3__ > (float)stack2_0__);
    frame__.stack0_0__->Visible = (bool)stack1_4__;
IL_00a9:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->yApproachSpeed;
    stack2_0__ = 100.0f;
    stack3_0__ = 300.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_3__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_3__, stack2_0__, stack3_0__);
    frame__.stack0_0__->yApproachSpeed = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->state;
    stack0_8__ = Monocle_StateMachine_get_State(frame__.stack0_7__);
    stack1_4__ = 3;
    if (stack0_8__ == stack1_4__) goto IL_020c;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->canControlTimeRate;
    if (stack0_3__ == false) goto IL_020c;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->state;
    stack0_8__ = Monocle_StateMachine_get_State(frame__.stack0_7__);
    stack1_4__ = 2;
    if (stack0_8__ != stack1_4__) goto IL_01a8;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->attackSpeed;
    stack1_3__ = 200.0f;
    if (!(stack0_4__ > stack1_3__)) goto IL_01a8;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_10__ = Monocle_Scene_get_Tracker(frame__.stack0_9__);
    frame__.stack0_11__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_10__);
    frame__.entity = frame__.stack0_11__;
    frame__.stack0_11__ = frame__.entity;
    if (frame__.stack0_11__ == NULL) goto IL_019c;
    frame__.stack0_11__ = frame__.entity;
    stack0_3__ = Celeste_Player_get_Dead(frame__.stack0_11__);
    if (stack0_3__ != false) goto IL_019c;
    frame__.stack0_0__ = this__;
    stack0_4__ = Monocle_Entity_get_CenterX((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_5__ = frame__.entity;
    stack1_3__ = Monocle_Entity_get_CenterX((Monocle_Entity*)frame__.stack1_5__);
    stack2_0__ = 4.0f;
    stack1_3__ = stack1_3__ + stack2_0__;
    if (!(stack0_4__ < stack1_3__)) goto IL_019c;
    frame__.stack0_11__ = frame__.entity;
    stack0_4__ = Monocle_Entity_get_CenterX((Monocle_Entity*)frame__.stack0_11__);
    frame__.stack1_0__ = this__;
    stack1_3__ = Monocle_Entity_get_CenterX((Monocle_Entity*)frame__.stack1_0__);
    stack0_4__ = stack0_4__ - stack1_3__;
    stack1_3__ = 30.0f;
    stack2_0__ = 80.0f;
    stack3_0__ = 0.5f;
    stack4_0__ = 1.0f;
    stack0_4__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack0_4__, stack1_3__, stack2_0__, stack3_0__, stack4_0__);
    stack1_3__ = 1.0f;
    frame__.stack2_3__ = frame__.entity;
    stack2_0__ = Monocle_Entity_get_CenterY((Monocle_Entity*)frame__.stack2_3__);
    frame__.stack3_1__ = this__;
    stack3_0__ = Monocle_Entity_get_CenterY((Monocle_Entity*)frame__.stack3_1__);
    stack2_0__ = stack2_0__ - stack3_0__;
    stack2_0__ = System_Math_Abs__System_Single(stack2_0__);
    stack3_0__ = 32.0f;
    stack4_0__ = 48.0f;
    stack5_0__ = 0.0f;
    stack6_0__ = 1.0f;
    stack2_0__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack2_0__, stack3_0__, stack4_0__, stack5_0__, stack6_0__);
    stack0_4__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack0_4__, stack1_3__, stack2_0__);
    *Monocle_Engine_TimeRate_REF__ = stack0_4__;
    goto IL_01b2;
IL_019c:
    stack0_4__ = 1.0f;
    *Monocle_Engine_TimeRate_REF__ = stack0_4__;
    goto IL_01b2;
IL_01a8:
    stack0_4__ = 1.0f;
    *Monocle_Engine_TimeRate_REF__ = stack0_4__;
IL_01b2:
    stack0_4__ = Celeste_Distort_get_GameRate();
    stack1_3__ = *Monocle_Engine_TimeRate_REF__;
    stack2_0__ = 0.5f;
    stack3_0__ = 1.0f;
    stack4_0__ = 0.0f;
    stack5_0__ = 1.0f;
    stack1_3__ = Monocle_Calc_Map__System_Single_System_Single_System_Single_System_Single_System_Single(stack1_3__, stack2_0__, stack3_0__, stack4_0__, stack5_0__);
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 8.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack0_4__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack0_4__, stack1_3__, stack2_0__);
    Celeste_Distort_set_GameRate__System_Single(stack0_4__);
    stack0_4__ = Celeste_Distort_get_Anxiety();
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->targetAnxiety;
    frame__.stack2_4__ = this__;
    stack2_0__ = frame__.stack2_4__->anxietySpeed;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_0__ = stack2_0__ * stack3_0__;
    stack0_4__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack0_4__, stack1_3__, stack2_0__);
    Celeste_Distort_set_Anxiety__System_Single(stack0_4__);
    il2c_return_unlink(&frame__);
IL_020c:
    stack0_4__ = 1.0f;
    Celeste_Distort_set_GameRate__System_Single(stack0_4__);
    stack0_4__ = 0.0f;
    Celeste_Distort_set_Anxiety__System_Single(stack0_4__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.AngryOshiro.StopControllingTime()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AngryOshiro_StopControllingTime_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AngryOshiro* stack0_0__;
} Celeste_AngryOshiro_StopControllingTime_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AngryOshiro_StopControllingTime(Celeste_AngryOshiro* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AngryOshiro_StopControllingTime_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->canControlTimeRate = (bool)stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.AngryOshiro.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AngryOshiro_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AngryOshiro* stack0_0__;
    Monocle_Sprite* stack0_2__;
    Celeste_AngryOshiro* stack1_0__;
    Celeste_Level* stack1_1__;
    Monocle_Camera* stack1_2__;
    Monocle_Shaker* stack1_5__;
    Celeste_AngryOshiro* stack2_1__;
} Celeste_AngryOshiro_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AngryOshiro_Render(Celeste_AngryOshiro* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    float stack2_0__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AngryOshiro_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->lightningVisible;
    if (stack0_1__ == false) goto IL_0045;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->lightning;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->level;
    frame__.stack1_2__ = frame__.stack1_1__->Camera;
    stack1_3__ = Monocle_Camera_get_Left(frame__.stack1_2__);
    stack2_0__ = 2.0f;
    stack1_3__ = stack1_3__ - stack2_0__;
    frame__.stack2_1__ = this__;
    stack2_0__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack2_1__);
    stack3_0__ = 16.0f;
    stack2_0__ = stack2_0__ + stack3_0__;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_4__, stack1_3__, stack2_0__);
    Monocle_GraphicsComponent_set_RenderPosition__Microsoft_Xna_Framework_Vector2((Monocle_GraphicsComponent*)frame__.stack0_2__, stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->lightning;
    frame__.stack0_2__->vptr0__->Render((Monocle_Component*)frame__.stack0_2__);
IL_0045:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Sprite;
    frame__.stack1_0__ = this__;
    frame__.stack1_5__ = frame__.stack1_0__->shaker;
    stack1_4__ = frame__.stack1_5__->Value;
    stack2_0__ = 2.0f;
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_4__, stack2_0__);
    frame__.stack0_2__->Position = stack1_4__;
    frame__.stack0_0__ = this__;
    Monocle_Entity_Render((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.AngryOshiro.Leave()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AngryOshiro_Leave_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AngryOshiro* stack0_0__;
} Celeste_AngryOshiro_Leave_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AngryOshiro_Leave(Celeste_AngryOshiro* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AngryOshiro_Leave_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->leaving = (bool)stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.AngryOshiro.Squish()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AngryOshiro_Squish_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AngryOshiro* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Monocle_Shaker* stack0_2__;
} Celeste_AngryOshiro_Squish_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AngryOshiro_Squish(Celeste_AngryOshiro* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack2_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AngryOshiro_Squish_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    stack1_0__ = 1.3f;
    stack2_0__ = 0.5f;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_0__, stack2_0__);
    frame__.stack0_1__->Scale = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->shaker;
    stack1_0__ = 0.5f;
    stack2_1__ = 0;
    frame__.stack0_2__ = Monocle_Shaker_ShakeFor__System_Single_System_Boolean(frame__.stack0_2__, stack1_0__, (bool)stack2_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.AngryOshiro.ChaseBegin()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AngryOshiro_ChaseBegin_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AngryOshiro* stack0_0__;
    Monocle_Sprite* stack0_1__;
    System_String* stack1_0__;
} Celeste_AngryOshiro_ChaseBegin_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AngryOshiro_ChaseBegin(Celeste_AngryOshiro* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AngryOshiro_ChaseBegin_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    frame__.stack1_0__ = Scan_string776__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_0__, (bool)stack2_0__, (bool)stack3_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.AngryOshiro.ChaseUpdate()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AngryOshiro_ChaseUpdate_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AngryOshiro* stack0_0__;
    System_String* stack0_3__;
    FMOD_Studio_EventInstance* stack0_4__;
    Monocle_Collider* stack0_5__;
    Monocle_Sprite* stack0_7__;
    Monocle_Scene* stack0_8__;
    Monocle_Tracker* stack0_9__;
    Celeste_Player* stack0_10__;
    Celeste_Level* stack0_11__;
    Celeste_AngryOshiro* stack1_1__;
    System_String* stack1_4__;
    Celeste_Level* stack1_5__;
    Monocle_Camera* stack1_6__;
    Monocle_Collider* stack1_7__;
    Celeste_AngryOshiro* stack2_2__;
    Celeste_AngryOshiro* stack3_2__;
} Celeste_AngryOshiro_ChaseUpdate_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_AngryOshiro_ChaseUpdate(Celeste_AngryOshiro* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_2__;
    Microsoft_Xna_Framework_Vector2* stack0_6__;
    int32_t stack0_12__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Vector2* stack1_8__;
    bool stack1_9__;
    int32_t stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2* stack2_3__;
    int32_t stack3_0__;
    float stack3_1__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AngryOshiro_ChaseUpdate_EXECUTION_FRAME__ frame__ =
        { NULL, 16 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->hasEnteredSfx;
    if (stack0_1__ != false) goto IL_0035;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->cameraXOffset;
    stack1_0__ = -16.0f;
    if (!(stack0_2__ >= stack1_0__)) goto IL_0035;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->doRespawnAnim;
    if (stack0_1__ != false) goto IL_0035;
    frame__.stack0_3__ = Scan_string783__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_3__ = 1;
    frame__.stack0_0__->hasEnteredSfx = (bool)stack1_3__;
IL_0035:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->doRespawnAnim;
    if (stack0_1__ == false) goto IL_00a2;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->cameraXOffset;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ >= stack1_0__)) goto IL_00a2;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = Monocle_Entity_get_Collider((Monocle_Entity*)frame__.stack0_0__);
    stack0_6__ = &frame__.stack0_5__->Position;
    stack1_0__ = -48.0f;
    stack0_6__->X = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 1;
    frame__.stack0_0__->Visible = (bool)stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->Sprite;
    frame__.stack1_4__ = Scan_string781__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_7__, frame__.stack1_4__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_3__ = 0;
    frame__.stack0_0__->doRespawnAnim = (bool)stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_9__ = Monocle_Scene_get_Tracker(frame__.stack0_8__);
    frame__.stack0_10__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_9__);
    if (frame__.stack0_10__ == NULL) goto IL_00a2;
    frame__.stack0_3__ = Scan_string784__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_2__);
IL_00a2:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->cameraXOffset;
    stack2_1__ = 20.0f;
    stack3_1__ = 80.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_1__ = stack3_1__ * stack4_0__;
    stack1_0__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_0__, stack2_1__, stack3_1__);
    frame__.stack0_0__->cameraXOffset = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_5__ = frame__.stack1_1__->level;
    frame__.stack1_6__ = frame__.stack1_5__->Camera;
    stack1_0__ = Monocle_Camera_get_Left(frame__.stack1_6__);
    frame__.stack2_2__ = this__;
    stack2_1__ = frame__.stack2_2__->cameraXOffset;
    stack1_0__ = stack1_0__ + stack2_1__;
    Monocle_Entity_set_X__System_Single((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = Monocle_Entity_get_Collider((Monocle_Entity*)frame__.stack0_0__);
    stack0_6__ = &frame__.stack0_5__->Position;
    frame__.stack1_1__ = this__;
    frame__.stack1_7__ = Monocle_Entity_get_Collider((Monocle_Entity*)frame__.stack1_1__);
    stack1_8__ = &frame__.stack1_7__->Position;
    stack1_0__ = stack1_8__->X;
    frame__.stack2_2__ = this__;
    stack2_3__ = &frame__.stack2_2__->colliderTargetPosition;
    stack2_1__ = stack2_3__->X;
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 128.0f;
    stack3_1__ = stack3_1__ * stack4_0__;
    stack1_0__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_0__, stack2_1__, stack3_1__);
    stack0_6__->X = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_9__ = frame__.stack1_1__->Visible;
    frame__.stack0_0__->Collidable = stack1_9__;
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->level;
    frame__.stack0_9__ = Monocle_Scene_get_Tracker((Monocle_Scene*)frame__.stack0_11__);
    frame__.stack0_10__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_9__);
    if (frame__.stack0_10__ == NULL) goto IL_0173;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->Sprite;
    frame__.stack0_3__ = Monocle_Sprite_get_CurrentAnimationID(frame__.stack0_7__);
    frame__.stack1_4__ = Scan_string781__;
    stack0_1__ = System_String_op_Inequality__System_String_System_String(frame__.stack0_3__, frame__.stack1_4__);
    if (stack0_1__ == false) goto IL_0173;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = Monocle_Entity_get_CenterY((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack2_2__ = this__;
    stack2_1__ = Celeste_AngryOshiro_get_TargetY(frame__.stack2_2__);
    frame__.stack3_2__ = this__;
    stack3_1__ = frame__.stack3_2__->yApproachSpeed;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_1__ = stack3_1__ * stack4_0__;
    stack1_0__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_0__, stack2_1__, stack3_1__);
    Monocle_Entity_set_CenterY__System_Single((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
IL_0173:
    stack0_12__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_12__);
}

///////////////////////////////////////
// [3] Celeste.AngryOshiro.ChaseCoroutine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AngryOshiro_ChaseCoroutine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AngryOshiro__ChaseCoroutine_d__52* stack0_1__;
    Celeste_AngryOshiro__ChaseCoroutine_d__52* stack1_0__;
    Celeste_AngryOshiro* stack2_0__;
} Celeste_AngryOshiro_ChaseCoroutine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_AngryOshiro_ChaseCoroutine(Celeste_AngryOshiro* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AngryOshiro_ChaseCoroutine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_AngryOshiro__ChaseCoroutine_d__52);
    Celeste_AngryOshiro__ChaseCoroutine_d__52__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_AngryOshiro__ChaseCoroutine_d__52, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.AngryOshiro.ChargeUpUpdate()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AngryOshiro_ChargeUpUpdate_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_AngryOshiro* stack0_0__;
    Celeste_Level* stack0_1__;
    Monocle_Sprite* stack0_3__;
    Monocle_Tracker* stack0_4__;
    Celeste_Player* stack0_5__;
    System_Random* stack1_1__;
    Celeste_AngryOshiro* stack1_3__;
    Celeste_Level* stack1_4__;
    Monocle_Camera* stack1_5__;
    Celeste_AngryOshiro* stack2_1__;
} Celeste_AngryOshiro_ChargeUpUpdate_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_AngryOshiro_ChargeUpUpdate(Celeste_AngryOshiro* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float centerY = 0.0f;
    float centerY2 = 0.0f;
    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);
    float num = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    float stack0_6__;
    Microsoft_Xna_Framework_Rectangle stack0_7__;
    Microsoft_Xna_Framework_Rectangle* stack0_8__;
    int32_t stack0_9__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    int32_t stack1_6__;
    float stack2_0__;
    float stack3_0__;
    float stack4_0__;
    Microsoft_Xna_Framework_Rectangle* stack4_1__;
    int32_t stack4_2__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AngryOshiro_ChargeUpUpdate_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    stack1_0__ = 0.05f;
    stack0_2__ = Monocle_Scene_OnInterval__System_Single((Monocle_Scene*)frame__.stack0_1__, stack1_0__);
    if (stack0_2__ == false) goto IL_0027;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Sprite;
    frame__.stack1_1__ = *Monocle_Calc_Random_REF__;
    stack1_2__ = Monocle_Calc_ShakeVector__System_Random(frame__.stack1_1__);
    frame__.stack0_3__->Position = stack1_2__;
IL_0027:
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_0__ = frame__.stack1_3__->cameraXOffset;
    stack2_0__ = 0.0f;
    stack3_0__ = 40.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_0__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_0__, stack2_0__, stack3_0__);
    frame__.stack0_0__->cameraXOffset = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack1_4__ = frame__.stack1_3__->level;
    frame__.stack1_5__ = frame__.stack1_4__->Camera;
    stack1_0__ = Monocle_Camera_get_Left(frame__.stack1_5__);
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->cameraXOffset;
    stack1_0__ = stack1_0__ + stack2_0__;
    Monocle_Entity_set_X__System_Single((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    frame__.stack0_4__ = Monocle_Scene_get_Tracker((Monocle_Scene*)frame__.stack0_1__);
    frame__.stack0_5__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_4__);
    frame__.entity = frame__.stack0_5__;
    frame__.stack0_5__ = frame__.entity;
    if (frame__.stack0_5__ == NULL) goto IL_00d4;
    frame__.stack0_0__ = this__;
    stack0_6__ = Monocle_Entity_get_CenterY((Monocle_Entity*)frame__.stack0_0__);
    centerY = stack0_6__;
    frame__.stack0_5__ = frame__.entity;
    stack0_6__ = Monocle_Entity_get_CenterY((Monocle_Entity*)frame__.stack0_5__);
    centerY2 = stack0_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    stack0_7__ = Celeste_Level_get_Bounds(frame__.stack0_1__);
    bounds = stack0_7__;
    stack0_8__ = &bounds;
    stack0_9__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack0_8__);
    stack1_6__ = 8;
    stack0_9__ = stack0_9__ + stack1_6__;
    stack0_6__ = (float)stack0_9__;
    num = stack0_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    stack0_7__ = Celeste_Level_get_Bounds(frame__.stack0_1__);
    bounds = stack0_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = centerY;
    stack2_0__ = centerY2;
    stack3_0__ = num;
    stack4_1__ = &bounds;
    stack4_2__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack4_1__);
    stack5_0__ = 8;
    stack4_2__ = stack4_2__ - stack5_0__;
    stack4_0__ = (float)stack4_2__;
    stack2_0__ = Microsoft_Xna_Framework_MathHelper_Clamp__System_Single_System_Single_System_Single(stack2_0__, stack3_0__, stack4_0__);
    stack3_0__ = 30.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_0__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_0__, stack2_0__, stack3_0__);
    Monocle_Entity_set_CenterY__System_Single((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
IL_00d4:
    stack0_9__ = 1;
    il2c_return_unlink_with_value(&frame__, stack0_9__);
}

///////////////////////////////////////
// [3] Celeste.AngryOshiro.ChargeUpEnd()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AngryOshiro_ChargeUpEnd_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AngryOshiro* stack0_0__;
    Monocle_Sprite* stack0_1__;
} Celeste_AngryOshiro_ChargeUpEnd_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AngryOshiro_ChargeUpEnd(Celeste_AngryOshiro* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AngryOshiro_ChargeUpEnd_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_1__->Position = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.AngryOshiro.ChargeUpCoroutine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AngryOshiro_ChargeUpCoroutine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AngryOshiro__ChargeUpCoroutine_d__55* stack0_1__;
    Celeste_AngryOshiro__ChargeUpCoroutine_d__55* stack1_0__;
    Celeste_AngryOshiro* stack2_0__;
} Celeste_AngryOshiro_ChargeUpCoroutine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_AngryOshiro_ChargeUpCoroutine(Celeste_AngryOshiro* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AngryOshiro_ChargeUpCoroutine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_AngryOshiro__ChargeUpCoroutine_d__55);
    Celeste_AngryOshiro__ChargeUpCoroutine_d__55__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_AngryOshiro__ChargeUpCoroutine_d__55, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.AngryOshiro.AttackBegin()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AngryOshiro_AttackBegin_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AngryOshiro* stack0_0__;
    Celeste_Level* stack0_1__;
} Celeste_AngryOshiro_AttackBegin_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AngryOshiro_AttackBegin(Celeste_AngryOshiro* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AngryOshiro_AttackBegin_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0.0f;
    frame__.stack0_0__->attackSpeed = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0.3f;
    frame__.stack0_0__->targetAnxiety = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4.0f;
    frame__.stack0_0__->anxietySpeed = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack2_0__ = 0.3f;
    Celeste_Level_DirectionalShake__Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_1__, stack1_1__, stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.AngryOshiro.AttackEnd()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AngryOshiro_AttackEnd_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AngryOshiro* stack0_0__;
} Celeste_AngryOshiro_AttackEnd_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AngryOshiro_AttackEnd(Celeste_AngryOshiro* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AngryOshiro_AttackEnd_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0.0f;
    frame__.stack0_0__->targetAnxiety = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0.5f;
    frame__.stack0_0__->anxietySpeed = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.AngryOshiro.AttackUpdate()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AngryOshiro_AttackUpdate_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AngryOshiro* stack0_0__;
    Monocle_Scene* stack0_4__;
    Celeste_AngryOshiro* stack1_0__;
    Celeste_Level* stack1_2__;
    Monocle_Camera* stack1_3__;
    Celeste_AngryOshiro* stack2_0__;
} Celeste_AngryOshiro_AttackUpdate_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_AngryOshiro_AttackUpdate(Celeste_AngryOshiro* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    bool stack0_2__;
    int32_t stack0_3__;
    float stack1_1__;
    int32_t stack1_4__;
    Microsoft_Xna_Framework_Color stack1_5__;
    float stack2_1__;
    float stack3_0__;
    int32_t stack3_1__;
    float stack4_0__;
    int32_t stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AngryOshiro_AttackUpdate_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_0__);
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->attackSpeed;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_1__ = stack2_1__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_1__;
    Monocle_Entity_set_X__System_Single((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->attackSpeed;
    stack2_1__ = 500.0f;
    stack3_0__ = 2000.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_1__, stack3_0__);
    frame__.stack0_0__->attackSpeed = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = frame__.stack1_0__->level;
    frame__.stack1_3__ = frame__.stack1_2__->Camera;
    stack1_1__ = Monocle_Camera_get_Right(frame__.stack1_3__);
    stack2_1__ = 48.0f;
    stack1_1__ = stack1_1__ + stack2_1__;
    if (!(stack0_1__ >= stack1_1__)) goto IL_009f;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->leaving;
    if (stack0_2__ == false) goto IL_0068;
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
    stack0_3__ = 2;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
IL_0068:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = frame__.stack1_0__->level;
    frame__.stack1_3__ = frame__.stack1_2__->Camera;
    stack1_1__ = Monocle_Camera_get_Left(frame__.stack1_3__);
    stack2_1__ = -48.0f;
    stack1_1__ = stack1_1__ + stack2_1__;
    Monocle_Entity_set_X__System_Single((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_1__ = -48.0f;
    frame__.stack0_0__->cameraXOffset = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 1;
    frame__.stack0_0__->doRespawnAnim = (bool)stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0;
    frame__.stack0_0__->Visible = (bool)stack1_4__;
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
IL_009f:
    stack0_3__ = 0;
    stack1_4__ = 0;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_3__, (Celeste_RumbleLength)stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_1__ = 0.05f;
    stack0_2__ = Monocle_Scene_OnInterval__System_Single(frame__.stack0_4__, stack1_1__);
    if (stack0_2__ == false) goto IL_00d4;
    frame__.stack0_0__ = this__;
    stack1_5__ = Microsoft_Xna_Framework_Color_get_Red();
    stack2_1__ = 0.6f;
    stack1_5__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_5__, stack2_1__);
    stack2_1__ = 0.5f;
    stack3_1__ = 0;
    stack4_1__ = 0;
    Celeste_TrailManager_Add__Monocle_Entity_Microsoft_Xna_Framework_Color_System_Single_System_Boolean_System_Boolean((Monocle_Entity*)frame__.stack0_0__, stack1_5__, stack2_1__, (bool)stack3_1__, (bool)stack4_1__);
IL_00d4:
    stack0_3__ = 2;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.AngryOshiro.AttackCoroutine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AngryOshiro_AttackCoroutine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AngryOshiro__AttackCoroutine_d__59* stack0_1__;
    Celeste_AngryOshiro__AttackCoroutine_d__59* stack1_0__;
    Celeste_AngryOshiro* stack2_0__;
} Celeste_AngryOshiro_AttackCoroutine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_AngryOshiro_AttackCoroutine(Celeste_AngryOshiro* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AngryOshiro_AttackCoroutine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_AngryOshiro__AttackCoroutine_d__59);
    Celeste_AngryOshiro__AttackCoroutine_d__59__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_AngryOshiro__AttackCoroutine_d__59, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.AngryOshiro.EnterDummyMode()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AngryOshiro_EnterDummyMode_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AngryOshiro* stack0_0__;
    Monocle_StateMachine* stack0_1__;
} Celeste_AngryOshiro_EnterDummyMode_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AngryOshiro_EnterDummyMode(Celeste_AngryOshiro* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AngryOshiro_EnterDummyMode_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->state;
    stack1_0__ = 3;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_1__, stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.AngryOshiro.LeaveDummyMode()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AngryOshiro_LeaveDummyMode_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_AngryOshiro_LeaveDummyMode_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AngryOshiro_LeaveDummyMode(Celeste_AngryOshiro* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AngryOshiro_LeaveDummyMode_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string785__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.AngryOshiro.WaitingUpdate()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AngryOshiro_WaitingUpdate_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_AngryOshiro* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_Tracker* stack0_2__;
    Celeste_Player* stack0_3__;
    Celeste_AngryOshiro* stack1_1__;
    Celeste_Level* stack1_2__;
} Celeste_AngryOshiro_WaitingUpdate_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_AngryOshiro_WaitingUpdate(Celeste_AngryOshiro* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_4__;
    bool stack0_5__;
    float stack0_6__;
    int32_t stack0_7__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    Microsoft_Xna_Framework_Rectangle stack1_3__;
    Microsoft_Xna_Framework_Rectangle* stack1_4__;
    int32_t stack1_5__;
    float stack1_6__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AngryOshiro_WaitingUpdate_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    frame__.stack0_3__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_2__);
    frame__.entity = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.entity;
    if (frame__.stack0_3__ == NULL) goto IL_0047;
    frame__.stack0_3__ = frame__.entity;
    stack0_4__ = frame__.stack0_3__->Speed;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack0_5__ = Microsoft_Xna_Framework_Vector2_op_Inequality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_4__, stack1_0__);
    if (stack0_5__ == false) goto IL_0047;
    frame__.stack0_3__ = frame__.entity;
    stack0_6__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_3__);
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->level;
    stack1_3__ = Celeste_Level_get_Bounds(frame__.stack1_2__);
    bounds = stack1_3__;
    stack1_4__ = &bounds;
    stack1_5__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack1_4__);
    stack2_0__ = 48;
    stack1_5__ = stack1_5__ + stack2_0__;
    stack1_6__ = (float)stack1_5__;
    if (!(stack0_6__ > stack1_6__)) goto IL_0047;
    stack0_7__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_7__);
IL_0047:
    stack0_7__ = 4;
    il2c_return_unlink_with_value(&frame__, stack0_7__);
}

///////////////////////////////////////
// [3] Celeste.AngryOshiro.HurtBegin()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AngryOshiro_HurtBegin_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AngryOshiro* stack0_0__;
    Monocle_Sprite* stack0_1__;
    System_String* stack1_0__;
} Celeste_AngryOshiro_HurtBegin_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AngryOshiro_HurtBegin(Celeste_AngryOshiro* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AngryOshiro_HurtBegin_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    frame__.stack1_0__ = Scan_string786__;
    stack2_0__ = 1;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_0__, (bool)stack2_0__, (bool)stack3_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.AngryOshiro.HurtUpdate()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AngryOshiro_HurtUpdate_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AngryOshiro* stack0_0__;
    Celeste_AngryOshiro* stack1_0__;
    Celeste_Level* stack1_2__;
    Monocle_Camera* stack1_6__;
} Celeste_AngryOshiro_HurtUpdate_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_AngryOshiro_HurtUpdate(Celeste_AngryOshiro* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    bool stack0_2__;
    int32_t stack0_3__;
    float stack1_1__;
    Microsoft_Xna_Framework_Rectangle stack1_3__;
    Microsoft_Xna_Framework_Rectangle* stack1_4__;
    int32_t stack1_5__;
    float stack2_0__;
    int32_t stack2_1__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AngryOshiro_HurtUpdate_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_0__);
    stack2_0__ = 100.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    Monocle_Entity_set_X__System_Single((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_0__);
    stack2_0__ = 200.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    Monocle_Entity_set_Y__System_Single((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = frame__.stack1_0__->level;
    stack1_3__ = Celeste_Level_get_Bounds(frame__.stack1_2__);
    bounds = stack1_3__;
    stack1_4__ = &bounds;
    stack1_5__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack1_4__);
    stack2_1__ = 20;
    stack1_5__ = stack1_5__ + stack2_1__;
    stack1_1__ = (float)stack1_5__;
    if (!(stack0_1__ > stack1_1__)) goto IL_0096;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->leaving;
    if (stack0_2__ == false) goto IL_005f;
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
    stack0_3__ = 5;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
IL_005f:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = frame__.stack1_0__->level;
    frame__.stack1_6__ = frame__.stack1_2__->Camera;
    stack1_1__ = Monocle_Camera_get_Left(frame__.stack1_6__);
    stack2_0__ = -48.0f;
    stack1_1__ = stack1_1__ + stack2_0__;
    Monocle_Entity_set_X__System_Single((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_1__ = -48.0f;
    frame__.stack0_0__->cameraXOffset = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 1;
    frame__.stack0_0__->doRespawnAnim = (bool)stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 0;
    frame__.stack0_0__->Visible = (bool)stack1_5__;
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
IL_0096:
    stack0_3__ = 5;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.AngryOshiro..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AngryOshiro__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Single)* stack0_1__;
    il2c_arraytype(System_Single)* stack1_0__;
} Celeste_AngryOshiro__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AngryOshiro__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    System_RuntimeFieldHandle stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AngryOshiro__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 5;
    frame__.stack0_1__ = il2c_new_array(System_Single, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__.size__ = sizeof(Scan_declaredValue2__);
    stack2_0__.field__ = Scan_declaredValue2__;
    System_Runtime_CompilerServices_RuntimeHelpers_InitializeArray__System_Array_System_RuntimeFieldHandle((System_Array*)frame__.stack1_0__, stack2_0__);
    Celeste_AngryOshiro_STATIC_FIELDS__.ChaseWaitTimes = frame__.stack0_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.AngryOshiro.<.ctor>b__40_0(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AngryOshiro___ctor_b__40_0__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AngryOshiro* stack0_0__;
} Celeste_AngryOshiro___ctor_b__40_0__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AngryOshiro___ctor_b__40_0__System_String(Celeste_AngryOshiro* this__, System_String* _p0_)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AngryOshiro___ctor_b__40_0__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->lightningVisible = (bool)stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.AngryOshiro.<.ctor>b__40_1()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AngryOshiro___ctor_b__40_1_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AngryOshiro* stack0_0__;
    Celeste_AngryOshiro* stack1_0__;
    Celeste_Level* stack1_1__;
    Celeste_AngryOshiro* stack2_0__;
    Monocle_Sprite* stack2_1__;
} Celeste_AngryOshiro___ctor_b__40_1_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AngryOshiro___ctor_b__40_1(Celeste_AngryOshiro* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    Microsoft_Xna_Framework_Rectangle stack1_2__;
    Microsoft_Xna_Framework_Rectangle* stack1_3__;
    int32_t stack1_4__;
    float stack1_5__;
    float stack2_2__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AngryOshiro___ctor_b__40_1_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->level;
    stack1_2__ = Celeste_Level_get_Bounds(frame__.stack1_1__);
    bounds = stack1_2__;
    stack1_3__ = &bounds;
    stack1_4__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack1_3__);
    stack1_5__ = (float)stack1_4__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->Sprite;
    stack2_2__ = frame__.stack2_1__->vptr0__->get_Width((Monocle_Image*)frame__.stack2_1__);
    stack3_0__ = 2.0f;
    stack2_2__ = stack2_2__ / stack3_0__;
    stack1_5__ = stack1_5__ + stack2_2__;
    if (!(stack0_1__ > stack1_5__)) goto IL_0036;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0;
    frame__.stack0_0__->Visible = (bool)stack1_4__;
    il2c_return_unlink(&frame__);
IL_0036:
    frame__.stack0_0__ = this__;
    stack1_4__ = 1;
    frame__.stack0_0__->easeBackFromRightEdge = (bool)stack1_4__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.AngryOshiro.<.ctor>b__40_2(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AngryOshiro___ctor_b__40_2__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AngryOshiro* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Celeste_AngryOshiro* stack1_0__;
} Celeste_AngryOshiro___ctor_b__40_2__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AngryOshiro___ctor_b__40_2__System_Single(Celeste_AngryOshiro* this__, float _p0_)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    float stack1_1__;
    float stack2_0__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AngryOshiro___ctor_b__40_2__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->lightning;
    frame__.stack0_1__->vptr0__->Update((Monocle_Component*)frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->easeBackFromRightEdge;
    if (stack0_2__ == false) goto IL_002b;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_0__);
    stack2_0__ = 128.0f;
    stack3_0__ = Monocle_Engine_get_RawDeltaTime();
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ - stack2_0__;
    Monocle_Entity_set_X__System_Single((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
IL_002b:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.AngryOshiro.<ChaseCoroutine>b__52_0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AngryOshiro__ChaseCoroutine_b__52_0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AngryOshiro* stack0_0__;
    Celeste_SoundSource* stack0_1__;
    System_String* stack1_0__;
} Celeste_AngryOshiro__ChaseCoroutine_b__52_0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AngryOshiro__ChaseCoroutine_b__52_0(Celeste_AngryOshiro* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack2_0__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AngryOshiro__ChaseCoroutine_b__52_0_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->chargeSfx;
    frame__.stack1_0__ = Scan_string787__;
    stack2_0__ = NULL;
    stack3_0__ = 0.0f;
    frame__.stack0_1__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_1__, frame__.stack1_0__, (System_String*)stack2_0__, stack3_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_AngryOshiro_VTABLE_DECL__ Celeste_AngryOshiro_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_AngryOshiro_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_AngryOshiro_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_AngryOshiro_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_AngryOshiro_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_AngryOshiro, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_AngryOshiro_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_AngryOshiro, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_AngryOshiro, "Celeste.AngryOshiro", IL2C_TYPE_REFERENCE, sizeof(Celeste_AngryOshiro), Monocle_Entity, 11, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AngryOshiro, Sprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AngryOshiro, lightning)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AngryOshiro, light)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AngryOshiro, level)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AngryOshiro, sine)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AngryOshiro, state)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AngryOshiro, shaker)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AngryOshiro, bounceCollider)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_AngryOshiro, Microsoft_Xna_Framework_Vector2, colliderTargetPosition)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AngryOshiro, prechargeSfx)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AngryOshiro, chargeSfx)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_AngryOshiro, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_AngryOshiro, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.AngryOshiro

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.AngryOshiro.<AttackCoroutine>d__59

extern /* public sealed */ void Celeste_AngryOshiro__AttackCoroutine_d__59__ctor__System_Int32(Celeste_AngryOshiro__AttackCoroutine_d__59* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_AngryOshiro__AttackCoroutine_d__59_System_IDisposable_Dispose(Celeste_AngryOshiro__AttackCoroutine_d__59* this__);
extern /* private sealed */ System_Object* Celeste_AngryOshiro__AttackCoroutine_d__59_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_AngryOshiro__AttackCoroutine_d__59* this__);
extern /* private sealed */ void Celeste_AngryOshiro__AttackCoroutine_d__59_System_Collections_IEnumerator_Reset(Celeste_AngryOshiro__AttackCoroutine_d__59* this__);
extern /* private sealed */ System_Object* Celeste_AngryOshiro__AttackCoroutine_d__59_System_Collections_IEnumerator_get_Current(Celeste_AngryOshiro__AttackCoroutine_d__59* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.AngryOshiro.<AttackCoroutine>d__59

///////////////////////////////////////
// [3] Celeste.AngryOshiro.<AttackCoroutine>d__59..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AngryOshiro__AttackCoroutine_d__59__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AngryOshiro__AttackCoroutine_d__59* stack0_0__;
} Celeste_AngryOshiro__AttackCoroutine_d__59__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AngryOshiro__AttackCoroutine_d__59__ctor__System_Int32(Celeste_AngryOshiro__AttackCoroutine_d__59* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AngryOshiro__AttackCoroutine_d__59__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.AngryOshiro.<AttackCoroutine>d__59.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_AngryOshiro__AttackCoroutine_d__59_System_IDisposable_Dispose(Celeste_AngryOshiro__AttackCoroutine_d__59* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.AngryOshiro.<AttackCoroutine>d__59.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AngryOshiro__AttackCoroutine_d__59_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AngryOshiro* local1__;
    Celeste_AngryOshiro__AttackCoroutine_d__59* stack0_0__;
    Celeste_AngryOshiro* stack0_2__;
    il2c_boxedtype(System_Single)* stack1_2__;
} Celeste_AngryOshiro__AttackCoroutine_d__59_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_AngryOshiro__AttackCoroutine_d__59_MoveNext(Celeste_AngryOshiro__AttackCoroutine_d__59* this__)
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

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AngryOshiro__AttackCoroutine_d__59_MoveNext_EXECUTION_FRAME__ frame__ =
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
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.1f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0037:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_1__ = 0.0f;
    frame__.stack0_2__->targetAnxiety = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_1__ = 0.5f;
    frame__.stack0_2__->anxietySpeed = stack1_1__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.AngryOshiro.<AttackCoroutine>d__59.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AngryOshiro__AttackCoroutine_d__59_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AngryOshiro__AttackCoroutine_d__59* stack0_0__;
    System_Object* stack0_1__;
} Celeste_AngryOshiro__AttackCoroutine_d__59_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_AngryOshiro__AttackCoroutine_d__59_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_AngryOshiro__AttackCoroutine_d__59* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AngryOshiro__AttackCoroutine_d__59_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.AngryOshiro.<AttackCoroutine>d__59.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AngryOshiro__AttackCoroutine_d__59_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_AngryOshiro__AttackCoroutine_d__59_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AngryOshiro__AttackCoroutine_d__59_System_Collections_IEnumerator_Reset(Celeste_AngryOshiro__AttackCoroutine_d__59* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AngryOshiro__AttackCoroutine_d__59_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.AngryOshiro.<AttackCoroutine>d__59.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AngryOshiro__AttackCoroutine_d__59_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AngryOshiro__AttackCoroutine_d__59* stack0_0__;
    System_Object* stack0_1__;
} Celeste_AngryOshiro__AttackCoroutine_d__59_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_AngryOshiro__AttackCoroutine_d__59_System_Collections_IEnumerator_get_Current(Celeste_AngryOshiro__AttackCoroutine_d__59* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AngryOshiro__AttackCoroutine_d__59_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_AngryOshiro__AttackCoroutine_d__59_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_AngryOshiro__AttackCoroutine_d__59, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_AngryOshiro__AttackCoroutine_d__59_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_AngryOshiro__AttackCoroutine_d__59_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_AngryOshiro__AttackCoroutine_d__59, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_AngryOshiro__AttackCoroutine_d__59_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_AngryOshiro__AttackCoroutine_d__59_MoveNext,
    .Reset = (void (*)(void*))Celeste_AngryOshiro__AttackCoroutine_d__59_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_AngryOshiro__AttackCoroutine_d__59_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_AngryOshiro__AttackCoroutine_d__59, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_AngryOshiro__AttackCoroutine_d__59_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_AngryOshiro__AttackCoroutine_d__59, "Celeste.AngryOshiro+<AttackCoroutine>d__59", IL2C_TYPE_REFERENCE, sizeof(Celeste_AngryOshiro__AttackCoroutine_d__59), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AngryOshiro__AttackCoroutine_d__59, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AngryOshiro__AttackCoroutine_d__59, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_AngryOshiro__AttackCoroutine_d__59, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_AngryOshiro__AttackCoroutine_d__59, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_AngryOshiro__AttackCoroutine_d__59, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.AngryOshiro

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.AngryOshiro.<ChargeUpCoroutine>d__55

extern /* public sealed */ void Celeste_AngryOshiro__ChargeUpCoroutine_d__55__ctor__System_Int32(Celeste_AngryOshiro__ChargeUpCoroutine_d__55* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_AngryOshiro__ChargeUpCoroutine_d__55_System_IDisposable_Dispose(Celeste_AngryOshiro__ChargeUpCoroutine_d__55* this__);
extern /* private sealed */ System_Object* Celeste_AngryOshiro__ChargeUpCoroutine_d__55_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_AngryOshiro__ChargeUpCoroutine_d__55* this__);
extern /* private sealed */ void Celeste_AngryOshiro__ChargeUpCoroutine_d__55_System_Collections_IEnumerator_Reset(Celeste_AngryOshiro__ChargeUpCoroutine_d__55* this__);
extern /* private sealed */ System_Object* Celeste_AngryOshiro__ChargeUpCoroutine_d__55_System_Collections_IEnumerator_get_Current(Celeste_AngryOshiro__ChargeUpCoroutine_d__55* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.AngryOshiro.<ChargeUpCoroutine>d__55

///////////////////////////////////////
// [3] Celeste.AngryOshiro.<ChargeUpCoroutine>d__55..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AngryOshiro__ChargeUpCoroutine_d__55__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AngryOshiro__ChargeUpCoroutine_d__55* stack0_0__;
} Celeste_AngryOshiro__ChargeUpCoroutine_d__55__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AngryOshiro__ChargeUpCoroutine_d__55__ctor__System_Int32(Celeste_AngryOshiro__ChargeUpCoroutine_d__55* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AngryOshiro__ChargeUpCoroutine_d__55__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.AngryOshiro.<ChargeUpCoroutine>d__55.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_AngryOshiro__ChargeUpCoroutine_d__55_System_IDisposable_Dispose(Celeste_AngryOshiro__ChargeUpCoroutine_d__55* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.AngryOshiro.<ChargeUpCoroutine>d__55.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AngryOshiro__ChargeUpCoroutine_d__55_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AngryOshiro* local1__;
    Celeste_AngryOshiro__ChargeUpCoroutine_d__55* stack0_0__;
    Celeste_AngryOshiro* stack0_2__;
    Monocle_Sprite* stack0_4__;
    Monocle_Scene* stack0_5__;
    Monocle_Tracker* stack0_6__;
    Celeste_Player* stack0_7__;
    Monocle_StateMachine* stack0_8__;
    System_String* stack1_1__;
    il2c_boxedtype(System_Single)* stack1_3__;
} Celeste_AngryOshiro__ChargeUpCoroutine_d__55_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_AngryOshiro__ChargeUpCoroutine_d__55_MoveNext(Celeste_AngryOshiro__ChargeUpCoroutine_d__55* this__)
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
    float stack1_2__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AngryOshiro__ChargeUpCoroutine_d__55_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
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
    stack0_3__ = 0.05f;
    Celeste_Celeste_Freeze__System_Single(stack0_3__);
    stack0_3__ = 0.3f;
    Celeste_Distort_set_Anxiety__System_Single(stack0_3__);
    stack0_1__ = 2;
    stack1_0__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->lightningVisible = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->lightning;
    frame__.stack1_1__ = Scan_string788__;
    stack2_0__ = 1;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_4__, frame__.stack1_1__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.3f;
    frame__.stack1_3__ = il2c_box(&stack1_2__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_006b:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_6__ = Monocle_Scene_get_Tracker(frame__.stack0_5__);
    frame__.stack0_7__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_6__);
    if (frame__.stack0_7__ == NULL) goto IL_0092;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->state;
    stack1_0__ = 2;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_8__, stack1_0__);
    goto IL_009e;
IL_0092:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->state;
    stack1_0__ = 0;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_8__, stack1_0__);
IL_009e:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.AngryOshiro.<ChargeUpCoroutine>d__55.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AngryOshiro__ChargeUpCoroutine_d__55_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AngryOshiro__ChargeUpCoroutine_d__55* stack0_0__;
    System_Object* stack0_1__;
} Celeste_AngryOshiro__ChargeUpCoroutine_d__55_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_AngryOshiro__ChargeUpCoroutine_d__55_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_AngryOshiro__ChargeUpCoroutine_d__55* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AngryOshiro__ChargeUpCoroutine_d__55_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.AngryOshiro.<ChargeUpCoroutine>d__55.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AngryOshiro__ChargeUpCoroutine_d__55_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_AngryOshiro__ChargeUpCoroutine_d__55_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AngryOshiro__ChargeUpCoroutine_d__55_System_Collections_IEnumerator_Reset(Celeste_AngryOshiro__ChargeUpCoroutine_d__55* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AngryOshiro__ChargeUpCoroutine_d__55_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.AngryOshiro.<ChargeUpCoroutine>d__55.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AngryOshiro__ChargeUpCoroutine_d__55_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AngryOshiro__ChargeUpCoroutine_d__55* stack0_0__;
    System_Object* stack0_1__;
} Celeste_AngryOshiro__ChargeUpCoroutine_d__55_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_AngryOshiro__ChargeUpCoroutine_d__55_System_Collections_IEnumerator_get_Current(Celeste_AngryOshiro__ChargeUpCoroutine_d__55* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AngryOshiro__ChargeUpCoroutine_d__55_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_AngryOshiro__ChargeUpCoroutine_d__55_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_AngryOshiro__ChargeUpCoroutine_d__55, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_AngryOshiro__ChargeUpCoroutine_d__55_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_AngryOshiro__ChargeUpCoroutine_d__55_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_AngryOshiro__ChargeUpCoroutine_d__55, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_AngryOshiro__ChargeUpCoroutine_d__55_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_AngryOshiro__ChargeUpCoroutine_d__55_MoveNext,
    .Reset = (void (*)(void*))Celeste_AngryOshiro__ChargeUpCoroutine_d__55_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_AngryOshiro__ChargeUpCoroutine_d__55_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_AngryOshiro__ChargeUpCoroutine_d__55, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_AngryOshiro__ChargeUpCoroutine_d__55_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_AngryOshiro__ChargeUpCoroutine_d__55, "Celeste.AngryOshiro+<ChargeUpCoroutine>d__55", IL2C_TYPE_REFERENCE, sizeof(Celeste_AngryOshiro__ChargeUpCoroutine_d__55), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AngryOshiro__ChargeUpCoroutine_d__55, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AngryOshiro__ChargeUpCoroutine_d__55, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_AngryOshiro__ChargeUpCoroutine_d__55, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_AngryOshiro__ChargeUpCoroutine_d__55, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_AngryOshiro__ChargeUpCoroutine_d__55, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.AngryOshiro

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.AngryOshiro.<ChaseCoroutine>d__52

extern /* public sealed */ void Celeste_AngryOshiro__ChaseCoroutine_d__52__ctor__System_Int32(Celeste_AngryOshiro__ChaseCoroutine_d__52* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_AngryOshiro__ChaseCoroutine_d__52_System_IDisposable_Dispose(Celeste_AngryOshiro__ChaseCoroutine_d__52* this__);
extern /* private sealed */ System_Object* Celeste_AngryOshiro__ChaseCoroutine_d__52_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_AngryOshiro__ChaseCoroutine_d__52* this__);
extern /* private sealed */ void Celeste_AngryOshiro__ChaseCoroutine_d__52_System_Collections_IEnumerator_Reset(Celeste_AngryOshiro__ChaseCoroutine_d__52* this__);
extern /* private sealed */ System_Object* Celeste_AngryOshiro__ChaseCoroutine_d__52_System_Collections_IEnumerator_get_Current(Celeste_AngryOshiro__ChaseCoroutine_d__52* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.AngryOshiro.<ChaseCoroutine>d__52

///////////////////////////////////////
// [3] Celeste.AngryOshiro.<ChaseCoroutine>d__52..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AngryOshiro__ChaseCoroutine_d__52__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AngryOshiro__ChaseCoroutine_d__52* stack0_0__;
} Celeste_AngryOshiro__ChaseCoroutine_d__52__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AngryOshiro__ChaseCoroutine_d__52__ctor__System_Int32(Celeste_AngryOshiro__ChaseCoroutine_d__52* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AngryOshiro__ChaseCoroutine_d__52__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.AngryOshiro.<ChaseCoroutine>d__52.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_AngryOshiro__ChaseCoroutine_d__52_System_IDisposable_Dispose(Celeste_AngryOshiro__ChaseCoroutine_d__52* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.AngryOshiro.<ChaseCoroutine>d__52.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AngryOshiro__ChaseCoroutine_d__52_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AngryOshiro* local1__;
    Celeste_AngryOshiro__ChaseCoroutine_d__52* stack0_0__;
    Celeste_AngryOshiro* stack0_2__;
    Celeste_Level* stack0_3__;
    Celeste_Session* stack0_4__;
    Celeste_SoundSource* stack0_7__;
    Monocle_Sprite* stack0_8__;
    Monocle_Scene* stack0_9__;
    Monocle_Tracker* stack0_10__;
    Celeste_Player* stack0_11__;
    Monocle_Alarm* stack0_12__;
    Monocle_StateMachine* stack0_13__;
    il2c_boxedtype(System_Single)* stack1_2__;
    Celeste_AngryOshiro* stack1_3__;
    System_String* stack1_4__;
    il2c_boxedtype(System_Single)* stack1_5__;
    il2c_arraytype(System_Single)* stack1_6__;
    il2c_boxedtype(System_Single)* stack1_7__;
    il2c_arraytype(System_Single)* stack2_1__;
    Celeste_AngryOshiro* stack2_4__;
    System_Action* stack2_5__;
} Celeste_AngryOshiro__ChaseCoroutine_d__52_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_AngryOshiro__ChaseCoroutine_d__52_MoveNext(Celeste_AngryOshiro__ChaseCoroutine_d__52* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_AreaKey* stack0_5__;
    Celeste_AreaMode stack0_6__;
    int32_t stack1_0__;
    float stack1_1__;
    int32_t stack2_0__;
    uintptr_t stack2_2__;
    untyped_ptr stack2_3__;
    float stack3_0__;
    int32_t stack3_1__;
    intptr_t stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AngryOshiro__ChaseCoroutine_d__52_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0026;
    if ((uint32_t)stack0_1__ == 1u) goto IL_005d;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0086;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00f1;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0026:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->level;
    frame__.stack0_4__ = frame__.stack0_3__->Session;
    stack0_5__ = &frame__.stack0_4__->Area;
    stack0_6__ = stack0_5__->Mode;
    if (stack0_6__ == 0) goto IL_0066;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.0f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_005d:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_00af;
IL_0066:
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = *Celeste_AngryOshiro_ChaseWaitTimes_REF__;
    frame__.stack2_4__ = frame__.local1__;
    stack2_0__ = frame__.stack2_4__->attackIndex;
    stack1_1__ = il2c_array_item(frame__.stack1_6__, float, stack2_0__);
    frame__.stack1_7__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0086:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_0__ = frame__.stack1_3__->attackIndex;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_2__->attackIndex = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_0__ = frame__.stack1_3__->attackIndex;
    frame__.stack2_1__ = *Celeste_AngryOshiro_ChaseWaitTimes_REF__;
    stack2_2__ = (uintptr_t)frame__.stack2_1__->Length;
    stack2_0__ = (int32_t)stack2_2__;
    stack1_0__ = stack1_0__ % stack2_0__;
    frame__.stack0_2__->attackIndex = stack1_0__;
IL_00af:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->prechargeSfx;
    frame__.stack1_4__ = Scan_string789__;
    stack2_3__ = NULL;
    stack3_0__ = 0.0f;
    frame__.stack0_7__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_7__, frame__.stack1_4__, (System_String*)stack2_3__, stack3_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->Sprite;
    frame__.stack1_4__ = Scan_string790__;
    stack2_0__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_8__, frame__.stack1_4__, (bool)stack2_0__, (bool)stack3_1__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.7f;
    frame__.stack1_5__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00f1:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_10__ = Monocle_Scene_get_Tracker(frame__.stack0_9__);
    frame__.stack0_11__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_10__);
    if (frame__.stack0_11__ == NULL) goto IL_0131;
    frame__.stack0_2__ = frame__.local1__;
    stack1_1__ = 0.216f;
    frame__.stack2_4__ = frame__.local1__;
    stack3_2__ = (intptr_t)Celeste_AngryOshiro__ChaseCoroutine_b__52_0;
    frame__.stack2_5__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_4__, stack3_2__);
    stack3_1__ = 1;
    frame__.stack0_12__ = Monocle_Alarm_Set__Monocle_Entity_System_Single_System_Action_Monocle_Alarm_AlarmMode((Monocle_Entity*)frame__.stack0_2__, stack1_1__, frame__.stack2_5__, (Monocle_Alarm_AlarmMode)stack3_1__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_13__ = frame__.stack0_2__->state;
    stack1_0__ = 1;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_13__, stack1_0__);
    goto IL_0143;
IL_0131:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->Sprite;
    frame__.stack1_4__ = Scan_string776__;
    stack2_0__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_8__, frame__.stack1_4__, (bool)stack2_0__, (bool)stack3_1__);
IL_0143:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.AngryOshiro.<ChaseCoroutine>d__52.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AngryOshiro__ChaseCoroutine_d__52_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AngryOshiro__ChaseCoroutine_d__52* stack0_0__;
    System_Object* stack0_1__;
} Celeste_AngryOshiro__ChaseCoroutine_d__52_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_AngryOshiro__ChaseCoroutine_d__52_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_AngryOshiro__ChaseCoroutine_d__52* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AngryOshiro__ChaseCoroutine_d__52_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.AngryOshiro.<ChaseCoroutine>d__52.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AngryOshiro__ChaseCoroutine_d__52_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_AngryOshiro__ChaseCoroutine_d__52_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AngryOshiro__ChaseCoroutine_d__52_System_Collections_IEnumerator_Reset(Celeste_AngryOshiro__ChaseCoroutine_d__52* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AngryOshiro__ChaseCoroutine_d__52_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.AngryOshiro.<ChaseCoroutine>d__52.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AngryOshiro__ChaseCoroutine_d__52_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AngryOshiro__ChaseCoroutine_d__52* stack0_0__;
    System_Object* stack0_1__;
} Celeste_AngryOshiro__ChaseCoroutine_d__52_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_AngryOshiro__ChaseCoroutine_d__52_System_Collections_IEnumerator_get_Current(Celeste_AngryOshiro__ChaseCoroutine_d__52* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AngryOshiro__ChaseCoroutine_d__52_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_AngryOshiro__ChaseCoroutine_d__52_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_AngryOshiro__ChaseCoroutine_d__52, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_AngryOshiro__ChaseCoroutine_d__52_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_AngryOshiro__ChaseCoroutine_d__52_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_AngryOshiro__ChaseCoroutine_d__52, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_AngryOshiro__ChaseCoroutine_d__52_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_AngryOshiro__ChaseCoroutine_d__52_MoveNext,
    .Reset = (void (*)(void*))Celeste_AngryOshiro__ChaseCoroutine_d__52_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_AngryOshiro__ChaseCoroutine_d__52_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_AngryOshiro__ChaseCoroutine_d__52, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_AngryOshiro__ChaseCoroutine_d__52_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_AngryOshiro__ChaseCoroutine_d__52, "Celeste.AngryOshiro+<ChaseCoroutine>d__52", IL2C_TYPE_REFERENCE, sizeof(Celeste_AngryOshiro__ChaseCoroutine_d__52), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AngryOshiro__ChaseCoroutine_d__52, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AngryOshiro__ChaseCoroutine_d__52, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_AngryOshiro__ChaseCoroutine_d__52, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_AngryOshiro__ChaseCoroutine_d__52, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_AngryOshiro__ChaseCoroutine_d__52, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
