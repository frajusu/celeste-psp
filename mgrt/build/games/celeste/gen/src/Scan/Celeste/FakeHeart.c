// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.FakeHeart

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.FakeHeart

extern float* Celeste_FakeHeart_RespawnTime_HANDLER__(void);
/* private const */ #define Celeste_FakeHeart_RespawnTime_REF__ (Celeste_FakeHeart_RespawnTime_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FakeHeart

extern /* private */ void Celeste_FakeHeart_Collect__Celeste_Player_System_Single(Celeste_FakeHeart* this__, Celeste_Player* player, float angle);
extern /* private */ void Celeste_FakeHeart__Awake_b__14_0__System_String(Celeste_FakeHeart* this__, System_String* anim);
extern /* private */ void Celeste_FakeHeart__Awake_b__14_1__System_Single(Celeste_FakeHeart* this__, float f);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_FakeHeart_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Celeste_FakeHeart_RespawnTime = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_FakeHeart__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_FakeHeart_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

float* Celeste_FakeHeart_RespawnTime_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_FakeHeart_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_FakeHeart__TryIntialize__();
    }
    return &Celeste_FakeHeart_RespawnTime;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.FakeHeart

///////////////////////////////////////
// [3] Celeste.FakeHeart..ctor(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FakeHeart__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HoldableCollider* local0__;
    Celeste_FakeHeart* stack0_0__;
    Celeste_FakeHeart* stack1_1__;
    Celeste_HoldableCollider* stack1_2__;
    Celeste_MirrorReflection* stack1_3__;
    Celeste_FakeHeart* stack2_0__;
    System_Action_Holdable_* stack2_1__;
    Celeste_HoldableCollider* stack2_2__;
    Celeste_HoldableCollider* stack3_2__;
} Celeste_FakeHeart__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FakeHeart__ctor__Microsoft_Xna_Framework_Vector2(Celeste_FakeHeart* this__, Microsoft_Xna_Framework_Vector2 position)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    intptr_t stack3_0__;
    untyped_ptr stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FakeHeart__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack2_0__ = this__;
    stack3_0__ = (intptr_t)Celeste_FakeHeart_OnHoldable__Celeste_Holdable;
    frame__.stack2_1__ = il2c_new_delegate(System_Action_Holdable_, (System_Object*)frame__.stack2_0__, stack3_0__);
    stack3_1__ = NULL;
    frame__.stack2_2__ = il2c_get_uninitialized_object(Celeste_HoldableCollider);
    Celeste_HoldableCollider__ctor__System_Action_Holdable__Monocle_Collider(frame__.stack2_2__, frame__.stack2_1__, (Monocle_Collider*)stack3_1__);
    frame__.stack3_2__ = frame__.stack2_2__;
    frame__.local0__ = frame__.stack3_2__;
    frame__.stack1_1__->crystalCollider = frame__.stack2_2__;
    frame__.stack1_2__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Celeste_MirrorReflection);
    Celeste_MirrorReflection__ctor(frame__.stack1_3__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FakeHeart..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FakeHeart__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FakeHeart* stack0_0__;
    Celeste_EntityData* stack1_0__;
} Celeste_FakeHeart__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FakeHeart__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_FakeHeart* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FakeHeart__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    Celeste_FakeHeart__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.FakeHeart.Awake(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FakeHeart_Awake__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* local3__;
    Monocle_Wiggler* local4__;
    Celeste_BloomPoint* local5__;
    Celeste_VertexLight* local6__;
    Celeste_FakeHeart* stack0_0__;
    System_Random* stack0_1__;
    Monocle_Sprite* stack0_3__;
    Monocle_Wiggler* stack0_5__;
    Monocle_Scene* stack1_0__;
    Celeste_FakeHeart* stack1_2__;
    Monocle_Sprite* stack1_3__;
    System_String* stack1_4__;
    System_Action_String_* stack1_5__;
    Monocle_Hitbox* stack1_7__;
    System_Action_Player_* stack1_8__;
    Celeste_PlayerCollider* stack1_9__;
    Monocle_Wiggler* stack1_10__;
    Celeste_BloomPoint* stack1_11__;
    Monocle_ParticleType* stack1_12__;
    Celeste_VertexLight* stack1_14__;
    Monocle_SpriteBank* stack2_1__;
    Monocle_Sprite* stack2_2__;
    Monocle_Wiggler* stack2_6__;
    Celeste_BloomPoint* stack2_7__;
    Celeste_VertexLight* stack2_9__;
    System_String* stack3_1__;
    Monocle_Sprite* stack3_2__;
    Monocle_Wiggler* stack3_5__;
    Celeste_BloomPoint* stack3_6__;
    Celeste_VertexLight* stack3_7__;
    System_String* stack4_2__;
    Celeste_FakeHeart* stack4_4__;
    System_Action_Single_* stack4_5__;
} Celeste_FakeHeart_Awake__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FakeHeart_Awake__Monocle_Scene(Celeste_FakeHeart* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Celeste_AreaMode areaMode;
    memset(&areaMode, 0x00, sizeof areaMode);
    Microsoft_Xna_Framework_Color val;
    memset(&val, 0x00, sizeof val);
    int32_t local2__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_AreaMode stack0_2__;
    Microsoft_Xna_Framework_Color stack0_4__;
    int32_t stack1_1__;
    float stack1_6__;
    Microsoft_Xna_Framework_Color stack1_13__;
    int32_t stack2_0__;
    intptr_t stack2_3__;
    float stack2_4__;
    untyped_ptr stack2_5__;
    Microsoft_Xna_Framework_Color stack2_8__;
    int32_t stack3_0__;
    float stack3_3__;
    untyped_ptr stack3_4__;
    Celeste_AreaMode stack4_0__;
    int32_t* stack4_1__;
    float stack4_3__;
    int32_t stack4_6__;
    intptr_t stack5_0__;
    int32_t stack5_1__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FakeHeart_Awake__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 33 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Awake__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_1__ = *Monocle_Calc_Random_REF__;
    stack1_1__ = 0;
    stack2_0__ = 1;
    stack3_0__ = 2;
    stack0_2__ = Monocle_Calc_Choose_AreaMode___System_Random_Celeste_AreaMode_Celeste_AreaMode_Celeste_AreaMode(frame__.stack0_1__, (Celeste_AreaMode)stack1_1__, (Celeste_AreaMode)stack2_0__, (Celeste_AreaMode)stack3_0__);
    areaMode = stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack2_1__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack3_1__ = Scan_string2626__;
    stack4_0__ = areaMode;
    local2__ = (int32_t)stack4_0__;
    stack4_1__ = &local2__;
    frame__.stack4_2__ = System_Int32_ToString(stack4_1__);
    frame__.stack3_1__ = System_String_Concat__System_String_System_String(frame__.stack3_1__, frame__.stack4_2__);
    frame__.stack2_2__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_1__, frame__.stack3_1__);
    frame__.stack3_2__ = frame__.stack2_2__;
    frame__.local3__ = frame__.stack3_2__;
    frame__.stack1_2__->sprite = frame__.stack2_2__;
    frame__.stack1_3__ = frame__.local3__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->sprite;
    frame__.stack1_4__ = Scan_string1154__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_3__, frame__.stack1_4__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->sprite;
    frame__.stack1_2__ = this__;
    stack2_3__ = (intptr_t)Celeste_FakeHeart__Awake_b__14_0__System_String;
    frame__.stack1_5__ = il2c_new_delegate(System_Action_String_, (System_Object*)frame__.stack1_2__, stack2_3__);
    frame__.stack0_3__->OnLoop = frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_6__ = 16.0f;
    stack2_4__ = 16.0f;
    stack3_3__ = -8.0f;
    stack4_3__ = -8.0f;
    frame__.stack1_7__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_7__, stack1_6__, stack2_4__, stack3_3__, stack4_3__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_7__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack2_3__ = (intptr_t)Celeste_FakeHeart_OnPlayer__Celeste_Player;
    frame__.stack1_8__ = il2c_new_delegate(System_Action_Player_, (System_Object*)frame__.stack1_2__, stack2_3__);
    stack2_5__ = NULL;
    stack3_4__ = NULL;
    frame__.stack1_9__ = il2c_get_uninitialized_object(Celeste_PlayerCollider);
    Celeste_PlayerCollider__ctor__System_Action_Player__Monocle_Collider_Monocle_Collider(frame__.stack1_9__, frame__.stack1_8__, (Monocle_Collider*)stack2_5__, (Monocle_Collider*)stack3_4__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_9__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack2_4__ = 0.5f;
    stack3_3__ = 4.0f;
    frame__.stack4_4__ = this__;
    stack5_0__ = (intptr_t)Celeste_FakeHeart__Awake_b__14_1__System_Single;
    frame__.stack4_5__ = il2c_new_delegate(System_Action_Single_, (System_Object*)frame__.stack4_4__, stack5_0__);
    stack5_1__ = 0;
    stack6_0__ = 0;
    frame__.stack2_6__ = Monocle_Wiggler_Create__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean(stack2_4__, stack3_3__, frame__.stack4_5__, (bool)stack5_1__, (bool)stack6_0__);
    frame__.stack3_5__ = frame__.stack2_6__;
    frame__.local4__ = frame__.stack3_5__;
    frame__.stack1_2__->ScaleWiggler = frame__.stack2_6__;
    frame__.stack1_10__ = frame__.local4__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack2_4__ = 0.75f;
    stack3_3__ = 16.0f;
    frame__.stack2_7__ = il2c_get_uninitialized_object(Celeste_BloomPoint);
    Celeste_BloomPoint__ctor__System_Single_System_Single(frame__.stack2_7__, stack2_4__, stack3_3__);
    frame__.stack3_6__ = frame__.stack2_7__;
    frame__.local5__ = frame__.stack3_6__;
    frame__.stack1_2__->bloom = frame__.stack2_7__;
    frame__.stack1_11__ = frame__.local5__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_11__);
    stack0_2__ = areaMode;
    if (stack0_2__ == 0) goto IL_00f9;
    stack0_2__ = areaMode;
    stack1_1__ = 1;
    if (stack0_2__ == stack1_1__) goto IL_010c;
    goto IL_011f;
