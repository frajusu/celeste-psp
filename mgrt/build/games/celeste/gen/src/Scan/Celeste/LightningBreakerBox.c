// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.LightningBreakerBox

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.LightningBreakerBox

extern /* private */ void Celeste_LightningBreakerBox_SmashParticles__Microsoft_Xna_Framework_Vector2(Celeste_LightningBreakerBox* this__, Microsoft_Xna_Framework_Vector2 dir);
extern /* private */ void Celeste_LightningBreakerBox_Pulse(Celeste_LightningBreakerBox* this__);
extern /* private */ void Celeste_LightningBreakerBox_Break(Celeste_LightningBreakerBox* this__);
extern /* private */ void Celeste_LightningBreakerBox___ctor_b__23_0__System_String(Celeste_LightningBreakerBox* this__, System_String* anim);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_LightningBreakerBox_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_LightningBreakerBox_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleType* P_Smash;
    Monocle_ParticleType* P_Sparks;
} Celeste_LightningBreakerBox_STATIC_FIELDS__ = { NULL, 2, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_LightningBreakerBox__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_LightningBreakerBox_TYPE_INITIALIZER_INFORMATION__, &Celeste_LightningBreakerBox_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Monocle_ParticleType** Celeste_LightningBreakerBox_P_Smash_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_LightningBreakerBox_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_LightningBreakerBox__TryIntialize__();
    }
    return &Celeste_LightningBreakerBox_STATIC_FIELDS__.P_Smash;
}

Monocle_ParticleType** Celeste_LightningBreakerBox_P_Sparks_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_LightningBreakerBox_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_LightningBreakerBox__TryIntialize__();
    }
    return &Celeste_LightningBreakerBox_STATIC_FIELDS__.P_Sparks;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.LightningBreakerBox

