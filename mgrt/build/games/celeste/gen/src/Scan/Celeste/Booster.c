// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Booster

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Booster

extern float* Celeste_Booster_RespawnTime_HANDLER__(void);
/* private const */ #define Celeste_Booster_RespawnTime_REF__ (Celeste_Booster_RespawnTime_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Booster

extern /* private */ void Celeste_Booster_set_BoostingPlayer__System_Boolean(Celeste_Booster* this__, bool value);
extern /* private */ void Celeste_Booster_AppearParticles(Celeste_Booster* this__);
extern /* private */ void Celeste_Booster_OnPlayer__Celeste_Player(Celeste_Booster* this__, Celeste_Player* player);
extern /* private */ System_Collections_IEnumerator* Celeste_Booster_BoostRoutine__Celeste_Player_Microsoft_Xna_Framework_Vector2(Celeste_Booster* this__, Celeste_Player* player, Microsoft_Xna_Framework_Vector2 dir);
static void Celeste_Booster__cctor(void);
extern /* private */ void Celeste_Booster___ctor_b__24_0__System_Single(Celeste_Booster* this__, float f);
extern /* private */ void Celeste_Booster__PlayerBoosted_b__30_0(Celeste_Booster* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_Booster_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_Booster_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleType* P_Burst;
    Monocle_ParticleType* P_BurstRed;
    Monocle_ParticleType* P_Appear;
    Monocle_ParticleType* P_RedAppear;
} Celeste_Booster_STATIC_FIELDS__ = { NULL, 4, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Celeste_Booster_RespawnTime = 0.0f;
static Microsoft_Xna_Framework_Vector2 Celeste_Booster_playerOffset = { };

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_Booster__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_Booster_TYPE_INITIALIZER_INFORMATION__, &Celeste_Booster_STATIC_FIELDS__, Celeste_Booster__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

float* Celeste_Booster_RespawnTime_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Booster_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Booster__TryIntialize__();
    }
    return &Celeste_Booster_RespawnTime;
}

Monocle_ParticleType** Celeste_Booster_P_Burst_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Booster_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Booster__TryIntialize__();
    }
    return &Celeste_Booster_STATIC_FIELDS__.P_Burst;
}

Monocle_ParticleType** Celeste_Booster_P_BurstRed_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Booster_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Booster__TryIntialize__();
    }
    return &Celeste_Booster_STATIC_FIELDS__.P_BurstRed;
}

Monocle_ParticleType** Celeste_Booster_P_Appear_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Booster_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Booster__TryIntialize__();
    }
    return &Celeste_Booster_STATIC_FIELDS__.P_Appear;
}

Monocle_ParticleType** Celeste_Booster_P_RedAppear_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Booster_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Booster__TryIntialize__();
    }
    return &Celeste_Booster_STATIC_FIELDS__.P_RedAppear;
}

Microsoft_Xna_Framework_Vector2* Celeste_Booster_playerOffset_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Booster_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Booster__TryIntialize__();
    }
    return &Celeste_Booster_playerOffset;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Booster

