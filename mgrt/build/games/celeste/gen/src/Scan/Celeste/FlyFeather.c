// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.FlyFeather

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.FlyFeather

extern float* Celeste_FlyFeather_RespawnTime_HANDLER__(void);
/* private const */ #define Celeste_FlyFeather_RespawnTime_REF__ (Celeste_FlyFeather_RespawnTime_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FlyFeather

extern /* private */ void Celeste_FlyFeather_Respawn(Celeste_FlyFeather* this__);
extern /* private */ void Celeste_FlyFeather_UpdateY(Celeste_FlyFeather* this__);
extern /* private */ void Celeste_FlyFeather_OnPlayer__Celeste_Player(Celeste_FlyFeather* this__, Celeste_Player* player);
extern /* private */ System_Collections_IEnumerator* Celeste_FlyFeather_CollectRoutine__Celeste_Player_Microsoft_Xna_Framework_Vector2(Celeste_FlyFeather* this__, Celeste_Player* player, Microsoft_Xna_Framework_Vector2 playerSpeed);
extern /* private */ void Celeste_FlyFeather___ctor_b__18_0__System_Single(Celeste_FlyFeather* this__, float v);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_FlyFeather_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_FlyFeather_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleType* P_Collect;
    Monocle_ParticleType* P_Boost;
    Monocle_ParticleType* P_Flying;
    Monocle_ParticleType* P_Respawn;
} Celeste_FlyFeather_STATIC_FIELDS__ = { NULL, 4, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Celeste_FlyFeather_RespawnTime = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_FlyFeather__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_FlyFeather_TYPE_INITIALIZER_INFORMATION__, &Celeste_FlyFeather_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Monocle_ParticleType** Celeste_FlyFeather_P_Collect_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_FlyFeather_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_FlyFeather__TryIntialize__();
    }
    return &Celeste_FlyFeather_STATIC_FIELDS__.P_Collect;
}

Monocle_ParticleType** Celeste_FlyFeather_P_Boost_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_FlyFeather_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_FlyFeather__TryIntialize__();
    }
    return &Celeste_FlyFeather_STATIC_FIELDS__.P_Boost;
}

Monocle_ParticleType** Celeste_FlyFeather_P_Flying_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_FlyFeather_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_FlyFeather__TryIntialize__();
    }
    return &Celeste_FlyFeather_STATIC_FIELDS__.P_Flying;
}

Monocle_ParticleType** Celeste_FlyFeather_P_Respawn_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_FlyFeather_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_FlyFeather__TryIntialize__();
    }
    return &Celeste_FlyFeather_STATIC_FIELDS__.P_Respawn;
}

float* Celeste_FlyFeather_RespawnTime_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_FlyFeather_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_FlyFeather__TryIntialize__();
    }
    return &Celeste_FlyFeather_RespawnTime;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.FlyFeather