///////////////////////////////////////
// [3] Celeste.LightningBreakerBox..ctor(Microsoft.Xna.Framework.Vector2,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightningBreakerBox__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Shaker* local0__;
    Celeste_LightningBreakerBox* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Monocle_Wiggler* stack0_2__;
    Celeste_LightningBreakerBox* stack1_2__;
    Monocle_SpriteBank* stack1_3__;
    Monocle_Sprite* stack1_4__;
    System_Action_String_* stack1_5__;
    System_Delegate* stack1_6__;
    Monocle_SineWave* stack1_9__;
    Monocle_Wiggler* stack1_10__;
    Monocle_Shaker* stack1_11__;
    Celeste_DashCollision* stack1_12__;
    System_String* stack2_1__;
    Celeste_LightningBreakerBox* stack2_2__;
    System_Action_String_* stack2_3__;
    Monocle_Shaker* stack2_5__;
    Monocle_Shaker* stack3_3__;
} Celeste_LightningBreakerBox__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LightningBreakerBox__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean(Celeste_LightningBreakerBox* this__, Microsoft_Xna_Framework_Vector2 position, bool flipX)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack1_7__;
    bool stack1_8__;
    float stack2_0__;
    int32_t stack2_4__;
    intptr_t stack2_6__;
    float stack3_0__;
    intptr_t stack3_1__;
    untyped_ptr stack3_2__;
    int32_t stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightningBreakerBox__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 18 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->health = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->musicProgress = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = position;
    stack2_0__ = 32.0f;
    stack3_0__ = 32.0f;
    stack4_0__ = 1;
    Celeste_Solid__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Boolean((Celeste_Solid*)frame__.stack0_0__, stack1_1__, stack2_0__, stack3_0__, (bool)stack4_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 9;
    frame__.stack0_0__->SurfaceSoundIndex = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->Position;
    frame__.stack0_0__->start = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack2_1__ = Scan_string3394__;
    frame__.stack1_4__ = Monocle_SpriteBank_Create__System_String(frame__.stack1_3__, frame__.stack2_1__);
    frame__.stack0_0__->sprite = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_4__ = frame__.stack0_1__;
    frame__.stack1_5__ = frame__.stack1_4__->OnLastFrame;
    frame__.stack2_2__ = this__;
    stack3_1__ = (intptr_t)Celeste_LightningBreakerBox___ctor_b__23_0__System_String;
    frame__.stack2_3__ = il2c_new_delegate(System_Action_String_, (System_Object*)frame__.stack2_2__, stack3_1__);
    frame__.stack1_6__ = System_Delegate_Combine__System_Delegate_System_Delegate((System_Delegate*)frame__.stack1_5__, (System_Delegate*)frame__.stack2_3__);
    frame__.stack1_5__ = il2c_castclass(frame__.stack1_6__, System_Action_String_);
    frame__.stack0_1__->OnLastFrame = frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_2__ = this__;
    stack1_7__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_2__);
    frame__.stack2_2__ = this__;
    stack2_0__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack2_2__);
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_7__, stack2_0__);
    stack2_0__ = 2.0f;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_0__);
    frame__.stack0_1__->Position = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack1_8__ = flipX;
    Monocle_GraphicsComponent_set_FlipX__System_Boolean((Monocle_GraphicsComponent*)frame__.stack0_1__, stack1_8__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_4__ = frame__.stack1_2__->sprite;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_7__ = 0.5f;
    stack2_0__ = 0.0f;
    frame__.stack1_9__ = il2c_get_uninitialized_object(Monocle_SineWave);
    Monocle_SineWave__ctor__System_Single_System_Single(frame__.stack1_9__, stack1_7__, stack2_0__);
    frame__.stack0_0__->sine = frame__.stack1_9__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_9__ = frame__.stack1_2__->sine;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_9__);
    frame__.stack0_0__ = this__;
    stack1_7__ = 1.0f;
    stack2_0__ = 0.5f;
    stack3_2__ = NULL;
    stack4_0__ = 0;
    stack5_0__ = 0;
    frame__.stack1_10__ = Monocle_Wiggler_Create__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean(stack1_7__, stack2_0__, (System_Action_Single_*)stack3_2__, (bool)stack4_0__, (bool)stack5_0__);
    frame__.stack0_0__->bounce = frame__.stack1_10__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->bounce;
    stack1_0__ = 0;
    frame__.stack0_2__->StartZero = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_10__ = frame__.stack1_2__->bounce;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack2_4__ = 0;
    stack3_2__ = NULL;
    frame__.stack2_5__ = il2c_get_uninitialized_object(Monocle_Shaker);
    Monocle_Shaker__ctor__System_Boolean_System_Action_Vector2_(frame__.stack2_5__, (bool)stack2_4__, (System_Action_Vector2_*)stack3_2__);
    frame__.stack3_3__ = frame__.stack2_5__;
    frame__.local0__ = frame__.stack3_3__;
    frame__.stack1_2__->shaker = frame__.stack2_5__;
    frame__.stack1_11__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_11__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack2_6__ = (intptr_t)Celeste_LightningBreakerBox_Dashed__Celeste_Player_Microsoft_Xna_Framework_Vector2;
    frame__.stack1_12__ = il2c_new_delegate(Celeste_DashCollision, (System_Object*)frame__.stack1_2__, stack2_6__);
    frame__.stack0_0__->OnDashCollide = frame__.stack1_12__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.LightningBreakerBox..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightningBreakerBox__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LightningBreakerBox* stack0_0__;
    Celeste_EntityData* stack1_0__;
    System_String* stack1_3__;
    Celeste_EntityData* stack2_1__;
    System_String* stack2_3__;
    System_String* stack3_0__;
} Celeste_LightningBreakerBox__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LightningBreakerBox__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_LightningBreakerBox* this__, Celeste_EntityData* e, Microsoft_Xna_Framework_Vector2 levelOffset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    bool stack1_2__;
    int32_t stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    bool stack2_2__;
    int32_t stack3_1__;
    untyped_ptr stack3_2__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightningBreakerBox__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = e;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = levelOffset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    frame__.stack2_1__ = e;
    frame__.stack3_0__ = Scan_string3395__;
    stack4_0__ = 0;
    stack2_2__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack2_1__, frame__.stack3_0__, (bool)stack4_0__);
    Celeste_LightningBreakerBox__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean(frame__.stack0_0__, stack1_1__, stack2_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = e;
    frame__.stack2_3__ = Scan_string3376__;
    stack3_1__ = 0;
    stack1_2__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack1_0__, frame__.stack2_3__, (bool)stack3_1__);
    frame__.stack0_0__->flag = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = e;
    frame__.stack2_3__ = Scan_string2841__;
    stack3_2__ = NULL;
    frame__.stack1_3__ = Celeste_EntityData_Attr__System_String_System_String(frame__.stack1_0__, frame__.stack2_3__, (System_String*)stack3_2__);
    frame__.stack0_0__->music = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = e;
    frame__.stack2_3__ = Scan_string3396__;
    stack3_1__ = -1;
    stack1_4__ = Celeste_EntityData_Int__System_String_System_Int32(frame__.stack1_0__, frame__.stack2_3__, stack3_1__);
    frame__.stack0_0__->musicProgress = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = e;
    frame__.stack2_3__ = Scan_string3397__;
    stack3_1__ = 0;
    stack1_2__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack1_0__, frame__.stack2_3__, (bool)stack3_1__);
    frame__.stack0_0__->musicStoreInSession = stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.LightningBreakerBox.Awake(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightningBreakerBox_Awake__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LightningBreakerBox* stack0_0__;
    Monocle_Scene* stack1_0__;
    Celeste_LightningBreakerBox* stack1_1__;
    Celeste_LightningBreakerBox* stack2_0__;
} Celeste_LightningBreakerBox_Awake__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LightningBreakerBox_Awake__Monocle_Scene(Celeste_LightningBreakerBox* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightningBreakerBox_Awake__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Celeste_Solid_Awake__Monocle_Scene((Celeste_Solid*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Position;
    stack3_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_0__);
    stack1_2__ = Monocle_Entity_CollideCheck_Spikes___Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack1_1__, stack2_1__);
    frame__.stack0_0__->spikesUp = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Position;
    stack3_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_0__);
    stack1_2__ = Monocle_Entity_CollideCheck_Spikes___Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack1_1__, stack2_1__);
    frame__.stack0_0__->spikesDown = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Position;
    stack3_0__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_0__);
    stack1_2__ = Monocle_Entity_CollideCheck_Spikes___Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack1_1__, stack2_1__);
    frame__.stack0_0__->spikesLeft = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Position;
    stack3_0__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_0__);
    stack1_2__ = Monocle_Entity_CollideCheck_Spikes___Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack1_1__, stack2_1__);
    frame__.stack0_0__->spikesRight = stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.LightningBreakerBox.Dashed(Celeste.Player,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightningBreakerBox_Dashed__Celeste_Player_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SoundSource* local0__;
    Celeste_SaveData* stack0_0__;
    Celeste_LightningBreakerBox* stack0_4__;
    Monocle_Scene* stack0_6__;
    Celeste_Level* stack0_7__;
    Monocle_Sprite* stack0_8__;
    Monocle_Shaker* stack0_10__;
    Monocle_Wiggler* stack0_11__;
    Celeste_SoundSource* stack0_12__;
    System_String* stack0_13__;
    FMOD_Studio_EventInstance* stack0_14__;
    Celeste_Player* stack0_15__;
    Celeste_LightningBreakerBox* stack1_2__;
    Celeste_SoundSource* stack1_4__;
    System_String* stack2_3__;
    Celeste_SoundSource* stack2_4__;
    Celeste_SoundSource* stack3_2__;
} Celeste_LightningBreakerBox_Dashed__Celeste_Player_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_DashCollisionResults Celeste_LightningBreakerBox_Dashed__Celeste_Player_Microsoft_Xna_Framework_Vector2(Celeste_LightningBreakerBox* this__, Celeste_Player* player, Microsoft_Xna_Framework_Vector2 dir)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Assists* stack0_1__;
    bool stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack0_3__;
    int32_t stack0_5__;
    float stack0_9__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_1__;
    int32_t stack1_3__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_2__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightningBreakerBox_Dashed__Celeste_Player_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 17 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_SaveData_Instance_REF__;
    stack0_1__ = &frame__.stack0_0__->Assists;
    stack0_2__ = stack0_1__->Invincible;
    if (stack0_2__ != false) goto IL_0077;
    stack0_3__ = dir;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Equality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_3__, stack1_0__);
    if (stack0_2__ == false) goto IL_0028;
    frame__.stack0_4__ = this__;
    stack0_2__ = frame__.stack0_4__->spikesLeft;
    if (stack0_2__ == false) goto IL_0028;
    stack0_5__ = 1;
    il2c_return_unlink_with_value(&frame__, (Celeste_DashCollisionResults)stack0_5__);