///////////////////////////////////////
// [3] Celeste.Booster.get_BoostingPlayer()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Booster_get_BoostingPlayer_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Booster* stack0_0__;
} Celeste_Booster_get_BoostingPlayer_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Booster_get_BoostingPlayer(Celeste_Booster* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Booster_get_BoostingPlayer_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_BoostingPlayer_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Booster.set_BoostingPlayer(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Booster_set_BoostingPlayer__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Booster* stack0_0__;
} Celeste_Booster_set_BoostingPlayer__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Booster_set_BoostingPlayer__System_Boolean(Celeste_Booster* this__, bool value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Booster_set_BoostingPlayer__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_BoostingPlayer_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Booster..ctor(Microsoft.Xna.Framework.Vector2,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Booster__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* local0__;
    Celeste_VertexLight* local1__;
    Celeste_BloomPoint* local2__;
    Monocle_Wiggler* local3__;
    Monocle_Coroutine* local4__;
    Celeste_DashListener* local5__;
    Celeste_SoundSource* local6__;
    Celeste_Booster* stack0_0__;
    Celeste_DashListener* stack0_1__;
    Monocle_Circle* stack1_3__;
    Celeste_Booster* stack1_5__;
    Monocle_Sprite* stack1_6__;
    System_Action_Player_* stack1_7__;
    Celeste_PlayerCollider* stack1_8__;
    Celeste_VertexLight* stack1_9__;
    Celeste_BloomPoint* stack1_10__;
    Monocle_Wiggler* stack1_11__;
    Monocle_Coroutine* stack1_12__;
    Celeste_DashListener* stack1_13__;
    Celeste_MirrorReflection* stack1_14__;
    Celeste_SoundSource* stack1_15__;
    System_Action_Vector2_* stack1_16__;
    Monocle_ParticleType* stack1_17__;
    Monocle_SpriteBank* stack2_1__;
    Monocle_Sprite* stack2_2__;
    Celeste_VertexLight* stack2_6__;
    Celeste_BloomPoint* stack2_7__;
    Monocle_Wiggler* stack2_8__;
    Monocle_Coroutine* stack2_10__;
    Celeste_DashListener* stack2_11__;
    Celeste_SoundSource* stack2_12__;
    System_String* stack3_2__;
    Monocle_Sprite* stack3_3__;
    Celeste_VertexLight* stack3_5__;
    Celeste_BloomPoint* stack3_6__;
    Monocle_Wiggler* stack3_7__;
    Monocle_Coroutine* stack3_8__;
    Celeste_DashListener* stack3_9__;
    Celeste_SoundSource* stack3_10__;
    Celeste_Booster* stack4_1__;
    System_Action_Single_* stack4_2__;
} Celeste_Booster__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Booster__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean(Celeste_Booster* this__, Microsoft_Xna_Framework_Vector2 position, bool red)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack1_1__;
    float stack1_2__;
    bool stack1_4__;
    float stack2_0__;
    intptr_t stack2_3__;
    untyped_ptr stack2_4__;
    Microsoft_Xna_Framework_Color stack2_5__;
    int32_t stack2_9__;
    float stack3_0__;
    bool stack3_1__;
    untyped_ptr stack3_4__;
    int32_t stack4_0__;
    int32_t stack5_0__;
    intptr_t stack5_1__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Booster__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 41 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = -8500;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 10.0f;
    stack2_0__ = 0.0f;
    stack3_0__ = 2.0f;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Monocle_Circle);
    Monocle_Circle__ctor__System_Single_System_Single_System_Single(frame__.stack1_3__, stack1_2__, stack2_0__, stack3_0__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_4__ = red;
    frame__.stack0_0__->red = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    frame__.stack2_1__ = *Celeste_GFX_SpriteBank_REF__;
    stack3_1__ = red;
    if (stack3_1__ != false) goto IL_0044;
    frame__.stack3_2__ = Scan_string1281__;
    goto IL_0049;
IL_0044:
    frame__.stack3_2__ = Scan_string1282__;
IL_0049:
    frame__.stack2_2__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_1__, frame__.stack3_2__);
    frame__.stack3_3__ = frame__.stack2_2__;
    frame__.local0__ = frame__.stack3_3__;
    frame__.stack1_5__->sprite = frame__.stack2_2__;
    frame__.stack1_6__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack2_3__ = (intptr_t)Celeste_Booster_OnPlayer__Celeste_Player;
    frame__.stack1_7__ = il2c_new_delegate(System_Action_Player_, (System_Object*)frame__.stack1_5__, stack2_3__);
    stack2_4__ = NULL;
    stack3_4__ = NULL;
    frame__.stack1_8__ = il2c_get_uninitialized_object(Celeste_PlayerCollider);
    Celeste_PlayerCollider__ctor__System_Action_Player__Monocle_Collider_Monocle_Collider(frame__.stack1_8__, frame__.stack1_7__, (Monocle_Collider*)stack2_4__, (Monocle_Collider*)stack3_4__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack2_5__ = Microsoft_Xna_Framework_Color_get_White();
    stack3_0__ = 1.0f;
    stack4_0__ = 16;
    stack5_0__ = 32;
    frame__.stack2_6__ = il2c_get_uninitialized_object(Celeste_VertexLight);
    Celeste_VertexLight__ctor__Microsoft_Xna_Framework_Color_System_Single_System_Int32_System_Int32(frame__.stack2_6__, stack2_5__, stack3_0__, stack4_0__, stack5_0__);
    frame__.stack3_5__ = frame__.stack2_6__;
    frame__.local1__ = frame__.stack3_5__;
    frame__.stack1_5__->light = frame__.stack2_6__;
    frame__.stack1_9__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_9__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack2_0__ = 0.1f;
    stack3_0__ = 16.0f;
    frame__.stack2_7__ = il2c_get_uninitialized_object(Celeste_BloomPoint);
    Celeste_BloomPoint__ctor__System_Single_System_Single(frame__.stack2_7__, stack2_0__, stack3_0__);
    frame__.stack3_6__ = frame__.stack2_7__;
    frame__.local2__ = frame__.stack3_6__;
    frame__.stack1_5__->bloom = frame__.stack2_7__;
    frame__.stack1_10__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack2_0__ = 0.5f;
    stack3_0__ = 4.0f;
    frame__.stack4_1__ = this__;
    stack5_1__ = (intptr_t)Celeste_Booster___ctor_b__24_0__System_Single;
    frame__.stack4_2__ = il2c_new_delegate(System_Action_Single_, (System_Object*)frame__.stack4_1__, stack5_1__);
    stack5_0__ = 0;
    stack6_0__ = 0;
    frame__.stack2_8__ = Monocle_Wiggler_Create__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean(stack2_0__, stack3_0__, frame__.stack4_2__, (bool)stack5_0__, (bool)stack6_0__);
    frame__.stack3_7__ = frame__.stack2_8__;
    frame__.local3__ = frame__.stack3_7__;
    frame__.stack1_5__->wiggler = frame__.stack2_8__;
    frame__.stack1_11__ = frame__.local3__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_11__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack2_9__ = 0;
    frame__.stack2_10__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Boolean(frame__.stack2_10__, (bool)stack2_9__);
    frame__.stack3_8__ = frame__.stack2_10__;
    frame__.local4__ = frame__.stack3_8__;
    frame__.stack1_5__->dashRoutine = frame__.stack2_10__;
    frame__.stack1_12__ = frame__.local4__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_12__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    frame__.stack2_11__ = il2c_get_uninitialized_object(Celeste_DashListener);
    Celeste_DashListener__ctor(frame__.stack2_11__);
    frame__.stack3_9__ = frame__.stack2_11__;
    frame__.local5__ = frame__.stack3_9__;
    frame__.stack1_5__->dashListener = frame__.stack2_11__;
    frame__.stack1_13__ = frame__.local5__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_13__);
    frame__.stack0_0__ = this__;
    frame__.stack1_14__ = il2c_get_uninitialized_object(Celeste_MirrorReflection);
    Celeste_MirrorReflection__ctor(frame__.stack1_14__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_14__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    frame__.stack2_12__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor(frame__.stack2_12__);
    frame__.stack3_10__ = frame__.stack2_12__;
    frame__.local6__ = frame__.stack3_10__;
    frame__.stack1_5__->loopingSfx = frame__.stack2_12__;
    frame__.stack1_15__ = frame__.local6__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_15__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->dashListener;
    frame__.stack1_5__ = this__;
    stack2_3__ = (intptr_t)Celeste_Booster_OnPlayerDashed__Microsoft_Xna_Framework_Vector2;
    frame__.stack1_16__ = il2c_new_delegate(System_Action_Vector2_, (System_Object*)frame__.stack1_5__, stack2_3__);
    frame__.stack0_1__->OnDash = frame__.stack1_16__;
    frame__.stack0_0__ = this__;
    stack1_4__ = red;
    if (stack1_4__ != false) goto IL_0150;
    frame__.stack1_17__ = *Celeste_Booster_P_Burst_REF__;
    goto IL_0155;
IL_0150:
    frame__.stack1_17__ = *Celeste_Booster_P_BurstRed_REF__;
IL_0155:
    frame__.stack0_0__->particleType = frame__.stack1_17__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Booster..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Booster__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Booster* stack0_0__;
    Celeste_EntityData* stack1_0__;
    Celeste_EntityData* stack2_1__;
    System_String* stack2_3__;
    System_String* stack3_0__;
} Celeste_Booster__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Booster__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_Booster* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    bool stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    bool stack2_2__;
    int32_t stack3_1__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Booster__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    frame__.stack2_1__ = data;
    frame__.stack3_0__ = Scan_string1283__;
    stack4_0__ = 0;
    stack2_2__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack2_1__, frame__.stack3_0__, (bool)stack4_0__);
    Celeste_Booster__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean(frame__.stack0_0__, stack1_1__, stack2_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    frame__.stack2_3__ = Scan_string1284__;
    stack3_1__ = 0;
    stack1_2__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack1_0__, frame__.stack2_3__, (bool)stack3_1__);
    frame__.stack0_0__->Ch9HubBooster = stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Booster.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Booster_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Image* image;
    Celeste_Booster* stack0_0__;
    Monocle_Atlas* stack0_1__;
    Monocle_MTexture* stack0_2__;
    Monocle_Image* stack0_3__;
    Monocle_Entity* stack0_4__;
    Monocle_Scene* stack0_5__;
    Monocle_Scene* stack1_0__;
    System_String* stack1_1__;
    Celeste_Booster* stack1_3__;
    Monocle_Entity* stack1_5__;
    Monocle_Image* stack1_7__;
    Celeste_MirrorReflection* stack1_8__;
} Celeste_Booster_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Booster_Added__Monocle_Scene(Celeste_Booster* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    int32_t stack1_6__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Booster_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_1__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_1__ = Scan_string1285__;
    frame__.stack0_2__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_1__, frame__.stack1_1__);
    frame__.stack0_3__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack0_3__, frame__.stack0_2__);
    frame__.image = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.image;
    frame__.stack0_3__ = Monocle_Image_CenterOrigin(frame__.stack0_3__);
    frame__.stack0_3__ = frame__.image;
    stack1_2__ = Microsoft_Xna_Framework_Color_get_White();
    stack2_0__ = 0.75f;
    stack1_2__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_2__, stack2_0__);
    frame__.stack0_3__->Color = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_4__ = frame__.stack1_3__->Position;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Monocle_Entity);
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack1_5__, stack1_4__);
    frame__.stack0_0__->outline = frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->outline;
    stack1_6__ = 8999;
    Monocle_Entity_set_Depth__System_Int32(frame__.stack0_4__, stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->outline;
    stack1_6__ = 0;
    frame__.stack0_4__->Visible = (bool)stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->outline;
    frame__.stack1_7__ = frame__.image;
    Monocle_Entity_Add__Monocle_Component(frame__.stack0_4__, (Monocle_Component*)frame__.stack1_7__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->outline;
    frame__.stack1_8__ = il2c_get_uninitialized_object(Celeste_MirrorReflection);
    Celeste_MirrorReflection__ctor(frame__.stack1_8__);
    Monocle_Entity_Add__Monocle_Component(frame__.stack0_4__, (Monocle_Component*)frame__.stack1_8__);
    frame__.stack0_5__ = scene;
    frame__.stack1_3__ = this__;
    frame__.stack1_5__ = frame__.stack1_3__->outline;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_5__, frame__.stack1_5__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Booster.Appear()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Booster_Appear_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Booster* stack0_0__;
    System_String* stack0_2__;
    FMOD_Studio_EventInstance* stack0_3__;
    Monocle_Sprite* stack0_4__;
    Monocle_Wiggler* stack0_5__;
    Celeste_Booster* stack1_0__;
    System_String* stack1_2__;
} Celeste_Booster_Appear_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Booster_Appear(Celeste_Booster* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_3__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Booster_Appear_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->red;
    if (stack0_1__ != false) goto IL_000f;
    frame__.stack0_2__ = Scan_string1286__;
    goto IL_0014;
IL_000f:
    frame__.stack0_2__ = Scan_string1287__;
IL_0014:
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    frame__.stack0_3__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->sprite;
    frame__.stack1_2__ = Scan_string1288__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_4__, frame__.stack1_2__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->wiggler;
    Monocle_Wiggler_Start(frame__.stack0_5__);
    frame__.stack0_0__ = this__;
    stack1_3__ = 1;
    frame__.stack0_0__->Visible = (bool)stack1_3__;
    frame__.stack0_0__ = this__;
    Celeste_Booster_AppearParticles(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Booster.AppearParticles()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Booster_AppearParticles_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleSystem* particlesBG;
    Celeste_Booster* stack0_0__;
    Celeste_Level* stack0_1__;
    Monocle_ParticleSystem* stack0_2__;
    Celeste_Booster* stack1_1__;
    Monocle_ParticleType* stack1_3__;
    Celeste_Booster* stack3_0__;
} Celeste_Booster_AppearParticles_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Booster_AppearParticles(Celeste_Booster* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    int32_t stack1_0__;
    bool stack1_2__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    float stack5_0__;
    int32_t stack5_1__;
    float stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Booster_AppearParticles_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = frame__.stack0_1__->ParticlesBG;
    frame__.particlesBG = frame__.stack0_2__;
    stack0_3__ = 0;
    i = stack0_3__;
    goto IL_004d;
IL_0010:
    frame__.stack0_2__ = frame__.particlesBG;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->red;
    if (stack1_2__ != false) goto IL_0020;
    frame__.stack1_3__ = *Celeste_Booster_P_Appear_REF__;
    goto IL_0025;
IL_0020:
    frame__.stack1_3__ = *Celeste_Booster_P_RedAppear_REF__;
IL_0025:
    stack2_0__ = 1;
    frame__.stack3_0__ = this__;
    stack3_1__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack3_0__);
    stack4_0__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack5_0__ = 2.0f;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_0__, stack5_0__);
    stack5_1__ = i;
    stack5_0__ = (float)stack5_1__;
    stack6_0__ = 0.017453292f;
    stack5_0__ = stack5_0__ * stack6_0__;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_2__, frame__.stack1_3__, stack2_0__, stack3_1__, stack4_0__, stack5_0__);
    stack0_3__ = i;
    stack1_0__ = 30;
    stack0_3__ = stack0_3__ + stack1_0__;
    i = stack0_3__;
