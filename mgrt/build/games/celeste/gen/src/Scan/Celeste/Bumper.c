// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Bumper

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Bumper

extern float* Celeste_Bumper_RespawnTime_HANDLER__(void);
/* private const */ #define Celeste_Bumper_RespawnTime_REF__ (Celeste_Bumper_RespawnTime_HANDLER__())

extern float* Celeste_Bumper_MoveCycleTime_HANDLER__(void);
/* private const */ #define Celeste_Bumper_MoveCycleTime_REF__ (Celeste_Bumper_MoveCycleTime_HANDLER__())

extern float* Celeste_Bumper_SineCycleFreq_HANDLER__(void);
/* private const */ #define Celeste_Bumper_SineCycleFreq_REF__ (Celeste_Bumper_SineCycleFreq_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Bumper

extern /* private */ void Celeste_Bumper_OnChangeMode__Celeste_Session_CoreModes(Celeste_Bumper* this__, Celeste_Session_CoreModes coreMode);
extern /* private */ void Celeste_Bumper_UpdatePosition(Celeste_Bumper* this__);
extern /* private */ void Celeste_Bumper_OnPlayer__Celeste_Player(Celeste_Bumper* this__, Celeste_Player* player);
extern /* private */ void Celeste_Bumper___ctor_b__19_2__Monocle_Tween(Celeste_Bumper* this__, Monocle_Tween* _p0_);
extern /* private */ void Celeste_Bumper___ctor_b__19_0__System_Single(Celeste_Bumper* this__, float _p0_);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_Bumper_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_Bumper_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleType* P_Ambience;
    Monocle_ParticleType* P_Launch;
    Monocle_ParticleType* P_FireAmbience;
    Monocle_ParticleType* P_FireHit;
} Celeste_Bumper_STATIC_FIELDS__ = { NULL, 4, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Celeste_Bumper_RespawnTime = 0.0f;
static float Celeste_Bumper_MoveCycleTime = 0.0f;
static float Celeste_Bumper_SineCycleFreq = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_Bumper__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_Bumper_TYPE_INITIALIZER_INFORMATION__, &Celeste_Bumper_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Monocle_ParticleType** Celeste_Bumper_P_Ambience_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Bumper_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Bumper__TryIntialize__();
    }
    return &Celeste_Bumper_STATIC_FIELDS__.P_Ambience;
}

Monocle_ParticleType** Celeste_Bumper_P_Launch_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Bumper_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Bumper__TryIntialize__();
    }
    return &Celeste_Bumper_STATIC_FIELDS__.P_Launch;
}

Monocle_ParticleType** Celeste_Bumper_P_FireAmbience_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Bumper_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Bumper__TryIntialize__();
    }
    return &Celeste_Bumper_STATIC_FIELDS__.P_FireAmbience;
}

Monocle_ParticleType** Celeste_Bumper_P_FireHit_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Bumper_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Bumper__TryIntialize__();
    }
    return &Celeste_Bumper_STATIC_FIELDS__.P_FireHit;
}

float* Celeste_Bumper_RespawnTime_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Bumper_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Bumper__TryIntialize__();
    }
    return &Celeste_Bumper_RespawnTime;
}

float* Celeste_Bumper_MoveCycleTime_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Bumper_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Bumper__TryIntialize__();
    }
    return &Celeste_Bumper_MoveCycleTime;
}

float* Celeste_Bumper_SineCycleFreq_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Bumper_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Bumper__TryIntialize__();
    }
    return &Celeste_Bumper_SineCycleFreq;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Bumper

