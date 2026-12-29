// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.FinalBoss

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.FinalBoss

extern float* Celeste_FinalBoss_MoveSpeed_HANDLER__(void);
/* private const */ #define Celeste_FinalBoss_MoveSpeed_REF__ (Celeste_FinalBoss_MoveSpeed_HANDLER__())

extern float* Celeste_FinalBoss_AvoidRadius_HANDLER__(void);
/* private const */ #define Celeste_FinalBoss_AvoidRadius_REF__ (Celeste_FinalBoss_AvoidRadius_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FinalBoss

extern /* private */ void Celeste_FinalBoss_CreateBossSprite(Celeste_FinalBoss* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_FinalBoss_MoveSequence__Celeste_Player_System_Boolean(Celeste_FinalBoss* this__, Celeste_Player* player, bool lastHit);
extern /* private */ void Celeste_FinalBoss_PushPlayer__Celeste_Player(Celeste_FinalBoss* this__, Celeste_Player* player);
extern /* private */ void Celeste_FinalBoss_TriggerFallingBlocks__System_Single(Celeste_FinalBoss* this__, float leftOfX);
extern /* private */ void Celeste_FinalBoss_TriggerMovingBlocks__System_Int32(Celeste_FinalBoss* this__, int32_t nodeIndex);
extern /* private */ void Celeste_FinalBoss_DestroyMovingBlocks__System_Int32(Celeste_FinalBoss* this__, int32_t nodeIndex);
extern /* private */ void Celeste_FinalBoss_StartAttacking(Celeste_FinalBoss* this__);
extern /* private */ void Celeste_FinalBoss_StartShootCharge(Celeste_FinalBoss* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_FinalBoss_Attack01Sequence(Celeste_FinalBoss* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_FinalBoss_Attack02Sequence(Celeste_FinalBoss* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_FinalBoss_Attack03Sequence(Celeste_FinalBoss* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_FinalBoss_Attack04Sequence(Celeste_FinalBoss* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_FinalBoss_Attack05Sequence(Celeste_FinalBoss* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_FinalBoss_Attack06Sequence(Celeste_FinalBoss* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_FinalBoss_Attack07Sequence(Celeste_FinalBoss* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_FinalBoss_Attack08Sequence(Celeste_FinalBoss* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_FinalBoss_Attack09Sequence(Celeste_FinalBoss* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_FinalBoss_Attack10Sequence(Celeste_FinalBoss* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_FinalBoss_Attack11Sequence(Celeste_FinalBoss* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_FinalBoss_Attack13Sequence(Celeste_FinalBoss* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_FinalBoss_Attack14Sequence(Celeste_FinalBoss* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_FinalBoss_Attack15Sequence(Celeste_FinalBoss* this__);
extern /* private */ void Celeste_FinalBoss_Shoot__System_Single(Celeste_FinalBoss* this__, float angleOffset);
extern /* private */ void Celeste_FinalBoss_ShootAt__Microsoft_Xna_Framework_Vector2(Celeste_FinalBoss* this__, Microsoft_Xna_Framework_Vector2 at);
extern /* private */ System_Collections_IEnumerator* Celeste_FinalBoss_Beam(Celeste_FinalBoss* this__);
extern /* private */ void Celeste_FinalBoss__Added_b__36_0(Celeste_FinalBoss* this__);
extern /* private */ void Celeste_FinalBoss__CreateBossSprite_b__38_0__System_String(Celeste_FinalBoss* this__, System_String* anim);
extern /* private */ void Celeste_FinalBoss__OnPlayer_b__41_0(Celeste_FinalBoss* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_FinalBoss_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_FinalBoss_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleType* P_Burst;
} Celeste_FinalBoss_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Celeste_FinalBoss_CameraXPastMax = 0.0f;
static float Celeste_FinalBoss_MoveSpeed = 0.0f;
static float Celeste_FinalBoss_AvoidRadius = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_FinalBoss__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_FinalBoss_TYPE_INITIALIZER_INFORMATION__, &Celeste_FinalBoss_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Monocle_ParticleType** Celeste_FinalBoss_P_Burst_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_FinalBoss_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_FinalBoss__TryIntialize__();
    }
    return &Celeste_FinalBoss_STATIC_FIELDS__.P_Burst;
}

float* Celeste_FinalBoss_CameraXPastMax_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_FinalBoss_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_FinalBoss__TryIntialize__();
    }
    return &Celeste_FinalBoss_CameraXPastMax;
}

float* Celeste_FinalBoss_MoveSpeed_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_FinalBoss_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_FinalBoss__TryIntialize__();
    }
    return &Celeste_FinalBoss_MoveSpeed;
}

float* Celeste_FinalBoss_AvoidRadius_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_FinalBoss_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_FinalBoss__TryIntialize__();
    }
    return &Celeste_FinalBoss_AvoidRadius;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.FinalBoss

///////////////////////////////////////
// [3] Celeste.FinalBoss.get_BeamOrigin()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss_get_BeamOrigin_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss* stack0_0__;
    Celeste_FinalBoss* stack1_0__;
    Monocle_Sprite* stack1_1__;
} Celeste_FinalBoss_get_BeamOrigin_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Celeste_FinalBoss_get_BeamOrigin(Celeste_FinalBoss* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack1_3__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss_get_BeamOrigin_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Sprite;
    stack1_2__ = frame__.stack1_1__->Position;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_2__);
    stack1_3__ = 0.0f;
    stack2_0__ = -14.0f;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_3__, stack2_0__);
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.get_ShotOrigin()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss_get_ShotOrigin_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss* stack0_0__;
    Celeste_FinalBoss* stack1_0__;
    Monocle_Sprite* stack1_1__;
    Celeste_FinalBoss* stack2_0__;
    Monocle_Sprite* stack2_1__;
} Celeste_FinalBoss_get_ShotOrigin_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Celeste_FinalBoss_get_ShotOrigin(Celeste_FinalBoss* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack1_3__;
    Microsoft_Xna_Framework_Vector2* stack2_2__;
    float stack2_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss_get_ShotOrigin_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Sprite;
    stack1_2__ = frame__.stack1_1__->Position;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_2__);
    stack1_3__ = 6.0f;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->Sprite;
    stack2_2__ = &frame__.stack2_1__->Scale;
    stack2_3__ = stack2_2__->X;
    stack1_3__ = stack1_3__ * stack2_3__;
    stack2_3__ = 2.0f;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_3__, stack2_3__);
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.FinalBoss..ctor(Microsoft.Xna.Framework.Vector2,System.Array<Microsoft.Xna.Framework.Vector2>,System.Int32,System.Single,System.Boolean,System.Boolean,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__ctor__Microsoft_Xna_Framework_Vector2_System_Array__Microsoft_Xna_Framework_Vector2_System_Int32_System_Single_System_Boolean_System_Boolean_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_VertexLight* local0__;
    Monocle_Circle* local1__;
    Monocle_SineWave* local3__;
    Monocle_Wiggler* local4__;
    Celeste_SoundSource* local5__;
    Celeste_FinalBoss* stack0_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack0_1__;
    Celeste_FinalBoss* stack1_4__;
    Celeste_VertexLight* stack1_5__;
    Monocle_Circle* stack1_6__;
    System_Action_Player_* stack1_7__;
    Celeste_PlayerCollider* stack1_8__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_9__;
    Monocle_Coroutine* stack1_11__;
    Celeste_CameraLocker* stack1_12__;
    Monocle_SineWave* stack1_13__;
    Monocle_Wiggler* stack1_14__;
    Celeste_SoundSource* stack1_15__;
    Celeste_VertexLight* stack2_1__;
    Monocle_Circle* stack2_3__;
    Celeste_FinalBoss* stack2_7__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack2_9__;
    Monocle_SineWave* stack2_10__;
    Monocle_Wiggler* stack2_11__;
    Celeste_SoundSource* stack2_12__;
    Celeste_VertexLight* stack3_1__;
    Monocle_Circle* stack3_2__;
    Monocle_SineWave* stack3_5__;
    Monocle_Wiggler* stack3_6__;
    Celeste_SoundSource* stack3_7__;
} Celeste_FinalBoss__ctor__Microsoft_Xna_Framework_Vector2_System_Array__Microsoft_Xna_Framework_Vector2_System_Int32_System_Single_System_Boolean_System_Boolean_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBoss__ctor__Microsoft_Xna_Framework_Vector2_System_Array__Microsoft_Xna_Framework_Vector2_System_Int32_System_Single_System_Boolean_System_Boolean_System_Boolean(Celeste_FinalBoss* this__, Microsoft_Xna_Framework_Vector2 position, il2c_arraytype(Microsoft_Xna_Framework_Vector2)* nodes, int32_t patternIndex, float cameraYPastMax, bool dialog, bool startHit, bool cameraLockY)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack1_1__;
    float stack1_2__;
    bool stack1_3__;
    uintptr_t stack1_10__;
    Microsoft_Xna_Framework_Color stack2_0__;
    float stack2_2__;
    intptr_t stack2_4__;
    untyped_ptr stack2_5__;
    int32_t stack2_6__;
    Microsoft_Xna_Framework_Vector2 stack2_8__;
    float stack3_0__;
    untyped_ptr stack3_3__;
    int32_t stack3_4__;
    int32_t stack4_0__;
    float stack4_1__;
    untyped_ptr stack4_2__;
    int32_t stack5_0__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__ctor__Microsoft_Xna_Framework_Vector2_System_Array__Microsoft_Xna_Framework_Vector2_System_Int32_System_Single_System_Boolean_System_Boolean_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 30 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = patternIndex;
    frame__.stack0_0__->patternIndex = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = cameraYPastMax;
    frame__.stack0_0__->CameraYPastMax = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = dialog;
    frame__.stack0_0__->dialog = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_3__ = startHit;
    frame__.stack0_0__->startHit = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack2_0__ = Microsoft_Xna_Framework_Color_get_White();
    stack3_0__ = 1.0f;
    stack4_0__ = 32;
    stack5_0__ = 64;
    frame__.stack2_1__ = il2c_get_uninitialized_object(Celeste_VertexLight);
    Celeste_VertexLight__ctor__Microsoft_Xna_Framework_Color_System_Single_System_Int32_System_Int32(frame__.stack2_1__, stack2_0__, stack3_0__, stack4_0__, stack5_0__);
    frame__.stack3_1__ = frame__.stack2_1__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_4__->light = frame__.stack2_1__;
    frame__.stack1_5__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack2_2__ = 14.0f;
    stack3_0__ = 0.0f;
    stack4_1__ = -6.0f;
    frame__.stack2_3__ = il2c_get_uninitialized_object(Monocle_Circle);
    Monocle_Circle__ctor__System_Single_System_Single_System_Single(frame__.stack2_3__, stack2_2__, stack3_0__, stack4_1__);
    frame__.stack3_2__ = frame__.stack2_3__;
    frame__.local1__ = frame__.stack3_2__;
    frame__.stack1_4__->circle = frame__.stack2_3__;
    frame__.stack1_6__ = frame__.local1__;
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack2_4__ = (intptr_t)Celeste_FinalBoss_OnPlayer__Celeste_Player;
    frame__.stack1_7__ = il2c_new_delegate(System_Action_Player_, (System_Object*)frame__.stack1_4__, stack2_4__);
    stack2_5__ = NULL;
    stack3_3__ = NULL;
    frame__.stack1_8__ = il2c_get_uninitialized_object(Celeste_PlayerCollider);
    Celeste_PlayerCollider__ctor__System_Action_Player__Monocle_Collider_Monocle_Collider(frame__.stack1_8__, frame__.stack1_7__, (Monocle_Collider*)stack2_5__, (Monocle_Collider*)stack3_3__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    frame__.stack1_9__ = nodes;
    stack1_10__ = (uintptr_t)frame__.stack1_9__->Length;
    stack1_1__ = (int32_t)stack1_10__;
    stack2_6__ = 1;
    stack1_1__ = stack1_1__ + stack2_6__;
    frame__.stack1_9__ = il2c_new_array(Microsoft_Xna_Framework_Vector2, stack1_1__);
    frame__.stack1_9__ = (il2c_arraytype(Microsoft_Xna_Framework_Vector2)*)frame__.stack1_9__;
    frame__.stack0_0__->nodes = frame__.stack1_9__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->nodes;
    stack1_1__ = 0;
    frame__.stack2_7__ = this__;
    stack2_8__ = frame__.stack2_7__->Position;
    il2c_array_item(frame__.stack0_1__, Microsoft_Xna_Framework_Vector2, stack1_1__) = stack2_8__;
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_00c8;
IL_00af:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->nodes;
    stack1_1__ = i;
    stack2_6__ = 1;
    stack1_1__ = stack1_1__ + stack2_6__;
    frame__.stack2_9__ = nodes;
    stack3_4__ = i;
    stack2_8__ = il2c_array_item(frame__.stack2_9__, Microsoft_Xna_Framework_Vector2, stack3_4__);
    il2c_array_item(frame__.stack0_1__, Microsoft_Xna_Framework_Vector2, stack1_1__) = stack2_8__;
    stack0_2__ = i;
    stack1_1__ = 1;
    stack0_2__ = stack0_2__ + stack1_1__;
    i = stack0_2__;
IL_00c8:
    stack0_2__ = i;
    frame__.stack1_9__ = nodes;
    stack1_10__ = (uintptr_t)frame__.stack1_9__->Length;
    stack1_1__ = (int32_t)stack1_10__;
    if (stack0_2__ < stack1_1__) goto IL_00af;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    frame__.stack1_11__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Boolean(frame__.stack1_11__, (bool)stack1_1__);
    frame__.stack0_0__->attackCoroutine = frame__.stack1_11__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack1_11__ = frame__.stack1_4__->attackCoroutine;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_11__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    frame__.stack1_11__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Boolean(frame__.stack1_11__, (bool)stack1_1__);
    frame__.stack0_0__->triggerBlocksCoroutine = frame__.stack1_11__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack1_11__ = frame__.stack1_4__->triggerBlocksCoroutine;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_11__);
    frame__.stack0_0__ = this__;
    stack1_3__ = cameraLockY;
    if (stack1_3__ != false) goto IL_0106;
    stack1_1__ = 3;
    goto IL_0107;
IL_0106:
    stack1_1__ = 2;
IL_0107:
    stack2_2__ = 140.0f;
    stack3_0__ = cameraYPastMax;
    frame__.stack1_12__ = il2c_get_uninitialized_object(Celeste_CameraLocker);
    Celeste_CameraLocker__ctor__Celeste_Level_CameraLockModes_System_Single_System_Single(frame__.stack1_12__, (Celeste_Level_CameraLockModes)stack1_1__, stack2_2__, stack3_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_12__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack2_2__ = 0.6f;
    stack3_0__ = 0.0f;
    frame__.stack2_10__ = il2c_get_uninitialized_object(Monocle_SineWave);
    Monocle_SineWave__ctor__System_Single_System_Single(frame__.stack2_10__, stack2_2__, stack3_0__);
    frame__.stack3_5__ = frame__.stack2_10__;
    frame__.local3__ = frame__.stack3_5__;
    frame__.stack1_4__->floatSine = frame__.stack2_10__;
    frame__.stack1_13__ = frame__.local3__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_13__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack2_2__ = 0.6f;
    stack3_0__ = 3.0f;
    stack4_2__ = NULL;
    stack5_0__ = 0;
    stack6_0__ = 0;
    frame__.stack2_11__ = Monocle_Wiggler_Create__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean(stack2_2__, stack3_0__, (System_Action_Single_*)stack4_2__, (bool)stack5_0__, (bool)stack6_0__);
    frame__.stack3_6__ = frame__.stack2_11__;
    frame__.local4__ = frame__.stack3_6__;
    frame__.stack1_4__->scaleWiggler = frame__.stack2_11__;
    frame__.stack1_14__ = frame__.local4__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_14__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack2_12__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor(frame__.stack2_12__);
    frame__.stack3_7__ = frame__.stack2_12__;
    frame__.local5__ = frame__.stack3_7__;
    frame__.stack1_4__->chargeSfx = frame__.stack2_12__;
    frame__.stack1_15__ = frame__.local5__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_15__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack2_12__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor(frame__.stack2_12__);
    frame__.stack3_7__ = frame__.stack2_12__;
    frame__.local5__ = frame__.stack3_7__;
    frame__.stack1_4__->laserSfx = frame__.stack2_12__;
    frame__.stack1_15__ = frame__.local5__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_15__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FinalBoss..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss* stack0_0__;
    Celeste_EntityData* stack1_0__;
    Celeste_EntityData* stack2_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack2_2__;
    Celeste_EntityData* stack3_1__;
    System_String* stack4_0__;
    Celeste_EntityData* stack4_1__;
    System_String* stack5_1__;
    Celeste_EntityData* stack5_2__;
    System_String* stack6_1__;
    Celeste_EntityData* stack6_2__;
    System_String* stack7_1__;
    Celeste_EntityData* stack7_2__;
    System_String* stack8_1__;
} Celeste_FinalBoss__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBoss__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_FinalBoss* this__, Celeste_EntityData* e, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    int32_t stack3_2__;
    float stack4_2__;
    int32_t stack5_0__;
    bool stack5_3__;
    float stack6_0__;
    bool stack6_3__;
    int32_t stack7_0__;
    bool stack7_3__;
    int32_t stack8_0__;
    int32_t stack9_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 14 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = e;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    frame__.stack2_1__ = e;
    stack3_0__ = offset;
    frame__.stack2_2__ = Celeste_EntityData_NodesOffset__Microsoft_Xna_Framework_Vector2(frame__.stack2_1__, stack3_0__);
    frame__.stack3_1__ = e;
    frame__.stack4_0__ = Scan_string2679__;
    stack5_0__ = 0;
    stack3_2__ = Celeste_EntityData_Int__System_String_System_Int32(frame__.stack3_1__, frame__.stack4_0__, stack5_0__);
    frame__.stack4_1__ = e;
    frame__.stack5_1__ = Scan_string2680__;
    stack6_0__ = 120.0f;
    stack4_2__ = Celeste_EntityData_Float__System_String_System_Single(frame__.stack4_1__, frame__.stack5_1__, stack6_0__);
    frame__.stack5_2__ = e;
    frame__.stack6_1__ = Scan_string2681__;
    stack7_0__ = 0;
    stack5_3__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack5_2__, frame__.stack6_1__, (bool)stack7_0__);
    frame__.stack6_2__ = e;
    frame__.stack7_1__ = Scan_string2682__;
    stack8_0__ = 0;
    stack6_3__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack6_2__, frame__.stack7_1__, (bool)stack8_0__);
    frame__.stack7_2__ = e;
    frame__.stack8_1__ = Scan_string2683__;
    stack9_0__ = 1;
    stack7_3__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack7_2__, frame__.stack8_1__, (bool)stack9_0__);
    Celeste_FinalBoss__ctor__Microsoft_Xna_Framework_Vector2_System_Array__Microsoft_Xna_Framework_Vector2_System_Int32_System_Single_System_Boolean_System_Boolean_System_Boolean(frame__.stack0_0__, stack1_1__, frame__.stack2_2__, stack3_2__, stack4_2__, stack5_3__, stack6_3__, stack7_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.FinalBoss.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss* stack0_0__;
    Celeste_PlayerSprite* stack0_2__;
    Celeste_PlayerHair* stack0_4__;
    Celeste_Level* stack0_5__;
    Celeste_Session* stack0_6__;
    System_String* stack0_8__;
    Celeste_AudioState* stack0_9__;
    Celeste_AudioTrackState* stack0_10__;
    Celeste_FinalBossStarfield* stack0_11__;
    Celeste_VertexLight* stack0_13__;
    Monocle_Alarm* stack0_14__;
    Monocle_Scene* stack1_0__;
    Celeste_FinalBoss* stack1_1__;
    Celeste_Level* stack1_2__;
    Celeste_PlayerSprite* stack1_4__;
    System_String* stack1_6__;
    Celeste_PlayerHair* stack1_7__;
    Celeste_BackdropRenderer* stack1_9__;
    Celeste_FinalBossStarfield* stack1_10__;
    Celeste_CS06_BossMid* stack1_12__;
    Monocle_Sprite* stack1_13__;
    Celeste_FinalBoss* stack2_2__;
    System_Action* stack2_3__;
} Celeste_FinalBoss_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBoss_Added__Monocle_Scene(Celeste_FinalBoss* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_3__;
    bool stack0_7__;
    float* stack0_12__;
    int32_t stack1_3__;
    float stack1_5__;
    Microsoft_Xna_Framework_Color stack1_8__;
    float* stack1_11__;
    Microsoft_Xna_Framework_Vector2 stack1_14__;
    int32_t stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    int32_t stack3_0__;
    intptr_t stack3_1__;
    float stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 23 };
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
    stack0_1__ = frame__.stack0_0__->patternIndex;
    if (stack0_1__ != 0) goto IL_00a8;
    frame__.stack0_0__ = this__;
    stack1_3__ = 2;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_PlayerSprite);
    Celeste_PlayerSprite__ctor__Celeste_PlayerSpriteMode(frame__.stack1_4__, (Celeste_PlayerSpriteMode)stack1_3__);
    frame__.stack0_0__->NormalSprite = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->NormalSprite;
    stack0_3__ = &frame__.stack0_2__->Scale;
    stack1_5__ = -1.0f;
    stack0_3__->X = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->NormalSprite;
    frame__.stack1_6__ = Scan_string1153__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_2__, frame__.stack1_6__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_4__ = frame__.stack1_1__->NormalSprite;
    frame__.stack1_7__ = il2c_get_uninitialized_object(Celeste_PlayerHair);
    Celeste_PlayerHair__ctor__Celeste_PlayerSprite(frame__.stack1_7__, frame__.stack1_4__);
    frame__.stack0_0__->normalHair = frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->normalHair;
    stack1_8__ = *Celeste_BadelineOldsite_HairColor_REF__;
    frame__.stack0_4__->Color = stack1_8__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->normalHair;
    stack1_8__ = Microsoft_Xna_Framework_Color_get_Black();
    frame__.stack0_4__->Border = stack1_8__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->normalHair;
    stack1_3__ = -1;
    frame__.stack0_4__->Facing = (Celeste_Facings)stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_7__ = frame__.stack1_1__->normalHair;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_7__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_4__ = frame__.stack1_1__->NormalSprite;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_4__);
    goto IL_00ae;
IL_00a8:
    frame__.stack0_0__ = this__;
    Celeste_FinalBoss_CreateBossSprite(frame__.stack0_0__);
IL_00ae:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->level;
    frame__.stack1_9__ = frame__.stack1_2__->Background;
    frame__.stack1_10__ = Celeste_BackdropRenderer_Get_FinalBossStarfield_(frame__.stack1_9__);
    frame__.stack0_0__->bossBg = frame__.stack1_10__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->patternIndex;
    if (stack0_1__ != 0) goto IL_0199;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->level;
    frame__.stack0_6__ = frame__.stack0_5__->Session;
    frame__.stack1_6__ = Scan_string1551__;
    stack0_7__ = Celeste_Session_GetFlag__System_String(frame__.stack0_6__, frame__.stack1_6__);
    if (stack0_7__ != false) goto IL_0199;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->level;
    frame__.stack0_6__ = frame__.stack0_5__->Session;
    frame__.stack0_8__ = frame__.stack0_6__->Level;
    frame__.stack1_6__ = Scan_string944__;
    stack0_7__ = System_String_Equals__System_String(frame__.stack0_8__, frame__.stack1_6__);
    if (stack0_7__ == false) goto IL_0199;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->level;
    frame__.stack0_6__ = frame__.stack0_5__->Session;
    frame__.stack0_9__ = frame__.stack0_6__->Audio;
    frame__.stack0_10__ = frame__.stack0_9__->Music;
    frame__.stack1_6__ = Scan_string1391__;
    Celeste_AudioTrackState_set_Event__System_String(frame__.stack0_10__, frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->level;
    frame__.stack0_6__ = frame__.stack0_5__->Session;
    frame__.stack0_9__ = frame__.stack0_6__->Audio;
    stack1_3__ = 0;
    Celeste_AudioState_Apply__System_Boolean(frame__.stack0_9__, (bool)stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->bossBg;
    if (frame__.stack0_11__ == NULL) goto IL_0155;
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->bossBg;
    stack1_5__ = 0.0f;
    frame__.stack0_11__->Alpha = stack1_5__;
IL_0155:
    frame__.stack0_0__ = this__;
    stack1_3__ = 1;
    frame__.stack0_0__->Sitting = (bool)stack1_3__;
    frame__.stack0_0__ = this__;
    stack0_3__ = &frame__.stack0_0__->Position;
    stack0_12__ = &stack0_3__->Y;
    stack1_11__ = stack0_12__;
    stack1_5__ = *stack1_11__;
    stack2_1__ = 16.0f;
    stack1_5__ = stack1_5__ + stack2_1__;
    *stack0_12__ = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->NormalSprite;
    frame__.stack1_6__ = Scan_string1186__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_2__, frame__.stack1_6__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->NormalSprite;
    stack0_3__ = &frame__.stack0_2__->Scale;
    stack1_5__ = 1.0f;
    stack0_3__->X = stack1_5__;
    goto IL_0207;
IL_0199:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->patternIndex;
    if (stack0_1__ != 0) goto IL_01e6;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->level;
    frame__.stack0_6__ = frame__.stack0_5__->Session;
    frame__.stack1_6__ = Scan_string1554__;
    stack0_7__ = Celeste_Session_GetFlag__System_String(frame__.stack0_6__, frame__.stack1_6__);
    if (stack0_7__ != false) goto IL_01e6;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->level;
    frame__.stack0_6__ = frame__.stack0_5__->Session;
    frame__.stack0_8__ = frame__.stack0_6__->Level;
    frame__.stack1_6__ = Scan_string2684__;
    stack0_7__ = System_String_Equals__System_String(frame__.stack0_8__, frame__.stack1_6__);
    if (stack0_7__ == false) goto IL_01e6;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->level;
    frame__.stack1_12__ = il2c_get_uninitialized_object(Celeste_CS06_BossMid);
    Celeste_CS06_BossMid__ctor(frame__.stack1_12__);
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_5__, (Monocle_Entity*)frame__.stack1_12__);
    goto IL_0207;
IL_01e6:
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->startHit;
    if (stack0_7__ == false) goto IL_0207;
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.5f;
    frame__.stack2_2__ = this__;
    stack3_1__ = (intptr_t)Celeste_FinalBoss__Added_b__36_0;
    frame__.stack2_3__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_2__, stack3_1__);
    stack3_0__ = 1;
    frame__.stack0_14__ = Monocle_Alarm_Set__Monocle_Entity_System_Single_System_Action_Monocle_Alarm_AlarmMode((Monocle_Entity*)frame__.stack0_0__, stack1_5__, frame__.stack2_3__, (Monocle_Alarm_AlarmMode)stack3_0__);
IL_0207:
    frame__.stack0_0__ = this__;
    frame__.stack0_13__ = frame__.stack0_0__->light;
    frame__.stack1_1__ = this__;
    frame__.stack1_13__ = frame__.stack1_1__->Sprite;
    if (frame__.stack1_13__ != NULL) goto IL_021d;
    frame__.stack1_1__ = this__;
    frame__.stack1_4__ = frame__.stack1_1__->NormalSprite;
    { frame__.stack1_13__ = (Monocle_Sprite*)frame__.stack1_4__; goto IL_0223; };
IL_021d:
    frame__.stack1_1__ = this__;
    frame__.stack1_13__ = frame__.stack1_1__->Sprite;