IL_004d:
    stack0_3__ = i;
    stack1_0__ = 360;
    if (stack0_3__ < stack1_0__) goto IL_0010;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Booster.OnPlayer(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Booster_OnPlayer__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Booster* stack0_0__;
    Celeste_Player* stack0_3__;
    System_String* stack0_4__;
    FMOD_Studio_EventInstance* stack0_5__;
    Monocle_Wiggler* stack0_6__;
    Monocle_Sprite* stack0_7__;
    Celeste_Booster* stack1_1__;
    System_String* stack1_3__;
    Celeste_Player* stack1_4__;
} Celeste_Booster_OnPlayer__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Booster_OnPlayer__Celeste_Player(Celeste_Booster* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    bool stack0_2__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    Celeste_Facings stack1_5__;
    int32_t stack1_6__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Booster_OnPlayer__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->respawnTimer;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ <= stack1_0__)) goto IL_009f;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->cannotUseTimer;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ <= stack1_0__)) goto IL_009f;
    frame__.stack0_0__ = this__;
    stack0_2__ = Celeste_Booster_get_BoostingPlayer(frame__.stack0_0__);
    if (stack0_2__ != false) goto IL_009f;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0.45f;
    frame__.stack0_0__->cannotUseTimer = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->red;
    if (stack0_2__ == false) goto IL_0047;
    frame__.stack0_3__ = player;
    frame__.stack1_1__ = this__;
    Celeste_Player_RedBoost__Celeste_Booster(frame__.stack0_3__, frame__.stack1_1__);
    goto IL_004e;
IL_0047:
    frame__.stack0_3__ = player;
    frame__.stack1_1__ = this__;
    Celeste_Player_Boost__Celeste_Booster(frame__.stack0_3__, frame__.stack1_1__);
IL_004e:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->red;
    if (stack0_2__ != false) goto IL_005d;
    frame__.stack0_4__ = Scan_string1289__;
    goto IL_0062;
IL_005d:
    frame__.stack0_4__ = Scan_string1290__;