IL_0028:
    stack0_3__ = dir;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack1_0__);
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Equality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_3__, stack1_0__);
    if (stack0_2__ == false) goto IL_0044;
    frame__.stack0_4__ = this__;
    stack0_2__ = frame__.stack0_4__->spikesRight;
    if (stack0_2__ == false) goto IL_0044;
    stack0_5__ = 1;
    il2c_return_unlink_with_value(&frame__, (Celeste_DashCollisionResults)stack0_5__);
IL_0044:
    stack0_3__ = dir;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Equality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_3__, stack1_0__);
    if (stack0_2__ == false) goto IL_005b;
    frame__.stack0_4__ = this__;
    stack0_2__ = frame__.stack0_4__->spikesUp;
    if (stack0_2__ == false) goto IL_005b;
    stack0_5__ = 1;
    il2c_return_unlink_with_value(&frame__, (Celeste_DashCollisionResults)stack0_5__);
IL_005b:
    stack0_3__ = dir;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack1_0__);
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Equality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_3__, stack1_0__);
    if (stack0_2__ == false) goto IL_0077;
    frame__.stack0_4__ = this__;
    stack0_2__ = frame__.stack0_4__->spikesDown;
    if (stack0_2__ == false) goto IL_0077;
    stack0_5__ = 1;
    il2c_return_unlink_with_value(&frame__, (Celeste_DashCollisionResults)stack0_5__);
IL_0077:
    frame__.stack0_4__ = this__;
    frame__.stack0_6__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_4__);
    frame__.stack0_7__ = il2c_isinst(frame__.stack0_6__, Celeste_Level);
    stack1_0__ = dir;
    stack2_0__ = 0.3f;
    Celeste_Level_DirectionalShake__Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_7__, stack1_0__, stack2_0__);
    frame__.stack0_4__ = this__;
    frame__.stack0_8__ = frame__.stack0_4__->sprite;
    stack1_1__ = 1.0f;
    stack2_1__ = dir;
    stack2_0__ = stack2_1__.Y;
    stack2_0__ = System_Math_Abs__System_Single(stack2_0__);
    stack3_0__ = 0.4f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    stack2_1__ = dir;
    stack2_0__ = stack2_1__.X;
    stack2_0__ = System_Math_Abs__System_Single(stack2_0__);
    stack3_0__ = 0.4f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ - stack2_0__;
    stack2_0__ = 1.0f;
    stack3_1__ = dir;
    stack3_0__ = stack3_1__.X;
    stack3_0__ = System_Math_Abs__System_Single(stack3_0__);
    stack4_0__ = 0.4f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack3_1__ = dir;
    stack3_0__ = stack3_1__.Y;
    stack3_0__ = System_Math_Abs__System_Single(stack3_0__);
    stack4_0__ = 0.4f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack2_0__ = stack2_0__ - stack3_0__;
    memset(&stack1_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_0__, stack1_1__, stack2_0__);
    frame__.stack0_8__->Scale = stack1_0__;
    frame__.stack0_4__ = this__;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->health;
    stack2_2__ = 1;
    stack1_3__ = stack1_3__ - stack2_2__;
    frame__.stack0_4__->health = stack1_3__;
    frame__.stack0_4__ = this__;
    stack0_5__ = frame__.stack0_4__->health;
    stack1_3__ = 0;
    if (stack0_5__ <= stack1_3__) goto IL_0168;
    frame__.stack0_4__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack2_3__ = Scan_string3398__;
    frame__.stack2_4__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor__System_String(frame__.stack2_4__, frame__.stack2_3__);
    frame__.stack3_2__ = frame__.stack2_4__;
    frame__.local0__ = frame__.stack3_2__;
    frame__.stack1_2__->firstHitSfx = frame__.stack2_4__;
    frame__.stack1_4__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_4__, (Monocle_Component*)frame__.stack1_4__);
    stack0_9__ = 0.1f;
    Celeste_Celeste_Freeze__System_Single(stack0_9__);
    frame__.stack0_4__ = this__;
    stack1_1__ = 0.2f;
    frame__.stack0_4__->shakeCounter = stack1_1__;
    frame__.stack0_4__ = this__;
    frame__.stack0_10__ = frame__.stack0_4__->shaker;
    stack1_3__ = 1;
    Monocle_Shaker_set_On__System_Boolean(frame__.stack0_10__, (bool)stack1_3__);
    frame__.stack0_4__ = this__;
    stack1_0__ = dir;
    frame__.stack0_4__->bounceDir = stack1_0__;
    frame__.stack0_4__ = this__;
    frame__.stack0_11__ = frame__.stack0_4__->bounce;
    Monocle_Wiggler_Start(frame__.stack0_11__);
    frame__.stack0_4__ = this__;
    stack1_3__ = 1;
    frame__.stack0_4__->smashParticles = (bool)stack1_3__;
    frame__.stack0_4__ = this__;
    Celeste_LightningBreakerBox_Pulse(frame__.stack0_4__);
    stack0_5__ = 1;
    stack1_3__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_5__, (Celeste_RumbleLength)stack1_3__);
    goto IL_01c9;