IL_0223:
    stack1_14__ = frame__.stack1_13__->Position;
    stack2_1__ = 0.0f;
    stack3_2__ = -10.0f;
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_1__, stack3_2__);
    stack1_14__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_14__, stack2_4__);
    Celeste_VertexLight_set_Position__Microsoft_Xna_Framework_Vector2(frame__.stack0_13__, stack1_14__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.FinalBoss.Awake(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss_Awake__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    Monocle_Scene* stack1_0__;
    Celeste_FinalBoss* stack1_1__;
    Monocle_Tracker* stack1_2__;
    System_Collections_Generic_List_Entity_* stack1_3__;
    System_Comparison_Entity_* stack1_4__;
    Celeste_FinalBoss___c* stack1_5__;
    System_Comparison_Entity_* stack2_0__;
} Celeste_FinalBoss_Awake__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBoss_Awake__Monocle_Scene(Celeste_FinalBoss* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    intptr_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss_Awake__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Awake__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_0__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack1_2__ = Monocle_Scene_get_Tracker(frame__.stack1_0__);
    frame__.stack1_3__ = Monocle_Tracker_GetEntitiesCopy_FallingBlock_(frame__.stack1_2__);
    frame__.stack0_0__->fallingBlocks = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->fallingBlocks;
    frame__.stack1_4__ = *Celeste_FinalBoss___c___9__37_0_REF__;
    frame__.stack2_0__ = frame__.stack1_4__;
    if (frame__.stack2_0__ != NULL) goto IL_0042;
    frame__.stack1_5__ = *Celeste_FinalBoss___c___9_REF__;
    stack2_1__ = (intptr_t)Celeste_FinalBoss___c__Awake_b__37_0__Monocle_Entity_Monocle_Entity;
    frame__.stack1_4__ = il2c_new_delegate(System_Comparison_Entity_, (System_Object*)frame__.stack1_5__, stack2_1__);
    frame__.stack2_0__ = frame__.stack1_4__;
    *Celeste_FinalBoss___c___9__37_0_REF__ = frame__.stack2_0__;
IL_0042:
    System_Collections_Generic_List_Entity__Sort__System_Comparison_Entity_(frame__.stack0_1__, frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_0__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack1_2__ = Monocle_Scene_get_Tracker(frame__.stack1_0__);
    frame__.stack1_3__ = Monocle_Tracker_GetEntitiesCopy_FinalBossMovingBlock_(frame__.stack1_2__);
    frame__.stack0_0__->movingBlocks = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->movingBlocks;
    frame__.stack1_4__ = *Celeste_FinalBoss___c___9__37_1_REF__;
    frame__.stack2_0__ = frame__.stack1_4__;
    if (frame__.stack2_0__ != NULL) goto IL_0082;
    frame__.stack1_5__ = *Celeste_FinalBoss___c___9_REF__;
    stack2_1__ = (intptr_t)Celeste_FinalBoss___c__Awake_b__37_1__Monocle_Entity_Monocle_Entity;
    frame__.stack1_4__ = il2c_new_delegate(System_Comparison_Entity_, (System_Object*)frame__.stack1_5__, stack2_1__);
    frame__.stack2_0__ = frame__.stack1_4__;
    *Celeste_FinalBoss___c___9__37_1_REF__ = frame__.stack2_0__;
IL_0082:
    System_Collections_Generic_List_Entity__Sort__System_Comparison_Entity_(frame__.stack0_1__, frame__.stack1_4__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.CreateBossSprite()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss_CreateBossSprite_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* local0__;
    Celeste_FinalBoss* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Celeste_PlayerSprite* stack0_2__;
    Celeste_PlayerHair* stack0_3__;
    Celeste_FinalBoss* stack1_0__;
    Monocle_Sprite* stack1_1__;
    System_Action_String_* stack1_2__;
    Celeste_PlayerSprite* stack1_4__;
    Celeste_PlayerHair* stack1_6__;
    Monocle_SpriteBank* stack2_0__;
    Monocle_Sprite* stack2_1__;
    System_String* stack3_0__;
    Monocle_Sprite* stack3_1__;
} Celeste_FinalBoss_CreateBossSprite_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBoss_CreateBossSprite(Celeste_FinalBoss* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    untyped_ptr stack1_7__;
    intptr_t stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss_CreateBossSprite_EXECUTION_FRAME__ frame__ =
        { NULL, 14 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack3_0__ = Scan_string2685__;
    frame__.stack2_1__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_0__, frame__.stack3_0__);
    frame__.stack3_1__ = frame__.stack2_1__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_0__->Sprite = frame__.stack2_1__;
    frame__.stack1_1__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    frame__.stack1_0__ = this__;
    stack2_2__ = (intptr_t)Celeste_FinalBoss__CreateBossSprite_b__38_0__System_String;
    frame__.stack1_2__ = il2c_new_delegate(System_Action_String_, (System_Object*)frame__.stack1_0__, stack2_2__);
    frame__.stack0_1__->OnFrameChange = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = -1;
    frame__.stack0_0__->facing = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->NormalSprite;
    if (frame__.stack0_2__ == NULL) goto IL_0066;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    frame__.stack1_0__ = this__;
    frame__.stack1_4__ = frame__.stack1_0__->NormalSprite;
    stack1_5__ = frame__.stack1_4__->Position;
    frame__.stack0_1__->Position = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_4__ = frame__.stack1_0__->NormalSprite;
    Monocle_Entity_Remove__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_4__);
IL_0066:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->normalHair;
    if (frame__.stack0_3__ == NULL) goto IL_007a;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_6__ = frame__.stack1_0__->normalHair;
    Monocle_Entity_Remove__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
IL_007a:
    frame__.stack0_0__ = this__;
    stack1_7__ = NULL;
    frame__.stack0_0__->NormalSprite = (Celeste_PlayerSprite*)stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_7__ = NULL;
    frame__.stack0_0__->normalHair = (Celeste_PlayerHair*)stack1_7__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.FinalBoss.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* sprite;
    Celeste_Player* entity;
    Celeste_FinalBoss* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Celeste_PlayerSprite* stack0_2__;
    Monocle_Scene* stack0_4__;
    Monocle_Tracker* stack0_5__;
    Celeste_Player* stack0_6__;
    Monocle_Wiggler* stack0_9__;
    Celeste_VertexLight* stack0_10__;
    Monocle_Circle* stack0_12__;
    Celeste_DashBlock* stack0_13__;
    Celeste_Level* stack0_14__;
    Celeste_FinalBoss* stack1_1__;
    Monocle_Sprite* stack1_3__;
    Celeste_DashBlock* stack1_5__;
    Celeste_Player* stack1_7__;
    Celeste_FinalBoss* stack2_2__;
    Monocle_SineWave* stack2_3__;
    Celeste_FinalBoss* stack3_1__;
    Monocle_SineWave* stack3_2__;
} Celeste_FinalBoss_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBoss_Update(Celeste_FinalBoss* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float radius = 0.0f;
    Microsoft_Xna_Framework_Vector2 target;
    memset(&target, 0x00, sizeof target);
    bool local4__ = false;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    float val2 = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    int32_t stack0_7__;
    float stack0_8__;
    Microsoft_Xna_Framework_Vector2 stack0_11__;
    Microsoft_Xna_Framework_Vector2* stack0_15__;
    int32_t stack1_0__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    bool stack1_6__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    bool stack2_4__;
    float stack3_0__;
    int32_t stack3_3__;
    bool stack3_4__;
    float stack4_0__;
    int32_t stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 21 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    if (frame__.stack0_1__ != NULL) goto IL_0016;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->NormalSprite;
    { frame__.stack0_1__ = (Monocle_Sprite*)frame__.stack0_2__; goto IL_001c; };
IL_0016:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
IL_001c:
    frame__.sprite = frame__.stack0_1__;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->Sitting;
    if (stack0_3__ != false) goto IL_0253;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_5__ = Monocle_Scene_get_Tracker(frame__.stack0_4__);
    frame__.stack0_6__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_5__);
    frame__.entity = frame__.stack0_6__;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->Moving;
    if (stack0_3__ != false) goto IL_00a4;
    frame__.stack0_6__ = frame__.entity;
    if (frame__.stack0_6__ == NULL) goto IL_00a4;
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->facing;
    stack1_0__ = -1;
    if (stack0_7__ != stack1_0__) goto IL_0075;
    frame__.stack0_6__ = frame__.entity;
    stack0_8__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_6__);
    frame__.stack1_1__ = this__;
    stack1_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 20.0f;
    stack1_2__ = stack1_2__ + stack2_0__;
    if (!(stack0_8__ > stack1_2__)) goto IL_0075;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->facing = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->scaleWiggler;
    Monocle_Wiggler_Start(frame__.stack0_9__);
    goto IL_00a4;
IL_0075:
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->facing;
    stack1_0__ = 1;
    if (stack0_7__ != stack1_0__) goto IL_00a4;
    frame__.stack0_6__ = frame__.entity;
    stack0_8__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_6__);
    frame__.stack1_1__ = this__;
    stack1_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 20.0f;
    stack1_2__ = stack1_2__ - stack2_0__;
    if (!(stack0_8__ < stack1_2__)) goto IL_00a4;
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->facing = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->scaleWiggler;
    Monocle_Wiggler_Start(frame__.stack0_9__);
IL_00a4:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->playerHasMoved;
    if (stack0_3__ != false) goto IL_00dd;
    frame__.stack0_6__ = frame__.entity;
    if (frame__.stack0_6__ == NULL) goto IL_00dd;
    frame__.stack0_6__ = frame__.entity;
    stack0_11__ = frame__.stack0_6__->Speed;
    stack1_4__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Inequality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_11__, stack1_4__);
    if (stack0_3__ == false) goto IL_00dd;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->playerHasMoved = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->patternIndex;
    if (stack0_7__ == 0) goto IL_00d6;
    frame__.stack0_0__ = this__;
    Celeste_FinalBoss_StartAttacking(frame__.stack0_0__);
IL_00d6:
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    Celeste_FinalBoss_TriggerMovingBlocks__System_Int32(frame__.stack0_0__, stack1_0__);
IL_00dd:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->Moving;
    if (stack0_3__ != false) goto IL_011f;
    frame__.stack0_1__ = frame__.sprite;
    frame__.stack1_1__ = this__;
    stack1_4__ = frame__.stack1_1__->avoidPos;
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = frame__.stack2_2__->floatSine;
    stack2_0__ = Monocle_SineWave_get_Value(frame__.stack2_3__);
    stack3_0__ = 3.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->floatSine;
    stack3_0__ = Monocle_SineWave_get_ValueOverTwo(frame__.stack3_2__);
    stack4_0__ = 4.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_1__);
    frame__.stack0_1__->Position = stack1_4__;
    goto IL_0140;
IL_011f:
    frame__.stack0_1__ = frame__.sprite;
    frame__.stack1_3__ = frame__.sprite;
    stack1_4__ = frame__.stack1_3__->Position;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack3_0__ = 12.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_4__ = Monocle_Calc_Approach__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_4__, stack2_1__, stack3_0__);
    frame__.stack0_1__->Position = stack1_4__;
IL_0140:
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->circle;
    stack0_8__ = frame__.stack0_12__->Radius;
    radius = stack0_8__;
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->circle;
    stack1_2__ = 6.0f;
    frame__.stack0_12__->Radius = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_13__ = Monocle_Entity_CollideFirst_DashBlock_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_5__ = frame__.stack0_13__;
    if (frame__.stack1_5__ != NULL) goto IL_0168;
    goto IL_017f;
IL_0168:
    frame__.stack1_1__ = this__;
    stack1_4__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_1__);
    stack2_1__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack2_1__);
    stack3_3__ = 1;
    stack4_1__ = 1;
    Celeste_DashBlock_Break__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean(frame__.stack0_13__, stack1_4__, stack2_1__, (bool)stack3_3__, (bool)stack4_1__);
IL_017f:
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->circle;
    stack1_2__ = radius;
    frame__.stack0_12__->Radius = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_14__ = frame__.stack0_0__->level;
    frame__.stack1_1__ = this__;
    stack1_4__ = frame__.stack1_1__->Position;
    stack2_0__ = 24.0f;
    stack0_3__ = Celeste_Level_IsInBounds__Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_14__, stack1_4__, stack2_0__);
    if (stack0_3__ != false) goto IL_01c1;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack2_2__ = this__;
    stack3_3__ = 0;
    stack4_1__ = stack3_3__;
    local4__ = (bool)stack4_1__;
    frame__.stack2_2__->Collidable = (bool)stack3_3__;
    stack2_4__ = local4__;
    stack3_4__ = stack2_4__;
    local4__ = stack3_4__;
    frame__.stack1_1__->Visible = stack2_4__;
    stack1_6__ = local4__;
    frame__.stack0_0__->Active = stack1_6__;
    il2c_return_unlink(&frame__);
IL_01c1:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->Moving;
    if (stack0_3__ != false) goto IL_0230;
    frame__.stack0_6__ = frame__.entity;
    if (frame__.stack0_6__ == NULL) goto IL_0230;
    frame__.stack0_0__ = this__;
    stack0_11__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_7__ = frame__.entity;
    stack1_4__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_7__);
    stack0_11__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_11__, stack1_4__);
    val = stack0_11__;
    stack0_15__ = &val;
    stack0_8__ = Microsoft_Xna_Framework_Vector2_Length(stack0_15__);
    val2 = stack0_8__;
    stack0_8__ = val2;
    stack1_2__ = 32.0f;
    stack2_0__ = 88.0f;
    stack3_0__ = 12.0f;
    stack4_0__ = 0.0f;
    stack0_8__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack0_8__, stack1_2__, stack2_0__, stack3_0__, stack4_0__);
    val2 = stack0_8__;
    stack0_8__ = val2;
    stack1_2__ = 0.0f;
    if (!(stack0_8__ <= stack1_2__)) goto IL_0215;
    stack0_11__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    goto IL_022d;
IL_0215:
    frame__.stack0_0__ = this__;
    stack0_11__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_7__ = frame__.entity;
    stack1_4__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_7__);
    stack0_11__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_11__, stack1_4__);
    stack1_2__ = val2;
    stack0_11__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2_System_Single(stack0_11__, stack1_2__);
IL_022d:
    target = stack0_11__;
    goto IL_0236;
IL_0230:
    stack0_11__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    target = stack0_11__;
IL_0236:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_4__ = frame__.stack1_1__->avoidPos;
    stack2_1__ = target;
    stack3_0__ = 40.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_4__ = Monocle_Calc_Approach__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_4__, stack2_1__, stack3_0__);
    frame__.stack0_0__->avoidPos = stack1_4__;
IL_0253:
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->light;
    frame__.stack1_3__ = frame__.sprite;
    stack1_4__ = frame__.stack1_3__->Position;
    stack2_0__ = 0.0f;
    stack3_0__ = -10.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_1__);
    Celeste_VertexLight_set_Position__Microsoft_Xna_Framework_Vector2(frame__.stack0_10__, stack1_4__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.FinalBoss.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Celeste_PlayerSprite* stack0_3__;
    Celeste_FinalBoss* stack1_0__;
    Monocle_Sprite* stack1_3__;
    Celeste_PlayerSprite* stack1_5__;
    Celeste_FinalBoss* stack3_0__;
    Monocle_Wiggler* stack3_1__;
} Celeste_FinalBoss_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBoss_Render(Celeste_FinalBoss* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack0_4__;
    int32_t stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    float stack2_0__;
    float stack3_2__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    if (frame__.stack0_1__ == NULL) goto IL_0061;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    stack0_2__ = &frame__.stack0_1__->Scale;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->facing;
    stack1_2__ = (float)stack1_1__;
    stack0_2__->X = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    stack0_2__ = &frame__.stack0_1__->Scale;
    stack1_2__ = 1.0f;
    stack0_2__->Y = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    frame__.stack1_3__ = frame__.stack0_1__;
    stack1_4__ = frame__.stack1_3__->Scale;
    stack2_0__ = 1.0f;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->scaleWiggler;
    stack3_2__ = Monocle_Wiggler_get_Value(frame__.stack3_1__);
    stack4_0__ = 0.2f;
    stack3_2__ = stack3_2__ * stack4_0__;
    stack2_0__ = stack2_0__ + stack3_2__;
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_4__, stack2_0__);
    frame__.stack0_1__->Scale = stack1_4__;
IL_0061:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->NormalSprite;
    if (frame__.stack0_3__ == NULL) goto IL_00a3;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->NormalSprite;
    stack0_4__ = frame__.stack0_3__->Position;
    position = stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->NormalSprite;
    frame__.stack1_0__ = this__;
    frame__.stack1_5__ = frame__.stack1_0__->NormalSprite;
    stack1_4__ = frame__.stack1_5__->Position;
    stack1_4__ = _VectorCompat_FloorVec__Microsoft_Xna_Framework_Vector2(stack1_4__);
    frame__.stack0_3__->Position = stack1_4__;
    frame__.stack0_0__ = this__;
    Monocle_Entity_Render((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->NormalSprite;
    stack1_4__ = position;
    frame__.stack0_3__->Position = stack1_4__;
    il2c_return_unlink(&frame__);
IL_00a3:
    frame__.stack0_0__ = this__;
    Monocle_Entity_Render((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.OnPlayer(Celeste.Player)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_FinalBoss_OnPlayer__Celeste_Player_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_FinalBoss_OnPlayer__Celeste_Player_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss_OnPlayer__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss* stack0_0__;
    Monocle_Sprite* stack0_1__;
    System_String* stack0_2__;
    FMOD_Studio_EventInstance* stack0_3__;
    Celeste_SoundSource* stack0_4__;
    Monocle_Scene* stack0_7__;
    Celeste_Level* stack0_9__;
    Monocle_Tracker* stack0_10__;
    System_Collections_Generic_List_Entity_* stack0_11__;
    Monocle_Entity* stack0_13__;
    Celeste_FinalBossShot* stack0_14__;
    Celeste_FinalBossBeam* stack0_15__;
    Monocle_Coroutine* stack0_16__;
    Celeste_Session* stack0_17__;
    Monocle_Alarm* stack0_20__;
    Celeste_AudioState* stack0_22__;
    Celeste_AudioTrackState* stack0_23__;
    System_String* stack1_0__;
    Celeste_FinalBoss* stack1_1__;
    Celeste_MiniTextbox* stack1_4__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_6__;
    System_Collections_IEnumerator* stack1_8__;
    Monocle_Coroutine* stack1_9__;
    Celeste_FinalBoss* stack2_1__;
    System_Action* stack2_2__;
    Celeste_Player* stack2_4__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_12___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_12___value_ptr__;
} Celeste_FinalBoss_OnPlayer__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBoss_OnPlayer__Celeste_Player(Celeste_FinalBoss* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile bool flag = false;
    volatile System_Collections_Generic_List_Entity__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_5__;
    int32_t stack0_6__;
    System_Collections_Generic_List_Entity__Enumerator* stack0_8__;
    System_Collections_Generic_List_Entity__Enumerator stack0_12__;
    memset(&stack0_12__, 0, sizeof stack0_12__);
    Celeste_AreaKey* stack0_18__;
    Celeste_AreaMode stack0_19__;
    untyped_ptr stack0_21__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    int32_t stack1_3__;
    float stack1_5__;
    uintptr_t stack1_7__;
    int32_t stack2_0__;
    float stack2_3__;
    int32_t stack3_0__;
    intptr_t stack3_1__;
    bool stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss_OnPlayer__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 26, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_12___value_ptr__ = &stack0_12__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    if (frame__.stack0_1__ != NULL) goto IL_000e;
    frame__.stack0_0__ = this__;
    Celeste_FinalBoss_CreateBossSprite(frame__.stack0_0__);
IL_000e:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    frame__.stack1_0__ = Scan_string2686__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_0__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_2__ = Scan_string2687__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack0_3__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->chargeSfx;
    stack1_3__ = 1;
    frame__.stack0_4__ = Celeste_SoundSource_Stop__System_Boolean(frame__.stack0_4__, (bool)stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->laserSfx;
    frame__.stack0_2__ = frame__.stack0_4__->EventName;
    frame__.stack1_0__ = Scan_string2688__;
    stack0_5__ = System_String_op_Equality__System_String_System_String(frame__.stack0_2__, frame__.stack1_0__);
    if (stack0_5__ == false) goto IL_006f;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->laserSfx;
    stack0_5__ = Celeste_SoundSource_get_Playing(frame__.stack0_4__);
    if (stack0_5__ == false) goto IL_006f;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->laserSfx;
    stack1_3__ = 1;
    frame__.stack0_4__ = Celeste_SoundSource_Stop__System_Boolean(frame__.stack0_4__, (bool)stack1_3__);
IL_006f:
    frame__.stack0_0__ = this__;
    stack1_3__ = 0;
    frame__.stack0_0__->Collidable = (bool)stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_0__->avoidPos = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_3__ = frame__.stack1_1__->nodeIndex;
    stack2_0__ = 1;
    stack1_3__ = stack1_3__ + stack2_0__;
    frame__.stack0_0__->nodeIndex = stack1_3__;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->dialog;
    if (stack0_5__ == false) goto IL_00f5;
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->nodeIndex;
    stack1_3__ = 1;
    if (stack0_6__ != stack1_3__) goto IL_00b7;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = Scan_string2689__;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_MiniTextbox);
    Celeste_MiniTextbox__ctor__System_String(frame__.stack1_4__, frame__.stack1_0__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_7__, (Monocle_Entity*)frame__.stack1_4__);
    goto IL_00f5;
IL_00b7:
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->nodeIndex;
    stack1_3__ = 2;
    if (stack0_6__ != stack1_3__) goto IL_00d7;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = Scan_string2690__;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_MiniTextbox);
    Celeste_MiniTextbox__ctor__System_String(frame__.stack1_4__, frame__.stack1_0__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_7__, (Monocle_Entity*)frame__.stack1_4__);
    goto IL_00f5;
IL_00d7:
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->nodeIndex;
    stack1_3__ = 3;
    if (stack0_6__ != stack1_3__) goto IL_00f5;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = Scan_string2691__;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_MiniTextbox);
    Celeste_MiniTextbox__ctor__System_String(frame__.stack1_4__, frame__.stack1_0__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_7__, (Monocle_Entity*)frame__.stack1_4__);
IL_00f5:
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->level;
    frame__.stack0_10__ = Monocle_Scene_get_Tracker((Monocle_Scene*)frame__.stack0_9__);
    frame__.stack0_11__ = Monocle_Tracker_GetEntities_FinalBossShot_(frame__.stack0_10__);
    stack0_12__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_11__);
    local1__ = stack0_12__;
    il2c_try(nest0, Celeste_FinalBoss_OnPlayer__Celeste_Player_ExceptionFilter0__)
    {
        goto IL_011e;
    IL_010d:
        stack0_8__ = &local1__;
        frame__.stack0_13__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_8__);
        frame__.stack0_14__ = il2c_castclass(frame__.stack0_13__, Celeste_FinalBossShot);
        Celeste_FinalBossShot_Destroy(frame__.stack0_14__);
    IL_011e:
        stack0_8__ = &local1__;
        stack0_5__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_8__);
        if (stack0_5__ != false) goto IL_010d;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_8__ = &local1__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_8__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0137);
    }
    il2c_end_try(nest0);
IL_0137:
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->level;
    frame__.stack0_10__ = Monocle_Scene_get_Tracker((Monocle_Scene*)frame__.stack0_9__);
    frame__.stack0_11__ = Monocle_Tracker_GetEntities_FinalBossBeam_(frame__.stack0_10__);
    stack0_12__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_11__);
    local1__ = stack0_12__;
    il2c_try(nest0, Celeste_FinalBoss_OnPlayer__Celeste_Player_ExceptionFilter1__)
    {
        goto IL_0160;
    IL_014f:
        stack0_8__ = &local1__;
        frame__.stack0_13__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_8__);
        frame__.stack0_15__ = il2c_castclass(frame__.stack0_13__, Celeste_FinalBossBeam);
        Celeste_FinalBossBeam_Destroy(frame__.stack0_15__);
    IL_0160:
        stack0_8__ = &local1__;
        stack0_5__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_8__);
        if (stack0_5__ != false) goto IL_014f;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_8__ = &local1__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_8__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_0179);
    }
    il2c_end_try(nest0);