IL_0062:
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack0_5__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->wiggler;
    Monocle_Wiggler_Start(frame__.stack0_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->sprite;
    frame__.stack1_3__ = Scan_string1291__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_7__, frame__.stack1_3__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->sprite;
    frame__.stack1_4__ = player;
    stack1_5__ = frame__.stack1_4__->Facing;
    stack2_0__ = -1;
    stack1_6__ = (int32_t)stack1_5__ == (int32_t)stack2_0__;
    Monocle_GraphicsComponent_set_FlipX__System_Boolean((Monocle_GraphicsComponent*)frame__.stack0_7__, (bool)stack1_6__);
IL_009f:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Booster.PlayerBoosted(Celeste.Player,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Booster_PlayerBoosted__Celeste_Player_Microsoft_Xna_Framework_Vector2_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Booster_PlayerBoosted__Celeste_Player_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_LockBlock_* list;
    Celeste_Booster* stack0_0__;
    System_String* stack0_2__;
    FMOD_Studio_EventInstance* stack0_4__;
    Celeste_SoundSource* stack0_5__;
    Monocle_Scene* stack0_9__;
    Monocle_EntityList* stack0_10__;
    System_Collections_Generic_List_LockBlock_* stack0_11__;
    Monocle_Sprite* stack0_13__;
    Monocle_Entity* stack0_14__;
    Monocle_Wiggler* stack0_15__;
    Monocle_Coroutine* stack0_16__;
    Celeste_LockBlock* stack0_17__;
    Celeste_Booster* stack1_0__;
    System_String* stack1_2__;
    Monocle_BitTag* stack1_5__;
    Celeste_Player* stack1_6__;
    System_Collections_IEnumerator* stack1_8__;
    Monocle_Alarm* stack1_9__;
    Monocle_BitTag* stack2_1__;
    Celeste_Player* stack2_3__;
    Celeste_Booster* stack2_4__;
    System_Action* stack2_5__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local2___type__;
    const System_Collections_Generic_List_LockBlock__Enumerator* local2___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_12___type__;
    const System_Collections_Generic_List_LockBlock__Enumerator* stack0_12___value_ptr__;
} Celeste_Booster_PlayerBoosted__Celeste_Player_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Booster_PlayerBoosted__Celeste_Player_Microsoft_Xna_Framework_Vector2(Celeste_Booster* this__, Celeste_Player* player, Microsoft_Xna_Framework_Vector2 direction)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile bool flag = false;
    volatile System_Collections_Generic_List_LockBlock__Enumerator local2__;
    memset((void*)&local2__, 0x00, sizeof local2__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    System_Collections_Generic_List_LockBlock__Enumerator* stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack0_6__;
    float stack0_7__;
    int32_t stack0_8__;
    System_Collections_Generic_List_LockBlock__Enumerator stack0_12__;
    memset(&stack0_12__, 0, sizeof stack0_12__);
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_3__;
    float stack1_4__;
    Celeste_Facings stack1_7__;
    untyped_ptr stack2_0__;
    int32_t stack2_2__;
    float stack3_0__;
    int32_t stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    intptr_t stack3_3__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Booster_PlayerBoosted__Celeste_Player_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 23, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_LockBlock__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_LockBlock__Enumerator), NULL };
    frame__.local2___value_ptr__ = &local2__;
    frame__.stack0_12___value_ptr__ = &stack0_12__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->red;
    if (stack0_1__ != false) goto IL_000f;
    frame__.stack0_2__ = Scan_string1292__;
    goto IL_0014;
IL_000f:
    frame__.stack0_2__ = Scan_string1293__;
IL_0014:
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->red;
    if (stack0_1__ == false) goto IL_004b;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->loopingSfx;
    frame__.stack1_2__ = Scan_string1294__;
    stack2_0__ = NULL;
    stack3_0__ = 0.0f;
    frame__.stack0_5__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_5__, frame__.stack1_2__, (System_String*)stack2_0__, stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->loopingSfx;
    stack1_3__ = 0;
    frame__.stack0_5__->DisposeOnTransition = (bool)stack1_3__;
IL_004b:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Ch9HubBooster;
    if (stack0_1__ == false) goto IL_00de;
    stack0_6__ = direction;
    stack0_7__ = stack0_6__.Y;
    stack1_4__ = 0.0f;
    if (!(stack0_7__ < stack1_4__)) goto IL_00de;
    stack0_8__ = 1;
    flag = (bool)stack0_8__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_10__ = Monocle_Scene_get_Entities(frame__.stack0_9__);
    frame__.stack0_11__ = Monocle_EntityList_FindAll_LockBlock_(frame__.stack0_10__);
    frame__.list = frame__.stack0_11__;
    frame__.stack0_11__ = frame__.list;
    stack0_8__ = System_Collections_Generic_List_LockBlock__get_Count(frame__.stack0_11__);
    stack1_3__ = 0;
    if (stack0_8__ <= stack1_3__) goto IL_00b6;
    frame__.stack0_11__ = frame__.list;
    stack0_12__ = System_Collections_Generic_List_LockBlock__GetEnumerator(frame__.stack0_11__);
    local2__ = stack0_12__;
    il2c_try(nest0, Celeste_Booster_PlayerBoosted__Celeste_Player_Microsoft_Xna_Framework_Vector2_ExceptionFilter0__)
    {
        goto IL_009d;
    IL_008b:
        stack0_3__ = &local2__;
        frame__.stack0_17__ = System_Collections_Generic_List_LockBlock__Enumerator_get_Current(stack0_3__);
        stack0_1__ = frame__.stack0_17__->UnlockingRegistered;
        if (stack0_1__ != false) goto IL_009d;
        stack0_8__ = 0;
        flag = (bool)stack0_8__;
        il2c_leave(nest0, 0);
    IL_009d:
        stack0_3__ = &local2__;
        stack0_1__ = System_Collections_Generic_List_LockBlock__Enumerator_MoveNext(stack0_3__);
        if (stack0_1__ != false) goto IL_008b;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local2__;
        System_Collections_Generic_List_LockBlock__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00b6);
    }
    il2c_end_try(nest0);
IL_00b6:
    stack0_1__ = flag;
    if (stack0_1__ == false) goto IL_00de;
    frame__.stack0_0__ = this__;
    stack1_3__ = 1;
    frame__.stack0_0__->Ch9HubTransition = (bool)stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 1;
    frame__.stack2_4__ = this__;
    stack3_3__ = (intptr_t)Celeste_Booster__PlayerBoosted_b__30_0;
    frame__.stack2_5__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_4__, stack3_3__);
    stack3_0__ = 2.0f;
    stack4_0__ = 1;
    frame__.stack1_9__ = Monocle_Alarm_Create__Monocle_Alarm_AlarmMode_System_Action_System_Single_System_Boolean((Monocle_Alarm_AlarmMode)stack1_3__, frame__.stack2_5__, stack3_0__, (bool)stack4_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_9__);