IL_0168:
    frame__.stack0_4__ = this__;
    frame__.stack0_12__ = frame__.stack0_4__->firstHitSfx;
    if (frame__.stack0_12__ == NULL) goto IL_017d;
    frame__.stack0_4__ = this__;
    frame__.stack0_12__ = frame__.stack0_4__->firstHitSfx;
    stack1_3__ = 1;
    frame__.stack0_12__ = Celeste_SoundSource_Stop__System_Boolean(frame__.stack0_12__, (bool)stack1_3__);
IL_017d:
    frame__.stack0_13__ = Scan_string3399__;
    frame__.stack1_2__ = this__;
    stack1_0__ = frame__.stack1_2__->Position;
    frame__.stack0_14__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_13__, stack1_0__);
    stack0_9__ = 0.2f;
    Celeste_Celeste_Freeze__System_Single(stack0_9__);
    frame__.stack0_15__ = player;
    stack0_2__ = Celeste_Player_RefillDash(frame__.stack0_15__);
    frame__.stack0_4__ = this__;
    Celeste_LightningBreakerBox_Break(frame__.stack0_4__);
    stack0_5__ = 2;
    stack1_3__ = 2;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_5__, (Celeste_RumbleLength)stack1_3__);
    frame__.stack0_4__ = this__;
    stack1_0__ = dir;
    stack1_0__ = Monocle_Calc_Perpendicular__Microsoft_Xna_Framework_Vector2(stack1_0__);
    Celeste_LightningBreakerBox_SmashParticles__Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_0__);
    frame__.stack0_4__ = this__;
    stack1_0__ = dir;
    stack1_0__ = Monocle_Calc_Perpendicular__Microsoft_Xna_Framework_Vector2(stack1_0__);
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack1_0__);
    Celeste_LightningBreakerBox_SmashParticles__Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_0__);
IL_01c9:
    stack0_5__ = 0;
    il2c_return_unlink_with_value(&frame__, (Celeste_DashCollisionResults)stack0_5__);
}

///////////////////////////////////////
// [3] Celeste.LightningBreakerBox.SmashParticles(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightningBreakerBox_SmashParticles__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LightningBreakerBox* stack0_3__;
    Celeste_Level* stack0_5__;
    Monocle_ParticleSystem* stack0_6__;
    Celeste_LightningBreakerBox* stack1_1__;
    Monocle_ParticleType* stack1_4__;
} Celeste_LightningBreakerBox_SmashParticles__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LightningBreakerBox_SmashParticles__Microsoft_Xna_Framework_Vector2(Celeste_LightningBreakerBox* this__, Microsoft_Xna_Framework_Vector2 dir)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float direction = 0.0f;
    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);
    Microsoft_Xna_Framework_Vector2 positionRange;
    memset(&positionRange, 0x00, sizeof positionRange);
    int32_t num = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_0__;
    bool stack0_1__;
    float stack0_2__;
    int32_t stack0_4__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_2__;
    int32_t stack1_3__;
    float stack2_0__;
    int32_t stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightningBreakerBox_SmashParticles__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = dir;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Equality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_0__, stack1_0__);
    if (stack0_1__ == false) goto IL_0064;
    stack0_2__ = 0.0f;
    direction = stack0_2__;
    frame__.stack0_3__ = this__;
    stack0_0__ = Monocle_Entity_get_CenterRight((Monocle_Entity*)frame__.stack0_3__);
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack2_0__ = 12.0f;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_0__, stack2_0__);
    stack0_0__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_0__, stack1_0__);
    position = stack0_0__;
    stack0_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    frame__.stack1_1__ = this__;
    stack1_2__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 6.0f;
    stack1_2__ = stack1_2__ - stack2_0__;
    stack0_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_0__, stack1_2__);
    stack1_2__ = 0.5f;
    stack0_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_0__, stack1_2__);
    positionRange = stack0_0__;
    frame__.stack0_3__ = this__;
    stack0_2__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack0_3__);
    stack1_2__ = 8.0f;
    stack0_2__ = stack0_2__ / stack1_2__;
    stack0_4__ = (int32_t)stack0_2__;
    stack1_3__ = 4;
    stack0_4__ = stack0_4__ * stack1_3__;
    num = stack0_4__;
    goto IL_0180;
IL_0064:
    stack0_0__ = dir;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack1_0__);
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Equality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_0__, stack1_0__);
    if (stack0_1__ == false) goto IL_00cd;
    stack0_2__ = 3.1415927f;
    direction = stack0_2__;
    frame__.stack0_3__ = this__;
    stack0_0__ = Monocle_Entity_get_CenterLeft((Monocle_Entity*)frame__.stack0_3__);
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack2_0__ = 12.0f;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_0__, stack2_0__);
    stack0_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_0__, stack1_0__);
    position = stack0_0__;
    stack0_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    frame__.stack1_1__ = this__;
    stack1_2__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 6.0f;
    stack1_2__ = stack1_2__ - stack2_0__;
    stack0_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_0__, stack1_2__);
    stack1_2__ = 0.5f;
    stack0_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_0__, stack1_2__);
    positionRange = stack0_0__;
    frame__.stack0_3__ = this__;
    stack0_2__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack0_3__);
    stack1_2__ = 8.0f;
    stack0_2__ = stack0_2__ / stack1_2__;
    stack0_4__ = (int32_t)stack0_2__;
    stack1_3__ = 4;
    stack0_4__ = stack0_4__ * stack1_3__;
    num = stack0_4__;
    goto IL_0180;