///////////////////////////////////////
// [3] Celeste.Bumper..ctor(Microsoft.Xna.Framework.Vector2,System.Nullable(Vector2))

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Bumper__ctor__Microsoft_Xna_Framework_Vector2_System_Nullable_Vector2__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_SineWave* local0__;
    Monocle_Sprite* local1__;
    Celeste_VertexLight* local2__;
    Celeste_BloomPoint* local3__;
    Celeste_Bumper___c__DisplayClass19_0* CS___8__locals0;
    Monocle_Tween* tween;
    Monocle_Wiggler* local6__;
    Celeste_Bumper* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Celeste_Bumper___c__DisplayClass19_0* stack0_4__;
    Monocle_Tween* stack0_6__;
    Monocle_Circle* stack1_2__;
    Celeste_Bumper* stack1_3__;
    System_Action_Player_* stack1_4__;
    Celeste_PlayerCollider* stack1_5__;
    Monocle_SineWave* stack1_6__;
    Monocle_Sprite* stack1_7__;
    Celeste_VertexLight* stack1_9__;
    Celeste_BloomPoint* stack1_10__;
    Monocle_Ease_Easer* stack1_13__;
    Celeste_Bumper___c__DisplayClass19_0* stack1_14__;
    System_Action_Tween_* stack1_15__;
    Monocle_Tween* stack1_16__;
    Monocle_Wiggler* stack1_17__;
    System_Action_Session_CoreModes_* stack1_18__;
    Celeste_CoreModeListener* stack1_19__;
    Monocle_SineWave* stack2_3__;
    Monocle_SpriteBank* stack2_4__;
    Monocle_Sprite* stack2_5__;
    Celeste_VertexLight* stack2_7__;
    Celeste_BloomPoint* stack2_8__;
    Monocle_Wiggler* stack2_9__;
    Monocle_SineWave* stack3_2__;
    System_String* stack3_3__;
    Monocle_Sprite* stack3_4__;
    Celeste_VertexLight* stack3_5__;
    Celeste_BloomPoint* stack3_6__;
    Monocle_Wiggler* stack3_8__;
    Celeste_Bumper* stack4_1__;
    System_Action_Single_* stack4_2__;
} Celeste_Bumper__ctor__Microsoft_Xna_Framework_Vector2_System_Nullable_Vector2__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Bumper__ctor__Microsoft_Xna_Framework_Vector2_System_Nullable_Vector2_(Celeste_Bumper* this__, Microsoft_Xna_Framework_Vector2 position, System_Nullable_Vector2_ node)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Nullable_Vector2_* stack0_2__;
    bool stack0_3__;
    int32_t stack0_5__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_1__;
    int32_t stack1_8__;
    System_Nullable_Vector2_ stack1_11__;
    System_Nullable_Vector2_* stack1_12__;
    float stack2_0__;
    intptr_t stack2_1__;
    untyped_ptr stack2_2__;
    Microsoft_Xna_Framework_Color stack2_6__;
    float stack3_0__;
    untyped_ptr stack3_1__;
    int32_t stack3_7__;
    int32_t stack4_0__;
    int32_t stack5_0__;
    intptr_t stack5_1__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Bumper__ctor__Microsoft_Xna_Framework_Vector2_System_Nullable_Vector2__EXECUTION_FRAME__ frame__ =
        { NULL, 40 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 12.0f;
    stack2_0__ = 0.0f;
    stack3_0__ = 0.0f;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Circle);
    Monocle_Circle__ctor__System_Single_System_Single_System_Single(frame__.stack1_2__, stack1_1__, stack2_0__, stack3_0__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack2_1__ = (intptr_t)Celeste_Bumper_OnPlayer__Celeste_Player;
    frame__.stack1_4__ = il2c_new_delegate(System_Action_Player_, (System_Object*)frame__.stack1_3__, stack2_1__);
    stack2_2__ = NULL;
    stack3_1__ = NULL;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_PlayerCollider);
    Celeste_PlayerCollider__ctor__System_Action_Player__Monocle_Collider_Monocle_Collider(frame__.stack1_5__, frame__.stack1_4__, (Monocle_Collider*)stack2_2__, (Monocle_Collider*)stack3_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack2_0__ = 0.44f;
    stack3_0__ = 0.0f;
    frame__.stack2_3__ = il2c_get_uninitialized_object(Monocle_SineWave);
    Monocle_SineWave__ctor__System_Single_System_Single(frame__.stack2_3__, stack2_0__, stack3_0__);
    frame__.stack2_3__ = Monocle_SineWave_Randomize(frame__.stack2_3__);
    frame__.stack3_2__ = frame__.stack2_3__;
    frame__.local0__ = frame__.stack3_2__;
    frame__.stack1_3__->sine = frame__.stack2_3__;
    frame__.stack1_6__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack2_4__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack3_3__ = Scan_string1333__;
    frame__.stack2_5__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_4__, frame__.stack3_3__);
    frame__.stack3_4__ = frame__.stack2_5__;
    frame__.local1__ = frame__.stack3_4__;
    frame__.stack1_3__->sprite = frame__.stack2_5__;
    frame__.stack1_7__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_7__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack2_4__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack3_3__ = Scan_string1334__;
    frame__.stack2_5__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_4__, frame__.stack3_3__);
    frame__.stack3_4__ = frame__.stack2_5__;
    frame__.local1__ = frame__.stack3_4__;
    frame__.stack1_3__->spriteEvil = frame__.stack2_5__;
    frame__.stack1_7__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_7__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->spriteEvil;
    stack1_8__ = 0;
    frame__.stack0_1__->Visible = (bool)stack1_8__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack2_6__ = Microsoft_Xna_Framework_Color_get_Teal();
    stack3_0__ = 1.0f;
    stack4_0__ = 16;
    stack5_0__ = 32;
    frame__.stack2_7__ = il2c_get_uninitialized_object(Celeste_VertexLight);
    Celeste_VertexLight__ctor__Microsoft_Xna_Framework_Color_System_Single_System_Int32_System_Int32(frame__.stack2_7__, stack2_6__, stack3_0__, stack4_0__, stack5_0__);
    frame__.stack3_5__ = frame__.stack2_7__;
    frame__.local2__ = frame__.stack3_5__;
    frame__.stack1_3__->light = frame__.stack2_7__;
    frame__.stack1_9__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_9__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack2_0__ = 0.5f;
    stack3_0__ = 16.0f;
    frame__.stack2_8__ = il2c_get_uninitialized_object(Celeste_BloomPoint);
    Celeste_BloomPoint__ctor__System_Single_System_Single(frame__.stack2_8__, stack2_0__, stack3_0__);
    frame__.stack3_6__ = frame__.stack2_8__;
    frame__.local3__ = frame__.stack3_6__;
    frame__.stack1_3__->bloom = frame__.stack2_8__;
    frame__.stack1_10__ = frame__.local3__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    stack1_11__ = node;
    frame__.stack0_0__->node = stack1_11__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_0__ = frame__.stack1_3__->Position;
    frame__.stack0_0__->anchor = stack1_0__;
    stack0_2__ = &node;
    stack0_3__ = System_Nullable_Vector2__get_HasValue(stack0_2__);
    if (stack0_3__ == false) goto IL_016d;
    frame__.stack0_4__ = il2c_get_uninitialized_object(Celeste_Bumper___c__DisplayClass19_0);
    Celeste_Bumper___c__DisplayClass19_0__ctor(frame__.stack0_4__);
    frame__.CS___8__locals0 = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.CS___8__locals0;
    frame__.stack1_3__ = this__;
    frame__.stack0_4__->__4__this = frame__.stack1_3__;
    frame__.stack0_4__ = frame__.CS___8__locals0;
    frame__.stack1_3__ = this__;
    stack1_0__ = frame__.stack1_3__->Position;
    frame__.stack0_4__->start = stack1_0__;
    frame__.stack0_4__ = frame__.CS___8__locals0;
    stack1_12__ = &node;
    stack1_0__ = System_Nullable_Vector2__get_Value(stack1_12__);
    frame__.stack0_4__->end = stack1_0__;
    stack0_5__ = 2;
    frame__.stack1_13__ = *Monocle_Ease_CubeInOut_REF__;
    stack2_0__ = 1.8181819f;
    stack3_7__ = 1;
    frame__.stack0_6__ = Monocle_Tween_Create__Monocle_Tween_TweenMode_Monocle_Ease_Easer_System_Single_System_Boolean((Monocle_Tween_TweenMode)stack0_5__, frame__.stack1_13__, stack2_0__, (bool)stack3_7__);
    frame__.tween = frame__.stack0_6__;
    frame__.stack0_6__ = frame__.tween;
    frame__.stack1_14__ = frame__.CS___8__locals0;
    stack2_1__ = (intptr_t)Celeste_Bumper___c__DisplayClass19_0___ctor_b__1__Monocle_Tween;
    frame__.stack1_15__ = il2c_new_delegate(System_Action_Tween_, (System_Object*)frame__.stack1_14__, stack2_1__);
    frame__.stack0_6__->OnUpdate = frame__.stack1_15__;
    frame__.stack0_6__ = frame__.tween;
    frame__.stack1_3__ = this__;
    stack2_1__ = (intptr_t)Celeste_Bumper___ctor_b__19_2__Monocle_Tween;
    frame__.stack1_15__ = il2c_new_delegate(System_Action_Tween_, (System_Object*)frame__.stack1_3__, stack2_1__);
    frame__.stack0_6__->OnComplete = frame__.stack1_15__;
    frame__.stack0_0__ = this__;
    frame__.stack1_16__ = frame__.tween;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_16__);