IL_0179:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_5__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_1__);
    Celeste_FinalBoss_TriggerFallingBlocks__System_Single(frame__.stack0_0__, stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_3__ = frame__.stack1_1__->nodeIndex;
    Celeste_FinalBoss_TriggerMovingBlocks__System_Int32(frame__.stack0_0__, stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_16__ = frame__.stack0_0__->attackCoroutine;
    stack1_3__ = 0;
    frame__.stack0_16__->Active = (bool)stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 1;
    frame__.stack0_0__->Moving = (bool)stack1_3__;
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->nodeIndex;
    frame__.stack1_1__ = this__;
    frame__.stack1_6__ = frame__.stack1_1__->nodes;
    stack1_7__ = (uintptr_t)frame__.stack1_6__->Length;
    stack1_3__ = (int32_t)stack1_7__;
    stack2_0__ = 1;
    stack1_3__ = stack1_3__ - stack2_0__;
    stack0_6__ = (int32_t)stack0_6__ == (int32_t)stack1_3__;
    flag = (bool)stack0_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->level;
    frame__.stack0_17__ = frame__.stack0_9__->Session;
    stack0_18__ = &frame__.stack0_17__->Area;
    stack0_19__ = stack0_18__->Mode;
    if (stack0_19__ != 0) goto IL_0314;
    stack0_5__ = flag;
    if (stack0_5__ == false) goto IL_022b;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->level;
    frame__.stack0_17__ = frame__.stack0_9__->Session;
    frame__.stack0_2__ = frame__.stack0_17__->Level;
    frame__.stack1_0__ = Scan_string2692__;
    stack0_5__ = System_String_Equals__System_String(frame__.stack0_2__, frame__.stack1_0__);
    if (stack0_5__ == false) goto IL_022b;
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.25f;
    frame__.stack2_1__ = this__;
    stack3_1__ = (intptr_t)Celeste_FinalBoss__OnPlayer_b__41_0;
    frame__.stack2_2__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_1__, stack3_1__);
    stack3_0__ = 1;
    frame__.stack0_20__ = Monocle_Alarm_Set__Monocle_Entity_System_Single_System_Action_Monocle_Alarm_AlarmMode((Monocle_Entity*)frame__.stack0_0__, stack1_5__, frame__.stack2_2__, (Monocle_Alarm_AlarmMode)stack3_0__);
    frame__.stack0_3__ = Celeste_Audio_get_CurrentAmbienceEventInstance();
    frame__.stack1_0__ = Scan_string1539__;
    stack2_3__ = 1.0f;
    Celeste_Audio_SetParameter__FMOD_Studio_EventInstance_System_String_System_Single(frame__.stack0_3__, frame__.stack1_0__, stack2_3__);
    stack0_21__ = NULL;
    stack1_3__ = 1;
    stack2_0__ = 1;
    stack0_5__ = Celeste_Audio_SetMusic__System_String_System_Boolean_System_Boolean((System_String*)stack0_21__, (bool)stack1_3__, (bool)stack2_0__);
    goto IL_0314;
IL_022b:
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->startHit;
    if (stack0_5__ == false) goto IL_0293;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->level;
    frame__.stack0_17__ = frame__.stack0_9__->Session;
    frame__.stack0_22__ = frame__.stack0_17__->Audio;
    frame__.stack0_23__ = frame__.stack0_22__->Music;
    frame__.stack0_2__ = Celeste_AudioTrackState_get_Event(frame__.stack0_23__);
    frame__.stack1_0__ = Scan_string2693__;
    stack0_5__ = System_String_op_Inequality__System_String_System_String(frame__.stack0_2__, frame__.stack1_0__);
    if (stack0_5__ == false) goto IL_0293;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->level;
    frame__.stack0_17__ = frame__.stack0_9__->Session;
    frame__.stack0_22__ = frame__.stack0_17__->Audio;
    frame__.stack0_23__ = frame__.stack0_22__->Music;
    frame__.stack1_0__ = Scan_string2693__;
    Celeste_AudioTrackState_set_Event__System_String(frame__.stack0_23__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->level;
    frame__.stack0_17__ = frame__.stack0_9__->Session;
    frame__.stack0_22__ = frame__.stack0_17__->Audio;
    stack1_3__ = 0;
    Celeste_AudioState_Apply__System_Boolean(frame__.stack0_22__, (bool)stack1_3__);
    goto IL_0314;
IL_0293:
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->level;
    frame__.stack0_17__ = frame__.stack0_9__->Session;
    frame__.stack0_22__ = frame__.stack0_17__->Audio;
    frame__.stack0_23__ = frame__.stack0_22__->Music;
    frame__.stack0_2__ = Celeste_AudioTrackState_get_Event(frame__.stack0_23__);
    frame__.stack1_0__ = Scan_string2694__;
    stack0_5__ = System_String_op_Inequality__System_String_System_String(frame__.stack0_2__, frame__.stack1_0__);
    if (stack0_5__ == false) goto IL_0314;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->level;
    frame__.stack0_17__ = frame__.stack0_9__->Session;
    frame__.stack0_22__ = frame__.stack0_17__->Audio;
    frame__.stack0_23__ = frame__.stack0_22__->Music;
    frame__.stack0_2__ = Celeste_AudioTrackState_get_Event(frame__.stack0_23__);
    frame__.stack1_0__ = Scan_string2693__;
    stack0_5__ = System_String_op_Inequality__System_String_System_String(frame__.stack0_2__, frame__.stack1_0__);
    if (stack0_5__ == false) goto IL_0314;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->level;
    frame__.stack0_17__ = frame__.stack0_9__->Session;
    frame__.stack0_22__ = frame__.stack0_17__->Audio;
    frame__.stack0_23__ = frame__.stack0_22__->Music;
    frame__.stack1_0__ = Scan_string2694__;
    Celeste_AudioTrackState_set_Event__System_String(frame__.stack0_23__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->level;
    frame__.stack0_17__ = frame__.stack0_9__->Session;
    frame__.stack0_22__ = frame__.stack0_17__->Audio;
    stack1_3__ = 0;
    Celeste_AudioState_Apply__System_Boolean(frame__.stack0_22__, (bool)stack1_3__);
IL_0314:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack2_4__ = player;
    stack3_2__ = flag;
    frame__.stack1_8__ = Celeste_FinalBoss_MoveSequence__Celeste_Player_System_Boolean(frame__.stack1_1__, frame__.stack2_4__, stack3_2__);
    stack2_0__ = 1;
    frame__.stack1_9__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_9__, frame__.stack1_8__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_9__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.MoveSequence(Celeste.Player,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss_MoveSequence__Celeste_Player_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss__MoveSequence_d__42* stack0_1__;
    Celeste_FinalBoss__MoveSequence_d__42* stack1_0__;
    Celeste_FinalBoss* stack2_0__;
    Celeste_Player* stack2_1__;
} Celeste_FinalBoss_MoveSequence__Celeste_Player_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_FinalBoss_MoveSequence__Celeste_Player_System_Boolean(Celeste_FinalBoss* this__, Celeste_Player* player, bool lastHit)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    bool stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss_MoveSequence__Celeste_Player_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_FinalBoss__MoveSequence_d__42);
    Celeste_FinalBoss__MoveSequence_d__42__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = player;
    frame__.stack1_0__->player = frame__.stack2_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_2__ = lastHit;
    frame__.stack1_0__->lastHit = stack2_2__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_FinalBoss__MoveSequence_d__42, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.PushPlayer(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss_PushPlayer__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* stack0_0__;
    Celeste_FinalBoss* stack0_2__;
    Celeste_Level* stack0_5__;
    Celeste_DisplacementRenderer* stack0_6__;
    Celeste_DisplacementRenderer_Burst* stack0_7__;
    Celeste_FinalBoss* stack1_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_1__;
    Celeste_FinalBoss* stack2_0__;
} Celeste_FinalBoss_PushPlayer__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBoss_PushPlayer__Celeste_Player(Celeste_FinalBoss* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_3__;
    int32_t stack0_4__;
    Microsoft_Xna_Framework_Vector2* stack1_2__;
    float stack1_3__;
    int32_t stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    int32_t stack2_1__;
    float stack2_2__;
    float stack3_0__;
    float stack4_0__;
    float stack5_0__;
    untyped_ptr stack6_0__;
    untyped_ptr stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss_PushPlayer__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = player;
    if (frame__.stack0_0__ == NULL) goto IL_003a;
    frame__.stack0_0__ = player;
    stack0_1__ = Celeste_Player_get_Dead(frame__.stack0_0__);
    if (stack0_1__ != false) goto IL_003a;
    frame__.stack0_2__ = this__;
    stack0_3__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->nodes;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->nodeIndex;
    stack1_2__ = il2c_array_itemptr(frame__.stack1_1__, Microsoft_Xna_Framework_Vector2, stack2_1__);
    stack1_3__ = stack1_2__->X;
    stack0_3__ = stack0_3__ - stack1_3__;
    stack0_4__ = System_Math_Sign__System_Single(stack0_3__);
    num = stack0_4__;
    stack0_4__ = num;
    if (stack0_4__ != 0) goto IL_0033;
    stack0_4__ = -1;
    num = stack0_4__;
IL_0033:
    frame__.stack0_0__ = player;
    stack1_4__ = num;
    Celeste_Player_FinalBossPushLaunch__System_Int32(frame__.stack0_0__, stack1_4__);
IL_003a:
    frame__.stack0_2__ = this__;
    frame__.stack0_5__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_6__ = frame__.stack0_5__->Displacement;
    frame__.stack1_0__ = this__;
    stack1_5__ = frame__.stack1_0__->Position;
    stack2_2__ = 0.4f;
    stack3_0__ = 12.0f;
    stack4_0__ = 36.0f;
    stack5_0__ = 0.5f;
    stack6_0__ = NULL;
    stack7_0__ = NULL;
    frame__.stack0_7__ = Celeste_DisplacementRenderer_AddBurst__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single_System_Single_Monocle_Ease_Easer_Monocle_Ease_Easer(frame__.stack0_6__, stack1_5__, stack2_2__, stack3_0__, stack4_0__, stack5_0__, (Monocle_Ease_Easer*)stack6_0__, (Monocle_Ease_Easer*)stack7_0__);
    frame__.stack0_2__ = this__;
    frame__.stack0_5__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_6__ = frame__.stack0_5__->Displacement;
    frame__.stack1_0__ = this__;
    stack1_5__ = frame__.stack1_0__->Position;
    stack2_2__ = 0.4f;
    stack3_0__ = 24.0f;
    stack4_0__ = 48.0f;
    stack5_0__ = 0.5f;
    stack6_0__ = NULL;
    stack7_0__ = NULL;
    frame__.stack0_7__ = Celeste_DisplacementRenderer_AddBurst__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single_System_Single_Monocle_Ease_Easer_Monocle_Ease_Easer(frame__.stack0_6__, stack1_5__, stack2_2__, stack3_0__, stack4_0__, stack5_0__, (Monocle_Ease_Easer*)stack6_0__, (Monocle_Ease_Easer*)stack7_0__);
    frame__.stack0_2__ = this__;
    frame__.stack0_5__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_6__ = frame__.stack0_5__->Displacement;
    frame__.stack1_0__ = this__;
    stack1_5__ = frame__.stack1_0__->Position;
    stack2_2__ = 0.4f;
    stack3_0__ = 36.0f;
    stack4_0__ = 60.0f;
    stack5_0__ = 0.5f;
    stack6_0__ = NULL;
    stack7_0__ = NULL;
    frame__.stack0_7__ = Celeste_DisplacementRenderer_AddBurst__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single_System_Single_Monocle_Ease_Easer_Monocle_Ease_Easer(frame__.stack0_6__, stack1_5__, stack2_2__, stack3_0__, stack4_0__, stack5_0__, (Monocle_Ease_Easer*)stack6_0__, (Monocle_Ease_Easer*)stack7_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.TriggerFallingBlocks(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss_TriggerFallingBlocks__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    Monocle_Entity* stack0_3__;
    Monocle_Scene* stack0_4__;
    Celeste_FallingBlock* stack0_6__;
    Celeste_FallingBlock* stack1_2__;
} Celeste_FinalBoss_TriggerFallingBlocks__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBoss_TriggerFallingBlocks__System_Single(Celeste_FinalBoss* this__, float leftOfX)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    float stack0_5__;
    int32_t stack1_0__;
    float stack1_1__;
    float stack2_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss_TriggerFallingBlocks__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    goto IL_000e;
IL_0002:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->fallingBlocks;
    stack1_0__ = 0;
    System_Collections_Generic_List_Entity__RemoveAt__System_Int32(frame__.stack0_1__, stack1_0__);
IL_000e:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->fallingBlocks;
    stack0_2__ = System_Collections_Generic_List_Entity__get_Count(frame__.stack0_1__);
    stack1_0__ = 0;
    if (stack0_2__ <= stack1_0__) goto IL_002f;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->fallingBlocks;
    stack1_0__ = 0;
    frame__.stack0_3__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_1__, stack1_0__);
    frame__.stack0_4__ = Monocle_Entity_get_Scene(frame__.stack0_3__);
    if (frame__.stack0_4__ == NULL) goto IL_0002;
IL_002f:
    stack0_2__ = 0;
    num = stack0_2__;
    goto IL_0073;
IL_0033:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->fallingBlocks;
    stack1_0__ = 0;
    frame__.stack0_3__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_1__, stack1_0__);
    frame__.stack0_6__ = il2c_isinst(frame__.stack0_3__, Celeste_FallingBlock);
    frame__.stack1_2__ = frame__.stack0_6__;
    stack2_0__ = 0.0f;
    Celeste_Platform_StartShaking__System_Single((Celeste_Platform*)frame__.stack1_2__, stack2_0__);
    frame__.stack1_2__ = frame__.stack0_6__;
    stack2_1__ = 1;
    frame__.stack1_2__->Triggered = (bool)stack2_1__;
    stack1_1__ = 0.4f;
    stack2_1__ = num;
    stack2_0__ = (float)stack2_1__;
    stack1_1__ = stack1_1__ * stack2_0__;
    frame__.stack0_6__->FallDelay = stack1_1__;
    stack0_2__ = num;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    num = stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->fallingBlocks;
    stack1_0__ = 0;
    System_Collections_Generic_List_Entity__RemoveAt__System_Int32(frame__.stack0_1__, stack1_0__);
IL_0073:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->fallingBlocks;
    stack0_2__ = System_Collections_Generic_List_Entity__get_Count(frame__.stack0_1__);
    stack1_0__ = 0;
    if (stack0_2__ <= stack1_0__) goto IL_0095;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->fallingBlocks;
    stack1_0__ = 0;
    frame__.stack0_3__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_1__, stack1_0__);
    stack0_5__ = Monocle_Entity_get_X(frame__.stack0_3__);
    stack1_1__ = leftOfX;
    if (stack0_5__ < stack1_1__) goto IL_0033;
IL_0095:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.TriggerMovingBlocks(System.Int32)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_FinalBoss_TriggerMovingBlocks__System_Int32_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss_TriggerMovingBlocks__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBossMovingBlock* movingBlock;
    Celeste_FinalBoss* stack0_1__;
    System_Collections_Generic_List_Entity_* stack0_3__;
    Monocle_Entity* stack0_7__;
    Celeste_FinalBossMovingBlock* stack0_8__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_4___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_4___value_ptr__;
} Celeste_FinalBoss_TriggerMovingBlocks__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBoss_TriggerMovingBlocks__System_Int32(Celeste_FinalBoss* this__, int32_t nodeIndex)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile float num = 0.0f;
    volatile System_Collections_Generic_List_Entity__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    float stack0_2__;
    System_Collections_Generic_List_Entity__Enumerator stack0_4__;
    memset(&stack0_4__, 0, sizeof stack0_4__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_5__;
    bool stack0_6__;
    int32_t stack1_0__;
    float stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss_TriggerMovingBlocks__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 5, 2, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_4___value_ptr__ = &stack0_4__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = nodeIndex;
    stack1_0__ = 0;
    if (stack0_0__ <= stack1_0__) goto IL_000d;
    frame__.stack0_1__ = this__;
    stack1_0__ = nodeIndex;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ - stack2_0__;
    Celeste_FinalBoss_DestroyMovingBlocks__System_Int32(frame__.stack0_1__, stack1_0__);
IL_000d:
    stack0_2__ = 0.0f;
    num = stack0_2__;
    frame__.stack0_1__ = this__;
    frame__.stack0_3__ = frame__.stack0_1__->movingBlocks;
    stack0_4__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_3__);
    local1__ = stack0_4__;
    il2c_try(nest0, Celeste_FinalBoss_TriggerMovingBlocks__System_Int32_ExceptionFilter0__)
    {
        goto IL_0046;
    IL_0021:
        stack0_5__ = &local1__;
        frame__.stack0_7__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_5__);
        frame__.stack0_8__ = il2c_castclass(frame__.stack0_7__, Celeste_FinalBossMovingBlock);
        frame__.movingBlock = frame__.stack0_8__;
        frame__.stack0_8__ = frame__.movingBlock;
        stack0_0__ = frame__.stack0_8__->BossNodeIndex;
        stack1_0__ = nodeIndex;
        if (stack0_0__ != stack1_0__) goto IL_0046;
        frame__.stack0_8__ = frame__.movingBlock;
        stack1_1__ = num;
        Celeste_FinalBossMovingBlock_StartMoving__System_Single(frame__.stack0_8__, stack1_1__);
        stack0_2__ = num;
        stack1_1__ = 0.15f;
        stack0_2__ = stack0_2__ + stack1_1__;
        num = stack0_2__;
    IL_0046:
        stack0_5__ = &local1__;
        stack0_6__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_5__);
        if (stack0_6__ != false) goto IL_0021;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_5__ = &local1__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_5__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_005f);
    }
    il2c_end_try(nest0);
IL_005f:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.DestroyMovingBlocks(System.Int32)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_FinalBoss_DestroyMovingBlocks__System_Int32_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss_DestroyMovingBlocks__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBossMovingBlock* movingBlock;
    Celeste_FinalBoss* stack0_1__;
    System_Collections_Generic_List_Entity_* stack0_2__;
    Monocle_Entity* stack0_6__;
    Celeste_FinalBossMovingBlock* stack0_7__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_3___value_ptr__;
} Celeste_FinalBoss_DestroyMovingBlocks__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBoss_DestroyMovingBlocks__System_Int32(Celeste_FinalBoss* this__, int32_t nodeIndex)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile float num = 0.0f;
    volatile System_Collections_Generic_List_Entity__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    System_Collections_Generic_List_Entity__Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_4__;
    bool stack0_5__;
    int32_t stack0_8__;
    int32_t stack1_0__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss_DestroyMovingBlocks__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 5, 2, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0.0f;
    num = stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->movingBlocks;
    stack0_3__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_2__);
    local1__ = stack0_3__;
    il2c_try(nest0, Celeste_FinalBoss_DestroyMovingBlocks__System_Int32_ExceptionFilter0__)
    {
        goto IL_0039;
    IL_0014:
        stack0_4__ = &local1__;
        frame__.stack0_6__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_4__);
        frame__.stack0_7__ = il2c_castclass(frame__.stack0_6__, Celeste_FinalBossMovingBlock);
        frame__.movingBlock = frame__.stack0_7__;
        frame__.stack0_7__ = frame__.movingBlock;
        stack0_8__ = frame__.stack0_7__->BossNodeIndex;
        stack1_0__ = nodeIndex;
        if (stack0_8__ != stack1_0__) goto IL_0039;
        frame__.stack0_7__ = frame__.movingBlock;
        stack1_1__ = num;
        Celeste_FinalBossMovingBlock_Destroy__System_Single(frame__.stack0_7__, stack1_1__);
        stack0_0__ = num;
        stack1_1__ = 0.05f;
        stack0_0__ = stack0_0__ + stack1_1__;
        num = stack0_0__;
    IL_0039:
        stack0_4__ = &local1__;
        stack0_5__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_0014;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local1__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0052);
    }
    il2c_end_try(nest0);
IL_0052:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.StartAttacking()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss_StartAttacking_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss* stack0_0__;
    Monocle_Coroutine* stack0_2__;
    Celeste_FinalBoss* stack1_0__;
    System_Collections_IEnumerator* stack1_1__;
} Celeste_FinalBoss_StartAttacking_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBoss_StartAttacking(Celeste_FinalBoss* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss_StartAttacking_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->patternIndex;
    local0__ = stack0_1__;
    stack0_1__ = local0__;
    if ((uint32_t)stack0_1__ == 0u) goto IL_004e;
    if ((uint32_t)stack0_1__ == 1u) goto IL_004e;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0060;
    if ((uint32_t)stack0_1__ == 3u) goto IL_0072;
    if ((uint32_t)stack0_1__ == 4u) goto IL_0084;
    if ((uint32_t)stack0_1__ == 5u) goto IL_0096;
    if ((uint32_t)stack0_1__ == 6u) goto IL_00a8;
    if ((uint32_t)stack0_1__ == 7u) goto IL_00ba;
    if ((uint32_t)stack0_1__ == 8u) goto IL_00cc;
    if ((uint32_t)stack0_1__ == 9u) goto IL_00de;
    if ((uint32_t)stack0_1__ == 10u) goto IL_00f0;
    if ((uint32_t)stack0_1__ == 11u) goto IL_0102;
    if ((uint32_t)stack0_1__ == 12u) goto IL_0149;
    if ((uint32_t)stack0_1__ == 13u) goto IL_0114;
    if ((uint32_t)stack0_1__ == 14u) goto IL_0126;
    if ((uint32_t)stack0_1__ == 15u) goto IL_0138;
    il2c_return_unlink(&frame__);
IL_004e:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->attackCoroutine;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Celeste_FinalBoss_Attack01Sequence(frame__.stack1_0__);
    Monocle_Coroutine_Replace__System_Collections_IEnumerator(frame__.stack0_2__, frame__.stack1_1__);
    il2c_return_unlink(&frame__);
IL_0060:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->attackCoroutine;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Celeste_FinalBoss_Attack02Sequence(frame__.stack1_0__);
    Monocle_Coroutine_Replace__System_Collections_IEnumerator(frame__.stack0_2__, frame__.stack1_1__);
    il2c_return_unlink(&frame__);
IL_0072:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->attackCoroutine;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Celeste_FinalBoss_Attack03Sequence(frame__.stack1_0__);
    Monocle_Coroutine_Replace__System_Collections_IEnumerator(frame__.stack0_2__, frame__.stack1_1__);
    il2c_return_unlink(&frame__);
IL_0084:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->attackCoroutine;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Celeste_FinalBoss_Attack04Sequence(frame__.stack1_0__);
    Monocle_Coroutine_Replace__System_Collections_IEnumerator(frame__.stack0_2__, frame__.stack1_1__);
    il2c_return_unlink(&frame__);
IL_0096:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->attackCoroutine;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Celeste_FinalBoss_Attack05Sequence(frame__.stack1_0__);
    Monocle_Coroutine_Replace__System_Collections_IEnumerator(frame__.stack0_2__, frame__.stack1_1__);
    il2c_return_unlink(&frame__);
IL_00a8:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->attackCoroutine;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Celeste_FinalBoss_Attack06Sequence(frame__.stack1_0__);
    Monocle_Coroutine_Replace__System_Collections_IEnumerator(frame__.stack0_2__, frame__.stack1_1__);
    il2c_return_unlink(&frame__);
IL_00ba:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->attackCoroutine;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Celeste_FinalBoss_Attack07Sequence(frame__.stack1_0__);
    Monocle_Coroutine_Replace__System_Collections_IEnumerator(frame__.stack0_2__, frame__.stack1_1__);
    il2c_return_unlink(&frame__);
IL_00cc:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->attackCoroutine;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Celeste_FinalBoss_Attack08Sequence(frame__.stack1_0__);
    Monocle_Coroutine_Replace__System_Collections_IEnumerator(frame__.stack0_2__, frame__.stack1_1__);
    il2c_return_unlink(&frame__);
IL_00de:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->attackCoroutine;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Celeste_FinalBoss_Attack09Sequence(frame__.stack1_0__);
    Monocle_Coroutine_Replace__System_Collections_IEnumerator(frame__.stack0_2__, frame__.stack1_1__);
    il2c_return_unlink(&frame__);
IL_00f0:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->attackCoroutine;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Celeste_FinalBoss_Attack10Sequence(frame__.stack1_0__);
    Monocle_Coroutine_Replace__System_Collections_IEnumerator(frame__.stack0_2__, frame__.stack1_1__);
    il2c_return_unlink(&frame__);
IL_0102:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->attackCoroutine;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Celeste_FinalBoss_Attack11Sequence(frame__.stack1_0__);
    Monocle_Coroutine_Replace__System_Collections_IEnumerator(frame__.stack0_2__, frame__.stack1_1__);
    il2c_return_unlink(&frame__);
IL_0114:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->attackCoroutine;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Celeste_FinalBoss_Attack13Sequence(frame__.stack1_0__);
    Monocle_Coroutine_Replace__System_Collections_IEnumerator(frame__.stack0_2__, frame__.stack1_1__);
    il2c_return_unlink(&frame__);
IL_0126:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->attackCoroutine;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Celeste_FinalBoss_Attack14Sequence(frame__.stack1_0__);
    Monocle_Coroutine_Replace__System_Collections_IEnumerator(frame__.stack0_2__, frame__.stack1_1__);
    il2c_return_unlink(&frame__);
IL_0138:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->attackCoroutine;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Celeste_FinalBoss_Attack15Sequence(frame__.stack1_0__);
    Monocle_Coroutine_Replace__System_Collections_IEnumerator(frame__.stack0_2__, frame__.stack1_1__);
IL_0149:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.StartShootCharge()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss_StartShootCharge_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Celeste_SoundSource* stack0_2__;
    System_String* stack1_0__;
} Celeste_FinalBoss_StartShootCharge_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBoss_StartShootCharge(Celeste_FinalBoss* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_0__;
    untyped_ptr stack2_1__;
    int32_t stack3_0__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss_StartShootCharge_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    frame__.stack1_0__ = Scan_string2695__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_0__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->chargeSfx;
    frame__.stack1_0__ = Scan_string2696__;
    stack2_1__ = NULL;
    stack3_1__ = 0.0f;
    frame__.stack0_2__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_2__, frame__.stack1_0__, (System_String*)stack2_1__, stack3_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.Attack01Sequence()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss_Attack01Sequence_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss__Attack01Sequence_d__49* stack0_1__;
    Celeste_FinalBoss__Attack01Sequence_d__49* stack1_0__;
    Celeste_FinalBoss* stack2_0__;
} Celeste_FinalBoss_Attack01Sequence_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_FinalBoss_Attack01Sequence(Celeste_FinalBoss* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss_Attack01Sequence_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_FinalBoss__Attack01Sequence_d__49);
    Celeste_FinalBoss__Attack01Sequence_d__49__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_FinalBoss__Attack01Sequence_d__49, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.Attack02Sequence()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss_Attack02Sequence_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss__Attack02Sequence_d__50* stack0_1__;
    Celeste_FinalBoss__Attack02Sequence_d__50* stack1_0__;
    Celeste_FinalBoss* stack2_0__;
} Celeste_FinalBoss_Attack02Sequence_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_FinalBoss_Attack02Sequence(Celeste_FinalBoss* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss_Attack02Sequence_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_FinalBoss__Attack02Sequence_d__50);
    Celeste_FinalBoss__Attack02Sequence_d__50__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_FinalBoss__Attack02Sequence_d__50, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.Attack03Sequence()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss_Attack03Sequence_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss__Attack03Sequence_d__51* stack0_1__;
    Celeste_FinalBoss__Attack03Sequence_d__51* stack1_0__;
    Celeste_FinalBoss* stack2_0__;
} Celeste_FinalBoss_Attack03Sequence_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_FinalBoss_Attack03Sequence(Celeste_FinalBoss* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss_Attack03Sequence_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_FinalBoss__Attack03Sequence_d__51);
    Celeste_FinalBoss__Attack03Sequence_d__51__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_FinalBoss__Attack03Sequence_d__51, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.Attack04Sequence()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss_Attack04Sequence_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss__Attack04Sequence_d__52* stack0_1__;
    Celeste_FinalBoss__Attack04Sequence_d__52* stack1_0__;
    Celeste_FinalBoss* stack2_0__;
} Celeste_FinalBoss_Attack04Sequence_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_FinalBoss_Attack04Sequence(Celeste_FinalBoss* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss_Attack04Sequence_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_FinalBoss__Attack04Sequence_d__52);
    Celeste_FinalBoss__Attack04Sequence_d__52__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_FinalBoss__Attack04Sequence_d__52, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.Attack05Sequence()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss_Attack05Sequence_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss__Attack05Sequence_d__53* stack0_1__;
    Celeste_FinalBoss__Attack05Sequence_d__53* stack1_0__;
    Celeste_FinalBoss* stack2_0__;
} Celeste_FinalBoss_Attack05Sequence_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_FinalBoss_Attack05Sequence(Celeste_FinalBoss* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss_Attack05Sequence_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_FinalBoss__Attack05Sequence_d__53);
    Celeste_FinalBoss__Attack05Sequence_d__53__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_FinalBoss__Attack05Sequence_d__53, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.Attack06Sequence()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss_Attack06Sequence_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss__Attack06Sequence_d__54* stack0_1__;
    Celeste_FinalBoss__Attack06Sequence_d__54* stack1_0__;
    Celeste_FinalBoss* stack2_0__;
} Celeste_FinalBoss_Attack06Sequence_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_FinalBoss_Attack06Sequence(Celeste_FinalBoss* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss_Attack06Sequence_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_FinalBoss__Attack06Sequence_d__54);
    Celeste_FinalBoss__Attack06Sequence_d__54__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_FinalBoss__Attack06Sequence_d__54, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.Attack07Sequence()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss_Attack07Sequence_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss__Attack07Sequence_d__55* stack0_1__;
    Celeste_FinalBoss__Attack07Sequence_d__55* stack1_0__;
    Celeste_FinalBoss* stack2_0__;
} Celeste_FinalBoss_Attack07Sequence_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_FinalBoss_Attack07Sequence(Celeste_FinalBoss* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss_Attack07Sequence_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_FinalBoss__Attack07Sequence_d__55);
    Celeste_FinalBoss__Attack07Sequence_d__55__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_FinalBoss__Attack07Sequence_d__55, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.Attack08Sequence()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss_Attack08Sequence_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss__Attack08Sequence_d__56* stack0_1__;
    Celeste_FinalBoss__Attack08Sequence_d__56* stack1_0__;
    Celeste_FinalBoss* stack2_0__;
} Celeste_FinalBoss_Attack08Sequence_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_FinalBoss_Attack08Sequence(Celeste_FinalBoss* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss_Attack08Sequence_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_FinalBoss__Attack08Sequence_d__56);
    Celeste_FinalBoss__Attack08Sequence_d__56__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_FinalBoss__Attack08Sequence_d__56, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.Attack09Sequence()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss_Attack09Sequence_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss__Attack09Sequence_d__57* stack0_1__;
    Celeste_FinalBoss__Attack09Sequence_d__57* stack1_0__;
    Celeste_FinalBoss* stack2_0__;
} Celeste_FinalBoss_Attack09Sequence_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_FinalBoss_Attack09Sequence(Celeste_FinalBoss* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss_Attack09Sequence_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_FinalBoss__Attack09Sequence_d__57);
    Celeste_FinalBoss__Attack09Sequence_d__57__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_FinalBoss__Attack09Sequence_d__57, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.Attack10Sequence()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss_Attack10Sequence_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss__Attack10Sequence_d__58* stack0_1__;
} Celeste_FinalBoss_Attack10Sequence_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_FinalBoss_Attack10Sequence(Celeste_FinalBoss* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss_Attack10Sequence_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_FinalBoss__Attack10Sequence_d__58);
    Celeste_FinalBoss__Attack10Sequence_d__58__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_FinalBoss__Attack10Sequence_d__58, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.Attack11Sequence()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss_Attack11Sequence_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss__Attack11Sequence_d__59* stack0_1__;
    Celeste_FinalBoss__Attack11Sequence_d__59* stack1_0__;
    Celeste_FinalBoss* stack2_0__;
} Celeste_FinalBoss_Attack11Sequence_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_FinalBoss_Attack11Sequence(Celeste_FinalBoss* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss_Attack11Sequence_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_FinalBoss__Attack11Sequence_d__59);
    Celeste_FinalBoss__Attack11Sequence_d__59__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_FinalBoss__Attack11Sequence_d__59, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.Attack13Sequence()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss_Attack13Sequence_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss__Attack13Sequence_d__60* stack0_1__;
    Celeste_FinalBoss__Attack13Sequence_d__60* stack1_0__;
    Celeste_FinalBoss* stack2_0__;
} Celeste_FinalBoss_Attack13Sequence_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_FinalBoss_Attack13Sequence(Celeste_FinalBoss* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss_Attack13Sequence_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_FinalBoss__Attack13Sequence_d__60);
    Celeste_FinalBoss__Attack13Sequence_d__60__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_FinalBoss__Attack13Sequence_d__60, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.Attack14Sequence()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss_Attack14Sequence_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss__Attack14Sequence_d__61* stack0_1__;
    Celeste_FinalBoss__Attack14Sequence_d__61* stack1_0__;
    Celeste_FinalBoss* stack2_0__;
} Celeste_FinalBoss_Attack14Sequence_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_FinalBoss_Attack14Sequence(Celeste_FinalBoss* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss_Attack14Sequence_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_FinalBoss__Attack14Sequence_d__61);
    Celeste_FinalBoss__Attack14Sequence_d__61__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_FinalBoss__Attack14Sequence_d__61, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.Attack15Sequence()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss_Attack15Sequence_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss__Attack15Sequence_d__62* stack0_1__;
    Celeste_FinalBoss__Attack15Sequence_d__62* stack1_0__;
    Celeste_FinalBoss* stack2_0__;
} Celeste_FinalBoss_Attack15Sequence_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_FinalBoss_Attack15Sequence(Celeste_FinalBoss* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss_Attack15Sequence_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_FinalBoss__Attack15Sequence_d__62);
    Celeste_FinalBoss__Attack15Sequence_d__62__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_FinalBoss__Attack15Sequence_d__62, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.Shoot(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss_Shoot__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_FinalBoss* stack0_0__;
    Celeste_SoundSource* stack0_1__;
    Monocle_Sprite* stack0_3__;
    Celeste_Level* stack0_4__;
    Monocle_Tracker* stack0_5__;
    Celeste_Player* stack0_6__;
    System_String* stack1_0__;
    Monocle_Pooler* stack1_1__;
    Celeste_FinalBossShot* stack1_2__;
    System_String* stack2_0__;
    Celeste_FinalBoss* stack2_3__;
    Celeste_Player* stack3_2__;
} Celeste_FinalBoss_Shoot__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBoss_Shoot__System_Single(Celeste_FinalBoss* this__, float angleOffset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    float stack2_1__;
    int32_t stack2_2__;
    float stack3_0__;
    int32_t stack3_1__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss_Shoot__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->chargeSfx;
    stack0_2__ = Celeste_SoundSource_get_Playing(frame__.stack0_1__);
    if (stack0_2__ != false) goto IL_002a;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->chargeSfx;
    frame__.stack1_0__ = Scan_string2696__;
    frame__.stack2_0__ = Scan_string1136__;
    stack3_0__ = 1.0f;
    frame__.stack0_1__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_0__, stack3_0__);
    goto IL_0040;