///////////////////////////////////////
// [3] Celeste.FlyFeather..ctor(Microsoft.Xna.Framework.Vector2,System.Boolean,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlyFeather__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* local0__;
    Monocle_Wiggler* local1__;
    Celeste_BloomPoint* local2__;
    Celeste_VertexLight* local3__;
    Monocle_SineWave* local4__;
    Monocle_Image* local5__;
    Celeste_FlyFeather* stack0_0__;
    Monocle_Image* stack0_1__;
    Monocle_Wiggler* stack0_2__;
    Monocle_Hitbox* stack1_3__;
    Celeste_FlyFeather* stack1_4__;
    System_Action_Player_* stack1_5__;
    Celeste_PlayerCollider* stack1_6__;
    Monocle_Sprite* stack1_7__;
    Monocle_Wiggler* stack1_8__;
    Celeste_BloomPoint* stack1_9__;
    Celeste_VertexLight* stack1_10__;
    Monocle_SineWave* stack1_11__;
    Monocle_Image* stack1_12__;
    Monocle_SpriteBank* stack2_3__;
    Monocle_Sprite* stack2_4__;
    Monocle_Wiggler* stack2_5__;
    Celeste_BloomPoint* stack2_6__;
    Celeste_VertexLight* stack2_8__;
    Monocle_SineWave* stack2_9__;
    Monocle_Atlas* stack2_10__;
    Monocle_MTexture* stack2_11__;
    Monocle_Image* stack2_12__;
    System_String* stack3_2__;
    Monocle_Sprite* stack3_3__;
    Monocle_Wiggler* stack3_4__;
    Celeste_BloomPoint* stack3_5__;
    Celeste_VertexLight* stack3_6__;
    Monocle_SineWave* stack3_7__;
    Monocle_Image* stack3_8__;
    Celeste_FlyFeather* stack4_1__;
    System_Action_Single_* stack4_2__;
} Celeste_FlyFeather__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FlyFeather__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean(Celeste_FlyFeather* this__, Microsoft_Xna_Framework_Vector2 position, bool shielded, bool singleUse)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    bool stack1_1__;
    float stack1_2__;
    int32_t stack1_13__;
    float stack2_0__;
    intptr_t stack2_1__;
    untyped_ptr stack2_2__;
    Microsoft_Xna_Framework_Color stack2_7__;
    float stack3_0__;
    untyped_ptr stack3_1__;
    float stack4_0__;
    int32_t stack4_3__;
    intptr_t stack5_0__;
    int32_t stack5_1__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlyFeather__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 37 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = shielded;
    frame__.stack0_0__->shielded = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = singleUse;
    frame__.stack0_0__->singleUse = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 20.0f;
    stack2_0__ = 20.0f;
    stack3_0__ = -10.0f;
    stack4_0__ = -10.0f;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_3__, stack1_2__, stack2_0__, stack3_0__, stack4_0__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack2_1__ = (intptr_t)Celeste_FlyFeather_OnPlayer__Celeste_Player;
    frame__.stack1_5__ = il2c_new_delegate(System_Action_Player_, (System_Object*)frame__.stack1_4__, stack2_1__);
    stack2_2__ = NULL;
    stack3_1__ = NULL;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Celeste_PlayerCollider);
    Celeste_PlayerCollider__ctor__System_Action_Player__Monocle_Collider_Monocle_Collider(frame__.stack1_6__, frame__.stack1_5__, (Monocle_Collider*)stack2_2__, (Monocle_Collider*)stack3_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack2_3__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack3_2__ = Scan_string2742__;
    frame__.stack2_4__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_3__, frame__.stack3_2__);
    frame__.stack3_3__ = frame__.stack2_4__;
    frame__.local0__ = frame__.stack3_3__;
    frame__.stack1_4__->sprite = frame__.stack2_4__;
    frame__.stack1_7__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_7__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack2_0__ = 1.0f;
    stack3_0__ = 4.0f;
    frame__.stack4_1__ = this__;
    stack5_0__ = (intptr_t)Celeste_FlyFeather___ctor_b__18_0__System_Single;
    frame__.stack4_2__ = il2c_new_delegate(System_Action_Single_, (System_Object*)frame__.stack4_1__, stack5_0__);
    stack5_1__ = 0;
    stack6_0__ = 0;
    frame__.stack2_5__ = Monocle_Wiggler_Create__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean(stack2_0__, stack3_0__, frame__.stack4_2__, (bool)stack5_1__, (bool)stack6_0__);
    frame__.stack3_4__ = frame__.stack2_5__;
    frame__.local1__ = frame__.stack3_4__;
    frame__.stack1_4__->wiggler = frame__.stack2_5__;
    frame__.stack1_8__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack2_0__ = 0.5f;
    stack3_0__ = 20.0f;
    frame__.stack2_6__ = il2c_get_uninitialized_object(Celeste_BloomPoint);
    Celeste_BloomPoint__ctor__System_Single_System_Single(frame__.stack2_6__, stack2_0__, stack3_0__);
    frame__.stack3_5__ = frame__.stack2_6__;
    frame__.local2__ = frame__.stack3_5__;
    frame__.stack1_4__->bloom = frame__.stack2_6__;
    frame__.stack1_9__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_9__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack2_7__ = Microsoft_Xna_Framework_Color_get_White();
    stack3_0__ = 1.0f;
    stack4_3__ = 16;
    stack5_1__ = 48;
    frame__.stack2_8__ = il2c_get_uninitialized_object(Celeste_VertexLight);
    Celeste_VertexLight__ctor__Microsoft_Xna_Framework_Color_System_Single_System_Int32_System_Int32(frame__.stack2_8__, stack2_7__, stack3_0__, stack4_3__, stack5_1__);
    frame__.stack3_6__ = frame__.stack2_8__;
    frame__.local3__ = frame__.stack3_6__;
    frame__.stack1_4__->light = frame__.stack2_8__;
    frame__.stack1_10__ = frame__.local3__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack2_0__ = 0.6f;
    stack3_0__ = 0.0f;
    frame__.stack2_9__ = il2c_get_uninitialized_object(Monocle_SineWave);
    Monocle_SineWave__ctor__System_Single_System_Single(frame__.stack2_9__, stack2_0__, stack3_0__);
    frame__.stack2_9__ = Monocle_SineWave_Randomize(frame__.stack2_9__);
    frame__.stack3_7__ = frame__.stack2_9__;
    frame__.local4__ = frame__.stack3_7__;
    frame__.stack1_4__->sine = frame__.stack2_9__;
    frame__.stack1_11__ = frame__.local4__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_11__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack2_10__ = *Celeste_GFX_Game_REF__;
    frame__.stack3_2__ = Scan_string2743__;
    frame__.stack2_11__ = Monocle_Atlas_get_Item__System_String(frame__.stack2_10__, frame__.stack3_2__);
    frame__.stack2_12__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack2_12__, frame__.stack2_11__);
    frame__.stack3_8__ = frame__.stack2_12__;
    frame__.local5__ = frame__.stack3_8__;
    frame__.stack1_4__->outline = frame__.stack2_12__;
    frame__.stack1_12__ = frame__.local5__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_12__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->outline;
    frame__.stack0_1__ = Monocle_Image_CenterOrigin(frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->outline;
    stack1_13__ = 0;
    frame__.stack0_1__->Visible = (bool)stack1_13__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.5f;
    stack2_0__ = 4.0f;
    stack3_1__ = NULL;
    stack4_3__ = 0;
    stack5_1__ = 0;
    frame__.stack1_8__ = Monocle_Wiggler_Create__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean(stack1_2__, stack2_0__, (System_Action_Single_*)stack3_1__, (bool)stack4_3__, (bool)stack5_1__);
    frame__.stack0_0__->shieldRadiusWiggle = frame__.stack1_8__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack1_8__ = frame__.stack1_4__->shieldRadiusWiggle;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.8f;
    stack2_0__ = 2.0f;
    stack3_1__ = NULL;
    stack4_3__ = 0;
    stack5_1__ = 0;
    frame__.stack1_8__ = Monocle_Wiggler_Create__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean(stack1_2__, stack2_0__, (System_Action_Single_*)stack3_1__, (bool)stack4_3__, (bool)stack5_1__);
    frame__.stack0_0__->moveWiggle = frame__.stack1_8__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->moveWiggle;
    stack1_13__ = 1;
    frame__.stack0_2__->StartZero = (bool)stack1_13__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack1_8__ = frame__.stack1_4__->moveWiggle;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    Celeste_FlyFeather_UpdateY(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FlyFeather..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlyFeather__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FlyFeather* stack0_0__;
    Celeste_EntityData* stack1_0__;
    Celeste_EntityData* stack2_1__;
    System_String* stack3_0__;
    Celeste_EntityData* stack3_1__;
    System_String* stack4_1__;
} Celeste_FlyFeather__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FlyFeather__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_FlyFeather* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    bool stack2_2__;
    bool stack3_2__;
    int32_t stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlyFeather__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    frame__.stack2_1__ = data;
    frame__.stack3_0__ = Scan_string2744__;
    stack4_0__ = 0;
    stack2_2__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack2_1__, frame__.stack3_0__, (bool)stack4_0__);
    frame__.stack3_1__ = data;
    frame__.stack4_1__ = Scan_string2745__;
    stack5_0__ = 0;
    stack3_2__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack3_1__, frame__.stack4_1__, (bool)stack5_0__);
    Celeste_FlyFeather__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean(frame__.stack0_0__, stack1_1__, stack2_2__, stack3_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.FlyFeather.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlyFeather_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FlyFeather* stack0_0__;
    Monocle_Scene* stack1_0__;
    Celeste_FlyFeather* stack1_1__;
    Celeste_Level* stack1_2__;
} Celeste_FlyFeather_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FlyFeather_Added__Monocle_Scene(Celeste_FlyFeather* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlyFeather_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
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
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.FlyFeather.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlyFeather_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FlyFeather* stack0_0__;
    Celeste_VertexLight* stack0_2__;
    Celeste_BloomPoint* stack0_3__;
    Celeste_FlyFeather* stack1_1__;
    Celeste_VertexLight* stack1_2__;
    Celeste_FlyFeather* stack2_1__;
    Monocle_Sprite* stack2_2__;
} Celeste_FlyFeather_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FlyFeather_Update(Celeste_FlyFeather* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    float stack1_0__;
    float stack2_0__;
    bool stack2_3__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlyFeather_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->respawnTimer;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ > stack1_0__)) goto IL_0038;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->respawnTimer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack0_0__->respawnTimer = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->respawnTimer;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ <= stack1_0__)) goto IL_0038;
    frame__.stack0_0__ = this__;
    Celeste_FlyFeather_Respawn(frame__.stack0_0__);