IL_00de:
    frame__.stack0_0__ = this__;
    stack1_3__ = 1;
    Celeste_Booster_set_BoostingPlayer__System_Boolean(frame__.stack0_0__, (bool)stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = *Celeste_Tags_Persistent_REF__;
    stack1_3__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_5__);
    frame__.stack2_1__ = *Celeste_Tags_TransitionUpdate_REF__;
    stack2_2__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack2_1__);
    stack1_3__ = stack1_3__ | stack2_2__;
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_13__ = frame__.stack0_0__->sprite;
    frame__.stack1_2__ = Scan_string1154__;
    stack2_2__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_13__, frame__.stack1_2__, (bool)stack2_2__, (bool)stack3_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_13__ = frame__.stack0_0__->sprite;
    frame__.stack1_6__ = player;
    stack1_7__ = frame__.stack1_6__->Facing;
    stack2_2__ = -1;
    stack1_3__ = (int32_t)stack1_7__ == (int32_t)stack2_2__;
    Monocle_GraphicsComponent_set_FlipX__System_Boolean((Monocle_GraphicsComponent*)frame__.stack0_13__, (bool)stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_14__ = frame__.stack0_0__->outline;
    stack1_3__ = 1;
    frame__.stack0_14__->Visible = (bool)stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_15__ = frame__.stack0_0__->wiggler;
    Monocle_Wiggler_Start(frame__.stack0_15__);
    frame__.stack0_0__ = this__;
    frame__.stack0_16__ = frame__.stack0_0__->dashRoutine;
    frame__.stack1_0__ = this__;
    frame__.stack2_3__ = player;
    stack3_2__ = direction;
    frame__.stack1_8__ = Celeste_Booster_BoostRoutine__Celeste_Player_Microsoft_Xna_Framework_Vector2(frame__.stack1_0__, frame__.stack2_3__, stack3_2__);
    Monocle_Coroutine_Replace__System_Collections_IEnumerator(frame__.stack0_16__, frame__.stack1_8__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Booster.BoostRoutine(Celeste.Player,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Booster_BoostRoutine__Celeste_Player_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Booster__BoostRoutine_d__31* stack0_1__;
    Celeste_Booster__BoostRoutine_d__31* stack1_0__;
    Celeste_Booster* stack2_0__;
    Celeste_Player* stack2_1__;
} Celeste_Booster_BoostRoutine__Celeste_Player_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_Booster_BoostRoutine__Celeste_Player_Microsoft_Xna_Framework_Vector2(Celeste_Booster* this__, Celeste_Player* player, Microsoft_Xna_Framework_Vector2 dir)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Booster_BoostRoutine__Celeste_Player_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_Booster__BoostRoutine_d__31);
    Celeste_Booster__BoostRoutine_d__31__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = player;
    frame__.stack1_0__->player = frame__.stack2_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_2__ = dir;
    frame__.stack1_0__->dir = stack2_2__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_Booster__BoostRoutine_d__31, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.Booster.OnPlayerDashed(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Booster_OnPlayerDashed__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Booster* stack0_0__;
} Celeste_Booster_OnPlayerDashed__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Booster_OnPlayerDashed__Microsoft_Xna_Framework_Vector2(Celeste_Booster* this__, Microsoft_Xna_Framework_Vector2 direction)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Booster_OnPlayerDashed__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_Booster_get_BoostingPlayer(frame__.stack0_0__);
    if (stack0_1__ == false) goto IL_000f;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    Celeste_Booster_set_BoostingPlayer__System_Boolean(frame__.stack0_0__, (bool)stack1_0__);
IL_000f:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Booster.PlayerReleased()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Booster_PlayerReleased_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Booster* stack0_0__;
    System_String* stack0_2__;
    FMOD_Studio_EventInstance* stack0_3__;
    Monocle_Sprite* stack0_4__;
    Monocle_Wiggler* stack0_5__;
    Celeste_SoundSource* stack0_6__;
    Celeste_Booster* stack1_0__;
    Monocle_Sprite* stack1_1__;
    System_String* stack1_3__;
} Celeste_Booster_PlayerReleased_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Booster_PlayerReleased(Celeste_Booster* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack1_4__;
    int32_t stack1_5__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Booster_PlayerReleased_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->red;
    if (stack0_1__ != false) goto IL_000f;
    frame__.stack0_2__ = Scan_string1295__;
    goto IL_0014;
IL_000f:
    frame__.stack0_2__ = Scan_string1296__;
IL_0014:
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->sprite;
    stack1_2__ = Monocle_GraphicsComponent_get_RenderPosition((Monocle_GraphicsComponent*)frame__.stack1_1__);
    frame__.stack0_3__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->sprite;
    frame__.stack1_3__ = Scan_string1297__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_4__, frame__.stack1_3__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.0f;
    frame__.stack0_0__->cannotUseTimer = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 1.0f;
    frame__.stack0_0__->respawnTimer = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 0;
    Celeste_Booster_set_BoostingPlayer__System_Boolean(frame__.stack0_0__, (bool)stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->wiggler;
    Monocle_Wiggler_Stop(frame__.stack0_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->loopingSfx;
    stack1_5__ = 1;
    frame__.stack0_6__ = Celeste_SoundSource_Stop__System_Boolean(frame__.stack0_6__, (bool)stack1_5__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Booster.PlayerDied()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Booster_PlayerDied_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Booster* stack0_0__;
    Monocle_Coroutine* stack0_2__;
} Celeste_Booster_PlayerDied_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Booster_PlayerDied(Celeste_Booster* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Booster_PlayerDied_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_Booster_get_BoostingPlayer(frame__.stack0_0__);
    if (stack0_1__ == false) goto IL_0021;
    frame__.stack0_0__ = this__;
    Celeste_Booster_PlayerReleased(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->dashRoutine;
    stack1_0__ = 0;
    frame__.stack0_2__->Active = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
IL_0021:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Booster.Respawn()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Booster_Respawn_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Booster* stack0_0__;
    System_String* stack0_2__;
    FMOD_Studio_EventInstance* stack0_3__;
    Monocle_Sprite* stack0_4__;
    Monocle_Wiggler* stack0_5__;
    Monocle_Entity* stack0_6__;
    Celeste_Booster* stack1_0__;
    System_String* stack1_2__;
} Celeste_Booster_Respawn_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Booster_Respawn(Celeste_Booster* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_3__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Booster_Respawn_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->red;
    if (stack0_1__ != false) goto IL_000f;
    frame__.stack0_2__ = Scan_string1286__;
    goto IL_0014;
IL_000f:
    frame__.stack0_2__ = Scan_string1287__;
IL_0014:
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    frame__.stack0_3__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->sprite;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_4__->Position = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->sprite;
    frame__.stack1_2__ = Scan_string1298__;
    stack2_0__ = 1;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_4__, frame__.stack1_2__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->wiggler;
    Monocle_Wiggler_Start(frame__.stack0_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->sprite;
    stack1_3__ = 1;
    frame__.stack0_4__->Visible = (bool)stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->outline;
    stack1_3__ = 0;
    frame__.stack0_6__->Visible = (bool)stack1_3__;
    frame__.stack0_0__ = this__;
    Celeste_Booster_AppearParticles(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Booster.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Booster_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_Booster* stack0_0__;
    Monocle_Coroutine* stack0_2__;
    Monocle_Scene* stack0_5__;
    Monocle_Tracker* stack0_6__;
    Celeste_Player* stack0_7__;
    Monocle_Sprite* stack0_8__;
    System_String* stack0_9__;
    Celeste_Booster* stack1_1__;
    Celeste_Player* stack1_2__;
    Monocle_Sprite* stack1_4__;
    System_String* stack1_5__;
} Celeste_Booster_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Booster_Update(Celeste_Booster* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 target;
    memset(&target, 0x00, sizeof target);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    bool stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack0_4__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_2__;
    float stack3_0__;
    int32_t stack3_1__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Booster_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->cannotUseTimer;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ > stack1_0__)) goto IL_0025;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->cannotUseTimer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack0_0__->cannotUseTimer = stack1_0__;
IL_0025:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->respawnTimer;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ > stack1_0__)) goto IL_0057;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->respawnTimer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack0_0__->respawnTimer = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->respawnTimer;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ <= stack1_0__)) goto IL_0057;
    frame__.stack0_0__ = this__;
    Celeste_Booster_Respawn(frame__.stack0_0__);
IL_0057:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->dashRoutine;
    stack0_3__ = frame__.stack0_2__->Active;
    if (stack0_3__ != false) goto IL_00d7;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->respawnTimer;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ <= stack1_0__)) goto IL_00d7;
    stack0_4__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    target = stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_6__ = Monocle_Scene_get_Tracker(frame__.stack0_5__);
    frame__.stack0_7__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_6__);
    frame__.entity = frame__.stack0_7__;
    frame__.stack0_7__ = frame__.entity;
    if (frame__.stack0_7__ == NULL) goto IL_00b0;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.entity;
    stack0_3__ = Monocle_Entity_CollideCheck__Monocle_Entity((Monocle_Entity*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_2__);
    if (stack0_3__ == false) goto IL_00b0;
    frame__.stack0_7__ = frame__.entity;
    stack0_4__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack0_7__);
    stack1_3__ = *Celeste_Booster_playerOffset_REF__;
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_4__, stack1_3__);
    frame__.stack1_1__ = this__;
    stack1_3__ = frame__.stack1_1__->Position;
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_4__, stack1_3__);
    target = stack0_4__;