IL_002a:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->chargeSfx;
    frame__.stack1_0__ = Scan_string1136__;
    stack2_1__ = 1.0f;
    frame__.stack0_1__ = Celeste_SoundSource_Param__System_String_System_Single(frame__.stack0_1__, frame__.stack1_0__, stack2_1__);
IL_0040:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Sprite;
    frame__.stack1_0__ = Scan_string2697__;
    stack2_2__ = 1;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_3__, frame__.stack1_0__, (bool)stack2_2__, (bool)stack3_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->level;
    frame__.stack0_5__ = Monocle_Scene_get_Tracker((Monocle_Scene*)frame__.stack0_4__);
    frame__.stack0_6__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_5__);
    frame__.entity = frame__.stack0_6__;
    frame__.stack0_6__ = frame__.entity;
    if (frame__.stack0_6__ == NULL) goto IL_0083;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->level;
    frame__.stack1_1__ = Monocle_Engine_get_Pooler();
    frame__.stack1_2__ = Monocle_Pooler_Create_FinalBossShot_(frame__.stack1_1__);
    frame__.stack2_3__ = this__;
    frame__.stack3_2__ = frame__.entity;
    stack4_0__ = angleOffset;
    frame__.stack1_2__ = Celeste_FinalBossShot_Init__Celeste_FinalBoss_Celeste_Player_System_Single(frame__.stack1_2__, frame__.stack2_3__, frame__.stack3_2__, stack4_0__);
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_4__, (Monocle_Entity*)frame__.stack1_2__);
IL_0083:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.ShootAt(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss_ShootAt__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss* stack0_0__;
    Celeste_SoundSource* stack0_1__;
    Monocle_Sprite* stack0_3__;
    Celeste_Level* stack0_4__;
    System_String* stack1_0__;
    Monocle_Pooler* stack1_1__;
    Celeste_FinalBossShot* stack1_2__;
    System_String* stack2_0__;
    Celeste_FinalBoss* stack2_3__;
} Celeste_FinalBoss_ShootAt__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBoss_ShootAt__Microsoft_Xna_Framework_Vector2(Celeste_FinalBoss* this__, Microsoft_Xna_Framework_Vector2 at)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    float stack2_1__;
    int32_t stack2_2__;
    float stack3_0__;
    int32_t stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss_ShootAt__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->chargeSfx;
    stack0_2__ = Celeste_SoundSource_get_Playing(frame__.stack0_1__);
    if (stack0_2__ != false) goto IL_002a;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->chargeSfx;
    frame__.stack1_0__ = Scan_string2696__;
    frame__.stack2_0__ = Scan_string1136__;
    stack3_0__ = 1.0f;
    frame__.stack0_1__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_0__, stack3_0__);
    goto IL_0040;
IL_002a:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->chargeSfx;
    frame__.stack1_0__ = Scan_string1136__;
    stack2_1__ = 1.0f;
    frame__.stack0_1__ = Celeste_SoundSource_Param__System_String_System_Single(frame__.stack0_1__, frame__.stack1_0__, stack2_1__);
IL_0040:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Sprite;
    frame__.stack1_0__ = Scan_string2697__;
    stack2_2__ = 1;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_3__, frame__.stack1_0__, (bool)stack2_2__, (bool)stack3_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->level;
    frame__.stack1_1__ = Monocle_Engine_get_Pooler();
    frame__.stack1_2__ = Monocle_Pooler_Create_FinalBossShot_(frame__.stack1_1__);
    frame__.stack2_3__ = this__;
    stack3_2__ = at;
    frame__.stack1_2__ = Celeste_FinalBossShot_Init__Celeste_FinalBoss_Microsoft_Xna_Framework_Vector2(frame__.stack1_2__, frame__.stack2_3__, stack3_2__);
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_4__, (Monocle_Entity*)frame__.stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.Beam()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss_Beam_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss__Beam_d__65* stack0_1__;
    Celeste_FinalBoss__Beam_d__65* stack1_0__;
    Celeste_FinalBoss* stack2_0__;
} Celeste_FinalBoss_Beam_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_FinalBoss_Beam(Celeste_FinalBoss* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss_Beam_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_FinalBoss__Beam_d__65);
    Celeste_FinalBoss__Beam_d__65__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_FinalBoss__Beam_d__65, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.FinalBoss.Removed(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss_Removed__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss* stack0_0__;
    Celeste_FinalBossStarfield* stack0_1__;
    Monocle_Scene* stack1_1__;
} Celeste_FinalBoss_Removed__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBoss_Removed__Monocle_Scene(Celeste_FinalBoss* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss_Removed__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->bossBg;
    if (frame__.stack0_1__ == NULL) goto IL_0020;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->patternIndex;
    if (stack0_2__ != 0) goto IL_0020;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->bossBg;
    stack1_0__ = 1.0f;
    frame__.stack0_1__->Alpha = stack1_0__;
IL_0020:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = scene;
    Monocle_Entity_Removed__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.<Added>b__36_0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__Added_b__36_0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss* stack0_0__;
} Celeste_FinalBoss__Added_b__36_0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBoss__Added_b__36_0(Celeste_FinalBoss* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__Added_b__36_0_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = NULL;
    Celeste_FinalBoss_OnPlayer__Celeste_Player(frame__.stack0_0__, (Celeste_Player*)stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.<CreateBossSprite>b__38_0(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__CreateBossSprite_b__38_0__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    Celeste_FinalBoss* stack0_2__;
    Monocle_Sprite* stack0_3__;
    FMOD_Studio_EventInstance* stack0_5__;
    System_String* stack1_0__;
    Celeste_FinalBoss* stack1_2__;
} Celeste_FinalBoss__CreateBossSprite_b__38_0__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBoss__CreateBossSprite_b__38_0__System_String(Celeste_FinalBoss* this__, System_String* anim)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_4__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__CreateBossSprite_b__38_0__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = anim;
    frame__.stack1_0__ = Scan_string776__;
    stack0_1__ = System_String_op_Equality__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    if (stack0_1__ == false) goto IL_002d;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->Sprite;
    stack0_4__ = Monocle_Sprite_get_CurrentAnimationFrame(frame__.stack0_3__);
    stack1_1__ = 18;
    if (stack0_4__ != stack1_1__) goto IL_002d;
    frame__.stack0_0__ = Scan_string2698__;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->Position;
    frame__.stack0_5__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_3__);
IL_002d:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.<OnPlayer>b__41_0()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_FinalBoss__OnPlayer_b__41_0_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__OnPlayer_b__41_0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    FMOD_Studio_EventInstance* stack0_1__;
    Celeste_FinalBoss* stack0_2__;
    Monocle_Scene* stack0_3__;
    Monocle_Tracker* stack0_4__;
    System_Collections_Generic_List_Entity_* stack0_5__;
    Monocle_Entity* stack0_9__;
    Celeste_CrystalStaticSpinner* stack0_10__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_6___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_6___value_ptr__;
} Celeste_FinalBoss__OnPlayer_b__41_0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBoss__OnPlayer_b__41_0(Celeste_FinalBoss* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_6__;
    memset(&stack0_6__, 0, sizeof stack0_6__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_7__;
    bool stack0_8__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__OnPlayer_b__41_0_EXECUTION_FRAME__ frame__ =
        { NULL, 8, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_6___value_ptr__ = &stack0_6__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2699__;
    frame__.stack0_1__ = Celeste_Audio_Play__System_String(frame__.stack0_0__);
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_4__ = Monocle_Scene_get_Tracker(frame__.stack0_3__);
    frame__.stack0_5__ = Monocle_Tracker_GetEntities_CrystalStaticSpinner_(frame__.stack0_4__);
    stack0_6__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_5__);
    local0__ = stack0_6__;
    il2c_try(nest0, Celeste_FinalBoss__OnPlayer_b__41_0_ExceptionFilter0__)
    {
        goto IL_0035;
    IL_0023:
        stack0_7__ = &local0__;
        frame__.stack0_9__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_7__);
        frame__.stack0_10__ = il2c_castclass(frame__.stack0_9__, Celeste_CrystalStaticSpinner);
        stack1_0__ = 1;
        Celeste_CrystalStaticSpinner_Destroy__System_Boolean(frame__.stack0_10__, (bool)stack1_0__);
    IL_0035:
        stack0_7__ = &local0__;
        stack0_8__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_7__);
        if (stack0_8__ != false) goto IL_0023;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_7__ = &local0__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_7__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_004e);
    }
    il2c_end_try(nest0);
IL_004e:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_FinalBoss_VTABLE_DECL__ Celeste_FinalBoss_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_FinalBoss_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_FinalBoss_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Celeste_FinalBoss_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_FinalBoss_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_FinalBoss_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_FinalBoss_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FinalBoss, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_FinalBoss_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FinalBoss, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_FinalBoss, "Celeste.FinalBoss", IL2C_TYPE_REFERENCE, sizeof(Celeste_FinalBoss), Monocle_Entity, 17, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FinalBoss, Sprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FinalBoss, NormalSprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FinalBoss, normalHair)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_FinalBoss, Microsoft_Xna_Framework_Vector2, avoidPos)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FinalBoss, level)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FinalBoss, circle)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FinalBoss, nodes)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FinalBoss, attackCoroutine)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FinalBoss, triggerBlocksCoroutine)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FinalBoss, fallingBlocks)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FinalBoss, movingBlocks)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FinalBoss, floatSine)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FinalBoss, light)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FinalBoss, scaleWiggler)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FinalBoss, bossBg)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FinalBoss, chargeSfx)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FinalBoss, laserSfx)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FinalBoss, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FinalBoss, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.FinalBoss

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.FinalBoss.<>c

extern Celeste_FinalBoss___c** Celeste_FinalBoss___c___9_HANDLER__(void);
/* public static readonly */ #define Celeste_FinalBoss___c___9_REF__ (Celeste_FinalBoss___c___9_HANDLER__())

extern System_Comparison_Entity_** Celeste_FinalBoss___c___9__37_0_HANDLER__(void);
/* public static */ #define Celeste_FinalBoss___c___9__37_0_REF__ (Celeste_FinalBoss___c___9__37_0_HANDLER__())

extern System_Comparison_Entity_** Celeste_FinalBoss___c___9__37_1_HANDLER__(void);
/* public static */ #define Celeste_FinalBoss___c___9__37_1_REF__ (Celeste_FinalBoss___c___9__37_1_HANDLER__())

extern System_Action_Tween_** Celeste_FinalBoss___c___9__42_3_HANDLER__(void);
/* public static */ #define Celeste_FinalBoss___c___9__42_3_REF__ (Celeste_FinalBoss___c___9__42_3_HANDLER__())

extern System_Action_Tween_** Celeste_FinalBoss___c___9__42_4_HANDLER__(void);
/* public static */ #define Celeste_FinalBoss___c___9__42_4_REF__ (Celeste_FinalBoss___c___9__42_4_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FinalBoss.<>c

static void Celeste_FinalBoss___c__cctor(void);
extern /* public sealed */ void Celeste_FinalBoss___c__ctor(Celeste_FinalBoss___c* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_FinalBoss___c_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_FinalBoss___c_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss___c* __9;
    System_Comparison_Entity_* __9__37_0;
    System_Comparison_Entity_* __9__37_1;
    System_Action_Tween_* __9__42_3;
    System_Action_Tween_* __9__42_4;
} Celeste_FinalBoss___c_STATIC_FIELDS__ = { NULL, 5, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_FinalBoss___c__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_FinalBoss___c_TYPE_INITIALIZER_INFORMATION__, &Celeste_FinalBoss___c_STATIC_FIELDS__, Celeste_FinalBoss___c__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Celeste_FinalBoss___c** Celeste_FinalBoss___c___9_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_FinalBoss___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_FinalBoss___c__TryIntialize__();
    }
    return &Celeste_FinalBoss___c_STATIC_FIELDS__.__9;
}

System_Comparison_Entity_** Celeste_FinalBoss___c___9__37_0_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_FinalBoss___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_FinalBoss___c__TryIntialize__();
    }
    return &Celeste_FinalBoss___c_STATIC_FIELDS__.__9__37_0;
}

System_Comparison_Entity_** Celeste_FinalBoss___c___9__37_1_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_FinalBoss___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_FinalBoss___c__TryIntialize__();
    }
    return &Celeste_FinalBoss___c_STATIC_FIELDS__.__9__37_1;
}

System_Action_Tween_** Celeste_FinalBoss___c___9__42_3_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_FinalBoss___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_FinalBoss___c__TryIntialize__();
    }
    return &Celeste_FinalBoss___c_STATIC_FIELDS__.__9__42_3;
}

System_Action_Tween_** Celeste_FinalBoss___c___9__42_4_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_FinalBoss___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_FinalBoss___c__TryIntialize__();
    }
    return &Celeste_FinalBoss___c_STATIC_FIELDS__.__9__42_4;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.FinalBoss.<>c

///////////////////////////////////////
// [3] Celeste.FinalBoss.<>c..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss___c__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss___c* stack0_0__;
} Celeste_FinalBoss___c__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBoss___c__cctor(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss___c__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_FinalBoss___c);
    Celeste_FinalBoss___c__ctor(frame__.stack0_0__);
    Celeste_FinalBoss___c_STATIC_FIELDS__.__9 = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.<>c..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss___c__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss___c* stack0_0__;
} Celeste_FinalBoss___c__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBoss___c__ctor(Celeste_FinalBoss___c* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss___c__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.<>c.<Awake>b__37_0(Monocle.Entity,Monocle.Entity)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss___c__Awake_b__37_0__Monocle_Entity_Monocle_Entity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_Entity* stack1_0__;
} Celeste_FinalBoss___c__Awake_b__37_0__Monocle_Entity_Monocle_Entity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_FinalBoss___c__Awake_b__37_0__Monocle_Entity_Monocle_Entity(Celeste_FinalBoss___c* this__, Monocle_Entity* a, Monocle_Entity* b)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    int32_t stack0_2__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss___c__Awake_b__37_0__Monocle_Entity_Monocle_Entity_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = a;
    stack0_1__ = Monocle_Entity_get_X(frame__.stack0_0__);
    frame__.stack1_0__ = b;
    stack1_1__ = Monocle_Entity_get_X(frame__.stack1_0__);
    stack0_1__ = stack0_1__ - stack1_1__;
    stack0_2__ = (int32_t)stack0_1__;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.<>c.<Awake>b__37_1(Monocle.Entity,Monocle.Entity)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss___c__Awake_b__37_1__Monocle_Entity_Monocle_Entity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_Entity* stack1_0__;
} Celeste_FinalBoss___c__Awake_b__37_1__Monocle_Entity_Monocle_Entity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_FinalBoss___c__Awake_b__37_1__Monocle_Entity_Monocle_Entity(Celeste_FinalBoss___c* this__, Monocle_Entity* a, Monocle_Entity* b)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    int32_t stack0_2__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss___c__Awake_b__37_1__Monocle_Entity_Monocle_Entity_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = a;
    stack0_1__ = Monocle_Entity_get_X(frame__.stack0_0__);
    frame__.stack1_0__ = b;
    stack1_1__ = Monocle_Entity_get_X(frame__.stack1_0__);
    stack0_1__ = stack0_1__ - stack1_1__;
    stack0_2__ = (int32_t)stack0_1__;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.<>c.<MoveSequence>b__42_3(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss___c__MoveSequence_b__42_3__Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tween* stack1_0__;
} Celeste_FinalBoss___c__MoveSequence_b__42_3__Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBoss___c__MoveSequence_b__42_3__Monocle_Tween(Celeste_FinalBoss___c* this__, Monocle_Tween* t)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss___c__MoveSequence_b__42_3__Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0.6f;
    frame__.stack1_0__ = t;
    stack1_1__ = Monocle_Tween_get_Eased(frame__.stack1_0__);
    stack0_0__ = stack0_0__ * stack1_1__;
    *Celeste_Glitch_Value_REF__ = stack0_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.<>c.<MoveSequence>b__42_4(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss___c__MoveSequence_b__42_4__Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tween* stack2_0__;
} Celeste_FinalBoss___c__MoveSequence_b__42_4__Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBoss___c__MoveSequence_b__42_4__Monocle_Tween(Celeste_FinalBoss___c* this__, Monocle_Tween* t)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    float stack1_0__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss___c__MoveSequence_b__42_4__Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0.5f;
    stack1_0__ = 1.0f;
    frame__.stack2_0__ = t;
    stack2_1__ = Monocle_Tween_get_Eased(frame__.stack2_0__);
    stack1_0__ = stack1_0__ - stack2_1__;
    stack0_0__ = stack0_0__ * stack1_0__;
    *Celeste_Glitch_Value_REF__ = stack0_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_FinalBoss___c, "Celeste.FinalBoss+<>c", IL2C_TYPE_REFERENCE, sizeof(Celeste_FinalBoss___c), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.FinalBoss

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FinalBoss.<>c__DisplayClass42_0

extern /* public sealed */ void Celeste_FinalBoss___c__DisplayClass42_0__ctor(Celeste_FinalBoss___c__DisplayClass42_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.FinalBoss.<>c__DisplayClass42_0

///////////////////////////////////////
// [3] Celeste.FinalBoss.<>c__DisplayClass42_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss___c__DisplayClass42_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss___c__DisplayClass42_0* stack0_0__;
} Celeste_FinalBoss___c__DisplayClass42_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBoss___c__DisplayClass42_0__ctor(Celeste_FinalBoss___c__DisplayClass42_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss___c__DisplayClass42_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.<>c__DisplayClass42_0.<MoveSequence>b__0(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss___c__DisplayClass42_0__MoveSequence_b__0__Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss___c__DisplayClass42_0* stack0_0__;
    Celeste_FinalBoss* stack0_1__;
    Celeste_FinalBossStarfield* stack0_2__;
    Monocle_Tween* stack1_0__;
    Monocle_Tween* stack2_0__;
} Celeste_FinalBoss___c__DisplayClass42_0__MoveSequence_b__0__Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBoss___c__DisplayClass42_0__MoveSequence_b__0__Monocle_Tween(Celeste_FinalBoss___c__DisplayClass42_0* this__, Monocle_Tween* t)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_3__;
    bool stack0_4__;
    float stack1_1__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss___c__DisplayClass42_0__MoveSequence_b__0__Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack0_2__ = frame__.stack0_1__->bossBg;
    if (frame__.stack0_2__ == NULL) goto IL_003b;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack0_2__ = frame__.stack0_1__->bossBg;
    stack0_3__ = frame__.stack0_2__->Alpha;
    frame__.stack1_0__ = t;
    stack1_1__ = Monocle_Tween_get_Eased(frame__.stack1_0__);
    if (!(stack0_3__ < stack1_1__)) goto IL_003b;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack0_2__ = frame__.stack0_1__->bossBg;
    frame__.stack1_0__ = t;
    stack1_1__ = Monocle_Tween_get_Eased(frame__.stack1_0__);
    frame__.stack0_2__->Alpha = stack1_1__;
IL_003b:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->from2;
    stack1_1__ = 1.0f;
    frame__.stack2_0__ = t;
    stack2_1__ = Monocle_Tween_get_Eased(frame__.stack2_0__);
    stack0_3__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack0_3__, stack1_1__, stack2_1__);
    *Monocle_Engine_TimeRate_REF__ = stack0_3__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->lastHit;
    if (stack0_4__ == false) goto IL_0075;
    stack0_3__ = 0.6f;
    stack1_1__ = 1.0f;
    frame__.stack2_0__ = t;
    stack2_1__ = Monocle_Tween_get_Eased(frame__.stack2_0__);
    stack1_1__ = stack1_1__ - stack2_1__;
    stack0_3__ = stack0_3__ * stack1_1__;
    *Celeste_Glitch_Value_REF__ = stack0_3__;
IL_0075:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.<>c__DisplayClass42_0.<MoveSequence>b__1(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss___c__DisplayClass42_0__MoveSequence_b__1__Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss___c__DisplayClass42_0* stack0_0__;
    Celeste_FinalBoss* stack0_1__;
    Monocle_Tween* stack0_2__;
    Monocle_Scene* stack0_4__;
    Celeste_Level* stack0_6__;
    Monocle_ParticleSystem* stack0_7__;
    Celeste_FinalBoss___c__DisplayClass42_0* stack1_0__;
    Monocle_ParticleType* stack1_4__;
    Celeste_FinalBoss___c__DisplayClass42_0* stack2_0__;
    Monocle_Tween* stack3_0__;
    Celeste_FinalBoss___c__DisplayClass42_0* stack3_3__;
    Celeste_FinalBoss* stack3_4__;
    Celeste_FinalBoss___c__DisplayClass42_0* stack5_1__;
} Celeste_FinalBoss___c__DisplayClass42_0__MoveSequence_b__1__Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBoss___c__DisplayClass42_0__MoveSequence_b__1__Monocle_Tween(Celeste_FinalBoss___c__DisplayClass42_0* this__, Monocle_Tween* t)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_3__;
    bool stack0_5__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Color stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack2_2__;
    int32_t stack2_3__;
    float stack3_1__;
    int32_t stack3_2__;
    Microsoft_Xna_Framework_Vector2 stack3_5__;
    int32_t stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack4_1__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss___c__DisplayClass42_0__MoveSequence_b__1__Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->from;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->to;
    frame__.stack3_0__ = t;
    stack3_1__ = Monocle_Tween_get_Eased(frame__.stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_1__, stack3_1__);
    frame__.stack0_1__->Position = stack1_1__;
    frame__.stack0_2__ = t;
    stack0_3__ = Monocle_Tween_get_Eased(frame__.stack0_2__);
    stack1_2__ = 0.1f;
    if (!(stack0_3__ >= stack1_2__)) goto IL_00a5;
    frame__.stack0_2__ = t;
    stack0_3__ = Monocle_Tween_get_Eased(frame__.stack0_2__);
    stack1_2__ = 0.9f;
    if (!(stack0_3__ <= stack1_2__)) goto IL_00a5;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_1__);
    stack1_2__ = 0.02f;
    stack0_5__ = Monocle_Scene_OnInterval__System_Single(frame__.stack0_4__, stack1_2__);
    if (stack0_5__ == false) goto IL_00a5;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    stack1_3__ = *Celeste_Player_NormalHairColor_REF__;
    stack2_2__ = 0.5f;
    stack3_2__ = 0;
    stack4_0__ = 0;
    Celeste_TrailManager_Add__Monocle_Entity_Microsoft_Xna_Framework_Color_System_Single_System_Boolean_System_Boolean((Monocle_Entity*)frame__.stack0_1__, stack1_3__, stack2_2__, (bool)stack3_2__, (bool)stack4_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack0_6__ = frame__.stack0_1__->level;
    frame__.stack0_7__ = frame__.stack0_6__->Particles;
    frame__.stack1_4__ = *Celeste_Player_P_DashB_REF__;
    stack2_3__ = 2;
    frame__.stack3_3__ = this__;
    frame__.stack3_4__ = frame__.stack3_3__->__4__this;
    stack3_5__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack3_4__);
    stack4_1__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack5_0__ = 3.0f;
    stack4_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_1__, stack5_0__);
    frame__.stack5_1__ = this__;
    stack5_0__ = frame__.stack5_1__->dir;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_7__, frame__.stack1_4__, stack2_3__, stack3_5__, stack4_1__, stack5_0__);