IL_0038:
    frame__.stack0_0__ = this__;
    Celeste_FlyFeather_UpdateY(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->light;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->light;
    stack1_0__ = frame__.stack1_2__->Alpha;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->sprite;
    stack2_3__ = frame__.stack2_2__->Visible;
    if (stack2_3__ != false) goto IL_0063;
    stack2_0__ = 0.0f;
    goto IL_0068;
IL_0063:
    stack2_0__ = 1.0f;
IL_0068:
    stack3_0__ = 4.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_0__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_0__, stack2_0__, stack3_0__);
    frame__.stack0_2__->Alpha = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->bloom;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->light;
    stack1_0__ = frame__.stack1_2__->Alpha;
    stack2_0__ = 0.8f;
    stack1_0__ = stack1_0__ * stack2_0__;
    frame__.stack0_3__->Alpha = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.FlyFeather.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlyFeather_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FlyFeather* stack0_0__;
    Monocle_Sprite* stack0_2__;
    Celeste_FlyFeather* stack1_0__;
    Monocle_Sprite* stack1_1__;
    Celeste_FlyFeather* stack2_0__;
    Monocle_Wiggler* stack2_1__;
} Celeste_FlyFeather_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FlyFeather_Render(Celeste_FlyFeather* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack1_3__;
    float stack2_2__;
    Microsoft_Xna_Framework_Color stack2_3__;
    float stack3_0__;
    int32_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlyFeather_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Render((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->shielded;
    if (stack0_1__ == false) goto IL_0053;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->sprite;
    stack0_1__ = frame__.stack0_2__->Visible;
    if (stack0_1__ == false) goto IL_0053;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->Position;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->sprite;
    stack1_2__ = frame__.stack1_1__->Position;
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_3__, stack1_2__);
    stack1_3__ = 10.0f;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->shieldRadiusWiggle;
    stack2_2__ = Monocle_Wiggler_get_Value(frame__.stack2_1__);
    stack3_0__ = 2.0f;
    stack2_2__ = stack2_2__ * stack3_0__;
    stack1_3__ = stack1_3__ - stack2_2__;
    stack2_3__ = Microsoft_Xna_Framework_Color_get_White();
    stack3_1__ = 3;
    Monocle_Draw_Circle__Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_System_Int32(stack0_3__, stack1_3__, stack2_3__, stack3_1__);
IL_0053:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FlyFeather.Respawn()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlyFeather_Respawn_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FlyFeather* stack0_0__;
    Monocle_Image* stack0_2__;
    Monocle_Sprite* stack0_3__;
    Monocle_Wiggler* stack0_4__;
    System_String* stack0_5__;
    FMOD_Studio_EventInstance* stack0_6__;
    Celeste_Level* stack0_7__;
    Monocle_ParticleSystem* stack0_8__;
    Celeste_FlyFeather* stack1_1__;
    Monocle_ParticleType* stack1_3__;
    Celeste_FlyFeather* stack3_0__;
} Celeste_FlyFeather_Respawn_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FlyFeather_Respawn(Celeste_FlyFeather* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlyFeather_Respawn_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Collidable;
    if (stack0_1__ != false) goto IL_006f;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->outline;
    stack1_0__ = 0;
    frame__.stack0_2__->Visible = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->Collidable = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->sprite;
    stack1_0__ = 1;
    frame__.stack0_3__->Visible = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->wiggler;
    Monocle_Wiggler_Start(frame__.stack0_4__);
    frame__.stack0_5__ = Scan_string2746__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack0_6__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_5__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->level;
    frame__.stack0_8__ = frame__.stack0_7__->ParticlesFG;
    frame__.stack1_3__ = *Celeste_FlyFeather_P_Respawn_REF__;
    stack2_0__ = 16;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->Position;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack5_0__ = 2.0f;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_0__, stack5_0__);
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_8__, frame__.stack1_3__, stack2_0__, stack3_1__, stack4_0__);
IL_006f:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FlyFeather.UpdateY()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlyFeather_UpdateY_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FlyFeather* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Celeste_FlyFeather* stack1_1__;
    Celeste_BloomPoint* stack1_2__;
    Monocle_Sprite* stack1_3__;
    Celeste_FlyFeather* stack2_0__;
    Monocle_SineWave* stack2_1__;
    Celeste_FlyFeather* stack3_1__;
    Monocle_Wiggler* stack3_2__;
} Celeste_FlyFeather_UpdateY_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FlyFeather_UpdateY(Celeste_FlyFeather* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float y = 0.0f;
    float local1__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    float stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlyFeather_UpdateY_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack1_0__ = 0.0f;
    Monocle_GraphicsComponent_set_X__System_Single((Monocle_GraphicsComponent*)frame__.stack0_1__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->bloom;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->sine;
    stack2_2__ = Monocle_SineWave_get_Value(frame__.stack2_1__);
    stack3_0__ = 2.0f;
    stack2_2__ = stack2_2__ * stack3_0__;
    stack3_0__ = stack2_2__;
    local1__ = stack3_0__;
    Celeste_BloomPoint_set_Y__System_Single(frame__.stack1_2__, stack2_2__);
    stack1_0__ = local1__;
    y = stack1_0__;
    stack1_0__ = y;
    Monocle_GraphicsComponent_set_Y__System_Single((Monocle_GraphicsComponent*)frame__.stack0_1__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_3__ = frame__.stack0_1__;
    stack1_4__ = frame__.stack1_3__->Position;
    frame__.stack2_0__ = this__;
    stack2_3__ = frame__.stack2_0__->moveWiggleDir;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->moveWiggle;
    stack3_0__ = Monocle_Wiggler_get_Value(frame__.stack3_2__);
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_3__, stack3_0__);
    stack3_0__ = -8.0f;
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_3__, stack3_0__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_3__);
    frame__.stack0_1__->Position = stack1_4__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FlyFeather.OnPlayer(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlyFeather_OnPlayer__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* stack0_0__;
    Celeste_FlyFeather* stack0_2__;
    Monocle_Wiggler* stack0_4__;
    System_String* stack0_5__;
    FMOD_Studio_EventInstance* stack0_6__;
    Monocle_StateMachine* stack0_8__;
    Monocle_Image* stack0_9__;
    Celeste_FlyFeather* stack1_0__;
    System_Collections_IEnumerator* stack1_3__;
    Monocle_Coroutine* stack1_4__;
    Celeste_Player* stack2_0__;
} Celeste_FlyFeather_OnPlayer__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FlyFeather_OnPlayer__Celeste_Player(Celeste_FlyFeather* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 speed;
    memset(&speed, 0x00, sizeof speed);
    bool flag = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    bool stack0_3__;
    int32_t stack0_7__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_2__;
    float stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlyFeather_OnPlayer__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = player;
    stack0_1__ = frame__.stack0_0__->Speed;
    speed = stack0_1__;
    frame__.stack0_2__ = this__;
    stack0_3__ = frame__.stack0_2__->shielded;
    if (stack0_3__ == false) goto IL_0073;
    frame__.stack0_0__ = player;
    stack0_3__ = Celeste_Player_get_DashAttacking(frame__.stack0_0__);
    if (stack0_3__ != false) goto IL_0073;
    frame__.stack0_0__ = player;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_0__);
    Celeste_Player_PointBounce__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_1__);
    frame__.stack0_2__ = this__;
    frame__.stack0_4__ = frame__.stack0_2__->moveWiggle;
    Monocle_Wiggler_Start(frame__.stack0_4__);
    frame__.stack0_2__ = this__;
    frame__.stack0_4__ = frame__.stack0_2__->shieldRadiusWiggle;
    Monocle_Wiggler_Start(frame__.stack0_4__);
    frame__.stack0_2__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_0__);
    frame__.stack2_0__ = player;
    stack2_1__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack2_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_1__);
    stack2_1__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack1_1__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_1__);
    frame__.stack0_2__->moveWiggleDir = stack1_1__;
    frame__.stack0_5__ = Scan_string2747__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    frame__.stack0_6__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_5__, stack1_1__);
    stack0_7__ = 1;
    stack1_2__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_7__, (Celeste_RumbleLength)stack1_2__);
    il2c_return_unlink(&frame__);