IL_016d:
    frame__.stack0_0__ = this__;
    Celeste_Bumper_UpdatePosition(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack2_0__ = 1.2f;
    stack3_0__ = 2.0f;
    frame__.stack4_1__ = this__;
    stack5_1__ = (intptr_t)Celeste_Bumper___ctor_b__19_0__System_Single;
    frame__.stack4_2__ = il2c_new_delegate(System_Action_Single_, (System_Object*)frame__.stack4_1__, stack5_1__);
    stack5_0__ = 0;
    stack6_0__ = 0;
    frame__.stack2_9__ = Monocle_Wiggler_Create__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean(stack2_0__, stack3_0__, frame__.stack4_2__, (bool)stack5_0__, (bool)stack6_0__);
    frame__.stack3_8__ = frame__.stack2_9__;
    frame__.local6__ = frame__.stack3_8__;
    frame__.stack1_3__->hitWiggler = frame__.stack2_9__;
    frame__.stack1_17__ = frame__.local6__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_17__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack2_1__ = (intptr_t)Celeste_Bumper_OnChangeMode__Celeste_Session_CoreModes;
    frame__.stack1_18__ = il2c_new_delegate(System_Action_Session_CoreModes_, (System_Object*)frame__.stack1_3__, stack2_1__);
    frame__.stack1_19__ = il2c_get_uninitialized_object(Celeste_CoreModeListener);
    Celeste_CoreModeListener__ctor__System_Action_Session_CoreModes_(frame__.stack1_19__, frame__.stack1_18__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_19__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Bumper..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Bumper__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Bumper* stack0_0__;
    Celeste_EntityData* stack1_0__;
    Celeste_EntityData* stack2_1__;
} Celeste_Bumper__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Bumper__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_Bumper* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    System_Nullable_Vector2_ stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    System_Nullable_Vector2_ stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Bumper__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    frame__.stack2_1__ = data;
    stack3_0__ = offset;
    memset(&stack3_1__, 0x00, sizeof(System_Nullable_Vector2_));
    System_Nullable_Vector2___ctor__Microsoft_Xna_Framework_Vector2(&stack3_1__, stack3_0__);
    stack2_2__ = Celeste_EntityData_FirstNodeNullable__System_Nullable_Vector2_(frame__.stack2_1__, stack3_1__);
    Celeste_Bumper__ctor__Microsoft_Xna_Framework_Vector2_System_Nullable_Vector2_(frame__.stack0_0__, stack1_1__, stack2_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Bumper.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Bumper_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Bumper* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Monocle_Scene* stack1_0__;
    Celeste_Bumper* stack1_1__;
    Celeste_Level* stack1_2__;
} Celeste_Bumper_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Bumper_Added__Monocle_Scene(Celeste_Bumper* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Session_CoreModes stack1_3__;
    int32_t stack1_4__;
    bool stack1_5__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Bumper_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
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
    stack1_3__ = Celeste_Level_get_CoreMode(frame__.stack1_2__);
    stack2_0__ = 1;
    stack1_4__ = (int32_t)stack1_3__ == (int32_t)stack2_0__;
    frame__.stack0_0__->fireMode = (bool)stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->spriteEvil;
    frame__.stack1_1__ = this__;
    stack1_5__ = frame__.stack1_1__->fireMode;
    frame__.stack0_1__->Visible = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_1__ = this__;
    stack1_5__ = frame__.stack1_1__->fireMode;
    stack2_0__ = 0;
    stack1_4__ = (int32_t)stack1_5__ == (int32_t)stack2_0__;
    frame__.stack0_1__->Visible = (bool)stack1_4__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Bumper.OnChangeMode(Celeste.Session.CoreModes)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Bumper_OnChangeMode__Celeste_Session_CoreModes_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Bumper* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Celeste_Bumper* stack1_2__;
} Celeste_Bumper_OnChangeMode__Celeste_Session_CoreModes_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Bumper_OnChangeMode__Celeste_Session_CoreModes(Celeste_Bumper* this__, Celeste_Session_CoreModes coreMode)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Session_CoreModes stack1_0__;
    int32_t stack1_1__;
    bool stack1_3__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Bumper_OnChangeMode__Celeste_Session_CoreModes_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = coreMode;
    stack2_0__ = 1;
    stack1_1__ = (int32_t)stack1_0__ == (int32_t)stack2_0__;
    frame__.stack0_0__->fireMode = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->spriteEvil;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->fireMode;
    frame__.stack0_1__->Visible = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->fireMode;
    stack2_0__ = 0;
    stack1_1__ = (int32_t)stack1_3__ == (int32_t)stack2_0__;
    frame__.stack0_1__->Visible = (bool)stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Bumper.UpdatePosition()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Bumper_UpdatePosition_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Bumper* stack0_0__;
    Celeste_Bumper* stack1_0__;
    Celeste_Bumper* stack2_0__;
    Monocle_SineWave* stack2_1__;
    Celeste_Bumper* stack3_1__;
    Monocle_SineWave* stack3_2__;
} Celeste_Bumper_UpdatePosition_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Bumper_UpdatePosition(Celeste_Bumper* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Bumper_UpdatePosition_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->anchor;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->sine;
    stack2_2__ = Monocle_SineWave_get_Value(frame__.stack2_1__);
    stack3_0__ = 3.0f;
    stack2_2__ = stack2_2__ * stack3_0__;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->sine;
    stack3_0__ = Monocle_SineWave_get_ValueOverTwo(frame__.stack3_2__);
    stack4_0__ = 2.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_2__, stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_3__);
    frame__.stack0_0__->Position = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Bumper.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Bumper_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleType* type;
    Celeste_Bumper* stack0_0__;
    Celeste_VertexLight* stack0_2__;
    Celeste_BloomPoint* stack0_3__;
    Monocle_Sprite* stack0_4__;
    System_String* stack0_6__;
    FMOD_Studio_EventInstance* stack0_7__;
    Monocle_Scene* stack0_8__;
    System_Random* stack0_9__;
    Monocle_ParticleType* stack0_10__;
    Celeste_Level* stack0_12__;
    Monocle_ParticleSystem* stack0_13__;
    Celeste_Bumper* stack1_1__;
    System_String* stack1_3__;
    Monocle_ParticleType* stack1_5__;
    Celeste_Bumper* stack3_1__;
} Celeste_Bumper_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Bumper_Update(Celeste_Bumper* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    float direction = 0.0f;
    float length = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    bool stack0_5__;
    int32_t stack0_11__;
    float stack1_0__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    float stack2_0__;
    int32_t stack2_1__;
    int32_t stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    float stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack4_1__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Bumper_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 16 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->respawnTimer;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ > stack1_0__)) goto IL_0092;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->respawnTimer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack0_0__->respawnTimer = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->respawnTimer;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ <= stack1_0__)) goto IL_011b;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->light;
    stack1_2__ = 1;
    frame__.stack0_2__->Visible = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->bloom;
    stack1_2__ = 1;
    frame__.stack0_3__->Visible = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->sprite;
    frame__.stack1_3__ = Scan_string1335__;
    stack2_1__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_4__, frame__.stack1_3__, (bool)stack2_1__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->spriteEvil;
    frame__.stack1_3__ = Scan_string1335__;
    stack2_1__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_4__, frame__.stack1_3__, (bool)stack2_1__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->fireMode;
    if (stack0_5__ != false) goto IL_011b;
    frame__.stack0_6__ = Scan_string1336__;
    frame__.stack1_1__ = this__;
    stack1_4__ = frame__.stack1_1__->Position;
    frame__.stack0_7__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_6__, stack1_4__);
    goto IL_011b;