IL_00b0:
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->sprite;
    frame__.stack1_1__ = this__;
    frame__.stack1_4__ = frame__.stack1_1__->sprite;
    stack1_3__ = frame__.stack1_4__->Position;
    stack2_1__ = target;
    stack3_0__ = 80.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_3__ = Monocle_Calc_Approach__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_3__, stack2_1__, stack3_0__);
    frame__.stack0_8__->Position = stack1_3__;
IL_00d7:
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->sprite;
    frame__.stack0_9__ = Monocle_Sprite_get_CurrentAnimationID(frame__.stack0_8__);
    frame__.stack1_5__ = Scan_string1291__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_9__, frame__.stack1_5__);
    if (stack0_3__ == false) goto IL_0110;
    frame__.stack0_0__ = this__;
    stack0_3__ = Celeste_Booster_get_BoostingPlayer(frame__.stack0_0__);
    if (stack0_3__ != false) goto IL_0110;
    frame__.stack0_0__ = this__;
    stack0_3__ = Monocle_Entity_CollideCheck_Player_((Monocle_Entity*)frame__.stack0_0__);
    if (stack0_3__ != false) goto IL_0110;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->sprite;
    frame__.stack1_5__ = Scan_string1298__;
    stack2_2__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_8__, frame__.stack1_5__, (bool)stack2_2__, (bool)stack3_1__);
IL_0110:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Booster.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Booster_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Booster* stack0_0__;
    Monocle_Sprite* stack0_1__;
    System_String* stack0_3__;
    System_String* stack1_1__;
} Celeste_Booster_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Booster_Render(Celeste_Booster* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_2__;
    bool stack0_4__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Booster_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack0_2__ = frame__.stack0_1__->Position;
    position = stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack1_0__ = position;
    stack1_0__ = _VectorCompat_FloorVec__Microsoft_Xna_Framework_Vector2(stack1_0__);
    frame__.stack0_1__->Position = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack0_3__ = Monocle_Sprite_get_CurrentAnimationID(frame__.stack0_1__);
    frame__.stack1_1__ = Scan_string1297__;
    stack0_4__ = System_String_op_Inequality__System_String_System_String(frame__.stack0_3__, frame__.stack1_1__);
    if (stack0_4__ == false) goto IL_004d;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack0_4__ = frame__.stack0_1__->Visible;
    if (stack0_4__ == false) goto IL_004d;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack1_2__ = 1;
    Monocle_GraphicsComponent_DrawOutline__System_Int32((Monocle_GraphicsComponent*)frame__.stack0_1__, stack1_2__);
IL_004d:
    frame__.stack0_0__ = this__;
    Monocle_Entity_Render((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack1_0__ = position;
    frame__.stack0_1__->Position = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Booster.Removed(Monocle.Scene)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Booster_Removed__Monocle_Scene_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Booster_Removed__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    System_Collections_Generic_IEnumerator_Backdrop_* local1__;
    Celeste_Booster* stack0_0__;
    Monocle_Scene* stack0_2__;
    Celeste_Level* stack0_3__;
    Celeste_BackdropRenderer* stack0_4__;
    System_Collections_Generic_IEnumerable_Backdrop_* stack0_5__;
    System_Collections_Generic_IEnumerator_Backdrop_* stack0_6__;
    Celeste_Backdrop* stack0_7__;
    Celeste_BloomRenderer* stack0_8__;
    Celeste_Session* stack0_9__;
    System_String* stack1_0__;
    Monocle_Scene* stack1_1__;
    Celeste_Backdrop* stack1_2__;
    Celeste_Level* stack1_4__;
    Celeste_AreaData* stack1_5__;
} Celeste_Booster_Removed__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Booster_Removed__Monocle_Scene(Celeste_Booster* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack1_3__;
    int32_t stack2_0__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Booster_Removed__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 16 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Ch9HubTransition;
    if (stack0_1__ == false) goto IL_0081;
    frame__.stack0_2__ = scene;
    frame__.stack0_3__ = il2c_isinst(frame__.stack0_2__, Celeste_Level);
    frame__.level = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.level;
    frame__.stack0_4__ = frame__.stack0_3__->Background;
    frame__.stack1_0__ = Scan_string1299__;
    frame__.stack0_5__ = Celeste_BackdropRenderer_GetEach_Backdrop___System_String(frame__.stack0_4__, frame__.stack1_0__);
    frame__.stack0_6__ = frame__.stack0_5__->vptr0__->GetEnumerator(il2c_adjusted_reference(frame__.stack0_5__));
    frame__.local1__ = frame__.stack0_6__;
    il2c_try(nest0, Celeste_Booster_Removed__Monocle_Scene_ExceptionFilter0__)
    {
        goto IL_0041;
    IL_002a:
        frame__.stack0_6__ = frame__.local1__;
        frame__.stack0_7__ = frame__.stack0_6__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack0_6__));
        frame__.stack1_2__ = frame__.stack0_7__;
        stack2_0__ = 0;
        frame__.stack1_2__->ForceVisible = (bool)stack2_0__;
        stack1_3__ = 1.0f;
        frame__.stack0_7__->FadeAlphaMultiplier = stack1_3__;
    IL_0041:
        frame__.stack0_6__ = frame__.local1__;
        stack0_1__ = ((System_Collections_IEnumerator*)il2c_isinst__(frame__.stack0_6__, il2c_typeof(System_Collections_IEnumerator)))->vptr0__->MoveNext((System_Collections_IEnumerator*)il2c_adjusted_reference(frame__.stack0_6__));
        if (stack0_1__ != false) goto IL_002a;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_6__ = frame__.local1__;
        if (frame__.stack0_6__ == NULL) goto IL_0054;
        frame__.stack0_6__ = frame__.local1__;
        ((System_IDisposable*)il2c_isinst__(frame__.stack0_6__, il2c_typeof(System_IDisposable)))->vptr0__->Dispose((System_IDisposable*)il2c_adjusted_reference(frame__.stack0_6__));
    IL_0054:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0055);
    }
    il2c_end_try(nest0);