IL_0073:
    frame__.stack0_0__ = player;
    frame__.stack0_8__ = frame__.stack0_0__->StateMachine;
    stack0_7__ = Monocle_StateMachine_get_State(frame__.stack0_8__);
    stack1_2__ = 19;
    stack0_7__ = (int32_t)stack0_7__ == (int32_t)stack1_2__;
    flag = (bool)stack0_7__;
    frame__.stack0_0__ = player;
    stack0_3__ = Celeste_Player_StartStarFly(frame__.stack0_0__);
    if (stack0_3__ == false) goto IL_010d;
    stack0_3__ = flag;
    if (stack0_3__ != false) goto IL_00b3;
    frame__.stack0_2__ = this__;
    stack0_3__ = frame__.stack0_2__->shielded;
    if (stack0_3__ != false) goto IL_00a0;
    frame__.stack0_5__ = Scan_string2748__;
    goto IL_00a5;
IL_00a0:
    frame__.stack0_5__ = Scan_string2750__;
IL_00a5:
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    frame__.stack0_6__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_5__, stack1_1__);
    goto IL_00d3;
IL_00b3:
    frame__.stack0_2__ = this__;
    stack0_3__ = frame__.stack0_2__->shielded;
    if (stack0_3__ != false) goto IL_00c2;
    frame__.stack0_5__ = Scan_string2749__;
    goto IL_00c7;