IL_00a5:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.<>c__DisplayClass42_0.<MoveSequence>b__2(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss___c__DisplayClass42_0__MoveSequence_b__2__Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_FinalBoss___c__DisplayClass42_0* stack0_0__;
    Celeste_FinalBoss* stack0_1__;
    Monocle_Sprite* stack0_2__;
    Monocle_Scene* stack0_3__;
    Monocle_Tracker* stack0_4__;
    Celeste_Player* stack0_5__;
    Monocle_SineWave* stack0_7__;
    System_String* stack1_0__;
    Celeste_Player* stack1_2__;
    Celeste_FinalBoss___c__DisplayClass42_0* stack2_1__;
    Celeste_FinalBoss* stack2_2__;
} Celeste_FinalBoss___c__DisplayClass42_0__MoveSequence_b__2__Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBoss___c__DisplayClass42_0__MoveSequence_b__2__Monocle_Tween(Celeste_FinalBoss___c__DisplayClass42_0* this__, Monocle_Tween* _p0_)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_6__;
    int32_t stack1_1__;
    float stack1_3__;
    int32_t stack2_0__;
    float stack2_3__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss___c__DisplayClass42_0__MoveSequence_b__2__Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack0_2__ = frame__.stack0_1__->Sprite;
    frame__.stack1_0__ = Scan_string2700__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_2__, frame__.stack1_0__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    stack1_1__ = 0;
    frame__.stack0_1__->Moving = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    stack1_1__ = 1;
    frame__.stack0_1__->Collidable = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_1__);
    frame__.stack0_4__ = Monocle_Scene_get_Tracker(frame__.stack0_3__);
    frame__.stack0_5__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_4__);
    frame__.entity = frame__.stack0_5__;
    frame__.stack0_5__ = frame__.entity;
    if (frame__.stack0_5__ == NULL) goto IL_0083;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack1_2__ = frame__.entity;
    stack1_3__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_2__);
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->__4__this;
    stack2_3__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_2__);
    stack1_3__ = stack1_3__ - stack2_3__;
    stack1_1__ = System_Math_Sign__System_Single(stack1_3__);
    frame__.stack0_1__->facing = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    stack0_6__ = frame__.stack0_1__->facing;
    if (stack0_6__ != 0) goto IL_0083;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    stack1_1__ = -1;
    frame__.stack0_1__->facing = stack1_1__;