IL_0055:
    frame__.stack0_3__ = frame__.level;
    frame__.stack0_8__ = frame__.stack0_3__->Bloom;
    frame__.stack1_4__ = frame__.level;
    frame__.stack1_5__ = Celeste_AreaData_Get__Monocle_Scene((Monocle_Scene*)frame__.stack1_4__);
    stack1_3__ = frame__.stack1_5__->BloomBase;
    stack2_1__ = 0.25f;
    stack1_3__ = stack1_3__ + stack2_1__;
    frame__.stack0_8__->Base = stack1_3__;
    frame__.stack0_3__ = frame__.level;
    frame__.stack0_9__ = frame__.stack0_3__->Session;
    stack1_3__ = 0.25f;
    frame__.stack0_9__->BloomBaseAdd = stack1_3__;
IL_0081:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = scene;
    Monocle_Entity_Removed__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Booster..cctor()

//-------------------
// [3-2] Function body:

void Celeste_Booster__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack0_1__;
    float stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0.0f;
    stack1_0__ = -2.0f;
    memset(&stack0_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_1__, stack0_0__, stack1_0__);
    Celeste_Booster_playerOffset = stack0_1__;
    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.Booster.<.ctor>b__24_0(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Booster___ctor_b__24_0__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Booster* stack0_0__;
    Monocle_Sprite* stack0_1__;
} Celeste_Booster___ctor_b__24_0__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Booster___ctor_b__24_0__System_Single(Celeste_Booster* this__, float f)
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

    Celeste_Booster___ctor_b__24_0__System_Single_EXECUTION_FRAME__ frame__ =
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

///////////////////////////////////////
// [3] Celeste.Booster.<PlayerBoosted>b__30_0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Booster__PlayerBoosted_b__30_0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Booster* stack0_0__;
    System_String* stack1_0__;
    Celeste_SoundSource* stack1_1__;
    Celeste_SoundSource* stack2_0__;
} Celeste_Booster__PlayerBoosted_b__30_0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Booster__PlayerBoosted_b__30_0(Celeste_Booster* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Booster__PlayerBoosted_b__30_0_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string1300__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor__System_String(frame__.stack1_1__, frame__.stack1_0__);
    frame__.stack2_0__ = frame__.stack1_1__;
    stack3_0__ = 0;
    frame__.stack2_0__->DisposeOnTransition = (bool)stack3_0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_1__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Booster_VTABLE_DECL__ Celeste_Booster_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_Booster_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Celeste_Booster_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_Booster_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_Booster_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_Booster_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Booster, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_Booster_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Booster, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Booster, "Celeste.Booster", IL2C_TYPE_REFERENCE, sizeof(Celeste_Booster), Monocle_Entity, 9, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Booster, sprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Booster, outline)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Booster, wiggler)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Booster, bloom)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Booster, light)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Booster, dashRoutine)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Booster, dashListener)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Booster, particleType)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Booster, loopingSfx)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Booster, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Booster, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Booster

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Booster.<BoostRoutine>d__31

extern /* public sealed */ void Celeste_Booster__BoostRoutine_d__31__ctor__System_Int32(Celeste_Booster__BoostRoutine_d__31* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Booster__BoostRoutine_d__31_System_IDisposable_Dispose(Celeste_Booster__BoostRoutine_d__31* this__);
extern /* private sealed */ System_Object* Celeste_Booster__BoostRoutine_d__31_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Booster__BoostRoutine_d__31* this__);
extern /* private sealed */ void Celeste_Booster__BoostRoutine_d__31_System_Collections_IEnumerator_Reset(Celeste_Booster__BoostRoutine_d__31* this__);
extern /* private sealed */ System_Object* Celeste_Booster__BoostRoutine_d__31_System_Collections_IEnumerator_get_Current(Celeste_Booster__BoostRoutine_d__31* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Booster.<BoostRoutine>d__31

///////////////////////////////////////
// [3] Celeste.Booster.<BoostRoutine>d__31..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Booster__BoostRoutine_d__31__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Booster__BoostRoutine_d__31* stack0_0__;
} Celeste_Booster__BoostRoutine_d__31__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Booster__BoostRoutine_d__31__ctor__System_Int32(Celeste_Booster__BoostRoutine_d__31* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Booster__BoostRoutine_d__31__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.Booster.<BoostRoutine>d__31.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_Booster__BoostRoutine_d__31_System_IDisposable_Dispose(Celeste_Booster__BoostRoutine_d__31* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.Booster.<BoostRoutine>d__31.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Booster__BoostRoutine_d__31_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Booster* local1__;
    Celeste_Booster__BoostRoutine_d__31* stack0_0__;
    Celeste_Booster* stack0_2__;
    Celeste_Player* stack0_3__;
    Monocle_StateMachine* stack0_4__;
    Monocle_Sprite* stack0_6__;
    Celeste_Level* stack0_7__;
    Celeste_SoundSource* stack0_8__;
    Monocle_Scene* stack0_9__;
    Monocle_ParticleSystem* stack0_10__;
    Celeste_Booster__BoostRoutine_d__31* stack1_1__;
    Celeste_Player* stack1_4__;
    Celeste_Booster* stack1_5__;
    Monocle_Sprite* stack1_6__;
    Monocle_ParticleType* stack1_7__;
    Celeste_Booster__BoostRoutine_d__31* stack3_0__;
    Celeste_Player* stack3_1__;
    Celeste_Booster__BoostRoutine_d__31* stack4_0__;
    Celeste_Booster__BoostRoutine_d__31* stack5_1__;
} Celeste_Booster__BoostRoutine_d__31_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Booster__BoostRoutine_d__31_MoveNext(Celeste_Booster__BoostRoutine_d__31* this__)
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
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack1_3__;
    untyped_ptr stack1_8__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    Microsoft_Xna_Framework_Vector2 stack4_1__;
    float stack4_2__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Booster__BoostRoutine_d__31_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0022;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0101;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0170;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->dir;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack1_2__);
    stack1_3__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(stack1_2__);
    frame__.stack0_0__->_angle_5__2 = stack1_3__;
    goto IL_0108;