IL_00c2:
    frame__.stack0_5__ = Scan_string2751__;
IL_00c7:
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    frame__.stack0_6__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_5__, stack1_1__);
IL_00d3:
    frame__.stack0_2__ = this__;
    stack1_2__ = 0;
    frame__.stack0_2__->Collidable = (bool)stack1_2__;
    frame__.stack0_2__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = player;
    stack3_0__ = speed;
    frame__.stack1_3__ = Celeste_FlyFeather_CollectRoutine__Celeste_Player_Microsoft_Xna_Framework_Vector2(frame__.stack1_0__, frame__.stack2_0__, stack3_0__);
    stack2_2__ = 1;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_4__, frame__.stack1_3__, (bool)stack2_2__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_4__);
    frame__.stack0_2__ = this__;
    stack0_3__ = frame__.stack0_2__->singleUse;
    if (stack0_3__ != false) goto IL_010d;
    frame__.stack0_2__ = this__;
    frame__.stack0_9__ = frame__.stack0_2__->outline;
    stack1_2__ = 1;
    frame__.stack0_9__->Visible = (bool)stack1_2__;
    frame__.stack0_2__ = this__;
    stack1_5__ = 3.0f;
    frame__.stack0_2__->respawnTimer = stack1_5__;
IL_010d:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FlyFeather.CollectRoutine(Celeste.Player,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlyFeather_CollectRoutine__Celeste_Player_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FlyFeather__CollectRoutine_d__26* stack0_1__;
    Celeste_FlyFeather__CollectRoutine_d__26* stack1_0__;
    Celeste_FlyFeather* stack2_0__;
    Celeste_Player* stack2_1__;
} Celeste_FlyFeather_CollectRoutine__Celeste_Player_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_FlyFeather_CollectRoutine__Celeste_Player_Microsoft_Xna_Framework_Vector2(Celeste_FlyFeather* this__, Celeste_Player* player, Microsoft_Xna_Framework_Vector2 playerSpeed)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlyFeather_CollectRoutine__Celeste_Player_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_FlyFeather__CollectRoutine_d__26);
    Celeste_FlyFeather__CollectRoutine_d__26__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = player;
    frame__.stack1_0__->player = frame__.stack2_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_2__ = playerSpeed;
    frame__.stack1_0__->playerSpeed = stack2_2__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_FlyFeather__CollectRoutine_d__26, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.FlyFeather.<.ctor>b__18_0(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlyFeather___ctor_b__18_0__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FlyFeather* stack0_0__;
    Monocle_Sprite* stack0_1__;
} Celeste_FlyFeather___ctor_b__18_0__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FlyFeather___ctor_b__18_0__System_Single(Celeste_FlyFeather* this__, float v)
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

    Celeste_FlyFeather___ctor_b__18_0__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack2_0__ = 1.0f;
    stack3_0__ = v;
    stack4_0__ = 0.2f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_0__, stack2_0__);
    frame__.stack0_1__->Scale = stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_FlyFeather_VTABLE_DECL__ Celeste_FlyFeather_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_FlyFeather_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_FlyFeather_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_FlyFeather_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_FlyFeather_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FlyFeather, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_FlyFeather_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FlyFeather, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_FlyFeather, "Celeste.FlyFeather", IL2C_TYPE_REFERENCE, sizeof(Celeste_FlyFeather), Monocle_Entity, 10, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FlyFeather, sprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FlyFeather, outline)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FlyFeather, wiggler)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FlyFeather, bloom)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FlyFeather, light)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FlyFeather, level)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FlyFeather, sine)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FlyFeather, shieldRadiusWiggle)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FlyFeather, moveWiggle)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_FlyFeather, Microsoft_Xna_Framework_Vector2, moveWiggleDir)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FlyFeather, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FlyFeather, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.FlyFeather

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FlyFeather.<CollectRoutine>d__26