IL_0083:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    Celeste_FinalBoss_StartAttacking(frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack0_7__ = frame__.stack0_1__->floatSine;
    Monocle_SineWave_Reset(frame__.stack0_7__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_FinalBoss___c__DisplayClass42_0, "Celeste.FinalBoss+<>c__DisplayClass42_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_FinalBoss___c__DisplayClass42_0), System_Object, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FinalBoss___c__DisplayClass42_0, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_FinalBoss___c__DisplayClass42_0, Microsoft_Xna_Framework_Vector2, from)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_FinalBoss___c__DisplayClass42_0, Microsoft_Xna_Framework_Vector2, to)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.FinalBoss

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FinalBoss.<Attack01Sequence>d__49

extern /* public sealed */ void Celeste_FinalBoss__Attack01Sequence_d__49__ctor__System_Int32(Celeste_FinalBoss__Attack01Sequence_d__49* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_FinalBoss__Attack01Sequence_d__49_System_IDisposable_Dispose(Celeste_FinalBoss__Attack01Sequence_d__49* this__);
extern /* private sealed */ System_Object* Celeste_FinalBoss__Attack01Sequence_d__49_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FinalBoss__Attack01Sequence_d__49* this__);
extern /* private sealed */ void Celeste_FinalBoss__Attack01Sequence_d__49_System_Collections_IEnumerator_Reset(Celeste_FinalBoss__Attack01Sequence_d__49* this__);
extern /* private sealed */ System_Object* Celeste_FinalBoss__Attack01Sequence_d__49_System_Collections_IEnumerator_get_Current(Celeste_FinalBoss__Attack01Sequence_d__49* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.FinalBoss.<Attack01Sequence>d__49

///////////////////////////////////////
// [3] Celeste.FinalBoss.<Attack01Sequence>d__49..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__Attack01Sequence_d__49__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss__Attack01Sequence_d__49* stack0_0__;
} Celeste_FinalBoss__Attack01Sequence_d__49__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBoss__Attack01Sequence_d__49__ctor__System_Int32(Celeste_FinalBoss__Attack01Sequence_d__49* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__Attack01Sequence_d__49__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.FinalBoss.<Attack01Sequence>d__49.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_FinalBoss__Attack01Sequence_d__49_System_IDisposable_Dispose(Celeste_FinalBoss__Attack01Sequence_d__49* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.<Attack01Sequence>d__49.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__Attack01Sequence_d__49_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss* local1__;
    Celeste_FinalBoss__Attack01Sequence_d__49* stack0_0__;
    Celeste_FinalBoss* stack0_2__;
    il2c_boxedtype(System_Single)* stack1_2__;
    il2c_boxedtype(System_Single)* stack1_3__;
    il2c_boxedtype(System_Single)* stack1_4__;
    il2c_boxedtype(System_Single)* stack1_5__;
} Celeste_FinalBoss__Attack01Sequence_d__49_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_FinalBoss__Attack01Sequence_d__49_MoveNext(Celeste_FinalBoss__Attack01Sequence_d__49* this__)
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

    Celeste_FinalBoss__Attack01Sequence_d__49_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_002a;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0050;
    if ((uint32_t)stack0_1__ == 2u) goto IL_007b;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00a1;
    if ((uint32_t)stack0_1__ == 4u) goto IL_00c1;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    Celeste_FinalBoss_StartShootCharge(frame__.stack0_2__);
IL_0037:
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.5f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0050:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_1__ = 0.0f;
    Celeste_FinalBoss_Shoot__System_Single(frame__.stack0_2__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.0f;
    frame__.stack1_3__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_007b:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    Celeste_FinalBoss_StartShootCharge(frame__.stack0_2__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.15f;
    frame__.stack1_4__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00a1:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.3f;
    frame__.stack1_5__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00c1:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_0037;
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.<Attack01Sequence>d__49.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__Attack01Sequence_d__49_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss__Attack01Sequence_d__49* stack0_0__;
    System_Object* stack0_1__;
} Celeste_FinalBoss__Attack01Sequence_d__49_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_FinalBoss__Attack01Sequence_d__49_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FinalBoss__Attack01Sequence_d__49* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__Attack01Sequence_d__49_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.<Attack01Sequence>d__49.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__Attack01Sequence_d__49_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_FinalBoss__Attack01Sequence_d__49_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBoss__Attack01Sequence_d__49_System_Collections_IEnumerator_Reset(Celeste_FinalBoss__Attack01Sequence_d__49* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__Attack01Sequence_d__49_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.<Attack01Sequence>d__49.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__Attack01Sequence_d__49_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss__Attack01Sequence_d__49* stack0_0__;
    System_Object* stack0_1__;
} Celeste_FinalBoss__Attack01Sequence_d__49_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_FinalBoss__Attack01Sequence_d__49_System_Collections_IEnumerator_get_Current(Celeste_FinalBoss__Attack01Sequence_d__49* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__Attack01Sequence_d__49_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_FinalBoss__Attack01Sequence_d__49_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FinalBoss__Attack01Sequence_d__49, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_FinalBoss__Attack01Sequence_d__49_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_FinalBoss__Attack01Sequence_d__49_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FinalBoss__Attack01Sequence_d__49, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_FinalBoss__Attack01Sequence_d__49_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_FinalBoss__Attack01Sequence_d__49_MoveNext,
    .Reset = (void (*)(void*))Celeste_FinalBoss__Attack01Sequence_d__49_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_FinalBoss__Attack01Sequence_d__49_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FinalBoss__Attack01Sequence_d__49, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_FinalBoss__Attack01Sequence_d__49_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_FinalBoss__Attack01Sequence_d__49, "Celeste.FinalBoss+<Attack01Sequence>d__49", IL2C_TYPE_REFERENCE, sizeof(Celeste_FinalBoss__Attack01Sequence_d__49), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FinalBoss__Attack01Sequence_d__49, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FinalBoss__Attack01Sequence_d__49, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FinalBoss__Attack01Sequence_d__49, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FinalBoss__Attack01Sequence_d__49, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FinalBoss__Attack01Sequence_d__49, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.FinalBoss

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FinalBoss.<Attack02Sequence>d__50

extern /* public sealed */ void Celeste_FinalBoss__Attack02Sequence_d__50__ctor__System_Int32(Celeste_FinalBoss__Attack02Sequence_d__50* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_FinalBoss__Attack02Sequence_d__50_System_IDisposable_Dispose(Celeste_FinalBoss__Attack02Sequence_d__50* this__);
extern /* private sealed */ System_Object* Celeste_FinalBoss__Attack02Sequence_d__50_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FinalBoss__Attack02Sequence_d__50* this__);
extern /* private sealed */ void Celeste_FinalBoss__Attack02Sequence_d__50_System_Collections_IEnumerator_Reset(Celeste_FinalBoss__Attack02Sequence_d__50* this__);
extern /* private sealed */ System_Object* Celeste_FinalBoss__Attack02Sequence_d__50_System_Collections_IEnumerator_get_Current(Celeste_FinalBoss__Attack02Sequence_d__50* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.FinalBoss.<Attack02Sequence>d__50

///////////////////////////////////////
// [3] Celeste.FinalBoss.<Attack02Sequence>d__50..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__Attack02Sequence_d__50__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss__Attack02Sequence_d__50* stack0_0__;
} Celeste_FinalBoss__Attack02Sequence_d__50__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBoss__Attack02Sequence_d__50__ctor__System_Int32(Celeste_FinalBoss__Attack02Sequence_d__50* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__Attack02Sequence_d__50__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.FinalBoss.<Attack02Sequence>d__50.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_FinalBoss__Attack02Sequence_d__50_System_IDisposable_Dispose(Celeste_FinalBoss__Attack02Sequence_d__50* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.<Attack02Sequence>d__50.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__Attack02Sequence_d__50_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss* local1__;
    Celeste_FinalBoss__Attack02Sequence_d__50* stack0_0__;
    Celeste_FinalBoss* stack0_2__;
    il2c_boxedtype(System_Single)* stack1_2__;
    Celeste_FinalBoss* stack1_3__;
    System_Collections_IEnumerator* stack1_4__;
    il2c_boxedtype(System_Single)* stack1_5__;
    il2c_boxedtype(System_Single)* stack1_6__;
    il2c_boxedtype(System_Single)* stack1_7__;
    il2c_boxedtype(System_Single)* stack1_8__;
} Celeste_FinalBoss__Attack02Sequence_d__50_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_FinalBoss__Attack02Sequence_d__50_MoveNext(Celeste_FinalBoss__Attack02Sequence_d__50* this__)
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

    Celeste_FinalBoss__Attack02Sequence_d__50_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0032;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0052;
    if ((uint32_t)stack0_1__ == 2u) goto IL_006e;
    if ((uint32_t)stack0_1__ == 3u) goto IL_008e;
    if ((uint32_t)stack0_1__ == 4u) goto IL_00b4;
    if ((uint32_t)stack0_1__ == 5u) goto IL_00df;
    if ((uint32_t)stack0_1__ == 6u) goto IL_00ff;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0032:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0039:
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.5f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0052:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_4__ = Celeste_FinalBoss_Beam(frame__.stack1_3__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_006e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.4f;
    frame__.stack1_5__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_008e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    Celeste_FinalBoss_StartShootCharge(frame__.stack0_2__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.3f;
    frame__.stack1_6__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00b4:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_1__ = 0.0f;
    Celeste_FinalBoss_Shoot__System_Single(frame__.stack0_2__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.5f;
    frame__.stack1_7__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00df:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.3f;
    frame__.stack1_8__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00ff:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_0039;
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.<Attack02Sequence>d__50.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__Attack02Sequence_d__50_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss__Attack02Sequence_d__50* stack0_0__;
    System_Object* stack0_1__;
} Celeste_FinalBoss__Attack02Sequence_d__50_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_FinalBoss__Attack02Sequence_d__50_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FinalBoss__Attack02Sequence_d__50* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__Attack02Sequence_d__50_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.<Attack02Sequence>d__50.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__Attack02Sequence_d__50_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_FinalBoss__Attack02Sequence_d__50_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBoss__Attack02Sequence_d__50_System_Collections_IEnumerator_Reset(Celeste_FinalBoss__Attack02Sequence_d__50* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__Attack02Sequence_d__50_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.<Attack02Sequence>d__50.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__Attack02Sequence_d__50_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss__Attack02Sequence_d__50* stack0_0__;
    System_Object* stack0_1__;
} Celeste_FinalBoss__Attack02Sequence_d__50_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_FinalBoss__Attack02Sequence_d__50_System_Collections_IEnumerator_get_Current(Celeste_FinalBoss__Attack02Sequence_d__50* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__Attack02Sequence_d__50_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_FinalBoss__Attack02Sequence_d__50_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FinalBoss__Attack02Sequence_d__50, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_FinalBoss__Attack02Sequence_d__50_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_FinalBoss__Attack02Sequence_d__50_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FinalBoss__Attack02Sequence_d__50, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_FinalBoss__Attack02Sequence_d__50_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_FinalBoss__Attack02Sequence_d__50_MoveNext,
    .Reset = (void (*)(void*))Celeste_FinalBoss__Attack02Sequence_d__50_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_FinalBoss__Attack02Sequence_d__50_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FinalBoss__Attack02Sequence_d__50, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_FinalBoss__Attack02Sequence_d__50_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_FinalBoss__Attack02Sequence_d__50, "Celeste.FinalBoss+<Attack02Sequence>d__50", IL2C_TYPE_REFERENCE, sizeof(Celeste_FinalBoss__Attack02Sequence_d__50), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FinalBoss__Attack02Sequence_d__50, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FinalBoss__Attack02Sequence_d__50, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FinalBoss__Attack02Sequence_d__50, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FinalBoss__Attack02Sequence_d__50, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FinalBoss__Attack02Sequence_d__50, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.FinalBoss

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FinalBoss.<Attack03Sequence>d__51

extern /* public sealed */ void Celeste_FinalBoss__Attack03Sequence_d__51__ctor__System_Int32(Celeste_FinalBoss__Attack03Sequence_d__51* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_FinalBoss__Attack03Sequence_d__51_System_IDisposable_Dispose(Celeste_FinalBoss__Attack03Sequence_d__51* this__);
extern /* private sealed */ System_Object* Celeste_FinalBoss__Attack03Sequence_d__51_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FinalBoss__Attack03Sequence_d__51* this__);
extern /* private sealed */ void Celeste_FinalBoss__Attack03Sequence_d__51_System_Collections_IEnumerator_Reset(Celeste_FinalBoss__Attack03Sequence_d__51* this__);
extern /* private sealed */ System_Object* Celeste_FinalBoss__Attack03Sequence_d__51_System_Collections_IEnumerator_get_Current(Celeste_FinalBoss__Attack03Sequence_d__51* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.FinalBoss.<Attack03Sequence>d__51

///////////////////////////////////////
// [3] Celeste.FinalBoss.<Attack03Sequence>d__51..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__Attack03Sequence_d__51__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss__Attack03Sequence_d__51* stack0_0__;
} Celeste_FinalBoss__Attack03Sequence_d__51__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBoss__Attack03Sequence_d__51__ctor__System_Int32(Celeste_FinalBoss__Attack03Sequence_d__51* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__Attack03Sequence_d__51__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.FinalBoss.<Attack03Sequence>d__51.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_FinalBoss__Attack03Sequence_d__51_System_IDisposable_Dispose(Celeste_FinalBoss__Attack03Sequence_d__51* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.<Attack03Sequence>d__51.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__Attack03Sequence_d__51_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss* local1__;
    Celeste_Player* entity;
    Celeste_FinalBoss__Attack03Sequence_d__51* stack0_0__;
    Celeste_FinalBoss* stack0_2__;
    Celeste_Level* stack0_4__;
    Monocle_Tracker* stack0_5__;
    Celeste_Player* stack0_6__;
    il2c_boxedtype(System_Single)* stack1_2__;
    il2c_boxedtype(System_Single)* stack1_3__;
    il2c_boxedtype(System_Single)* stack1_4__;
    il2c_boxedtype(System_Single)* stack1_5__;
    Celeste_FinalBoss__Attack03Sequence_d__51* stack1_6__;
    il2c_boxedtype(System_Single)* stack1_8__;
    Celeste_Player* stack1_9__;
} Celeste_FinalBoss__Attack03Sequence_d__51_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_FinalBoss__Attack03Sequence_d__51_MoveNext(Celeste_FinalBoss__Attack03Sequence_d__51* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local3__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_3__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_7__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__Attack03Sequence_d__51_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_002e;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0054;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00b5;
    if ((uint32_t)stack0_1__ == 3u) goto IL_0109;
    if ((uint32_t)stack0_1__ == 4u) goto IL_0145;
    if ((uint32_t)stack0_1__ == 5u) goto IL_016b;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    Celeste_FinalBoss_StartShootCharge(frame__.stack0_2__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.1f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0054:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_005b:
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->_i_5__2 = stack1_0__;
    goto IL_0120;
IL_0067:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->level;
    frame__.stack0_5__ = Monocle_Scene_get_Tracker((Monocle_Scene*)frame__.stack0_4__);
    frame__.stack0_6__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_5__);
    frame__.entity = frame__.stack0_6__;
    frame__.stack0_6__ = frame__.entity;
    if (frame__.stack0_6__ == NULL) goto IL_00e1;
    frame__.stack0_0__ = this__;
    frame__.stack1_9__ = frame__.entity;
    stack1_7__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_9__);
    frame__.stack0_0__->_at_5__3 = stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->_j_5__4 = stack1_0__;
    goto IL_00cc;
IL_0090:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_6__ = this__;
    stack1_7__ = frame__.stack1_6__->_at_5__3;
    Celeste_FinalBoss_ShootAt__Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_7__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.15f;
    frame__.stack1_8__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00b5:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_j_5__4;
    local3__ = stack0_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = local3__;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_0__->_j_5__4 = stack1_0__;
IL_00cc:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_j_5__4;
    stack1_0__ = 2;
    if (stack0_1__ < stack1_0__) goto IL_0090;
    frame__.stack0_0__ = this__;
    stack0_3__ = &frame__.stack0_0__->_at_5__3;
    memset(stack0_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
IL_00e1:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_i_5__2;
    stack1_0__ = 4;
    if (stack0_1__ >= stack1_0__) goto IL_0110;
    frame__.stack0_2__ = frame__.local1__;
    Celeste_FinalBoss_StartShootCharge(frame__.stack0_2__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.5f;
    frame__.stack1_3__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0109:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0110:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_i_5__2;
    local3__ = stack0_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = local3__;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_0__->_i_5__2 = stack1_0__;
IL_0120:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_i_5__2;
    stack1_0__ = 5;
    if (stack0_1__ < stack1_0__) goto IL_0067;
    frame__.stack0_0__ = this__;
    stack1_1__ = 2.0f;
    frame__.stack1_4__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0145:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    Celeste_FinalBoss_StartShootCharge(frame__.stack0_2__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.7f;
    frame__.stack1_5__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_016b:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_005b;
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.<Attack03Sequence>d__51.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__Attack03Sequence_d__51_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss__Attack03Sequence_d__51* stack0_0__;
    System_Object* stack0_1__;
} Celeste_FinalBoss__Attack03Sequence_d__51_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_FinalBoss__Attack03Sequence_d__51_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FinalBoss__Attack03Sequence_d__51* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__Attack03Sequence_d__51_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.<Attack03Sequence>d__51.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__Attack03Sequence_d__51_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_FinalBoss__Attack03Sequence_d__51_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBoss__Attack03Sequence_d__51_System_Collections_IEnumerator_Reset(Celeste_FinalBoss__Attack03Sequence_d__51* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__Attack03Sequence_d__51_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.<Attack03Sequence>d__51.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__Attack03Sequence_d__51_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss__Attack03Sequence_d__51* stack0_0__;
    System_Object* stack0_1__;
} Celeste_FinalBoss__Attack03Sequence_d__51_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_FinalBoss__Attack03Sequence_d__51_System_Collections_IEnumerator_get_Current(Celeste_FinalBoss__Attack03Sequence_d__51* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__Attack03Sequence_d__51_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_FinalBoss__Attack03Sequence_d__51_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FinalBoss__Attack03Sequence_d__51, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_FinalBoss__Attack03Sequence_d__51_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_FinalBoss__Attack03Sequence_d__51_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FinalBoss__Attack03Sequence_d__51, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_FinalBoss__Attack03Sequence_d__51_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_FinalBoss__Attack03Sequence_d__51_MoveNext,
    .Reset = (void (*)(void*))Celeste_FinalBoss__Attack03Sequence_d__51_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_FinalBoss__Attack03Sequence_d__51_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FinalBoss__Attack03Sequence_d__51, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_FinalBoss__Attack03Sequence_d__51_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_FinalBoss__Attack03Sequence_d__51, "Celeste.FinalBoss+<Attack03Sequence>d__51", IL2C_TYPE_REFERENCE, sizeof(Celeste_FinalBoss__Attack03Sequence_d__51), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FinalBoss__Attack03Sequence_d__51, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FinalBoss__Attack03Sequence_d__51, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_FinalBoss__Attack03Sequence_d__51, Microsoft_Xna_Framework_Vector2, _at_5__3)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FinalBoss__Attack03Sequence_d__51, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FinalBoss__Attack03Sequence_d__51, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FinalBoss__Attack03Sequence_d__51, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.FinalBoss

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FinalBoss.<Attack04Sequence>d__52

extern /* public sealed */ void Celeste_FinalBoss__Attack04Sequence_d__52__ctor__System_Int32(Celeste_FinalBoss__Attack04Sequence_d__52* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_FinalBoss__Attack04Sequence_d__52_System_IDisposable_Dispose(Celeste_FinalBoss__Attack04Sequence_d__52* this__);
extern /* private sealed */ System_Object* Celeste_FinalBoss__Attack04Sequence_d__52_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FinalBoss__Attack04Sequence_d__52* this__);
extern /* private sealed */ void Celeste_FinalBoss__Attack04Sequence_d__52_System_Collections_IEnumerator_Reset(Celeste_FinalBoss__Attack04Sequence_d__52* this__);
extern /* private sealed */ System_Object* Celeste_FinalBoss__Attack04Sequence_d__52_System_Collections_IEnumerator_get_Current(Celeste_FinalBoss__Attack04Sequence_d__52* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.FinalBoss.<Attack04Sequence>d__52

///////////////////////////////////////
// [3] Celeste.FinalBoss.<Attack04Sequence>d__52..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__Attack04Sequence_d__52__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss__Attack04Sequence_d__52* stack0_0__;
} Celeste_FinalBoss__Attack04Sequence_d__52__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBoss__Attack04Sequence_d__52__ctor__System_Int32(Celeste_FinalBoss__Attack04Sequence_d__52* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__Attack04Sequence_d__52__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.FinalBoss.<Attack04Sequence>d__52.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_FinalBoss__Attack04Sequence_d__52_System_IDisposable_Dispose(Celeste_FinalBoss__Attack04Sequence_d__52* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.<Attack04Sequence>d__52.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__Attack04Sequence_d__52_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss* local1__;
    Celeste_Player* entity;
    Celeste_FinalBoss__Attack04Sequence_d__52* stack0_0__;
    Celeste_FinalBoss* stack0_2__;
    Celeste_Level* stack0_4__;
    Monocle_Tracker* stack0_5__;
    Celeste_Player* stack0_6__;
    il2c_boxedtype(System_Single)* stack1_2__;
    il2c_boxedtype(System_Single)* stack1_3__;
    il2c_boxedtype(System_Single)* stack1_4__;
    Celeste_FinalBoss* stack1_5__;
    System_Collections_IEnumerator* stack1_6__;
    il2c_boxedtype(System_Single)* stack1_7__;
    Celeste_FinalBoss__Attack04Sequence_d__52* stack1_8__;
    il2c_boxedtype(System_Single)* stack1_10__;
    Celeste_Player* stack1_11__;
} Celeste_FinalBoss__Attack04Sequence_d__52_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_FinalBoss__Attack04Sequence_d__52_MoveNext(Celeste_FinalBoss__Attack04Sequence_d__52* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local3__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_3__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_9__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__Attack04Sequence_d__52_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0032;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0058;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00b9;
    if ((uint32_t)stack0_1__ == 3u) goto IL_010d;
    if ((uint32_t)stack0_1__ == 4u) goto IL_0149;
    if ((uint32_t)stack0_1__ == 5u) goto IL_0165;
    if ((uint32_t)stack0_1__ == 6u) goto IL_0185;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0032:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    Celeste_FinalBoss_StartShootCharge(frame__.stack0_2__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.1f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0058:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_005f:
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->_i_5__2 = stack1_0__;
    goto IL_0124;
IL_006b:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->level;
    frame__.stack0_5__ = Monocle_Scene_get_Tracker((Monocle_Scene*)frame__.stack0_4__);
    frame__.stack0_6__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_5__);
    frame__.entity = frame__.stack0_6__;
    frame__.stack0_6__ = frame__.entity;
    if (frame__.stack0_6__ == NULL) goto IL_00e5;
    frame__.stack0_0__ = this__;
    frame__.stack1_11__ = frame__.entity;
    stack1_9__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_11__);
    frame__.stack0_0__->_at_5__3 = stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->_j_5__4 = stack1_0__;
    goto IL_00d0;
IL_0094:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_8__ = this__;
    stack1_9__ = frame__.stack1_8__->_at_5__3;
    Celeste_FinalBoss_ShootAt__Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_9__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.15f;
    frame__.stack1_10__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00b9:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_j_5__4;
    local3__ = stack0_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = local3__;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_0__->_j_5__4 = stack1_0__;
IL_00d0:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_j_5__4;
    stack1_0__ = 2;
    if (stack0_1__ < stack1_0__) goto IL_0094;
    frame__.stack0_0__ = this__;
    stack0_3__ = &frame__.stack0_0__->_at_5__3;
    memset(stack0_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
IL_00e5:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_i_5__2;
    stack1_0__ = 4;
    if (stack0_1__ >= stack1_0__) goto IL_0114;
    frame__.stack0_2__ = frame__.local1__;
    Celeste_FinalBoss_StartShootCharge(frame__.stack0_2__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.5f;
    frame__.stack1_3__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_010d:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0114:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_i_5__2;
    local3__ = stack0_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = local3__;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_0__->_i_5__2 = stack1_0__;
IL_0124:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_i_5__2;
    stack1_0__ = 5;
    if (stack0_1__ < stack1_0__) goto IL_006b;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.5f;
    frame__.stack1_4__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0149:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = frame__.local1__;
    frame__.stack1_6__ = Celeste_FinalBoss_Beam(frame__.stack1_5__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0165:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.5f;
    frame__.stack1_7__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0185:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    Celeste_FinalBoss_StartShootCharge(frame__.stack0_2__);
    goto IL_005f;
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.<Attack04Sequence>d__52.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__Attack04Sequence_d__52_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss__Attack04Sequence_d__52* stack0_0__;
    System_Object* stack0_1__;
} Celeste_FinalBoss__Attack04Sequence_d__52_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_FinalBoss__Attack04Sequence_d__52_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FinalBoss__Attack04Sequence_d__52* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__Attack04Sequence_d__52_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.<Attack04Sequence>d__52.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__Attack04Sequence_d__52_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_FinalBoss__Attack04Sequence_d__52_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBoss__Attack04Sequence_d__52_System_Collections_IEnumerator_Reset(Celeste_FinalBoss__Attack04Sequence_d__52* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__Attack04Sequence_d__52_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.<Attack04Sequence>d__52.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__Attack04Sequence_d__52_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss__Attack04Sequence_d__52* stack0_0__;
    System_Object* stack0_1__;
} Celeste_FinalBoss__Attack04Sequence_d__52_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_FinalBoss__Attack04Sequence_d__52_System_Collections_IEnumerator_get_Current(Celeste_FinalBoss__Attack04Sequence_d__52* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__Attack04Sequence_d__52_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_FinalBoss__Attack04Sequence_d__52_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FinalBoss__Attack04Sequence_d__52, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_FinalBoss__Attack04Sequence_d__52_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_FinalBoss__Attack04Sequence_d__52_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FinalBoss__Attack04Sequence_d__52, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_FinalBoss__Attack04Sequence_d__52_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_FinalBoss__Attack04Sequence_d__52_MoveNext,
    .Reset = (void (*)(void*))Celeste_FinalBoss__Attack04Sequence_d__52_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_FinalBoss__Attack04Sequence_d__52_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FinalBoss__Attack04Sequence_d__52, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_FinalBoss__Attack04Sequence_d__52_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_FinalBoss__Attack04Sequence_d__52, "Celeste.FinalBoss+<Attack04Sequence>d__52", IL2C_TYPE_REFERENCE, sizeof(Celeste_FinalBoss__Attack04Sequence_d__52), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FinalBoss__Attack04Sequence_d__52, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FinalBoss__Attack04Sequence_d__52, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_FinalBoss__Attack04Sequence_d__52, Microsoft_Xna_Framework_Vector2, _at_5__3)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FinalBoss__Attack04Sequence_d__52, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FinalBoss__Attack04Sequence_d__52, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FinalBoss__Attack04Sequence_d__52, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.FinalBoss

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FinalBoss.<Attack05Sequence>d__53

extern /* public sealed */ void Celeste_FinalBoss__Attack05Sequence_d__53__ctor__System_Int32(Celeste_FinalBoss__Attack05Sequence_d__53* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_FinalBoss__Attack05Sequence_d__53_System_IDisposable_Dispose(Celeste_FinalBoss__Attack05Sequence_d__53* this__);
extern /* private sealed */ System_Object* Celeste_FinalBoss__Attack05Sequence_d__53_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FinalBoss__Attack05Sequence_d__53* this__);
extern /* private sealed */ void Celeste_FinalBoss__Attack05Sequence_d__53_System_Collections_IEnumerator_Reset(Celeste_FinalBoss__Attack05Sequence_d__53* this__);
extern /* private sealed */ System_Object* Celeste_FinalBoss__Attack05Sequence_d__53_System_Collections_IEnumerator_get_Current(Celeste_FinalBoss__Attack05Sequence_d__53* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.FinalBoss.<Attack05Sequence>d__53

///////////////////////////////////////
// [3] Celeste.FinalBoss.<Attack05Sequence>d__53..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__Attack05Sequence_d__53__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss__Attack05Sequence_d__53* stack0_0__;
} Celeste_FinalBoss__Attack05Sequence_d__53__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBoss__Attack05Sequence_d__53__ctor__System_Int32(Celeste_FinalBoss__Attack05Sequence_d__53* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__Attack05Sequence_d__53__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.FinalBoss.<Attack05Sequence>d__53.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_FinalBoss__Attack05Sequence_d__53_System_IDisposable_Dispose(Celeste_FinalBoss__Attack05Sequence_d__53* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.<Attack05Sequence>d__53.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__Attack05Sequence_d__53_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss* local1__;
    Celeste_Player* entity;
    Celeste_FinalBoss__Attack05Sequence_d__53* stack0_0__;
    Celeste_FinalBoss* stack0_2__;
    Celeste_Level* stack0_4__;
    Monocle_Tracker* stack0_5__;
    Celeste_Player* stack0_6__;
    il2c_boxedtype(System_Single)* stack1_2__;
    Celeste_FinalBoss* stack1_3__;
    System_Collections_IEnumerator* stack1_4__;
    il2c_boxedtype(System_Single)* stack1_5__;
    il2c_boxedtype(System_Single)* stack1_6__;
    il2c_boxedtype(System_Single)* stack1_7__;
    il2c_boxedtype(System_Single)* stack1_8__;
    Celeste_FinalBoss__Attack05Sequence_d__53* stack1_9__;
    il2c_boxedtype(System_Single)* stack1_11__;
    Celeste_Player* stack1_12__;
} Celeste_FinalBoss__Attack05Sequence_d__53_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_FinalBoss__Attack05Sequence_d__53_MoveNext(Celeste_FinalBoss__Attack05Sequence_d__53* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local3__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_3__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_10__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__Attack05Sequence_d__53_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0036;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0056;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0072;
    if ((uint32_t)stack0_1__ == 3u) goto IL_0092;
    if ((uint32_t)stack0_1__ == 4u) goto IL_00b8;
    if ((uint32_t)stack0_1__ == 5u) goto IL_0119;
    if ((uint32_t)stack0_1__ == 6u) goto IL_016d;
    if ((uint32_t)stack0_1__ == 7u) goto IL_01a9;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0036:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.2f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0056:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_005d:
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_4__ = Celeste_FinalBoss_Beam(frame__.stack1_3__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0072:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.6f;
    frame__.stack1_5__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0092:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    Celeste_FinalBoss_StartShootCharge(frame__.stack0_2__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.3f;
    frame__.stack1_6__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00b8:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->_i_5__2 = stack1_0__;
    goto IL_0184;
IL_00cb:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->level;
    frame__.stack0_5__ = Monocle_Scene_get_Tracker((Monocle_Scene*)frame__.stack0_4__);
    frame__.stack0_6__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_5__);
    frame__.entity = frame__.stack0_6__;
    frame__.stack0_6__ = frame__.entity;
    if (frame__.stack0_6__ == NULL) goto IL_0145;
    frame__.stack0_0__ = this__;
    frame__.stack1_12__ = frame__.entity;
    stack1_10__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_12__);
    frame__.stack0_0__->_at_5__3 = stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->_j_5__4 = stack1_0__;
    goto IL_0130;
IL_00f4:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_9__ = this__;
    stack1_10__ = frame__.stack1_9__->_at_5__3;
    Celeste_FinalBoss_ShootAt__Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_10__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.15f;
    frame__.stack1_11__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0119:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_j_5__4;
    local3__ = stack0_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = local3__;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_0__->_j_5__4 = stack1_0__;
IL_0130:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_j_5__4;
    stack1_0__ = 2;
    if (stack0_1__ < stack1_0__) goto IL_00f4;
    frame__.stack0_0__ = this__;
    stack0_3__ = &frame__.stack0_0__->_at_5__3;
    memset(stack0_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
IL_0145:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_i_5__2;
    stack1_0__ = 2;
    if (stack0_1__ >= stack1_0__) goto IL_0174;
    frame__.stack0_2__ = frame__.local1__;
    Celeste_FinalBoss_StartShootCharge(frame__.stack0_2__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.5f;
    frame__.stack1_7__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_016d:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0174:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_i_5__2;
    local3__ = stack0_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = local3__;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_0__->_i_5__2 = stack1_0__;
IL_0184:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_i_5__2;
    stack1_0__ = 3;
    if (stack0_1__ < stack1_0__) goto IL_00cb;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.8f;
    frame__.stack1_8__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 7;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01a9:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_005d;
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.<Attack05Sequence>d__53.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__Attack05Sequence_d__53_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss__Attack05Sequence_d__53* stack0_0__;
    System_Object* stack0_1__;
} Celeste_FinalBoss__Attack05Sequence_d__53_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_FinalBoss__Attack05Sequence_d__53_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FinalBoss__Attack05Sequence_d__53* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__Attack05Sequence_d__53_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.<Attack05Sequence>d__53.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__Attack05Sequence_d__53_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_FinalBoss__Attack05Sequence_d__53_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBoss__Attack05Sequence_d__53_System_Collections_IEnumerator_Reset(Celeste_FinalBoss__Attack05Sequence_d__53* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__Attack05Sequence_d__53_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.<Attack05Sequence>d__53.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__Attack05Sequence_d__53_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss__Attack05Sequence_d__53* stack0_0__;
    System_Object* stack0_1__;
} Celeste_FinalBoss__Attack05Sequence_d__53_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_FinalBoss__Attack05Sequence_d__53_System_Collections_IEnumerator_get_Current(Celeste_FinalBoss__Attack05Sequence_d__53* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__Attack05Sequence_d__53_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_FinalBoss__Attack05Sequence_d__53_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FinalBoss__Attack05Sequence_d__53, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_FinalBoss__Attack05Sequence_d__53_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_FinalBoss__Attack05Sequence_d__53_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FinalBoss__Attack05Sequence_d__53, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_FinalBoss__Attack05Sequence_d__53_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_FinalBoss__Attack05Sequence_d__53_MoveNext,
    .Reset = (void (*)(void*))Celeste_FinalBoss__Attack05Sequence_d__53_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_FinalBoss__Attack05Sequence_d__53_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FinalBoss__Attack05Sequence_d__53, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_FinalBoss__Attack05Sequence_d__53_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_FinalBoss__Attack05Sequence_d__53, "Celeste.FinalBoss+<Attack05Sequence>d__53", IL2C_TYPE_REFERENCE, sizeof(Celeste_FinalBoss__Attack05Sequence_d__53), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FinalBoss__Attack05Sequence_d__53, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FinalBoss__Attack05Sequence_d__53, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_FinalBoss__Attack05Sequence_d__53, Microsoft_Xna_Framework_Vector2, _at_5__3)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FinalBoss__Attack05Sequence_d__53, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FinalBoss__Attack05Sequence_d__53, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FinalBoss__Attack05Sequence_d__53, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.FinalBoss

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FinalBoss.<Attack06Sequence>d__54

extern /* public sealed */ void Celeste_FinalBoss__Attack06Sequence_d__54__ctor__System_Int32(Celeste_FinalBoss__Attack06Sequence_d__54* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_FinalBoss__Attack06Sequence_d__54_System_IDisposable_Dispose(Celeste_FinalBoss__Attack06Sequence_d__54* this__);
extern /* private sealed */ System_Object* Celeste_FinalBoss__Attack06Sequence_d__54_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FinalBoss__Attack06Sequence_d__54* this__);
extern /* private sealed */ void Celeste_FinalBoss__Attack06Sequence_d__54_System_Collections_IEnumerator_Reset(Celeste_FinalBoss__Attack06Sequence_d__54* this__);
extern /* private sealed */ System_Object* Celeste_FinalBoss__Attack06Sequence_d__54_System_Collections_IEnumerator_get_Current(Celeste_FinalBoss__Attack06Sequence_d__54* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.FinalBoss.<Attack06Sequence>d__54

///////////////////////////////////////
// [3] Celeste.FinalBoss.<Attack06Sequence>d__54..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__Attack06Sequence_d__54__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss__Attack06Sequence_d__54* stack0_0__;
} Celeste_FinalBoss__Attack06Sequence_d__54__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBoss__Attack06Sequence_d__54__ctor__System_Int32(Celeste_FinalBoss__Attack06Sequence_d__54* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__Attack06Sequence_d__54__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.FinalBoss.<Attack06Sequence>d__54.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_FinalBoss__Attack06Sequence_d__54_System_IDisposable_Dispose(Celeste_FinalBoss__Attack06Sequence_d__54* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.<Attack06Sequence>d__54.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__Attack06Sequence_d__54_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss* local1__;
    Celeste_FinalBoss__Attack06Sequence_d__54* stack0_0__;
    Celeste_FinalBoss* stack0_2__;
    Celeste_FinalBoss* stack1_1__;
    System_Collections_IEnumerator* stack1_2__;
    il2c_boxedtype(System_Single)* stack1_4__;
} Celeste_FinalBoss__Attack06Sequence_d__54_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_FinalBoss__Attack06Sequence_d__54_MoveNext(Celeste_FinalBoss__Attack06Sequence_d__54* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    float stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__Attack06Sequence_d__54_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_003e;
    if ((uint32_t)stack0_1__ == 2u) goto IL_005e;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0029:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = Celeste_FinalBoss_Beam(frame__.stack1_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_003e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.7f;
    frame__.stack1_4__ = il2c_box(&stack1_3__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_005e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_0029;
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.<Attack06Sequence>d__54.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__Attack06Sequence_d__54_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss__Attack06Sequence_d__54* stack0_0__;
    System_Object* stack0_1__;
} Celeste_FinalBoss__Attack06Sequence_d__54_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_FinalBoss__Attack06Sequence_d__54_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FinalBoss__Attack06Sequence_d__54* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__Attack06Sequence_d__54_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.<Attack06Sequence>d__54.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__Attack06Sequence_d__54_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_FinalBoss__Attack06Sequence_d__54_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBoss__Attack06Sequence_d__54_System_Collections_IEnumerator_Reset(Celeste_FinalBoss__Attack06Sequence_d__54* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__Attack06Sequence_d__54_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.<Attack06Sequence>d__54.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__Attack06Sequence_d__54_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss__Attack06Sequence_d__54* stack0_0__;
    System_Object* stack0_1__;
} Celeste_FinalBoss__Attack06Sequence_d__54_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_FinalBoss__Attack06Sequence_d__54_System_Collections_IEnumerator_get_Current(Celeste_FinalBoss__Attack06Sequence_d__54* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__Attack06Sequence_d__54_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_FinalBoss__Attack06Sequence_d__54_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FinalBoss__Attack06Sequence_d__54, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_FinalBoss__Attack06Sequence_d__54_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_FinalBoss__Attack06Sequence_d__54_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FinalBoss__Attack06Sequence_d__54, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_FinalBoss__Attack06Sequence_d__54_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_FinalBoss__Attack06Sequence_d__54_MoveNext,
    .Reset = (void (*)(void*))Celeste_FinalBoss__Attack06Sequence_d__54_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_FinalBoss__Attack06Sequence_d__54_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FinalBoss__Attack06Sequence_d__54, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_FinalBoss__Attack06Sequence_d__54_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_FinalBoss__Attack06Sequence_d__54, "Celeste.FinalBoss+<Attack06Sequence>d__54", IL2C_TYPE_REFERENCE, sizeof(Celeste_FinalBoss__Attack06Sequence_d__54), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FinalBoss__Attack06Sequence_d__54, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FinalBoss__Attack06Sequence_d__54, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FinalBoss__Attack06Sequence_d__54, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FinalBoss__Attack06Sequence_d__54, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FinalBoss__Attack06Sequence_d__54, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.FinalBoss

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FinalBoss.<Attack07Sequence>d__55

extern /* public sealed */ void Celeste_FinalBoss__Attack07Sequence_d__55__ctor__System_Int32(Celeste_FinalBoss__Attack07Sequence_d__55* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_FinalBoss__Attack07Sequence_d__55_System_IDisposable_Dispose(Celeste_FinalBoss__Attack07Sequence_d__55* this__);
extern /* private sealed */ System_Object* Celeste_FinalBoss__Attack07Sequence_d__55_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FinalBoss__Attack07Sequence_d__55* this__);
extern /* private sealed */ void Celeste_FinalBoss__Attack07Sequence_d__55_System_Collections_IEnumerator_Reset(Celeste_FinalBoss__Attack07Sequence_d__55* this__);
extern /* private sealed */ System_Object* Celeste_FinalBoss__Attack07Sequence_d__55_System_Collections_IEnumerator_get_Current(Celeste_FinalBoss__Attack07Sequence_d__55* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.FinalBoss.<Attack07Sequence>d__55

///////////////////////////////////////
// [3] Celeste.FinalBoss.<Attack07Sequence>d__55..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__Attack07Sequence_d__55__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss__Attack07Sequence_d__55* stack0_0__;
} Celeste_FinalBoss__Attack07Sequence_d__55__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBoss__Attack07Sequence_d__55__ctor__System_Int32(Celeste_FinalBoss__Attack07Sequence_d__55* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__Attack07Sequence_d__55__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.FinalBoss.<Attack07Sequence>d__55.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_FinalBoss__Attack07Sequence_d__55_System_IDisposable_Dispose(Celeste_FinalBoss__Attack07Sequence_d__55* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.<Attack07Sequence>d__55.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__Attack07Sequence_d__55_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss* local1__;
    Celeste_FinalBoss__Attack07Sequence_d__55* stack0_0__;
    Celeste_FinalBoss* stack0_2__;
    il2c_boxedtype(System_Single)* stack1_2__;
    il2c_boxedtype(System_Single)* stack1_3__;
} Celeste_FinalBoss__Attack07Sequence_d__55_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_FinalBoss__Attack07Sequence_d__55_MoveNext(Celeste_FinalBoss__Attack07Sequence_d__55* this__)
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

    Celeste_FinalBoss__Attack07Sequence_d__55_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0022;
    if ((uint32_t)stack0_1__ == 1u) goto IL_004d;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0073;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0029:
    frame__.stack0_2__ = frame__.local1__;
    stack1_1__ = 0.0f;
    Celeste_FinalBoss_Shoot__System_Single(frame__.stack0_2__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.8f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_004d:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    Celeste_FinalBoss_StartShootCharge(frame__.stack0_2__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.8f;
    frame__.stack1_3__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0073:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_0029;
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.<Attack07Sequence>d__55.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__Attack07Sequence_d__55_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss__Attack07Sequence_d__55* stack0_0__;
    System_Object* stack0_1__;
} Celeste_FinalBoss__Attack07Sequence_d__55_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_FinalBoss__Attack07Sequence_d__55_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FinalBoss__Attack07Sequence_d__55* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__Attack07Sequence_d__55_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.<Attack07Sequence>d__55.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__Attack07Sequence_d__55_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_FinalBoss__Attack07Sequence_d__55_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBoss__Attack07Sequence_d__55_System_Collections_IEnumerator_Reset(Celeste_FinalBoss__Attack07Sequence_d__55* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__Attack07Sequence_d__55_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.<Attack07Sequence>d__55.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__Attack07Sequence_d__55_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss__Attack07Sequence_d__55* stack0_0__;
    System_Object* stack0_1__;
} Celeste_FinalBoss__Attack07Sequence_d__55_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_FinalBoss__Attack07Sequence_d__55_System_Collections_IEnumerator_get_Current(Celeste_FinalBoss__Attack07Sequence_d__55* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__Attack07Sequence_d__55_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_FinalBoss__Attack07Sequence_d__55_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FinalBoss__Attack07Sequence_d__55, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_FinalBoss__Attack07Sequence_d__55_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_FinalBoss__Attack07Sequence_d__55_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FinalBoss__Attack07Sequence_d__55, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_FinalBoss__Attack07Sequence_d__55_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_FinalBoss__Attack07Sequence_d__55_MoveNext,
    .Reset = (void (*)(void*))Celeste_FinalBoss__Attack07Sequence_d__55_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_FinalBoss__Attack07Sequence_d__55_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FinalBoss__Attack07Sequence_d__55, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_FinalBoss__Attack07Sequence_d__55_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_FinalBoss__Attack07Sequence_d__55, "Celeste.FinalBoss+<Attack07Sequence>d__55", IL2C_TYPE_REFERENCE, sizeof(Celeste_FinalBoss__Attack07Sequence_d__55), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FinalBoss__Attack07Sequence_d__55, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FinalBoss__Attack07Sequence_d__55, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FinalBoss__Attack07Sequence_d__55, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FinalBoss__Attack07Sequence_d__55, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FinalBoss__Attack07Sequence_d__55, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.FinalBoss

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FinalBoss.<Attack08Sequence>d__56

extern /* public sealed */ void Celeste_FinalBoss__Attack08Sequence_d__56__ctor__System_Int32(Celeste_FinalBoss__Attack08Sequence_d__56* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_FinalBoss__Attack08Sequence_d__56_System_IDisposable_Dispose(Celeste_FinalBoss__Attack08Sequence_d__56* this__);
extern /* private sealed */ System_Object* Celeste_FinalBoss__Attack08Sequence_d__56_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FinalBoss__Attack08Sequence_d__56* this__);
extern /* private sealed */ void Celeste_FinalBoss__Attack08Sequence_d__56_System_Collections_IEnumerator_Reset(Celeste_FinalBoss__Attack08Sequence_d__56* this__);
extern /* private sealed */ System_Object* Celeste_FinalBoss__Attack08Sequence_d__56_System_Collections_IEnumerator_get_Current(Celeste_FinalBoss__Attack08Sequence_d__56* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.FinalBoss.<Attack08Sequence>d__56

///////////////////////////////////////
// [3] Celeste.FinalBoss.<Attack08Sequence>d__56..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__Attack08Sequence_d__56__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss__Attack08Sequence_d__56* stack0_0__;
} Celeste_FinalBoss__Attack08Sequence_d__56__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBoss__Attack08Sequence_d__56__ctor__System_Int32(Celeste_FinalBoss__Attack08Sequence_d__56* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__Attack08Sequence_d__56__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.FinalBoss.<Attack08Sequence>d__56.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_FinalBoss__Attack08Sequence_d__56_System_IDisposable_Dispose(Celeste_FinalBoss__Attack08Sequence_d__56* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.<Attack08Sequence>d__56.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__Attack08Sequence_d__56_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss* local1__;
    Celeste_FinalBoss__Attack08Sequence_d__56* stack0_0__;
    Celeste_FinalBoss* stack0_2__;
    il2c_boxedtype(System_Single)* stack1_2__;
    Celeste_FinalBoss* stack1_3__;
    System_Collections_IEnumerator* stack1_4__;
    il2c_boxedtype(System_Single)* stack1_5__;
} Celeste_FinalBoss__Attack08Sequence_d__56_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_FinalBoss__Attack08Sequence_d__56_MoveNext(Celeste_FinalBoss__Attack08Sequence_d__56* this__)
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

    Celeste_FinalBoss__Attack08Sequence_d__56_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0026;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0046;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0062;
    if ((uint32_t)stack0_1__ == 3u) goto IL_0082;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0026:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_002d:
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.1f;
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
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_4__ = Celeste_FinalBoss_Beam(frame__.stack1_3__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0062:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.8f;
    frame__.stack1_5__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0082:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_002d;
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.<Attack08Sequence>d__56.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__Attack08Sequence_d__56_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss__Attack08Sequence_d__56* stack0_0__;
    System_Object* stack0_1__;
} Celeste_FinalBoss__Attack08Sequence_d__56_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_FinalBoss__Attack08Sequence_d__56_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FinalBoss__Attack08Sequence_d__56* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__Attack08Sequence_d__56_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.<Attack08Sequence>d__56.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__Attack08Sequence_d__56_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_FinalBoss__Attack08Sequence_d__56_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBoss__Attack08Sequence_d__56_System_Collections_IEnumerator_Reset(Celeste_FinalBoss__Attack08Sequence_d__56* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__Attack08Sequence_d__56_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.<Attack08Sequence>d__56.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__Attack08Sequence_d__56_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss__Attack08Sequence_d__56* stack0_0__;
    System_Object* stack0_1__;
} Celeste_FinalBoss__Attack08Sequence_d__56_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_FinalBoss__Attack08Sequence_d__56_System_Collections_IEnumerator_get_Current(Celeste_FinalBoss__Attack08Sequence_d__56* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__Attack08Sequence_d__56_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_FinalBoss__Attack08Sequence_d__56_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FinalBoss__Attack08Sequence_d__56, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_FinalBoss__Attack08Sequence_d__56_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_FinalBoss__Attack08Sequence_d__56_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FinalBoss__Attack08Sequence_d__56, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_FinalBoss__Attack08Sequence_d__56_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_FinalBoss__Attack08Sequence_d__56_MoveNext,
    .Reset = (void (*)(void*))Celeste_FinalBoss__Attack08Sequence_d__56_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_FinalBoss__Attack08Sequence_d__56_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FinalBoss__Attack08Sequence_d__56, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_FinalBoss__Attack08Sequence_d__56_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_FinalBoss__Attack08Sequence_d__56, "Celeste.FinalBoss+<Attack08Sequence>d__56", IL2C_TYPE_REFERENCE, sizeof(Celeste_FinalBoss__Attack08Sequence_d__56), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FinalBoss__Attack08Sequence_d__56, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FinalBoss__Attack08Sequence_d__56, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FinalBoss__Attack08Sequence_d__56, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FinalBoss__Attack08Sequence_d__56, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FinalBoss__Attack08Sequence_d__56, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.FinalBoss

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FinalBoss.<Attack09Sequence>d__57

extern /* public sealed */ void Celeste_FinalBoss__Attack09Sequence_d__57__ctor__System_Int32(Celeste_FinalBoss__Attack09Sequence_d__57* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_FinalBoss__Attack09Sequence_d__57_System_IDisposable_Dispose(Celeste_FinalBoss__Attack09Sequence_d__57* this__);
extern /* private sealed */ System_Object* Celeste_FinalBoss__Attack09Sequence_d__57_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FinalBoss__Attack09Sequence_d__57* this__);
extern /* private sealed */ void Celeste_FinalBoss__Attack09Sequence_d__57_System_Collections_IEnumerator_Reset(Celeste_FinalBoss__Attack09Sequence_d__57* this__);
extern /* private sealed */ System_Object* Celeste_FinalBoss__Attack09Sequence_d__57_System_Collections_IEnumerator_get_Current(Celeste_FinalBoss__Attack09Sequence_d__57* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.FinalBoss.<Attack09Sequence>d__57

///////////////////////////////////////
// [3] Celeste.FinalBoss.<Attack09Sequence>d__57..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__Attack09Sequence_d__57__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss__Attack09Sequence_d__57* stack0_0__;
} Celeste_FinalBoss__Attack09Sequence_d__57__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBoss__Attack09Sequence_d__57__ctor__System_Int32(Celeste_FinalBoss__Attack09Sequence_d__57* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__Attack09Sequence_d__57__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.FinalBoss.<Attack09Sequence>d__57.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_FinalBoss__Attack09Sequence_d__57_System_IDisposable_Dispose(Celeste_FinalBoss__Attack09Sequence_d__57* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.<Attack09Sequence>d__57.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__Attack09Sequence_d__57_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss* local1__;
    Celeste_FinalBoss__Attack09Sequence_d__57* stack0_0__;
    Celeste_FinalBoss* stack0_2__;
    il2c_boxedtype(System_Single)* stack1_2__;
    il2c_boxedtype(System_Single)* stack1_3__;
    il2c_boxedtype(System_Single)* stack1_4__;
    il2c_boxedtype(System_Single)* stack1_5__;
} Celeste_FinalBoss__Attack09Sequence_d__57_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_FinalBoss__Attack09Sequence_d__57_MoveNext(Celeste_FinalBoss__Attack09Sequence_d__57* this__)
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

    Celeste_FinalBoss__Attack09Sequence_d__57_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_002a;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0050;
    if ((uint32_t)stack0_1__ == 2u) goto IL_007b;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00ac;
    if ((uint32_t)stack0_1__ == 4u) goto IL_00d2;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    Celeste_FinalBoss_StartShootCharge(frame__.stack0_2__);
IL_0037:
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.5f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0050:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_1__ = 0.0f;
    Celeste_FinalBoss_Shoot__System_Single(frame__.stack0_2__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.15f;
    frame__.stack1_3__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_007b:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    Celeste_FinalBoss_StartShootCharge(frame__.stack0_2__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_1__ = 0.0f;
    Celeste_FinalBoss_Shoot__System_Single(frame__.stack0_2__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.4f;
    frame__.stack1_4__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00ac:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    Celeste_FinalBoss_StartShootCharge(frame__.stack0_2__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.1f;
    frame__.stack1_5__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00d2:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_0037;
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.<Attack09Sequence>d__57.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__Attack09Sequence_d__57_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss__Attack09Sequence_d__57* stack0_0__;
    System_Object* stack0_1__;
} Celeste_FinalBoss__Attack09Sequence_d__57_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_FinalBoss__Attack09Sequence_d__57_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FinalBoss__Attack09Sequence_d__57* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__Attack09Sequence_d__57_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.<Attack09Sequence>d__57.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__Attack09Sequence_d__57_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_FinalBoss__Attack09Sequence_d__57_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBoss__Attack09Sequence_d__57_System_Collections_IEnumerator_Reset(Celeste_FinalBoss__Attack09Sequence_d__57* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__Attack09Sequence_d__57_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.<Attack09Sequence>d__57.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__Attack09Sequence_d__57_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss__Attack09Sequence_d__57* stack0_0__;
    System_Object* stack0_1__;
} Celeste_FinalBoss__Attack09Sequence_d__57_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_FinalBoss__Attack09Sequence_d__57_System_Collections_IEnumerator_get_Current(Celeste_FinalBoss__Attack09Sequence_d__57* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__Attack09Sequence_d__57_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_FinalBoss__Attack09Sequence_d__57_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FinalBoss__Attack09Sequence_d__57, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_FinalBoss__Attack09Sequence_d__57_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_FinalBoss__Attack09Sequence_d__57_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FinalBoss__Attack09Sequence_d__57, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_FinalBoss__Attack09Sequence_d__57_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_FinalBoss__Attack09Sequence_d__57_MoveNext,
    .Reset = (void (*)(void*))Celeste_FinalBoss__Attack09Sequence_d__57_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_FinalBoss__Attack09Sequence_d__57_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FinalBoss__Attack09Sequence_d__57, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_FinalBoss__Attack09Sequence_d__57_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_FinalBoss__Attack09Sequence_d__57, "Celeste.FinalBoss+<Attack09Sequence>d__57", IL2C_TYPE_REFERENCE, sizeof(Celeste_FinalBoss__Attack09Sequence_d__57), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FinalBoss__Attack09Sequence_d__57, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FinalBoss__Attack09Sequence_d__57, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FinalBoss__Attack09Sequence_d__57, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FinalBoss__Attack09Sequence_d__57, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FinalBoss__Attack09Sequence_d__57, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.FinalBoss

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FinalBoss.<Attack10Sequence>d__58

extern /* public sealed */ void Celeste_FinalBoss__Attack10Sequence_d__58__ctor__System_Int32(Celeste_FinalBoss__Attack10Sequence_d__58* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_FinalBoss__Attack10Sequence_d__58_System_IDisposable_Dispose(Celeste_FinalBoss__Attack10Sequence_d__58* this__);
extern /* private sealed */ System_Object* Celeste_FinalBoss__Attack10Sequence_d__58_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FinalBoss__Attack10Sequence_d__58* this__);
extern /* private sealed */ void Celeste_FinalBoss__Attack10Sequence_d__58_System_Collections_IEnumerator_Reset(Celeste_FinalBoss__Attack10Sequence_d__58* this__);
extern /* private sealed */ System_Object* Celeste_FinalBoss__Attack10Sequence_d__58_System_Collections_IEnumerator_get_Current(Celeste_FinalBoss__Attack10Sequence_d__58* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.FinalBoss.<Attack10Sequence>d__58

///////////////////////////////////////
// [3] Celeste.FinalBoss.<Attack10Sequence>d__58..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__Attack10Sequence_d__58__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss__Attack10Sequence_d__58* stack0_0__;
} Celeste_FinalBoss__Attack10Sequence_d__58__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBoss__Attack10Sequence_d__58__ctor__System_Int32(Celeste_FinalBoss__Attack10Sequence_d__58* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__Attack10Sequence_d__58__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.FinalBoss.<Attack10Sequence>d__58.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_FinalBoss__Attack10Sequence_d__58_System_IDisposable_Dispose(Celeste_FinalBoss__Attack10Sequence_d__58* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.<Attack10Sequence>d__58.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__Attack10Sequence_d__58_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss__Attack10Sequence_d__58* stack0_0__;
} Celeste_FinalBoss__Attack10Sequence_d__58_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_FinalBoss__Attack10Sequence_d__58_MoveNext(Celeste_FinalBoss__Attack10Sequence_d__58* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__Attack10Sequence_d__58_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->__1__state;
    local0__ = stack0_1__;
    stack0_1__ = local0__;
    if (stack0_1__ == 0) goto IL_000c;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000c:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.<Attack10Sequence>d__58.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__Attack10Sequence_d__58_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss__Attack10Sequence_d__58* stack0_0__;
    System_Object* stack0_1__;
} Celeste_FinalBoss__Attack10Sequence_d__58_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_FinalBoss__Attack10Sequence_d__58_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FinalBoss__Attack10Sequence_d__58* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__Attack10Sequence_d__58_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.<Attack10Sequence>d__58.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__Attack10Sequence_d__58_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_FinalBoss__Attack10Sequence_d__58_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBoss__Attack10Sequence_d__58_System_Collections_IEnumerator_Reset(Celeste_FinalBoss__Attack10Sequence_d__58* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__Attack10Sequence_d__58_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.<Attack10Sequence>d__58.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__Attack10Sequence_d__58_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss__Attack10Sequence_d__58* stack0_0__;
    System_Object* stack0_1__;
} Celeste_FinalBoss__Attack10Sequence_d__58_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_FinalBoss__Attack10Sequence_d__58_System_Collections_IEnumerator_get_Current(Celeste_FinalBoss__Attack10Sequence_d__58* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__Attack10Sequence_d__58_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_FinalBoss__Attack10Sequence_d__58_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FinalBoss__Attack10Sequence_d__58, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_FinalBoss__Attack10Sequence_d__58_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_FinalBoss__Attack10Sequence_d__58_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FinalBoss__Attack10Sequence_d__58, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_FinalBoss__Attack10Sequence_d__58_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_FinalBoss__Attack10Sequence_d__58_MoveNext,
    .Reset = (void (*)(void*))Celeste_FinalBoss__Attack10Sequence_d__58_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_FinalBoss__Attack10Sequence_d__58_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FinalBoss__Attack10Sequence_d__58, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_FinalBoss__Attack10Sequence_d__58_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_FinalBoss__Attack10Sequence_d__58, "Celeste.FinalBoss+<Attack10Sequence>d__58", IL2C_TYPE_REFERENCE, sizeof(Celeste_FinalBoss__Attack10Sequence_d__58), System_Object, 1, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FinalBoss__Attack10Sequence_d__58, __2__current)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FinalBoss__Attack10Sequence_d__58, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FinalBoss__Attack10Sequence_d__58, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FinalBoss__Attack10Sequence_d__58, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.FinalBoss

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FinalBoss.<Attack11Sequence>d__59

extern /* public sealed */ void Celeste_FinalBoss__Attack11Sequence_d__59__ctor__System_Int32(Celeste_FinalBoss__Attack11Sequence_d__59* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_FinalBoss__Attack11Sequence_d__59_System_IDisposable_Dispose(Celeste_FinalBoss__Attack11Sequence_d__59* this__);
extern /* private sealed */ System_Object* Celeste_FinalBoss__Attack11Sequence_d__59_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FinalBoss__Attack11Sequence_d__59* this__);
extern /* private sealed */ void Celeste_FinalBoss__Attack11Sequence_d__59_System_Collections_IEnumerator_Reset(Celeste_FinalBoss__Attack11Sequence_d__59* this__);
extern /* private sealed */ System_Object* Celeste_FinalBoss__Attack11Sequence_d__59_System_Collections_IEnumerator_get_Current(Celeste_FinalBoss__Attack11Sequence_d__59* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.FinalBoss.<Attack11Sequence>d__59

///////////////////////////////////////
// [3] Celeste.FinalBoss.<Attack11Sequence>d__59..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__Attack11Sequence_d__59__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss__Attack11Sequence_d__59* stack0_0__;
} Celeste_FinalBoss__Attack11Sequence_d__59__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBoss__Attack11Sequence_d__59__ctor__System_Int32(Celeste_FinalBoss__Attack11Sequence_d__59* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__Attack11Sequence_d__59__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.FinalBoss.<Attack11Sequence>d__59.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_FinalBoss__Attack11Sequence_d__59_System_IDisposable_Dispose(Celeste_FinalBoss__Attack11Sequence_d__59* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.<Attack11Sequence>d__59.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__Attack11Sequence_d__59_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss* local1__;
    Celeste_FinalBoss__Attack11Sequence_d__59* stack0_0__;
    Celeste_FinalBoss* stack0_2__;
    il2c_boxedtype(System_Single)* stack1_2__;
    il2c_boxedtype(System_Single)* stack1_3__;
    il2c_boxedtype(System_Single)* stack1_4__;
} Celeste_FinalBoss__Attack11Sequence_d__59_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_FinalBoss__Attack11Sequence_d__59_MoveNext(Celeste_FinalBoss__Attack11Sequence_d__59* this__)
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

    Celeste_FinalBoss__Attack11Sequence_d__59_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_0054;
    if ((uint32_t)stack0_1__ == 2u) goto IL_007f;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00a5;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0026:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_1__ = frame__.stack0_2__->nodeIndex;
    if (stack0_1__ != 0) goto IL_005b;
    frame__.stack0_2__ = frame__.local1__;
    Celeste_FinalBoss_StartShootCharge(frame__.stack0_2__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.6f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0054:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_005b:
    frame__.stack0_2__ = frame__.local1__;
    stack1_1__ = 0.0f;
    Celeste_FinalBoss_Shoot__System_Single(frame__.stack0_2__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.9f;
    frame__.stack1_3__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_3__;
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
    Celeste_FinalBoss_StartShootCharge(frame__.stack0_2__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.6f;
    frame__.stack1_4__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00a5:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_005b;
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.<Attack11Sequence>d__59.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__Attack11Sequence_d__59_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss__Attack11Sequence_d__59* stack0_0__;
    System_Object* stack0_1__;
} Celeste_FinalBoss__Attack11Sequence_d__59_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_FinalBoss__Attack11Sequence_d__59_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FinalBoss__Attack11Sequence_d__59* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__Attack11Sequence_d__59_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.<Attack11Sequence>d__59.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__Attack11Sequence_d__59_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_FinalBoss__Attack11Sequence_d__59_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBoss__Attack11Sequence_d__59_System_Collections_IEnumerator_Reset(Celeste_FinalBoss__Attack11Sequence_d__59* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__Attack11Sequence_d__59_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.<Attack11Sequence>d__59.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__Attack11Sequence_d__59_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss__Attack11Sequence_d__59* stack0_0__;
    System_Object* stack0_1__;
} Celeste_FinalBoss__Attack11Sequence_d__59_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_FinalBoss__Attack11Sequence_d__59_System_Collections_IEnumerator_get_Current(Celeste_FinalBoss__Attack11Sequence_d__59* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__Attack11Sequence_d__59_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_FinalBoss__Attack11Sequence_d__59_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FinalBoss__Attack11Sequence_d__59, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_FinalBoss__Attack11Sequence_d__59_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_FinalBoss__Attack11Sequence_d__59_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FinalBoss__Attack11Sequence_d__59, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_FinalBoss__Attack11Sequence_d__59_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_FinalBoss__Attack11Sequence_d__59_MoveNext,
    .Reset = (void (*)(void*))Celeste_FinalBoss__Attack11Sequence_d__59_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_FinalBoss__Attack11Sequence_d__59_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FinalBoss__Attack11Sequence_d__59, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_FinalBoss__Attack11Sequence_d__59_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_FinalBoss__Attack11Sequence_d__59, "Celeste.FinalBoss+<Attack11Sequence>d__59", IL2C_TYPE_REFERENCE, sizeof(Celeste_FinalBoss__Attack11Sequence_d__59), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FinalBoss__Attack11Sequence_d__59, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FinalBoss__Attack11Sequence_d__59, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FinalBoss__Attack11Sequence_d__59, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FinalBoss__Attack11Sequence_d__59, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FinalBoss__Attack11Sequence_d__59, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.FinalBoss

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FinalBoss.<Attack13Sequence>d__60

extern /* public sealed */ void Celeste_FinalBoss__Attack13Sequence_d__60__ctor__System_Int32(Celeste_FinalBoss__Attack13Sequence_d__60* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_FinalBoss__Attack13Sequence_d__60_System_IDisposable_Dispose(Celeste_FinalBoss__Attack13Sequence_d__60* this__);
extern /* private sealed */ System_Object* Celeste_FinalBoss__Attack13Sequence_d__60_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FinalBoss__Attack13Sequence_d__60* this__);
extern /* private sealed */ void Celeste_FinalBoss__Attack13Sequence_d__60_System_Collections_IEnumerator_Reset(Celeste_FinalBoss__Attack13Sequence_d__60* this__);
extern /* private sealed */ System_Object* Celeste_FinalBoss__Attack13Sequence_d__60_System_Collections_IEnumerator_get_Current(Celeste_FinalBoss__Attack13Sequence_d__60* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.FinalBoss.<Attack13Sequence>d__60

///////////////////////////////////////
// [3] Celeste.FinalBoss.<Attack13Sequence>d__60..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__Attack13Sequence_d__60__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss__Attack13Sequence_d__60* stack0_0__;
} Celeste_FinalBoss__Attack13Sequence_d__60__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBoss__Attack13Sequence_d__60__ctor__System_Int32(Celeste_FinalBoss__Attack13Sequence_d__60* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__Attack13Sequence_d__60__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.FinalBoss.<Attack13Sequence>d__60.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_FinalBoss__Attack13Sequence_d__60_System_IDisposable_Dispose(Celeste_FinalBoss__Attack13Sequence_d__60* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.<Attack13Sequence>d__60.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__Attack13Sequence_d__60_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss* local1__;
    Celeste_FinalBoss__Attack13Sequence_d__60* stack0_0__;
    Celeste_FinalBoss* stack0_2__;
    Celeste_FinalBoss* stack1_1__;
    System_Collections_IEnumerator* stack1_2__;
} Celeste_FinalBoss__Attack13Sequence_d__60_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_FinalBoss__Attack13Sequence_d__60_MoveNext(Celeste_FinalBoss__Attack13Sequence_d__60* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__Attack13Sequence_d__60_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if (stack0_1__ == stack1_0__) goto IL_003b;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_1__ = frame__.stack0_2__->nodeIndex;
    if (stack0_1__ == 0) goto IL_0042;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = Celeste_FinalBoss_Attack01Sequence(frame__.stack1_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_003b:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0042:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.<Attack13Sequence>d__60.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__Attack13Sequence_d__60_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss__Attack13Sequence_d__60* stack0_0__;
    System_Object* stack0_1__;
} Celeste_FinalBoss__Attack13Sequence_d__60_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_FinalBoss__Attack13Sequence_d__60_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FinalBoss__Attack13Sequence_d__60* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__Attack13Sequence_d__60_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.<Attack13Sequence>d__60.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__Attack13Sequence_d__60_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_FinalBoss__Attack13Sequence_d__60_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBoss__Attack13Sequence_d__60_System_Collections_IEnumerator_Reset(Celeste_FinalBoss__Attack13Sequence_d__60* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__Attack13Sequence_d__60_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.<Attack13Sequence>d__60.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__Attack13Sequence_d__60_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss__Attack13Sequence_d__60* stack0_0__;
    System_Object* stack0_1__;
} Celeste_FinalBoss__Attack13Sequence_d__60_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_FinalBoss__Attack13Sequence_d__60_System_Collections_IEnumerator_get_Current(Celeste_FinalBoss__Attack13Sequence_d__60* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__Attack13Sequence_d__60_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_FinalBoss__Attack13Sequence_d__60_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FinalBoss__Attack13Sequence_d__60, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_FinalBoss__Attack13Sequence_d__60_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_FinalBoss__Attack13Sequence_d__60_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FinalBoss__Attack13Sequence_d__60, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_FinalBoss__Attack13Sequence_d__60_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_FinalBoss__Attack13Sequence_d__60_MoveNext,
    .Reset = (void (*)(void*))Celeste_FinalBoss__Attack13Sequence_d__60_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_FinalBoss__Attack13Sequence_d__60_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FinalBoss__Attack13Sequence_d__60, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_FinalBoss__Attack13Sequence_d__60_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_FinalBoss__Attack13Sequence_d__60, "Celeste.FinalBoss+<Attack13Sequence>d__60", IL2C_TYPE_REFERENCE, sizeof(Celeste_FinalBoss__Attack13Sequence_d__60), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FinalBoss__Attack13Sequence_d__60, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FinalBoss__Attack13Sequence_d__60, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FinalBoss__Attack13Sequence_d__60, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FinalBoss__Attack13Sequence_d__60, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FinalBoss__Attack13Sequence_d__60, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.FinalBoss

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FinalBoss.<Attack14Sequence>d__61

extern /* public sealed */ void Celeste_FinalBoss__Attack14Sequence_d__61__ctor__System_Int32(Celeste_FinalBoss__Attack14Sequence_d__61* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_FinalBoss__Attack14Sequence_d__61_System_IDisposable_Dispose(Celeste_FinalBoss__Attack14Sequence_d__61* this__);
extern /* private sealed */ System_Object* Celeste_FinalBoss__Attack14Sequence_d__61_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FinalBoss__Attack14Sequence_d__61* this__);
extern /* private sealed */ void Celeste_FinalBoss__Attack14Sequence_d__61_System_Collections_IEnumerator_Reset(Celeste_FinalBoss__Attack14Sequence_d__61* this__);
extern /* private sealed */ System_Object* Celeste_FinalBoss__Attack14Sequence_d__61_System_Collections_IEnumerator_get_Current(Celeste_FinalBoss__Attack14Sequence_d__61* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.FinalBoss.<Attack14Sequence>d__61

///////////////////////////////////////
// [3] Celeste.FinalBoss.<Attack14Sequence>d__61..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__Attack14Sequence_d__61__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss__Attack14Sequence_d__61* stack0_0__;
} Celeste_FinalBoss__Attack14Sequence_d__61__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBoss__Attack14Sequence_d__61__ctor__System_Int32(Celeste_FinalBoss__Attack14Sequence_d__61* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__Attack14Sequence_d__61__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.FinalBoss.<Attack14Sequence>d__61.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_FinalBoss__Attack14Sequence_d__61_System_IDisposable_Dispose(Celeste_FinalBoss__Attack14Sequence_d__61* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.<Attack14Sequence>d__61.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__Attack14Sequence_d__61_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss* local1__;
    Celeste_FinalBoss__Attack14Sequence_d__61* stack0_0__;
    Celeste_FinalBoss* stack0_2__;
    il2c_boxedtype(System_Single)* stack1_2__;
    Celeste_FinalBoss* stack1_3__;
    System_Collections_IEnumerator* stack1_4__;
    il2c_boxedtype(System_Single)* stack1_5__;
} Celeste_FinalBoss__Attack14Sequence_d__61_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_FinalBoss__Attack14Sequence_d__61_MoveNext(Celeste_FinalBoss__Attack14Sequence_d__61* this__)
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

    Celeste_FinalBoss__Attack14Sequence_d__61_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0026;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0046;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0062;
    if ((uint32_t)stack0_1__ == 3u) goto IL_0082;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0026:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_002d:
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.2f;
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
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_4__ = Celeste_FinalBoss_Beam(frame__.stack1_3__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0062:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.3f;
    frame__.stack1_5__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0082:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_002d;
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.<Attack14Sequence>d__61.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__Attack14Sequence_d__61_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss__Attack14Sequence_d__61* stack0_0__;
    System_Object* stack0_1__;
} Celeste_FinalBoss__Attack14Sequence_d__61_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_FinalBoss__Attack14Sequence_d__61_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FinalBoss__Attack14Sequence_d__61* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__Attack14Sequence_d__61_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.<Attack14Sequence>d__61.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__Attack14Sequence_d__61_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_FinalBoss__Attack14Sequence_d__61_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBoss__Attack14Sequence_d__61_System_Collections_IEnumerator_Reset(Celeste_FinalBoss__Attack14Sequence_d__61* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__Attack14Sequence_d__61_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.<Attack14Sequence>d__61.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__Attack14Sequence_d__61_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss__Attack14Sequence_d__61* stack0_0__;
    System_Object* stack0_1__;
} Celeste_FinalBoss__Attack14Sequence_d__61_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_FinalBoss__Attack14Sequence_d__61_System_Collections_IEnumerator_get_Current(Celeste_FinalBoss__Attack14Sequence_d__61* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__Attack14Sequence_d__61_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_FinalBoss__Attack14Sequence_d__61_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FinalBoss__Attack14Sequence_d__61, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_FinalBoss__Attack14Sequence_d__61_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_FinalBoss__Attack14Sequence_d__61_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FinalBoss__Attack14Sequence_d__61, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_FinalBoss__Attack14Sequence_d__61_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_FinalBoss__Attack14Sequence_d__61_MoveNext,
    .Reset = (void (*)(void*))Celeste_FinalBoss__Attack14Sequence_d__61_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_FinalBoss__Attack14Sequence_d__61_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FinalBoss__Attack14Sequence_d__61, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_FinalBoss__Attack14Sequence_d__61_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_FinalBoss__Attack14Sequence_d__61, "Celeste.FinalBoss+<Attack14Sequence>d__61", IL2C_TYPE_REFERENCE, sizeof(Celeste_FinalBoss__Attack14Sequence_d__61), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FinalBoss__Attack14Sequence_d__61, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FinalBoss__Attack14Sequence_d__61, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FinalBoss__Attack14Sequence_d__61, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FinalBoss__Attack14Sequence_d__61, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FinalBoss__Attack14Sequence_d__61, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.FinalBoss

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FinalBoss.<Attack15Sequence>d__62

extern /* public sealed */ void Celeste_FinalBoss__Attack15Sequence_d__62__ctor__System_Int32(Celeste_FinalBoss__Attack15Sequence_d__62* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_FinalBoss__Attack15Sequence_d__62_System_IDisposable_Dispose(Celeste_FinalBoss__Attack15Sequence_d__62* this__);
extern /* private sealed */ System_Object* Celeste_FinalBoss__Attack15Sequence_d__62_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FinalBoss__Attack15Sequence_d__62* this__);
extern /* private sealed */ void Celeste_FinalBoss__Attack15Sequence_d__62_System_Collections_IEnumerator_Reset(Celeste_FinalBoss__Attack15Sequence_d__62* this__);
extern /* private sealed */ System_Object* Celeste_FinalBoss__Attack15Sequence_d__62_System_Collections_IEnumerator_get_Current(Celeste_FinalBoss__Attack15Sequence_d__62* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.FinalBoss.<Attack15Sequence>d__62

///////////////////////////////////////
// [3] Celeste.FinalBoss.<Attack15Sequence>d__62..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__Attack15Sequence_d__62__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss__Attack15Sequence_d__62* stack0_0__;
} Celeste_FinalBoss__Attack15Sequence_d__62__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBoss__Attack15Sequence_d__62__ctor__System_Int32(Celeste_FinalBoss__Attack15Sequence_d__62* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__Attack15Sequence_d__62__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.FinalBoss.<Attack15Sequence>d__62.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_FinalBoss__Attack15Sequence_d__62_System_IDisposable_Dispose(Celeste_FinalBoss__Attack15Sequence_d__62* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.<Attack15Sequence>d__62.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__Attack15Sequence_d__62_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss* local1__;
    Celeste_FinalBoss__Attack15Sequence_d__62* stack0_0__;
    Celeste_FinalBoss* stack0_2__;
    il2c_boxedtype(System_Single)* stack1_2__;
    Celeste_FinalBoss* stack1_3__;
    System_Collections_IEnumerator* stack1_4__;
    il2c_boxedtype(System_Single)* stack1_5__;
} Celeste_FinalBoss__Attack15Sequence_d__62_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_FinalBoss__Attack15Sequence_d__62_MoveNext(Celeste_FinalBoss__Attack15Sequence_d__62* this__)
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

    Celeste_FinalBoss__Attack15Sequence_d__62_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0026;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0046;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0062;
    if ((uint32_t)stack0_1__ == 3u) goto IL_0082;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0026:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_002d:
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.2f;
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
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_4__ = Celeste_FinalBoss_Beam(frame__.stack1_3__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0062:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.2f;
    frame__.stack1_5__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0082:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_002d;
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.<Attack15Sequence>d__62.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__Attack15Sequence_d__62_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss__Attack15Sequence_d__62* stack0_0__;
    System_Object* stack0_1__;
} Celeste_FinalBoss__Attack15Sequence_d__62_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_FinalBoss__Attack15Sequence_d__62_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FinalBoss__Attack15Sequence_d__62* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__Attack15Sequence_d__62_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.<Attack15Sequence>d__62.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__Attack15Sequence_d__62_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_FinalBoss__Attack15Sequence_d__62_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBoss__Attack15Sequence_d__62_System_Collections_IEnumerator_Reset(Celeste_FinalBoss__Attack15Sequence_d__62* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__Attack15Sequence_d__62_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.<Attack15Sequence>d__62.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__Attack15Sequence_d__62_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss__Attack15Sequence_d__62* stack0_0__;
    System_Object* stack0_1__;
} Celeste_FinalBoss__Attack15Sequence_d__62_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_FinalBoss__Attack15Sequence_d__62_System_Collections_IEnumerator_get_Current(Celeste_FinalBoss__Attack15Sequence_d__62* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__Attack15Sequence_d__62_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_FinalBoss__Attack15Sequence_d__62_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FinalBoss__Attack15Sequence_d__62, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_FinalBoss__Attack15Sequence_d__62_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_FinalBoss__Attack15Sequence_d__62_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FinalBoss__Attack15Sequence_d__62, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_FinalBoss__Attack15Sequence_d__62_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_FinalBoss__Attack15Sequence_d__62_MoveNext,
    .Reset = (void (*)(void*))Celeste_FinalBoss__Attack15Sequence_d__62_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_FinalBoss__Attack15Sequence_d__62_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FinalBoss__Attack15Sequence_d__62, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_FinalBoss__Attack15Sequence_d__62_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_FinalBoss__Attack15Sequence_d__62, "Celeste.FinalBoss+<Attack15Sequence>d__62", IL2C_TYPE_REFERENCE, sizeof(Celeste_FinalBoss__Attack15Sequence_d__62), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FinalBoss__Attack15Sequence_d__62, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FinalBoss__Attack15Sequence_d__62, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FinalBoss__Attack15Sequence_d__62, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FinalBoss__Attack15Sequence_d__62, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FinalBoss__Attack15Sequence_d__62, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.FinalBoss

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FinalBoss.<Beam>d__65

extern /* public sealed */ void Celeste_FinalBoss__Beam_d__65__ctor__System_Int32(Celeste_FinalBoss__Beam_d__65* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_FinalBoss__Beam_d__65_System_IDisposable_Dispose(Celeste_FinalBoss__Beam_d__65* this__);
extern /* private sealed */ System_Object* Celeste_FinalBoss__Beam_d__65_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FinalBoss__Beam_d__65* this__);
extern /* private sealed */ void Celeste_FinalBoss__Beam_d__65_System_Collections_IEnumerator_Reset(Celeste_FinalBoss__Beam_d__65* this__);
extern /* private sealed */ System_Object* Celeste_FinalBoss__Beam_d__65_System_Collections_IEnumerator_get_Current(Celeste_FinalBoss__Beam_d__65* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.FinalBoss.<Beam>d__65

///////////////////////////////////////
// [3] Celeste.FinalBoss.<Beam>d__65..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__Beam_d__65__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss__Beam_d__65* stack0_0__;
} Celeste_FinalBoss__Beam_d__65__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBoss__Beam_d__65__ctor__System_Int32(Celeste_FinalBoss__Beam_d__65* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__Beam_d__65__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.FinalBoss.<Beam>d__65.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_FinalBoss__Beam_d__65_System_IDisposable_Dispose(Celeste_FinalBoss__Beam_d__65* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.<Beam>d__65.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__Beam_d__65_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss* local1__;
    Celeste_Player* entity;
    Celeste_FinalBoss__Beam_d__65* stack0_0__;
    Celeste_FinalBoss* stack0_2__;
    Celeste_SoundSource* stack0_3__;
    Monocle_Sprite* stack0_4__;
    Celeste_Level* stack0_5__;
    Monocle_Tracker* stack0_6__;
    Celeste_Player* stack0_7__;
    System_String* stack0_8__;
    FMOD_Studio_EventInstance* stack0_9__;
    System_String* stack1_1__;
    il2c_boxedtype(System_Single)* stack1_3__;
    Monocle_Pooler* stack1_4__;
    Celeste_FinalBossBeam* stack1_5__;
    il2c_boxedtype(System_Single)* stack1_6__;
    il2c_boxedtype(System_Single)* stack1_7__;
    Celeste_FinalBoss* stack1_8__;
    Celeste_FinalBoss* stack2_2__;
    Celeste_Player* stack3_2__;
} Celeste_FinalBoss__Beam_d__65_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_FinalBoss__Beam_d__65_MoveNext(Celeste_FinalBoss__Beam_d__65* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_9__;
    untyped_ptr stack2_0__;
    int32_t stack2_1__;
    float stack3_0__;
    int32_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__Beam_d__65_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0026;
    if ((uint32_t)stack0_1__ == 1u) goto IL_006f;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00bf;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00f1;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0026:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->laserSfx;
    frame__.stack1_1__ = Scan_string2688__;
    stack2_0__ = NULL;
    stack3_0__ = 0.0f;
    frame__.stack0_3__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_3__, frame__.stack1_1__, (System_String*)stack2_0__, stack3_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->Sprite;
    frame__.stack1_1__ = Scan_string2701__;
    stack2_1__ = 1;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_4__, frame__.stack1_1__, (bool)stack2_1__, (bool)stack3_1__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.1f;
    frame__.stack1_3__ = il2c_box(&stack1_2__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_006f:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->level;
    frame__.stack0_6__ = Monocle_Scene_get_Tracker((Monocle_Scene*)frame__.stack0_5__);
    frame__.stack0_7__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_6__);
    frame__.entity = frame__.stack0_7__;
    frame__.stack0_7__ = frame__.entity;
    if (frame__.stack0_7__ == NULL) goto IL_00a6;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->level;
    frame__.stack1_4__ = Monocle_Engine_get_Pooler();
    frame__.stack1_5__ = Monocle_Pooler_Create_FinalBossBeam_(frame__.stack1_4__);
    frame__.stack2_2__ = frame__.local1__;
    frame__.stack3_2__ = frame__.entity;
    frame__.stack1_5__ = Celeste_FinalBossBeam_Init__Celeste_FinalBoss_Celeste_Player(frame__.stack1_5__, frame__.stack2_2__, frame__.stack3_2__);
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_5__, (Monocle_Entity*)frame__.stack1_5__);
IL_00a6:
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.9f;
    frame__.stack1_6__ = il2c_box(&stack1_2__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00bf:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->Sprite;
    frame__.stack1_1__ = Scan_string2702__;
    stack2_1__ = 1;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_4__, frame__.stack1_1__, (bool)stack2_1__, (bool)stack3_1__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.5f;
    frame__.stack1_7__ = il2c_box(&stack1_2__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_7__;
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
    frame__.stack0_3__ = frame__.stack0_2__->laserSfx;
    stack1_0__ = 1;
    frame__.stack0_3__ = Celeste_SoundSource_Stop__System_Boolean(frame__.stack0_3__, (bool)stack1_0__);
    frame__.stack0_8__ = Scan_string2703__;
    frame__.stack1_8__ = frame__.local1__;
    stack1_9__ = frame__.stack1_8__->Position;
    frame__.stack0_9__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_8__, stack1_9__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->Sprite;
    frame__.stack1_1__ = Scan_string2704__;
    stack2_1__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_4__, frame__.stack1_1__, (bool)stack2_1__, (bool)stack3_1__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.<Beam>d__65.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__Beam_d__65_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss__Beam_d__65* stack0_0__;
    System_Object* stack0_1__;
} Celeste_FinalBoss__Beam_d__65_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_FinalBoss__Beam_d__65_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FinalBoss__Beam_d__65* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__Beam_d__65_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.<Beam>d__65.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__Beam_d__65_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_FinalBoss__Beam_d__65_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBoss__Beam_d__65_System_Collections_IEnumerator_Reset(Celeste_FinalBoss__Beam_d__65* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__Beam_d__65_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.<Beam>d__65.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__Beam_d__65_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss__Beam_d__65* stack0_0__;
    System_Object* stack0_1__;
} Celeste_FinalBoss__Beam_d__65_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_FinalBoss__Beam_d__65_System_Collections_IEnumerator_get_Current(Celeste_FinalBoss__Beam_d__65* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__Beam_d__65_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_FinalBoss__Beam_d__65_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FinalBoss__Beam_d__65, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_FinalBoss__Beam_d__65_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_FinalBoss__Beam_d__65_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FinalBoss__Beam_d__65, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_FinalBoss__Beam_d__65_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_FinalBoss__Beam_d__65_MoveNext,
    .Reset = (void (*)(void*))Celeste_FinalBoss__Beam_d__65_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_FinalBoss__Beam_d__65_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FinalBoss__Beam_d__65, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_FinalBoss__Beam_d__65_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_FinalBoss__Beam_d__65, "Celeste.FinalBoss+<Beam>d__65", IL2C_TYPE_REFERENCE, sizeof(Celeste_FinalBoss__Beam_d__65), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FinalBoss__Beam_d__65, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FinalBoss__Beam_d__65, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FinalBoss__Beam_d__65, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FinalBoss__Beam_d__65, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FinalBoss__Beam_d__65, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.FinalBoss

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FinalBoss.<MoveSequence>d__42

extern /* public sealed */ void Celeste_FinalBoss__MoveSequence_d__42__ctor__System_Int32(Celeste_FinalBoss__MoveSequence_d__42* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_FinalBoss__MoveSequence_d__42_System_IDisposable_Dispose(Celeste_FinalBoss__MoveSequence_d__42* this__);
extern /* private sealed */ System_Object* Celeste_FinalBoss__MoveSequence_d__42_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FinalBoss__MoveSequence_d__42* this__);
extern /* private sealed */ void Celeste_FinalBoss__MoveSequence_d__42_System_Collections_IEnumerator_Reset(Celeste_FinalBoss__MoveSequence_d__42* this__);
extern /* private sealed */ System_Object* Celeste_FinalBoss__MoveSequence_d__42_System_Collections_IEnumerator_get_Current(Celeste_FinalBoss__MoveSequence_d__42* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.FinalBoss.<MoveSequence>d__42

///////////////////////////////////////
// [3] Celeste.FinalBoss.<MoveSequence>d__42..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__MoveSequence_d__42__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss__MoveSequence_d__42* stack0_0__;
} Celeste_FinalBoss__MoveSequence_d__42__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBoss__MoveSequence_d__42__ctor__System_Int32(Celeste_FinalBoss__MoveSequence_d__42* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__MoveSequence_d__42__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.FinalBoss.<MoveSequence>d__42.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_FinalBoss__MoveSequence_d__42_System_IDisposable_Dispose(Celeste_FinalBoss__MoveSequence_d__42* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.<MoveSequence>d__42.MoveNext()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_FinalBoss__MoveSequence_d__42_MoveNext_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__MoveSequence_d__42_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss* local1__;
    Monocle_Tween* tween3;
    Monocle_Tween* tween4;
    Monocle_Tween* tween;
    Monocle_Tween* tween2;
    Celeste_FinalBoss__MoveSequence_d__42* stack0_0__;
    Celeste_FinalBoss* stack0_2__;
    Celeste_FinalBoss___c__DisplayClass42_0* stack0_4__;
    System_String* stack0_6__;
    Monocle_Tween* stack0_7__;
    Celeste_Player* stack0_8__;
    Monocle_Scene* stack0_10__;
    Monocle_Tracker* stack0_11__;
    System_Collections_Generic_List_Entity_* stack0_12__;
    Monocle_Entity* stack0_15__;
    Celeste_ReflectionTentacles* stack0_16__;
    Celeste_Level* stack0_17__;
    Monocle_ParticleSystem* stack0_18__;
    Celeste_FinalBoss___c__DisplayClass42_0* stack1_1__;
    Celeste_FinalBoss__MoveSequence_d__42* stack1_2__;
    Celeste_FinalBoss* stack1_3__;
    System_Action_Tween_* stack1_7__;
    Celeste_FinalBoss___c* stack1_8__;
    Monocle_Tween* stack1_9__;
    il2c_boxedtype(System_Single)* stack1_10__;
    il2c_boxedtype(System_Single)* stack1_11__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_13__;
    Monocle_Ease_Easer* stack1_14__;
    il2c_boxedtype(System_Single)* stack1_15__;
    Monocle_Sprite* stack1_16__;
    Monocle_ParticleType* stack1_17__;
    Celeste_Player* stack1_18__;
    il2c_boxedtype(System_Single)* stack1_19__;
    System_Action_Tween_* stack2_1__;
    Celeste_FinalBoss* stack2_3__;
    Celeste_FinalBoss__MoveSequence_d__42* stack2_5__;
    Celeste_FinalBoss___c__DisplayClass42_0* stack2_6__;
    System_Random* stack2_8__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local7___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local7___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_13___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_13___value_ptr__;
} Celeste_FinalBoss__MoveSequence_d__42_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_FinalBoss__MoveSequence_d__42_MoveNext(Celeste_FinalBoss__MoveSequence_d__42* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t local0__ = 0;
    volatile float duration = 0.0f;
    volatile System_Collections_Generic_List_Entity__Enumerator local7__;
    memset((void*)&local7__, 0x00, sizeof local7__);
    volatile float num = 0.0f;
    volatile Microsoft_Xna_Framework_Vector2 position;
    memset((void*)&position, 0x00, sizeof position);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Collections_Generic_List_Entity__Enumerator* stack0_3__;
    bool stack0_5__;
    float stack0_9__;
    System_Collections_Generic_List_Entity__Enumerator stack0_13__;
    memset(&stack0_13__, 0, sizeof stack0_13__);
    Microsoft_Xna_Framework_Vector2 stack0_14__;
    int32_t stack1_0__;
    bool stack1_4__;
    float stack1_5__;
    untyped_ptr stack1_6__;
    Microsoft_Xna_Framework_Vector2 stack1_12__;
    float stack2_0__;
    intptr_t stack2_2__;
    int32_t stack2_4__;
    Microsoft_Xna_Framework_Vector2 stack2_7__;
    int32_t stack3_0__;
    float stack3_1__;
    float stack4_0__;
    int32_t stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__MoveSequence_d__42_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 38, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local7___value_ptr__ = &local7__;
    frame__.stack0_13___value_ptr__ = &stack0_13__;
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_002e;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0151;
    if ((uint32_t)stack0_1__ == 2u) goto IL_01b3;
    if ((uint32_t)stack0_1__ == 3u) goto IL_026e;
    if ((uint32_t)stack0_1__ == 4u) goto IL_030b;
    if ((uint32_t)stack0_1__ == 5u) goto IL_0383;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(Celeste_FinalBoss___c__DisplayClass42_0);
    Celeste_FinalBoss___c__DisplayClass42_0__ctor(frame__.stack1_1__);
    frame__.stack0_0__->__8__1 = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->__8__1;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->__4__this;
    frame__.stack0_4__->__4__this = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->__8__1;
    frame__.stack1_2__ = this__;
    stack1_4__ = frame__.stack1_2__->lastHit;
    frame__.stack0_4__->lastHit = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->__8__1;
    stack0_5__ = frame__.stack0_4__->lastHit;
    if (stack0_5__ == false) goto IL_00bd;
    frame__.stack0_6__ = Scan_string2705__;
    stack1_5__ = 1.0f;
    Celeste_Audio_SetMusicParam__System_String_System_Single(frame__.stack0_6__, stack1_5__);
    stack0_1__ = 1;
    stack1_6__ = NULL;
    stack2_0__ = 0.3f;
    stack3_0__ = 1;
    frame__.stack0_7__ = Monocle_Tween_Create__Monocle_Tween_TweenMode_Monocle_Ease_Easer_System_Single_System_Boolean((Monocle_Tween_TweenMode)stack0_1__, (Monocle_Ease_Easer*)stack1_6__, stack2_0__, (bool)stack3_0__);
    frame__.tween = frame__.stack0_7__;
    frame__.stack0_7__ = frame__.tween;
    frame__.stack1_7__ = *Celeste_FinalBoss___c___9__42_3_REF__;
    frame__.stack2_1__ = frame__.stack1_7__;
    if (frame__.stack2_1__ != NULL) goto IL_00ae;
    frame__.stack1_8__ = *Celeste_FinalBoss___c___9_REF__;
    stack2_2__ = (intptr_t)Celeste_FinalBoss___c__MoveSequence_b__42_3__Monocle_Tween;
    frame__.stack1_7__ = il2c_new_delegate(System_Action_Tween_, (System_Object*)frame__.stack1_8__, stack2_2__);
    frame__.stack2_1__ = frame__.stack1_7__;
    *Celeste_FinalBoss___c___9__42_3_REF__ = frame__.stack2_1__;
IL_00ae:
    frame__.stack0_7__->OnUpdate = frame__.stack1_7__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_9__ = frame__.tween;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_9__);
    goto IL_00fa;
IL_00bd:
    stack0_1__ = 1;
    stack1_6__ = NULL;
    stack2_0__ = 0.3f;
    stack3_0__ = 1;
    frame__.stack0_7__ = Monocle_Tween_Create__Monocle_Tween_TweenMode_Monocle_Ease_Easer_System_Single_System_Boolean((Monocle_Tween_TweenMode)stack0_1__, (Monocle_Ease_Easer*)stack1_6__, stack2_0__, (bool)stack3_0__);
    frame__.tween2 = frame__.stack0_7__;
    frame__.stack0_7__ = frame__.tween2;
    frame__.stack1_7__ = *Celeste_FinalBoss___c___9__42_4_REF__;
    frame__.stack2_1__ = frame__.stack1_7__;
    if (frame__.stack2_1__ != NULL) goto IL_00ed;
    frame__.stack1_8__ = *Celeste_FinalBoss___c___9_REF__;
    stack2_2__ = (intptr_t)Celeste_FinalBoss___c__MoveSequence_b__42_4__Monocle_Tween;
    frame__.stack1_7__ = il2c_new_delegate(System_Action_Tween_, (System_Object*)frame__.stack1_8__, stack2_2__);
    frame__.stack2_1__ = frame__.stack1_7__;
    *Celeste_FinalBoss___c___9__42_4_REF__ = frame__.stack2_1__;
IL_00ed:
    frame__.stack0_7__->OnUpdate = frame__.stack1_7__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_9__ = frame__.tween2;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_9__);
IL_00fa:
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->player;
    if (frame__.stack0_8__ == NULL) goto IL_0134;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->player;
    stack0_5__ = Celeste_Player_get_Dead(frame__.stack0_8__);
    if (stack0_5__ != false) goto IL_0134;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->player;
    frame__.stack1_3__ = frame__.local1__;
    stack1_12__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_3__);
    stack2_7__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack3_1__ = 4.0f;
    stack2_7__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_7__, stack3_1__);
    stack1_12__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_12__, stack2_7__);
    Celeste_Player_StartAttract__Microsoft_Xna_Framework_Vector2(frame__.stack0_8__, stack1_12__);
IL_0134:
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.15f;
    frame__.stack0_0__->_timer_5__2 = stack1_5__;
    goto IL_016a;
IL_0141:
    frame__.stack0_0__ = this__;
    stack1_6__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0151:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_5__ = frame__.stack1_2__->_timer_5__2;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_5__ = stack1_5__ - stack2_0__;
    frame__.stack0_0__->_timer_5__2 = stack1_5__;
IL_016a:
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->player;
    if (frame__.stack0_8__ == NULL) goto IL_018c;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->player;
    stack0_5__ = Celeste_Player_get_Dead(frame__.stack0_8__);
    if (stack0_5__ != false) goto IL_018c;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->player;
    stack0_5__ = Celeste_Player_get_AtAttractTarget(frame__.stack0_8__);
    if (stack0_5__ == false) goto IL_0141;
IL_018c:
    frame__.stack0_0__ = this__;
    stack0_9__ = frame__.stack0_0__->_timer_5__2;
    stack1_5__ = 0.0f;
    if (!(stack0_9__ > stack1_5__)) goto IL_01ba;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_5__ = frame__.stack1_2__->_timer_5__2;
    frame__.stack1_10__ = il2c_box(&stack1_5__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01b3:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_01ba:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_11__ = Monocle_Scene_get_Tracker(frame__.stack0_10__);
    frame__.stack0_12__ = Monocle_Tracker_GetEntities_ReflectionTentacles_(frame__.stack0_11__);
    stack0_13__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_12__);
    local7__ = stack0_13__;
    il2c_try(nest0, Celeste_FinalBoss__MoveSequence_d__42_MoveNext_ExceptionFilter0__)
    {
        goto IL_01e4;
    IL_01d3:
        stack0_3__ = &local7__;
        frame__.stack0_15__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_3__);
        frame__.stack0_16__ = il2c_castclass(frame__.stack0_15__, Celeste_ReflectionTentacles);
        Celeste_ReflectionTentacles_Retreat(frame__.stack0_16__);
    IL_01e4:
        stack0_3__ = &local7__;
        stack0_5__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_3__);
        if (stack0_5__ != false) goto IL_01d3;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local7__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_01fd);
    }
    il2c_end_try(nest0);
IL_01fd:
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->player;
    if (frame__.stack0_8__ == NULL) goto IL_0239;
    stack0_9__ = 0.1f;
    Celeste_Celeste_Freeze__System_Single(stack0_9__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->__8__1;
    stack0_5__ = frame__.stack0_4__->lastHit;
    if (stack0_5__ == false) goto IL_0228;
    stack0_9__ = 0.5f;
    *Monocle_Engine_TimeRate_REF__ = stack0_9__;
    goto IL_0232;
IL_0228:
    stack0_9__ = 0.75f;
    *Monocle_Engine_TimeRate_REF__ = stack0_9__;
IL_0232:
    stack0_1__ = 2;
    stack1_0__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
IL_0239:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_2__ = this__;
    frame__.stack1_18__ = frame__.stack1_2__->player;
    Celeste_FinalBoss_PushPlayer__Celeste_Player(frame__.stack0_2__, frame__.stack1_18__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_17__ = frame__.stack0_2__->level;
    stack1_5__ = 0.3f;
    Celeste_Level_Shake__System_Single(frame__.stack0_17__, stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.05f;
    frame__.stack1_19__ = il2c_box(&stack1_5__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_19__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_026e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_9__ = 0.0f;
    num = stack0_9__;
    goto IL_02e9;
IL_027e:
    frame__.stack0_2__ = frame__.local1__;
    stack0_14__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_16__ = frame__.stack1_3__->Sprite;
    stack1_12__ = frame__.stack1_16__->Position;
    stack0_14__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_14__, stack1_12__);
    stack1_5__ = num;
    frame__.stack2_8__ = *Monocle_Calc_Random_REF__;
    stack3_1__ = -0.034906585f;
    stack4_0__ = 0.034906585f;
    stack2_0__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack2_8__, stack3_1__, stack4_0__);
    stack1_5__ = stack1_5__ + stack2_0__;
    frame__.stack2_8__ = *Monocle_Calc_Random_REF__;
    stack3_0__ = 16;
    stack4_1__ = 20;
    stack2_4__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack2_8__, stack3_0__, stack4_1__);
    stack2_0__ = (float)stack2_4__;
    stack1_12__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack1_5__, stack2_0__);
    stack0_14__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_14__, stack1_12__);
    position = stack0_14__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_17__ = frame__.stack0_2__->level;
    frame__.stack0_18__ = frame__.stack0_17__->Particles;
    frame__.stack1_17__ = *Celeste_FinalBoss_P_Burst_REF__;
    stack2_7__ = position;
    stack3_1__ = num;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_18__, frame__.stack1_17__, stack2_7__, stack3_1__);
    stack0_9__ = num;
    stack1_5__ = 0.17453292f;
    stack0_9__ = stack0_9__ + stack1_5__;
    num = stack0_9__;
IL_02e9:
    stack0_9__ = num;
    stack1_5__ = 6.2831855f;
    if (stack0_9__ < stack1_5__) goto IL_027e;
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.05f;
    frame__.stack1_15__ = il2c_box(&stack1_5__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_15__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_030b:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_6__ = Scan_string2705__;
    stack1_5__ = 0.0f;
    Celeste_Audio_SetMusicParam__System_String_System_Single(frame__.stack0_6__, stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->__8__1;
    stack1_5__ = *Monocle_Engine_TimeRate_REF__;
    frame__.stack0_4__->from2 = stack1_5__;
    stack0_1__ = 1;
    stack1_6__ = NULL;
    stack2_0__ = 0.35f;
    stack3_1__ = *Monocle_Engine_TimeRateB_REF__;
    stack2_0__ = stack2_0__ / stack3_1__;
    stack3_0__ = 1;
    frame__.stack0_7__ = Monocle_Tween_Create__Monocle_Tween_TweenMode_Monocle_Ease_Easer_System_Single_System_Boolean((Monocle_Tween_TweenMode)stack0_1__, (Monocle_Ease_Easer*)stack1_6__, stack2_0__, (bool)stack3_0__);
    frame__.tween3 = frame__.stack0_7__;
    frame__.stack0_7__ = frame__.tween3;
    stack1_0__ = 1;
    frame__.stack0_7__->UseRawDeltaTime = (bool)stack1_0__;
    frame__.stack0_7__ = frame__.tween3;
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->__8__1;
    stack2_2__ = (intptr_t)Celeste_FinalBoss___c__DisplayClass42_0__MoveSequence_b__0__Monocle_Tween;
    frame__.stack1_7__ = il2c_new_delegate(System_Action_Tween_, (System_Object*)frame__.stack1_1__, stack2_2__);
    frame__.stack0_7__->OnUpdate = frame__.stack1_7__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_9__ = frame__.tween3;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_9__);
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.2f;
    frame__.stack1_11__ = il2c_box(&stack1_5__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0383:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->__8__1;
    frame__.stack1_3__ = frame__.local1__;
    stack1_12__ = frame__.stack1_3__->Position;
    frame__.stack0_4__->from = stack1_12__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->__8__1;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_13__ = frame__.stack1_3__->nodes;
    frame__.stack2_3__ = frame__.local1__;
    stack2_4__ = frame__.stack2_3__->nodeIndex;
    stack1_12__ = il2c_array_item(frame__.stack1_13__, Microsoft_Xna_Framework_Vector2, stack2_4__);
    frame__.stack0_4__->to = stack1_12__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->__8__1;
    stack0_14__ = frame__.stack0_4__->from;
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->__8__1;
    stack1_12__ = frame__.stack1_1__->to;
    stack0_9__ = Microsoft_Xna_Framework_Vector2_Distance__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_14__, stack1_12__);
    stack1_5__ = 600.0f;
    stack0_9__ = stack0_9__ / stack1_5__;
    duration = stack0_9__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->__8__1;
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->__8__1;
    stack1_12__ = frame__.stack1_1__->to;
    frame__.stack2_5__ = this__;
    frame__.stack2_6__ = frame__.stack2_5__->__8__1;
    stack2_7__ = frame__.stack2_6__->from;
    stack1_12__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_12__, stack2_7__);
    stack1_5__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(stack1_12__);
    frame__.stack0_4__->dir = stack1_5__;
    stack0_1__ = 1;
    frame__.stack1_14__ = *Monocle_Ease_SineInOut_REF__;
    stack2_0__ = duration;
    stack3_0__ = 1;
    frame__.stack0_7__ = Monocle_Tween_Create__Monocle_Tween_TweenMode_Monocle_Ease_Easer_System_Single_System_Boolean((Monocle_Tween_TweenMode)stack0_1__, frame__.stack1_14__, stack2_0__, (bool)stack3_0__);
    frame__.tween4 = frame__.stack0_7__;
    frame__.stack0_7__ = frame__.tween4;
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->__8__1;
    stack2_2__ = (intptr_t)Celeste_FinalBoss___c__DisplayClass42_0__MoveSequence_b__1__Monocle_Tween;
    frame__.stack1_7__ = il2c_new_delegate(System_Action_Tween_, (System_Object*)frame__.stack1_1__, stack2_2__);
    frame__.stack0_7__->OnUpdate = frame__.stack1_7__;
    frame__.stack0_7__ = frame__.tween4;
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->__8__1;
    stack2_2__ = (intptr_t)Celeste_FinalBoss___c__DisplayClass42_0__MoveSequence_b__2__Monocle_Tween;
    frame__.stack1_7__ = il2c_new_delegate(System_Action_Tween_, (System_Object*)frame__.stack1_1__, stack2_2__);
    frame__.stack0_7__->OnComplete = frame__.stack1_7__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_9__ = frame__.tween4;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_9__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.<MoveSequence>d__42.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__MoveSequence_d__42_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss__MoveSequence_d__42* stack0_0__;
    System_Object* stack0_1__;
} Celeste_FinalBoss__MoveSequence_d__42_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_FinalBoss__MoveSequence_d__42_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FinalBoss__MoveSequence_d__42* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__MoveSequence_d__42_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.<MoveSequence>d__42.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__MoveSequence_d__42_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_FinalBoss__MoveSequence_d__42_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBoss__MoveSequence_d__42_System_Collections_IEnumerator_Reset(Celeste_FinalBoss__MoveSequence_d__42* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__MoveSequence_d__42_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.FinalBoss.<MoveSequence>d__42.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBoss__MoveSequence_d__42_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBoss__MoveSequence_d__42* stack0_0__;
    System_Object* stack0_1__;
} Celeste_FinalBoss__MoveSequence_d__42_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_FinalBoss__MoveSequence_d__42_System_Collections_IEnumerator_get_Current(Celeste_FinalBoss__MoveSequence_d__42* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBoss__MoveSequence_d__42_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_FinalBoss__MoveSequence_d__42_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FinalBoss__MoveSequence_d__42, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_FinalBoss__MoveSequence_d__42_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_FinalBoss__MoveSequence_d__42_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FinalBoss__MoveSequence_d__42, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_FinalBoss__MoveSequence_d__42_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_FinalBoss__MoveSequence_d__42_MoveNext,
    .Reset = (void (*)(void*))Celeste_FinalBoss__MoveSequence_d__42_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_FinalBoss__MoveSequence_d__42_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FinalBoss__MoveSequence_d__42, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_FinalBoss__MoveSequence_d__42_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_FinalBoss__MoveSequence_d__42, "Celeste.FinalBoss+<MoveSequence>d__42", IL2C_TYPE_REFERENCE, sizeof(Celeste_FinalBoss__MoveSequence_d__42), System_Object, 4, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FinalBoss__MoveSequence_d__42, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FinalBoss__MoveSequence_d__42, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FinalBoss__MoveSequence_d__42, player)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FinalBoss__MoveSequence_d__42, __8__1)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FinalBoss__MoveSequence_d__42, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FinalBoss__MoveSequence_d__42, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FinalBoss__MoveSequence_d__42, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