IL_00f9:
    stack0_4__ = Microsoft_Xna_Framework_Color_get_Aqua();
    val = stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_12__ = *Celeste_HeartGem_P_BlueShine_REF__;
    frame__.stack0_0__->shineParticle = frame__.stack1_12__;
    goto IL_0130;
IL_010c:
    stack0_4__ = Microsoft_Xna_Framework_Color_get_Red();
    val = stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_12__ = *Celeste_HeartGem_P_RedShine_REF__;
    frame__.stack0_0__->shineParticle = frame__.stack1_12__;
    goto IL_0130;
IL_011f:
    stack0_4__ = Microsoft_Xna_Framework_Color_get_Gold();
    val = stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_12__ = *Celeste_HeartGem_P_GoldShine_REF__;
    frame__.stack0_0__->shineParticle = frame__.stack1_12__;
IL_0130:
    stack0_4__ = val;
    stack1_13__ = Microsoft_Xna_Framework_Color_get_White();
    stack2_4__ = 0.5f;
    stack0_4__ = Microsoft_Xna_Framework_Color_Lerp__Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_System_Single(stack0_4__, stack1_13__, stack2_4__);
    val = stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack2_8__ = val;
    stack3_3__ = 1.0f;
    stack4_6__ = 32;
    stack5_1__ = 64;
    frame__.stack2_9__ = il2c_get_uninitialized_object(Celeste_VertexLight);
    Celeste_VertexLight__ctor__Microsoft_Xna_Framework_Color_System_Single_System_Int32_System_Int32(frame__.stack2_9__, stack2_8__, stack3_3__, stack4_6__, stack5_1__);
    frame__.stack3_7__ = frame__.stack2_9__;
    frame__.local6__ = frame__.stack3_7__;
    frame__.stack1_2__->light = frame__.stack2_9__;
    frame__.stack1_14__ = frame__.local6__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_14__);
    frame__.stack0_0__ = this__;
    stack1_6__ = 0.8f;
    stack2_4__ = 2.0f;
    stack3_4__ = NULL;
    stack4_6__ = 0;
    stack5_1__ = 0;
    frame__.stack1_10__ = Monocle_Wiggler_Create__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean(stack1_6__, stack2_4__, (System_Action_Single_*)stack3_4__, (bool)stack4_6__, (bool)stack5_1__);
    frame__.stack0_0__->moveWiggler = frame__.stack1_10__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->moveWiggler;
    stack1_1__ = 1;
    frame__.stack0_5__->StartZero = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_10__ = frame__.stack1_2__->moveWiggler;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_10__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.FakeHeart.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FakeHeart_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FakeHeart* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Monocle_Wiggler* stack0_3__;
    Monocle_Scene* stack0_5__;
    Celeste_Level* stack0_6__;
    Monocle_ParticleSystem* stack0_7__;
    Celeste_FakeHeart* stack1_0__;
    Monocle_ParticleType* stack1_4__;
    Celeste_FakeHeart* stack2_1__;
    Celeste_FakeHeart* stack3_1__;
    Monocle_Wiggler* stack3_2__;
} Celeste_FakeHeart_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FakeHeart_Update(Celeste_FakeHeart* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool local0__ = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_2__;
    bool stack0_4__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    bool stack1_3__;
    float stack2_0__;
    double stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    int32_t stack2_4__;
    float stack3_0__;
    int32_t stack3_3__;
    Microsoft_Xna_Framework_Vector2 stack3_4__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FakeHeart_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->bounceSfxDelay;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_0__->bounceSfxDelay = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->timer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->timer = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->timer;
    stack3_0__ = 2.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack2_2__ = (double)stack2_0__;
    stack2_2__ = System_Math_Sin__System_Double(stack2_2__);
    stack2_0__ = (float)stack2_2__;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_2__, stack2_0__);
    stack2_0__ = 2.0f;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_2__, stack2_0__);
    frame__.stack2_1__ = this__;
    stack2_3__ = frame__.stack2_1__->moveWiggleDir;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->moveWiggler;
    stack3_0__ = Monocle_Wiggler_get_Value(frame__.stack3_2__);
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_3__, stack3_0__);
    stack3_0__ = -8.0f;
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_3__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_3__);
    frame__.stack0_1__->Position = stack1_2__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->respawnTimer;
    stack1_1__ = 0.0f;
    if (!(stack0_2__ > stack1_1__)) goto IL_00c2;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->respawnTimer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_0__->respawnTimer = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->respawnTimer;
    stack1_1__ = 0.0f;
    if (!(stack0_2__ <= stack1_1__)) goto IL_00c2;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack2_4__ = 1;
    stack3_3__ = stack2_4__;
    local0__ = (bool)stack3_3__;
    frame__.stack1_0__->Visible = (bool)stack2_4__;
    stack1_3__ = local0__;
    frame__.stack0_0__->Collidable = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->ScaleWiggler;
    Monocle_Wiggler_Start(frame__.stack0_3__);