IL_0092:
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_0__ = 0.05f;
    stack0_5__ = Monocle_Scene_OnInterval__System_Single(frame__.stack0_8__, stack1_0__);
    if (stack0_5__ == false) goto IL_011b;
    frame__.stack0_9__ = *Monocle_Calc_Random_REF__;
    stack0_1__ = Monocle_Calc_NextAngle__System_Random(frame__.stack0_9__);
    num = stack0_1__;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->fireMode;
    if (stack0_5__ != false) goto IL_00c1;
    frame__.stack0_10__ = *Celeste_Bumper_P_Ambience_REF__;
    goto IL_00c6;
IL_00c1:
    frame__.stack0_10__ = *Celeste_Bumper_P_FireAmbience_REF__;
IL_00c6:
    frame__.type = frame__.stack0_10__;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->fireMode;
    if (stack0_5__ != false) goto IL_00d2;
    stack0_1__ = num;
    goto IL_00d7;
IL_00d2:
    stack0_1__ = -1.5707964f;
IL_00d7:
    direction = stack0_1__;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->fireMode;
    if (stack0_5__ != false) goto IL_00e3;
    stack0_11__ = 8;
    goto IL_00e5;
IL_00e3:
    stack0_11__ = 12;
IL_00e5:
    stack0_1__ = (float)stack0_11__;
    length = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_13__ = frame__.stack0_12__->Particles;
    frame__.stack1_5__ = frame__.type;
    stack2_1__ = 1;
    frame__.stack3_1__ = this__;
    stack3_2__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack3_1__);
    stack4_0__ = num;
    stack5_0__ = length;
    stack4_1__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack4_0__, stack5_0__);
    stack3_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_2__, stack4_1__);
    stack4_1__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack5_0__ = 2.0f;
    stack4_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_1__, stack5_0__);
    stack5_0__ = direction;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_13__, frame__.stack1_5__, stack2_1__, stack3_2__, stack4_1__, stack5_0__);