extern /* public sealed */ void Celeste_FlyFeather__CollectRoutine_d__26__ctor__System_Int32(Celeste_FlyFeather__CollectRoutine_d__26* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_FlyFeather__CollectRoutine_d__26_System_IDisposable_Dispose(Celeste_FlyFeather__CollectRoutine_d__26* this__);
extern /* private sealed */ System_Object* Celeste_FlyFeather__CollectRoutine_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FlyFeather__CollectRoutine_d__26* this__);
extern /* private sealed */ void Celeste_FlyFeather__CollectRoutine_d__26_System_Collections_IEnumerator_Reset(Celeste_FlyFeather__CollectRoutine_d__26* this__);
extern /* private sealed */ System_Object* Celeste_FlyFeather__CollectRoutine_d__26_System_Collections_IEnumerator_get_Current(Celeste_FlyFeather__CollectRoutine_d__26* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.FlyFeather.<CollectRoutine>d__26

///////////////////////////////////////
// [3] Celeste.FlyFeather.<CollectRoutine>d__26..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlyFeather__CollectRoutine_d__26__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FlyFeather__CollectRoutine_d__26* stack0_0__;
} Celeste_FlyFeather__CollectRoutine_d__26__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FlyFeather__CollectRoutine_d__26__ctor__System_Int32(Celeste_FlyFeather__CollectRoutine_d__26* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlyFeather__CollectRoutine_d__26__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.FlyFeather.<CollectRoutine>d__26.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_FlyFeather__CollectRoutine_d__26_System_IDisposable_Dispose(Celeste_FlyFeather__CollectRoutine_d__26* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.FlyFeather.<CollectRoutine>d__26.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlyFeather__CollectRoutine_d__26_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FlyFeather* local1__;
    Celeste_FlyFeather__CollectRoutine_d__26* stack0_0__;
    Celeste_FlyFeather* stack0_2__;
    Celeste_Level* stack0_3__;
    Monocle_Sprite* stack0_4__;
    Monocle_ParticleSystem* stack0_8__;
    Celeste_SlashFx* stack0_9__;
    il2c_boxedtype(System_Single)* stack1_2__;
    Celeste_FlyFeather__CollectRoutine_d__26* stack1_4__;
    Celeste_Player* stack1_5__;
    Monocle_ParticleType* stack1_6__;
    Celeste_FlyFeather* stack3_0__;
} Celeste_FlyFeather__CollectRoutine_d__26_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_FlyFeather__CollectRoutine_d__26_MoveNext(Celeste_FlyFeather__CollectRoutine_d__26* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    float direction = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_5__;
    bool stack0_6__;
    float stack0_7__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlyFeather__CollectRoutine_d__26_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if (stack0_1__ == stack1_0__) goto IL_0053;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->level;
    stack1_1__ = 0.3f;
    Celeste_Level_Shake__System_Single(frame__.stack0_3__, stack1_1__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->sprite;
    stack1_0__ = 0;
    frame__.stack0_4__->Visible = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.05f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0053:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->playerSpeed;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack0_6__ = Microsoft_Xna_Framework_Vector2_op_Inequality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_5__, stack1_3__);
    if (stack0_6__ == false) goto IL_0079;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->playerSpeed;
    stack0_7__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(stack0_5__);
    goto IL_0094;
IL_0079:
    frame__.stack0_2__ = frame__.local1__;
    stack0_5__ = frame__.stack0_2__->Position;
    frame__.stack1_4__ = this__;
    frame__.stack1_5__ = frame__.stack1_4__->player;
    stack1_3__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_5__);
    stack0_5__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_5__, stack1_3__);
    stack0_7__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(stack0_5__);