IL_00c2:
    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->Visible;
    if (stack0_4__ == false) goto IL_010e;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_1__ = 0.1f;
    stack0_4__ = Monocle_Scene_OnInterval__System_Single(frame__.stack0_5__, stack1_1__);
    if (stack0_4__ == false) goto IL_010e;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_7__ = frame__.stack0_6__->Particles;
    frame__.stack1_0__ = this__;
    frame__.stack1_4__ = frame__.stack1_0__->shineParticle;
    stack2_4__ = 1;
    frame__.stack3_1__ = this__;
    stack3_4__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack3_1__);
    stack4_0__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack5_0__ = 8.0f;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_0__, stack5_0__);
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_7__, frame__.stack1_4__, stack2_4__, stack3_4__, stack4_0__);
IL_010e:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FakeHeart.OnHoldable(Celeste.Holdable)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FakeHeart_OnHoldable__Celeste_Holdable_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_FakeHeart* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_Tracker* stack0_2__;
    Celeste_Player* stack0_3__;
    Celeste_Holdable* stack0_5__;
    Celeste_FakeHeart* stack1_0__;
    Celeste_HoldableCollider* stack1_1__;
    Celeste_Player* stack1_2__;
    Celeste_Holdable* stack2_0__;
} Celeste_FakeHeart_OnHoldable__Celeste_Holdable_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FakeHeart_OnHoldable__Celeste_Holdable(Celeste_FakeHeart* this__, Celeste_Holdable* h)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_4__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FakeHeart_OnHoldable__Celeste_Holdable_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    frame__.stack0_3__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_2__);
    frame__.entity = frame__.stack0_3__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->Visible;
    if (stack0_4__ == false) goto IL_0039;
    frame__.stack0_5__ = h;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->crystalCollider;
    stack0_4__ = Celeste_Holdable_Dangerous__Celeste_HoldableCollider(frame__.stack0_5__, frame__.stack1_1__);
    if (stack0_4__ == false) goto IL_0039;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.entity;
    frame__.stack2_0__ = h;
    stack2_1__ = Celeste_Holdable_GetSpeed(frame__.stack2_0__);
    stack2_2__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(stack2_1__);
    Celeste_FakeHeart_Collect__Celeste_Player_System_Single(frame__.stack0_0__, frame__.stack1_2__, stack2_2__);