IL_011b:
    frame__.stack0_0__ = this__;
    Celeste_Bumper_UpdatePosition(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Bumper.OnPlayer(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Bumper_OnPlayer__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Bumper* stack0_0__;
    Celeste_SaveData* stack0_2__;
    Celeste_Player* stack0_4__;
    Monocle_Wiggler* stack0_6__;
    System_String* stack0_7__;
    FMOD_Studio_EventInstance* stack0_8__;
    Celeste_PlayerDeadBody* stack0_9__;
    Celeste_Level* stack0_10__;
    Monocle_ParticleSystem* stack0_11__;
    Monocle_Scene* stack0_13__;
    Celeste_Session* stack0_14__;
    Monocle_Sprite* stack0_17__;
    Celeste_VertexLight* stack0_18__;
    Celeste_BloomPoint* stack0_19__;
    Celeste_DisplacementRenderer* stack0_20__;
    Celeste_DisplacementRenderer_Burst* stack0_21__;
    Celeste_Bumper* stack1_0__;
    Monocle_ParticleType* stack1_3__;
    System_String* stack1_5__;
    Celeste_Bumper* stack3_1__;
} Celeste_Bumper_OnPlayer__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Bumper_OnPlayer__Celeste_Player(Celeste_Bumper* this__, Celeste_Player* player)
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

    bool stack0_1__;
    Celeste_Assists* stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack0_5__;
    float stack0_12__;
    Celeste_AreaKey* stack0_15__;
    int32_t stack0_16__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack1_2__;
    int32_t stack1_4__;
    int32_t stack2_0__;
    float stack2_1__;
    int32_t stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    float stack3_3__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    float stack4_1__;
    float stack5_0__;
    Microsoft_Xna_Framework_Vector2 stack5_1__;
    untyped_ptr stack6_0__;
    untyped_ptr stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Bumper_OnPlayer__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 20 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->fireMode;
    if (stack0_1__ == false) goto IL_00b6;
    frame__.stack0_2__ = *Celeste_SaveData_Instance_REF__;
    stack0_3__ = &frame__.stack0_2__->Assists;
    stack0_1__ = stack0_3__->Invincible;
    if (stack0_1__ != false) goto IL_01de;
    frame__.stack0_4__ = player;
    stack0_5__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack0_4__);
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_0__);
    stack0_5__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_5__, stack1_1__);
    stack0_5__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack0_5__);
    val = stack0_5__;
    frame__.stack0_0__ = this__;
    stack1_1__ = val;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack1_1__);
    frame__.stack0_0__->hitDir = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->hitWiggler;
    Monocle_Wiggler_Start(frame__.stack0_6__);
    frame__.stack0_7__ = Scan_string1337__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    frame__.stack0_8__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_7__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.6f;
    frame__.stack0_0__->respawnTimer = stack1_2__;
    frame__.stack0_4__ = player;
    stack1_1__ = val;
    stack2_0__ = 0;
    stack3_0__ = 1;
    frame__.stack0_9__ = Celeste_Player_Die__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean(frame__.stack0_4__, stack1_1__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_11__ = frame__.stack0_10__->Particles;
    frame__.stack1_3__ = *Celeste_Bumper_P_FireHit_REF__;
    stack2_0__ = 12;
    frame__.stack3_1__ = this__;
    stack3_2__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack3_1__);
    stack4_0__ = val;
    stack5_0__ = 12.0f;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_0__, stack5_0__);
    stack3_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_2__, stack4_0__);
    stack4_0__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack5_0__ = 3.0f;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_0__, stack5_0__);
    stack5_1__ = val;
    stack5_0__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(stack5_1__);
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_11__, frame__.stack1_3__, stack2_0__, stack3_2__, stack4_0__, stack5_0__);
    il2c_return_unlink(&frame__);