IL_0044:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->sprite;
    frame__.stack1_1__ = this__;
    frame__.stack1_4__ = frame__.stack1_1__->player;
    stack1_2__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_4__);
    stack2_0__ = *Celeste_Booster_playerOffset_REF__;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_0__);
    Monocle_GraphicsComponent_set_RenderPosition__Microsoft_Xna_Framework_Vector2((Monocle_GraphicsComponent*)frame__.stack0_6__, stack1_2__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->loopingSfx;
    frame__.stack1_5__ = frame__.local1__;
    frame__.stack1_6__ = frame__.stack1_5__->sprite;
    stack1_2__ = frame__.stack1_6__->Position;
    frame__.stack0_8__->Position = stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    stack1_3__ = 0.02f;
    stack0_5__ = Monocle_Scene_OnInterval__System_Single(frame__.stack0_9__, stack1_3__);
    if (stack0_5__ == false) goto IL_00f1;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_7__ = il2c_isinst(frame__.stack0_9__, Celeste_Level);
    frame__.stack0_10__ = frame__.stack0_7__->ParticlesBG;
    frame__.stack1_5__ = frame__.local1__;
    frame__.stack1_7__ = frame__.stack1_5__->particleType;
    stack2_1__ = 2;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->player;
    stack3_2__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack3_1__);
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->dir;
    stack5_0__ = 3.0f;
    stack4_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_1__, stack5_0__);
    stack3_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_2__, stack4_1__);
    stack4_2__ = 0.0f;
    stack5_0__ = -2.0f;
    memset(&stack4_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_1__, stack4_2__, stack5_0__);
    stack3_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_2__, stack4_1__);
    stack4_2__ = 3.0f;
    stack5_0__ = 3.0f;
    memset(&stack4_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_1__, stack4_2__, stack5_0__);
    frame__.stack5_1__ = this__;
    stack5_0__ = frame__.stack5_1__->_angle_5__2;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_10__, frame__.stack1_7__, stack2_1__, stack3_2__, stack4_1__, stack5_0__);
IL_00f1:
    frame__.stack0_0__ = this__;
    stack1_8__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0101:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0108:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->player;
    frame__.stack0_4__ = frame__.stack0_3__->StateMachine;
    stack0_1__ = Monocle_StateMachine_get_State(frame__.stack0_4__);
    stack1_0__ = 2;
    if (stack0_1__ == stack1_0__) goto IL_012e;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->player;
    frame__.stack0_4__ = frame__.stack0_3__->StateMachine;
    stack0_1__ = Monocle_StateMachine_get_State(frame__.stack0_4__);
    stack1_0__ = 5;
    if (stack0_1__ != stack1_0__) goto IL_0139;
IL_012e:
    frame__.stack0_2__ = frame__.local1__;
    stack0_5__ = Celeste_Booster_get_BoostingPlayer(frame__.stack0_2__);
    if (stack0_5__ != false) goto IL_0044;
IL_0139:
    frame__.stack0_2__ = frame__.local1__;
    Celeste_Booster_PlayerReleased(frame__.stack0_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->player;
    frame__.stack0_4__ = frame__.stack0_3__->StateMachine;
    stack0_1__ = Monocle_StateMachine_get_State(frame__.stack0_4__);
    stack1_0__ = 4;
    if (stack0_1__ != stack1_0__) goto IL_0177;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->sprite;
    stack1_0__ = 0;
    frame__.stack0_6__->Visible = (bool)stack1_0__;
    goto IL_0177;
IL_0160:
    frame__.stack0_0__ = this__;
    stack1_8__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0170:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0177:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_2__);
    stack0_5__ = Celeste_Level_get_Transitioning(frame__.stack0_7__);
    if (stack0_5__ != false) goto IL_0160;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_2__, stack1_0__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Booster.<BoostRoutine>d__31.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Booster__BoostRoutine_d__31_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Booster__BoostRoutine_d__31* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Booster__BoostRoutine_d__31_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Booster__BoostRoutine_d__31_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Booster__BoostRoutine_d__31* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Booster__BoostRoutine_d__31_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Booster.<BoostRoutine>d__31.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Booster__BoostRoutine_d__31_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_Booster__BoostRoutine_d__31_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Booster__BoostRoutine_d__31_System_Collections_IEnumerator_Reset(Celeste_Booster__BoostRoutine_d__31* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Booster__BoostRoutine_d__31_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Booster.<BoostRoutine>d__31.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Booster__BoostRoutine_d__31_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Booster__BoostRoutine_d__31* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Booster__BoostRoutine_d__31_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Booster__BoostRoutine_d__31_System_Collections_IEnumerator_get_Current(Celeste_Booster__BoostRoutine_d__31* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Booster__BoostRoutine_d__31_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_Booster__BoostRoutine_d__31_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Booster__BoostRoutine_d__31, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_Booster__BoostRoutine_d__31_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_Booster__BoostRoutine_d__31_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Booster__BoostRoutine_d__31, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_Booster__BoostRoutine_d__31_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_Booster__BoostRoutine_d__31_MoveNext,
    .Reset = (void (*)(void*))Celeste_Booster__BoostRoutine_d__31_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_Booster__BoostRoutine_d__31_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Booster__BoostRoutine_d__31, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_Booster__BoostRoutine_d__31_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Booster__BoostRoutine_d__31, "Celeste.Booster+<BoostRoutine>d__31", IL2C_TYPE_REFERENCE, sizeof(Celeste_Booster__BoostRoutine_d__31), System_Object, 4, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Booster__BoostRoutine_d__31, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Booster__BoostRoutine_d__31, Microsoft_Xna_Framework_Vector2, dir)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Booster__BoostRoutine_d__31, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Booster__BoostRoutine_d__31, player)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Booster__BoostRoutine_d__31, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Booster__BoostRoutine_d__31, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Booster__BoostRoutine_d__31, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