IL_0039:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FakeHeart.OnPlayer(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FakeHeart_OnPlayer__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FakeHeart* stack0_0__;
    Monocle_Scene* stack0_2__;
    Celeste_Level* stack0_3__;
    Celeste_Player* stack0_4__;
    System_String* stack0_7__;
    FMOD_Studio_EventInstance* stack0_8__;
    Monocle_Wiggler* stack0_9__;
    Celeste_Player* stack1_1__;
    Celeste_FakeHeart* stack1_3__;
    Celeste_Player* stack2_0__;
} Celeste_FakeHeart_OnPlayer__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FakeHeart_OnPlayer__Celeste_Player(Celeste_FakeHeart* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_5__;
    float stack0_6__;
    int32_t stack1_0__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FakeHeart_OnPlayer__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Visible;
    if (stack0_1__ == false) goto IL_001a;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_3__ = il2c_isinst(frame__.stack0_2__, Celeste_Level);
    stack0_1__ = frame__.stack0_3__->Frozen;
    if (stack0_1__ == false) goto IL_001b;
IL_001a:
    il2c_return_unlink(&frame__);
IL_001b:
    frame__.stack0_4__ = player;
    stack0_1__ = Celeste_Player_get_DashAttacking(frame__.stack0_4__);
    if (stack0_1__ == false) goto IL_003d;
    stack0_5__ = 1;
    stack1_0__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_5__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = player;
    frame__.stack2_0__ = player;
    stack2_1__ = frame__.stack2_0__->Speed;
    stack2_2__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(stack2_1__);
    Celeste_FakeHeart_Collect__Celeste_Player_System_Single(frame__.stack0_0__, frame__.stack1_1__, stack2_2__);
    il2c_return_unlink(&frame__);
IL_003d:
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->bounceSfxDelay;
    stack1_2__ = 0.0f;
    if (!(stack0_6__ <= stack1_2__)) goto IL_0066;
    frame__.stack0_7__ = Scan_string2627__;
    frame__.stack1_3__ = this__;
    stack1_4__ = frame__.stack1_3__->Position;
    frame__.stack0_8__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_7__, stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.1f;
    frame__.stack0_0__->bounceSfxDelay = stack1_2__;
IL_0066:
    frame__.stack0_4__ = player;
    frame__.stack1_3__ = this__;
    stack1_4__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_3__);
    Celeste_Player_PointBounce__Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->moveWiggler;
    Monocle_Wiggler_Start(frame__.stack0_9__);
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->ScaleWiggler;
    Monocle_Wiggler_Start(frame__.stack0_9__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_4__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_3__);
    frame__.stack2_0__ = player;
    stack2_1__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack2_0__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_1__);
    stack2_1__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack1_4__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_1__);
    frame__.stack0_0__->moveWiggleDir = stack1_4__;
    stack0_5__ = 1;
    stack1_0__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_5__, (Celeste_RumbleLength)stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FakeHeart.Collect(Celeste.Player,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FakeHeart_Collect__Celeste_Player_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FakeHeart* stack0_0__;
    Celeste_Level* stack0_3__;
    Celeste_SlashFx* stack0_5__;
    Celeste_Player* stack0_6__;
    Celeste_FakeHeart* stack1_0__;
} Celeste_FakeHeart_Collect__Celeste_Player_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FakeHeart_Collect__Celeste_Player_System_Single(Celeste_FakeHeart* this__, Celeste_Player* player, float angle)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool local0__ = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack0_4__;
    bool stack1_1__;
    float stack1_2__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FakeHeart_Collect__Celeste_Player_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Collidable;
    if (stack0_1__ == false) goto IL_0054;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack2_0__ = 0;
    stack3_0__ = stack2_0__;
    local0__ = (bool)stack3_0__;
    frame__.stack1_0__->Visible = (bool)stack2_0__;
    stack1_1__ = local0__;
    frame__.stack0_0__->Collidable = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 3.0f;
    frame__.stack0_0__->respawnTimer = stack1_2__;
    stack0_2__ = 0.05f;
    Celeste_Celeste_Freeze__System_Single(stack0_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    stack1_2__ = 0.3f;
    Celeste_Level_Shake__System_Single(frame__.stack0_3__, stack1_2__);
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->Position;
    stack1_2__ = angle;
    frame__.stack0_5__ = Celeste_SlashFx_Burst__Microsoft_Xna_Framework_Vector2_System_Single(stack0_4__, stack1_2__);
    frame__.stack0_6__ = player;
    if (frame__.stack0_6__ == NULL) goto IL_0054;
    frame__.stack0_6__ = player;
    stack0_1__ = Celeste_Player_RefillDash(frame__.stack0_6__);
IL_0054:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FakeHeart.<Awake>b__14_0(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FakeHeart__Awake_b__14_0__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FakeHeart* stack0_0__;
    System_String* stack0_2__;
    FMOD_Studio_EventInstance* stack0_3__;
    Monocle_Wiggler* stack0_4__;
    Monocle_Scene* stack0_5__;
    Celeste_Level* stack0_6__;
    Celeste_DisplacementRenderer* stack0_7__;
    Celeste_DisplacementRenderer_Burst* stack0_8__;
    System_String* stack1_0__;
    Celeste_FakeHeart* stack1_1__;
} Celeste_FakeHeart__Awake_b__14_0__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FakeHeart__Awake_b__14_0__System_String(Celeste_FakeHeart* this__, System_String* anim)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack2_0__;
    float stack3_0__;
    float stack4_0__;
    float stack5_0__;
    untyped_ptr stack6_0__;
    untyped_ptr stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FakeHeart__Awake_b__14_0__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Visible;
    if (stack0_1__ == false) goto IL_0063;
    frame__.stack0_2__ = anim;
    frame__.stack1_0__ = Scan_string1154__;
    stack0_1__ = System_String_op_Equality__System_String_System_String(frame__.stack0_2__, frame__.stack1_0__);
    if (stack0_1__ == false) goto IL_0063;
    frame__.stack0_2__ = Scan_string2628__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack0_3__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->ScaleWiggler;
    Monocle_Wiggler_Start(frame__.stack0_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_Level);
    frame__.stack0_7__ = frame__.stack0_6__->Displacement;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    stack2_0__ = 0.35f;
    stack3_0__ = 8.0f;
    stack4_0__ = 48.0f;
    stack5_0__ = 0.25f;
    stack6_0__ = NULL;
    stack7_0__ = NULL;
    frame__.stack0_8__ = Celeste_DisplacementRenderer_AddBurst__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single_System_Single_Monocle_Ease_Easer_Monocle_Ease_Easer(frame__.stack0_7__, stack1_2__, stack2_0__, stack3_0__, stack4_0__, stack5_0__, (Monocle_Ease_Easer*)stack6_0__, (Monocle_Ease_Easer*)stack7_0__);
IL_0063:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FakeHeart.<Awake>b__14_1(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FakeHeart__Awake_b__14_1__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FakeHeart* stack0_0__;
    Monocle_Sprite* stack0_1__;
} Celeste_FakeHeart__Awake_b__14_1__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FakeHeart__Awake_b__14_1__System_Single(Celeste_FakeHeart* this__, float f)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack2_0__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FakeHeart__Awake_b__14_1__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack2_0__ = 1.0f;
    stack3_0__ = f;
    stack4_0__ = 0.25f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_0__, stack2_0__);
    frame__.stack0_1__->Scale = stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_FakeHeart_VTABLE_DECL__ Celeste_FakeHeart_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_FakeHeart_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_FakeHeart_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_FakeHeart_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FakeHeart, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_FakeHeart_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FakeHeart, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_FakeHeart, "Celeste.FakeHeart", IL2C_TYPE_REFERENCE, sizeof(Celeste_FakeHeart), Monocle_Entity, 8, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FakeHeart, sprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FakeHeart, shineParticle)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FakeHeart, ScaleWiggler)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FakeHeart, moveWiggler)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_FakeHeart, Microsoft_Xna_Framework_Vector2, moveWiggleDir)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FakeHeart, bloom)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FakeHeart, light)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FakeHeart, crystalCollider)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FakeHeart, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FakeHeart, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