IL_00b6:
    frame__.stack0_0__ = this__;
    stack0_12__ = frame__.stack0_0__->respawnTimer;
    stack1_2__ = 0.0f;
    if (!(stack0_12__ <= stack1_2__)) goto IL_01de;
    frame__.stack0_0__ = this__;
    frame__.stack0_13__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_10__ = il2c_isinst(frame__.stack0_13__, Celeste_Level);
    frame__.stack0_14__ = frame__.stack0_10__->Session;
    stack0_15__ = &frame__.stack0_14__->Area;
    stack0_16__ = stack0_15__->ID;
    stack1_4__ = 9;
    if (stack0_16__ != stack1_4__) goto IL_00f7;
    frame__.stack0_7__ = Scan_string1338__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    frame__.stack0_8__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_7__, stack1_1__);
    goto IL_0108;
IL_00f7:
    frame__.stack0_7__ = Scan_string1339__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    frame__.stack0_8__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_7__, stack1_1__);
IL_0108:
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.6f;
    frame__.stack0_0__->respawnTimer = stack1_2__;
    frame__.stack0_4__ = player;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = 0;
    stack3_0__ = 0;
    stack0_5__ = Celeste_Player_ExplodeLaunch__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean(frame__.stack0_4__, stack1_1__, (bool)stack2_0__, (bool)stack3_0__);
    val2 = stack0_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_17__ = frame__.stack0_0__->sprite;
    frame__.stack1_5__ = Scan_string1340__;
    stack2_0__ = 1;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_17__, frame__.stack1_5__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_17__ = frame__.stack0_0__->spriteEvil;
    frame__.stack1_5__ = Scan_string1340__;
    stack2_0__ = 1;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_17__, frame__.stack1_5__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_18__ = frame__.stack0_0__->light;
    stack1_4__ = 0;
    frame__.stack0_18__->Visible = (bool)stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_19__ = frame__.stack0_0__->bloom;
    stack1_4__ = 0;
    frame__.stack0_19__->Visible = (bool)stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    stack1_1__ = val2;
    stack2_1__ = 0.15f;
    Celeste_Level_DirectionalShake__Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_10__, stack1_1__, stack2_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_20__ = frame__.stack0_10__->Displacement;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_0__);
    stack2_1__ = 0.3f;
    stack3_3__ = 8.0f;
    stack4_1__ = 32.0f;
    stack5_0__ = 0.8f;
    stack6_0__ = NULL;
    stack7_0__ = NULL;
    frame__.stack0_21__ = Celeste_DisplacementRenderer_AddBurst__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single_System_Single_Monocle_Ease_Easer_Monocle_Ease_Easer(frame__.stack0_20__, stack1_1__, stack2_1__, stack3_3__, stack4_1__, stack5_0__, (Monocle_Ease_Easer*)stack6_0__, (Monocle_Ease_Easer*)stack7_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_11__ = frame__.stack0_10__->Particles;
    frame__.stack1_3__ = *Celeste_Bumper_P_Launch_REF__;
    stack2_0__ = 12;
    frame__.stack3_1__ = this__;
    stack3_2__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack3_1__);
    stack4_0__ = val2;
    stack5_0__ = 12.0f;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_0__, stack5_0__);
    stack3_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_2__, stack4_0__);
    stack4_0__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack5_0__ = 3.0f;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_0__, stack5_0__);
    stack5_1__ = val2;
    stack5_0__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(stack5_1__);
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_11__, frame__.stack1_3__, stack2_0__, stack3_2__, stack4_0__, stack5_0__);
IL_01de:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Bumper.<.ctor>b__19_2(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Bumper___ctor_b__19_2__Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Bumper* stack0_0__;
    Celeste_Bumper* stack1_0__;
} Celeste_Bumper___ctor_b__19_2__Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Bumper___ctor_b__19_2__Monocle_Tween(Celeste_Bumper* this__, Monocle_Tween* _p0_)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_1__;
    int32_t stack1_2__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Bumper___ctor_b__19_2__Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->goBack;
    stack2_0__ = 0;
    stack1_2__ = (int32_t)stack1_1__ == (int32_t)stack2_0__;
    frame__.stack0_0__->goBack = (bool)stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Bumper.<.ctor>b__19_0(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Bumper___ctor_b__19_0__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Bumper* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Celeste_Bumper* stack1_0__;
    Celeste_Bumper* stack2_0__;
    Monocle_Wiggler* stack2_1__;
} Celeste_Bumper___ctor_b__19_0__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Bumper___ctor_b__19_0__System_Single(Celeste_Bumper* this__, float _p0_)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Bumper___ctor_b__19_0__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->spriteEvil;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->hitDir;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->hitWiggler;
    stack2_2__ = Monocle_Wiggler_get_Value(frame__.stack2_1__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_2__);
    stack2_2__ = 8.0f;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_2__);
    frame__.stack0_1__->Position = stack1_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Bumper_VTABLE_DECL__ Celeste_Bumper_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_Bumper_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_Bumper_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_Bumper_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Bumper, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_Bumper_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Bumper, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Bumper, "Celeste.Bumper", IL2C_TYPE_REFERENCE, sizeof(Celeste_Bumper), Monocle_Entity, 9, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Bumper, sprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Bumper, spriteEvil)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Bumper, light)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Bumper, bloom)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Bumper, System_Nullable_Vector2_, node)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Bumper, Microsoft_Xna_Framework_Vector2, anchor)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Bumper, sine)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Bumper, hitWiggler)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Bumper, Microsoft_Xna_Framework_Vector2, hitDir)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Bumper, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Bumper, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Bumper

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Bumper.<>c__DisplayClass19_0