IL_0094:
    direction = stack0_7__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->level;
    frame__.stack0_8__ = frame__.stack0_3__->ParticlesFG;
    frame__.stack1_6__ = *Celeste_FlyFeather_P_Collect_REF__;
    stack2_0__ = 10;
    frame__.stack3_0__ = frame__.local1__;
    stack3_1__ = frame__.stack3_0__->Position;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack5_0__ = 6.0f;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_0__, stack5_0__);
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_8__, frame__.stack1_6__, stack2_0__, stack3_1__, stack4_0__);
    frame__.stack0_2__ = frame__.local1__;
    stack0_5__ = frame__.stack0_2__->Position;
    stack1_1__ = direction;
    frame__.stack0_9__ = Celeste_SlashFx_Burst__Microsoft_Xna_Framework_Vector2_System_Single(stack0_5__, stack1_1__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.FlyFeather.<CollectRoutine>d__26.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlyFeather__CollectRoutine_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FlyFeather__CollectRoutine_d__26* stack0_0__;
    System_Object* stack0_1__;
} Celeste_FlyFeather__CollectRoutine_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_FlyFeather__CollectRoutine_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FlyFeather__CollectRoutine_d__26* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlyFeather__CollectRoutine_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.FlyFeather.<CollectRoutine>d__26.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlyFeather__CollectRoutine_d__26_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_FlyFeather__CollectRoutine_d__26_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FlyFeather__CollectRoutine_d__26_System_Collections_IEnumerator_Reset(Celeste_FlyFeather__CollectRoutine_d__26* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlyFeather__CollectRoutine_d__26_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.FlyFeather.<CollectRoutine>d__26.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlyFeather__CollectRoutine_d__26_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FlyFeather__CollectRoutine_d__26* stack0_0__;
    System_Object* stack0_1__;
} Celeste_FlyFeather__CollectRoutine_d__26_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_FlyFeather__CollectRoutine_d__26_System_Collections_IEnumerator_get_Current(Celeste_FlyFeather__CollectRoutine_d__26* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlyFeather__CollectRoutine_d__26_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_FlyFeather__CollectRoutine_d__26_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FlyFeather__CollectRoutine_d__26, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_FlyFeather__CollectRoutine_d__26_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_FlyFeather__CollectRoutine_d__26_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FlyFeather__CollectRoutine_d__26, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_FlyFeather__CollectRoutine_d__26_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_FlyFeather__CollectRoutine_d__26_MoveNext,
    .Reset = (void (*)(void*))Celeste_FlyFeather__CollectRoutine_d__26_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_FlyFeather__CollectRoutine_d__26_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FlyFeather__CollectRoutine_d__26, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_FlyFeather__CollectRoutine_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_FlyFeather__CollectRoutine_d__26, "Celeste.FlyFeather+<CollectRoutine>d__26", IL2C_TYPE_REFERENCE, sizeof(Celeste_FlyFeather__CollectRoutine_d__26), System_Object, 4, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FlyFeather__CollectRoutine_d__26, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FlyFeather__CollectRoutine_d__26, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_FlyFeather__CollectRoutine_d__26, Microsoft_Xna_Framework_Vector2, playerSpeed)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FlyFeather__CollectRoutine_d__26, player)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FlyFeather__CollectRoutine_d__26, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FlyFeather__CollectRoutine_d__26, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FlyFeather__CollectRoutine_d__26, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