IL_00cd:
    stack0_0__ = dir;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Equality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_0__, stack1_0__);
    if (stack0_1__ == false) goto IL_012e;
    stack0_2__ = 1.5707964f;
    direction = stack0_2__;
    frame__.stack0_3__ = this__;
    stack0_0__ = Monocle_Entity_get_BottomCenter((Monocle_Entity*)frame__.stack0_3__);
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack2_0__ = 12.0f;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_0__, stack2_0__);
    stack0_0__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_0__, stack1_0__);
    position = stack0_0__;
    stack0_0__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    frame__.stack1_1__ = this__;
    stack1_2__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 6.0f;
    stack1_2__ = stack1_2__ - stack2_0__;
    stack0_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_0__, stack1_2__);
    stack1_2__ = 0.5f;
    stack0_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_0__, stack1_2__);
    positionRange = stack0_0__;
    frame__.stack0_3__ = this__;
    stack0_2__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack0_3__);
    stack1_2__ = 8.0f;
    stack0_2__ = stack0_2__ / stack1_2__;
    stack0_4__ = (int32_t)stack0_2__;
    stack1_3__ = 4;
    stack0_4__ = stack0_4__ * stack1_3__;
    num = stack0_4__;
    goto IL_0180;
IL_012e:
    stack0_2__ = -1.5707964f;
    direction = stack0_2__;
    frame__.stack0_3__ = this__;
    stack0_0__ = Monocle_Entity_get_TopCenter((Monocle_Entity*)frame__.stack0_3__);
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack2_0__ = 12.0f;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_0__, stack2_0__);
    stack0_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_0__, stack1_0__);
    position = stack0_0__;
    stack0_0__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    frame__.stack1_1__ = this__;
    stack1_2__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 6.0f;
    stack1_2__ = stack1_2__ - stack2_0__;
    stack0_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_0__, stack1_2__);
    stack1_2__ = 0.5f;
    stack0_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_0__, stack1_2__);
    positionRange = stack0_0__;
    frame__.stack0_3__ = this__;
    stack0_2__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack0_3__);
    stack1_2__ = 8.0f;
    stack0_2__ = stack0_2__ / stack1_2__;
    stack0_4__ = (int32_t)stack0_2__;
    stack1_3__ = 4;
    stack0_4__ = stack0_4__ * stack1_3__;
    num = stack0_4__;
IL_0180:
    stack0_4__ = num;
    stack1_3__ = 2;
    stack0_4__ = stack0_4__ + stack1_3__;
    num = stack0_4__;
    frame__.stack0_3__ = this__;
    frame__.stack0_5__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_3__);
    frame__.stack0_6__ = frame__.stack0_5__->Particles;
    frame__.stack1_4__ = *Celeste_LightningBreakerBox_P_Smash_REF__;
    stack2_1__ = num;
    stack3_0__ = position;
    stack4_0__ = positionRange;
    stack5_0__ = direction;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_6__, frame__.stack1_4__, stack2_1__, stack3_0__, stack4_0__, stack5_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.LightningBreakerBox.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightningBreakerBox_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LightningBreakerBox* stack0_0__;
    Monocle_Scene* stack0_2__;
    Celeste_Level* stack0_3__;
    Celeste_Session* stack0_4__;
    Monocle_Scene* stack1_0__;
    System_String* stack1_1__;
} Celeste_LightningBreakerBox_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LightningBreakerBox_Added__Monocle_Scene(Celeste_LightningBreakerBox* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightningBreakerBox_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->flag;
    if (stack0_1__ == false) goto IL_0031;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_3__ = il2c_isinst(frame__.stack0_2__, Celeste_Level);
    frame__.stack0_4__ = frame__.stack0_3__->Session;
    frame__.stack1_1__ = Scan_string2015__;
    stack0_1__ = Celeste_Session_GetFlag__System_String(frame__.stack0_4__, frame__.stack1_1__);
    if (stack0_1__ == false) goto IL_0031;
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
IL_0031:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.LightningBreakerBox.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightningBreakerBox_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LightningBreakerBox* stack0_0__;
    Monocle_Scene* stack0_2__;
    Celeste_Level* stack0_3__;
    Monocle_ParticleSystem* stack0_4__;
    Monocle_Shaker* stack0_6__;
    Monocle_Sprite* stack0_7__;
    Monocle_SineWave* stack0_8__;
    Monocle_ParticleType* stack1_1__;
    Celeste_LightningBreakerBox* stack1_2__;
    System_String* stack1_5__;
    Monocle_Wiggler* stack1_7__;
    Monocle_Sprite* stack1_8__;
    Celeste_LightningBreakerBox* stack2_3__;
    Celeste_LightningBreakerBox* stack3_0__;
    Monocle_SineWave* stack3_4__;
    Celeste_LightningBreakerBox* stack6_0__;
} Celeste_LightningBreakerBox_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LightningBreakerBox_Update(Celeste_LightningBreakerBox* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool flag = false;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_5__;
    Microsoft_Xna_Framework_Vector2 stack0_9__;
    Microsoft_Xna_Framework_Vector2* stack0_10__;
    float* stack0_11__;
    float stack1_0__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    float* stack1_6__;
    Microsoft_Xna_Framework_Vector2* stack1_9__;
    int32_t stack2_0__;
    float stack2_1__;
    bool stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    int32_t stack3_2__;
    float stack3_3__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    float stack4_1__;
    float stack5_0__;
    float stack6_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightningBreakerBox_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 16 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_Solid_Update((Celeste_Solid*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->makeSparks;
    if (stack0_1__ == false) goto IL_004b;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_0__ = 0.03f;
    stack0_1__ = Monocle_Scene_OnInterval__System_Single(frame__.stack0_2__, stack1_0__);
    if (stack0_1__ == false) goto IL_004b;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_4__ = frame__.stack0_3__->ParticlesFG;
    frame__.stack1_1__ = *Celeste_LightningBreakerBox_P_Sparks_REF__;
    stack2_0__ = 1;
    frame__.stack3_0__ = this__;
    stack3_1__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack3_0__);
    stack4_0__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack5_0__ = 12.0f;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_0__, stack5_0__);
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, frame__.stack1_1__, stack2_0__, stack3_1__, stack4_0__);
IL_004b:
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->shakeCounter;
    stack1_0__ = 0.0f;
    if (!(stack0_5__ > stack1_0__)) goto IL_00af;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_0__ = frame__.stack1_2__->shakeCounter;
    stack2_1__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = stack1_0__ - stack2_1__;
    frame__.stack0_0__->shakeCounter = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->shakeCounter;
    stack1_0__ = 0.0f;
    if (!(stack0_5__ <= stack1_0__)) goto IL_00af;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->shaker;
    stack1_3__ = 0;
    Monocle_Shaker_set_On__System_Boolean(frame__.stack0_6__, (bool)stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->sprite;
    stack1_4__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack2_1__ = 1.2f;
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_4__, stack2_1__);
    frame__.stack0_7__->Scale = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->sprite;
    frame__.stack1_5__ = Scan_string2007__;
    stack2_0__ = 0;
    stack3_2__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_7__, frame__.stack1_5__, (bool)stack2_0__, (bool)stack3_2__);