extern /* public sealed */ void Celeste_Bumper___c__DisplayClass19_0__ctor(Celeste_Bumper___c__DisplayClass19_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Bumper.<>c__DisplayClass19_0

///////////////////////////////////////
// [3] Celeste.Bumper.<>c__DisplayClass19_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Bumper___c__DisplayClass19_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Bumper___c__DisplayClass19_0* stack0_0__;
} Celeste_Bumper___c__DisplayClass19_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Bumper___c__DisplayClass19_0__ctor(Celeste_Bumper___c__DisplayClass19_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Bumper___c__DisplayClass19_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Bumper.<>c__DisplayClass19_0.<.ctor>b__1(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Bumper___c__DisplayClass19_0___ctor_b__1__Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Bumper___c__DisplayClass19_0* stack0_0__;
    Celeste_Bumper* stack0_1__;
    Celeste_Bumper___c__DisplayClass19_0* stack1_0__;
    Celeste_Bumper___c__DisplayClass19_0* stack2_0__;
    Monocle_Tween* stack3_0__;
} Celeste_Bumper___c__DisplayClass19_0___ctor_b__1__Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Bumper___c__DisplayClass19_0___ctor_b__1__Monocle_Tween(Celeste_Bumper___c__DisplayClass19_0* this__, Monocle_Tween* t)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Bumper___c__DisplayClass19_0___ctor_b__1__Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    stack0_2__ = frame__.stack0_1__->goBack;
    if (stack0_2__ == false) goto IL_0030;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->end;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->start;
    frame__.stack3_0__ = t;
    stack3_1__ = Monocle_Tween_get_Eased(frame__.stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_1__, stack3_1__);
    frame__.stack0_1__->anchor = stack1_1__;
    il2c_return_unlink(&frame__);
IL_0030:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->start;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->end;
    frame__.stack3_0__ = t;
    stack3_1__ = Monocle_Tween_get_Eased(frame__.stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_1__, stack3_1__);
    frame__.stack0_1__->anchor = stack1_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Bumper___c__DisplayClass19_0, "Celeste.Bumper+<>c__DisplayClass19_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_Bumper___c__DisplayClass19_0), System_Object, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Bumper___c__DisplayClass19_0, Microsoft_Xna_Framework_Vector2, end)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Bumper___c__DisplayClass19_0, Microsoft_Xna_Framework_Vector2, start)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Bumper___c__DisplayClass19_0, __4__this)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