IL_00af:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Collidable;
    if (stack0_1__ == false) goto IL_01b7;
    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_Solid_HasPlayerRider((Celeste_Solid*)frame__.stack0_0__);
    flag = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_0__ = frame__.stack1_2__->sink;
    stack2_2__ = flag;
    stack3_2__ = 0;
    stack2_0__ = (uint32_t)stack2_2__ > (uint32_t)stack3_2__;
    stack2_1__ = (float)stack2_0__;
    stack3_3__ = 2.0f;
    stack4_1__ = Monocle_Engine_get_DeltaTime();
    stack3_3__ = stack3_3__ * stack4_1__;
    stack1_0__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_0__, stack2_1__, stack3_3__);
    frame__.stack0_0__->sink = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->sine;
    stack1_0__ = 1.0f;
    stack2_1__ = 0.5f;
    frame__.stack3_0__ = this__;
    stack3_3__ = frame__.stack3_0__->sink;
    stack1_0__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack1_0__, stack2_1__, stack3_3__);
    frame__.stack0_8__->Rate = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_9__ = frame__.stack0_0__->start;
    val = stack0_9__;
    stack0_10__ = &val;
    stack0_11__ = &stack0_10__->Y;
    stack1_6__ = stack0_11__;
    stack1_0__ = *stack1_6__;
    frame__.stack2_3__ = this__;
    stack2_1__ = frame__.stack2_3__->sink;
    stack3_3__ = 6.0f;
    stack2_1__ = stack2_1__ * stack3_3__;
    frame__.stack3_0__ = this__;
    frame__.stack3_4__ = frame__.stack3_0__->sine;
    stack3_3__ = Monocle_SineWave_get_Value(frame__.stack3_4__);
    stack4_1__ = 4.0f;
    stack5_0__ = 2.0f;
    frame__.stack6_0__ = this__;
    stack6_1__ = frame__.stack6_0__->sink;
    stack4_1__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack4_1__, stack5_0__, stack6_1__);
    stack3_3__ = stack3_3__ * stack4_1__;
    stack2_1__ = stack2_1__ + stack3_3__;
    stack1_0__ = stack1_0__ + stack2_1__;
    *stack0_11__ = stack1_0__;
    stack0_9__ = val;
    frame__.stack1_2__ = this__;
    frame__.stack1_7__ = frame__.stack1_2__->bounce;
    stack1_0__ = Monocle_Wiggler_get_Value(frame__.stack1_7__);
    frame__.stack2_3__ = this__;
    stack2_4__ = frame__.stack2_3__->bounceDir;
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__System_Single_Microsoft_Xna_Framework_Vector2(stack1_0__, stack2_4__);
    stack2_1__ = 12.0f;
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_4__, stack2_1__);
    stack0_9__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_9__, stack1_4__);
    val = stack0_9__;
    frame__.stack0_0__ = this__;
    stack1_4__ = val;
    stack1_0__ = stack1_4__.X;
    Celeste_Platform_MoveToX__System_Single((Celeste_Platform*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_4__ = val;
    stack1_0__ = stack1_4__.Y;
    Celeste_Platform_MoveToY__System_Single((Celeste_Platform*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->smashParticles;
    if (stack0_1__ == false) goto IL_01b7;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0;
    frame__.stack0_0__->smashParticles = (bool)stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_4__ = frame__.stack1_2__->bounceDir;
    stack1_4__ = Monocle_Calc_Perpendicular__Microsoft_Xna_Framework_Vector2(stack1_4__);
    Celeste_LightningBreakerBox_SmashParticles__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_4__ = frame__.stack1_2__->bounceDir;
    stack1_4__ = Monocle_Calc_Perpendicular__Microsoft_Xna_Framework_Vector2(stack1_4__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack1_4__);
    Celeste_LightningBreakerBox_SmashParticles__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_4__);
IL_01b7:
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->sprite;
    stack0_10__ = &frame__.stack0_7__->Scale;
    frame__.stack1_2__ = this__;
    frame__.stack1_8__ = frame__.stack1_2__->sprite;
    stack1_9__ = &frame__.stack1_8__->Scale;
    stack1_0__ = stack1_9__->X;
    stack2_1__ = 1.0f;
    stack3_3__ = Monocle_Engine_get_DeltaTime();
    stack4_1__ = 4.0f;
    stack3_3__ = stack3_3__ * stack4_1__;
    stack1_0__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_0__, stack2_1__, stack3_3__);
    stack0_10__->X = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->sprite;
    stack0_10__ = &frame__.stack0_7__->Scale;
    frame__.stack1_2__ = this__;
    frame__.stack1_8__ = frame__.stack1_2__->sprite;
    stack1_9__ = &frame__.stack1_8__->Scale;
    stack1_0__ = stack1_9__->Y;
    stack2_1__ = 1.0f;
    stack3_3__ = Monocle_Engine_get_DeltaTime();
    stack4_1__ = 4.0f;
    stack3_3__ = stack3_3__ * stack4_1__;
    stack1_0__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_0__, stack2_1__, stack3_3__);
    stack0_10__->Y = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_4__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_0__->LiftSpeed = stack1_4__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.LightningBreakerBox.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightningBreakerBox_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LightningBreakerBox* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Monocle_Sprite* stack1_0__;
    Celeste_LightningBreakerBox* stack2_0__;
    Monocle_Shaker* stack2_1__;
} Celeste_LightningBreakerBox_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LightningBreakerBox_Render(Celeste_LightningBreakerBox* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightningBreakerBox_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack0_2__ = frame__.stack0_1__->Position;
    position = stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack1_1__ = frame__.stack1_0__->Position;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->shaker;
    stack2_2__ = frame__.stack2_1__->Value;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_2__);
    frame__.stack0_1__->Position = stack1_1__;
    frame__.stack0_0__ = this__;
    Monocle_Entity_Render((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack1_1__ = position;
    frame__.stack0_1__->Position = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.LightningBreakerBox.Pulse()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightningBreakerBox_Pulse_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LightningBreakerBox* stack0_0__;
    Celeste_LightningBreakerBox* stack1_0__;
    Celeste_Level* stack1_1__;
    System_Collections_IEnumerator* stack1_2__;
    Monocle_Coroutine* stack1_3__;
} Celeste_LightningBreakerBox_Pulse_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LightningBreakerBox_Pulse(Celeste_LightningBreakerBox* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightningBreakerBox_Pulse_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack1_0__);
    frame__.stack1_2__ = Celeste_Lightning_PulseRoutine__Celeste_Level(frame__.stack1_1__);
    stack2_0__ = 1;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_3__, frame__.stack1_2__, (bool)stack2_0__);
    frame__.stack0_0__->pulseRoutine = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_3__ = frame__.stack1_0__->pulseRoutine;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.LightningBreakerBox.Break()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightningBreakerBox_Break_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Session* session;
    Celeste_LightningBreakerBox* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Celeste_Session* stack0_3__;
    Monocle_Shaker* stack0_6__;
    Monocle_Sprite* stack0_7__;
    System_String* stack0_9__;
    Celeste_AudioState* stack0_10__;
    Celeste_AudioTrackState* stack0_11__;
    FMOD_Studio_EventInstance* stack0_13__;
    Monocle_Coroutine* stack0_15__;
    Monocle_BitTag* stack1_1__;
    System_String* stack1_3__;
    Celeste_LightningBreakerBox* stack1_4__;
    Celeste_Level* stack1_6__;
    System_Collections_IEnumerator* stack1_7__;
    Monocle_Coroutine* stack1_8__;
    Celeste_LightningBreakerBox* stack2_1__;
    System_Action* stack2_2__;
} Celeste_LightningBreakerBox_Break_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LightningBreakerBox_Break(Celeste_LightningBreakerBox* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_4__;
    float stack0_5__;
    bool stack0_8__;
    int32_t stack0_12__;
    FMOD_RESULT stack0_14__;
    float stack1_0__;
    int32_t stack1_2__;
    untyped_ptr stack1_5__;
    int32_t stack2_0__;
    int32_t stack3_0__;
    intptr_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightningBreakerBox_Break_EXECUTION_FRAME__ frame__ =
        { NULL, 20 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.stack0_3__ = frame__.stack0_2__->Session;
    frame__.session = frame__.stack0_3__;
    frame__.stack0_0__ = this__;
    stack0_4__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack0_0__);
    stack0_5__ = stack0_4__.X;
    stack1_0__ = 1.2f;
    Celeste_RumbleTrigger_ManuallyTrigger__System_Single_System_Single(stack0_5__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = *Celeste_Tags_Persistent_REF__;
    stack1_2__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_1__);
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 0.0f;
    frame__.stack0_0__->shakeCounter = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->shaker;
    stack1_2__ = 0;
    Monocle_Shaker_set_On__System_Boolean(frame__.stack0_6__, (bool)stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->sprite;
    frame__.stack1_3__ = Scan_string2022__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_7__, frame__.stack1_3__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    frame__.stack0_0__->Collidable = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    Celeste_Platform_DestroyStaticMovers((Celeste_Platform*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_8__ = frame__.stack0_0__->flag;
    if (stack0_8__ == false) goto IL_0080;
    frame__.stack0_3__ = frame__.session;
    frame__.stack1_3__ = Scan_string2015__;
    stack2_0__ = 1;
    Celeste_Session_SetFlag__System_String_System_Boolean(frame__.stack0_3__, frame__.stack1_3__, (bool)stack2_0__);
IL_0080:
    frame__.stack0_0__ = this__;
    stack0_8__ = frame__.stack0_0__->musicStoreInSession;
    if (stack0_8__ == false) goto IL_00de;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->music;
    stack0_8__ = System_String_IsNullOrEmpty__System_String(frame__.stack0_9__);
    if (stack0_8__ != false) goto IL_00b0;
    frame__.stack0_3__ = frame__.session;
    frame__.stack0_10__ = frame__.stack0_3__->Audio;
    frame__.stack0_11__ = frame__.stack0_10__->Music;
    frame__.stack1_4__ = this__;
    frame__.stack1_3__ = frame__.stack1_4__->music;
    frame__.stack1_3__ = Celeste_SFX_EventnameByHandle__System_String(frame__.stack1_3__);
    Celeste_AudioTrackState_set_Event__System_String(frame__.stack0_11__, frame__.stack1_3__);
IL_00b0:
    frame__.stack0_0__ = this__;
    stack0_12__ = frame__.stack0_0__->musicProgress;
    stack1_2__ = 0;
    if (stack0_12__ < stack1_2__) goto IL_00d0;
    frame__.stack0_3__ = frame__.session;
    frame__.stack0_10__ = frame__.stack0_3__->Audio;
    frame__.stack0_11__ = frame__.stack0_10__->Music;
    frame__.stack1_4__ = this__;
    stack1_2__ = frame__.stack1_4__->musicProgress;
    frame__.stack0_11__ = Celeste_AudioTrackState_SetProgress__System_Int32(frame__.stack0_11__, stack1_2__);
IL_00d0:
    frame__.stack0_3__ = frame__.session;
    frame__.stack0_10__ = frame__.stack0_3__->Audio;
    stack1_2__ = 0;
    Celeste_AudioState_Apply__System_Boolean(frame__.stack0_10__, (bool)stack1_2__);
    goto IL_013d;
IL_00de:
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->music;
    stack0_8__ = System_String_IsNullOrEmpty__System_String(frame__.stack0_9__);
    if (stack0_8__ != false) goto IL_00fe;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->music;
    frame__.stack0_9__ = Celeste_SFX_EventnameByHandle__System_String(frame__.stack0_9__);
    stack1_2__ = 0;
    stack2_0__ = 1;
    stack0_8__ = Celeste_Audio_SetMusic__System_String_System_Boolean_System_Boolean(frame__.stack0_9__, (bool)stack1_2__, (bool)stack2_0__);
IL_00fe:
    frame__.stack0_0__ = this__;
    stack0_12__ = frame__.stack0_0__->musicProgress;
    stack1_2__ = 0;
    if (stack0_12__ < stack1_2__) goto IL_0118;
    frame__.stack0_9__ = Scan_string1133__;
    frame__.stack1_4__ = this__;
    stack1_2__ = frame__.stack1_4__->musicProgress;
    stack1_0__ = (float)stack1_2__;
    Celeste_Audio_SetMusicParam__System_String_System_Single(frame__.stack0_9__, stack1_0__);
IL_0118:
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->music;
    stack0_8__ = System_String_IsNullOrEmpty__System_String(frame__.stack0_9__);
    if (stack0_8__ != false) goto IL_013d;
    frame__.stack0_13__ = Celeste_Audio_get_CurrentMusicEventInstance();
    stack1_5__ = NULL;
    stack0_8__ = FMOD_Studio_HandleBase_op_Inequality__FMOD_Studio_HandleBase_FMOD_Studio_HandleBase((FMOD_Studio_HandleBase*)frame__.stack0_13__, (FMOD_Studio_HandleBase*)stack1_5__);
    if (stack0_8__ == false) goto IL_013d;
    frame__.stack0_13__ = Celeste_Audio_get_CurrentMusicEventInstance();
    stack0_14__ = FMOD_Studio_EventInstance_start(frame__.stack0_13__);
IL_013d:
    frame__.stack0_0__ = this__;
    frame__.stack0_15__ = frame__.stack0_0__->pulseRoutine;
    if (frame__.stack0_15__ == NULL) goto IL_0151;
    frame__.stack0_0__ = this__;
    frame__.stack0_15__ = frame__.stack0_0__->pulseRoutine;
    stack1_2__ = 0;
    frame__.stack0_15__->Active = (bool)stack1_2__;
IL_0151:
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack1_6__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack1_4__);
    frame__.stack2_1__ = this__;
    stack3_1__ = (intptr_t)Monocle_Entity_RemoveSelf;
    frame__.stack2_2__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_1__, stack3_1__);
    frame__.stack1_7__ = Celeste_Lightning_RemoveRoutine__Celeste_Level_System_Action(frame__.stack1_6__, frame__.stack2_2__);
    stack2_0__ = 1;
    frame__.stack1_8__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_8__, frame__.stack1_7__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.LightningBreakerBox.<.ctor>b__23_0(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightningBreakerBox___ctor_b__23_0__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    Celeste_LightningBreakerBox* stack0_2__;
    System_String* stack1_0__;
} Celeste_LightningBreakerBox___ctor_b__23_0__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LightningBreakerBox___ctor_b__23_0__System_String(Celeste_LightningBreakerBox* this__, System_String* anim)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightningBreakerBox___ctor_b__23_0__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = anim;
    frame__.stack1_0__ = Scan_string2022__;
    stack0_1__ = System_String_op_Equality__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    if (stack0_1__ == false) goto IL_0015;
    frame__.stack0_2__ = this__;
    stack1_1__ = 0;
    frame__.stack0_2__->Visible = (bool)stack1_1__;
    il2c_return_unlink(&frame__);
IL_0015:
    frame__.stack0_0__ = anim;
    frame__.stack1_0__ = Scan_string2007__;
    stack0_1__ = System_String_op_Equality__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    if (stack0_1__ == false) goto IL_0029;
    frame__.stack0_2__ = this__;
    stack1_1__ = 1;
    frame__.stack0_2__->makeSparks = (bool)stack1_1__;
IL_0029:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_LightningBreakerBox_VTABLE_DECL__ Celeste_LightningBreakerBox_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_LightningBreakerBox_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_LightningBreakerBox_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_LightningBreakerBox_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_LightningBreakerBox_Update,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetLandSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetStepSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Celeste_Player*, int32_t))Celeste_Platform_GetWallSoundIndex__Celeste_Player_System_Int32,
    (void (*)(void*, int32_t))Celeste_Solid_MoveHExact__System_Int32,
    (void (*)(void*, int32_t))Celeste_Solid_MoveVExact__System_Int32,
    (void (*)(void*, Microsoft_Xna_Framework_Vector2))Celeste_Platform_OnShake__Microsoft_Xna_Framework_Vector2,
    (void (*)(void*, Celeste_StaticMover*))Celeste_Platform_OnStaticMoverTrigger__Celeste_StaticMover,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_LightningBreakerBox_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_LightningBreakerBox, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_LightningBreakerBox_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_LightningBreakerBox, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_LightningBreakerBox, "Celeste.LightningBreakerBox", IL2C_TYPE_REFERENCE, sizeof(Celeste_LightningBreakerBox), Celeste_Solid, 9, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LightningBreakerBox, sprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LightningBreakerBox, sine)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_LightningBreakerBox, Microsoft_Xna_Framework_Vector2, start)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LightningBreakerBox, music)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_LightningBreakerBox, Microsoft_Xna_Framework_Vector2, bounceDir)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LightningBreakerBox, bounce)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LightningBreakerBox, shaker)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LightningBreakerBox, pulseRoutine)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LightningBreakerBox, firstHitSfx)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_LightningBreakerBox, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_LightningBreakerBox, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
