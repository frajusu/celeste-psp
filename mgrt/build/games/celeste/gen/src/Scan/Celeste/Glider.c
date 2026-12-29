// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Glider

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Glider

extern float* Celeste_Glider_HighFrictionTime_HANDLER__(void);
/* private const */ #define Celeste_Glider_HighFrictionTime_REF__ (Celeste_Glider_HighFrictionTime_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Glider

extern /* private */ void Celeste_Glider_PlayOpen(Celeste_Glider* this__);
extern /* private */ void Celeste_Glider_WindMode__Microsoft_Xna_Framework_Vector2(Celeste_Glider* this__, Microsoft_Xna_Framework_Vector2 wind);
extern /* private */ Microsoft_Xna_Framework_Vector2 Celeste_Glider_PlatformAdd__System_Int32(Celeste_Glider* this__, int32_t num);
extern /* private */ Microsoft_Xna_Framework_Color Celeste_Glider_PlatformColor__System_Int32(Celeste_Glider* this__, int32_t num);
extern /* private */ void Celeste_Glider_OnCollideH__Celeste_CollisionData(Celeste_Glider* this__, Celeste_CollisionData data);
extern /* private */ void Celeste_Glider_OnCollideV__Celeste_CollisionData(Celeste_Glider* this__, Celeste_CollisionData data);
extern /* private */ void Celeste_Glider_OnPickup(Celeste_Glider* this__);
extern /* private */ void Celeste_Glider_OnRelease__Microsoft_Xna_Framework_Vector2(Celeste_Glider* this__, Microsoft_Xna_Framework_Vector2 force);
extern /* private */ System_Collections_IEnumerator* Celeste_Glider_DestroyAnimationRoutine(Celeste_Glider* this__);
extern /* private */ Microsoft_Xna_Framework_Vector2 Celeste_Glider___ctor_b__23_0(Celeste_Glider* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_Glider_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_Glider_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleType* P_Glide;
    Monocle_ParticleType* P_GlideUp;
    Monocle_ParticleType* P_Platform;
    Monocle_ParticleType* P_Glow;
    Monocle_ParticleType* P_Expand;
} Celeste_Glider_STATIC_FIELDS__ = { NULL, 5, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Celeste_Glider_HighFrictionTime = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_Glider__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_Glider_TYPE_INITIALIZER_INFORMATION__, &Celeste_Glider_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Monocle_ParticleType** Celeste_Glider_P_Glide_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Glider_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Glider__TryIntialize__();
    }
    return &Celeste_Glider_STATIC_FIELDS__.P_Glide;
}

Monocle_ParticleType** Celeste_Glider_P_GlideUp_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Glider_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Glider__TryIntialize__();
    }
    return &Celeste_Glider_STATIC_FIELDS__.P_GlideUp;
}

Monocle_ParticleType** Celeste_Glider_P_Platform_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Glider_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Glider__TryIntialize__();
    }
    return &Celeste_Glider_STATIC_FIELDS__.P_Platform;
}

Monocle_ParticleType** Celeste_Glider_P_Glow_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Glider_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Glider__TryIntialize__();
    }
    return &Celeste_Glider_STATIC_FIELDS__.P_Glow;
}

Monocle_ParticleType** Celeste_Glider_P_Expand_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Glider_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Glider__TryIntialize__();
    }
    return &Celeste_Glider_STATIC_FIELDS__.P_Expand;
}

float* Celeste_Glider_HighFrictionTime_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Glider_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Glider__TryIntialize__();
    }
    return &Celeste_Glider_HighFrictionTime;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Glider

///////////////////////////////////////
// [3] Celeste.Glider..ctor(Microsoft.Xna.Framework.Vector2,System.Boolean,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Glider__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* local0__;
    Monocle_Wiggler* local1__;
    Celeste_Holdable* local2__;
    Celeste_Glider* stack0_0__;
    Celeste_Holdable* stack0_1__;
    Celeste_Glider* stack1_2__;
    Monocle_Hitbox* stack1_4__;
    Celeste_Collision* stack1_5__;
    Monocle_Sprite* stack1_6__;
    Monocle_Wiggler* stack1_7__;
    Celeste_Holdable* stack1_9__;
    System_Action* stack1_10__;
    System_Action_Vector2_* stack1_11__;
    System_Func_Vector2_* stack1_12__;
    System_Func_Spring_Boolean_* stack1_13__;
    Monocle_SineWave* stack1_14__;
    Celeste_SoundSource* stack1_15__;
    Celeste_WindMover* stack1_16__;
    Monocle_SpriteBank* stack2_2__;
    Monocle_Sprite* stack2_3__;
    Monocle_Wiggler* stack2_4__;
    Celeste_Holdable* stack2_5__;
    System_String* stack3_1__;
    Monocle_Sprite* stack3_2__;
    Monocle_Wiggler* stack3_3__;
    Celeste_Holdable* stack3_4__;
} Celeste_Glider__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Glider__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean(Celeste_Glider* this__, Microsoft_Xna_Framework_Vector2 position, bool bubble, bool tutorial)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    bool stack1_1__;
    float stack1_3__;
    int32_t stack1_8__;
    float stack2_0__;
    intptr_t stack2_1__;
    float stack3_0__;
    float stack4_0__;
    untyped_ptr stack4_1__;
    int32_t stack5_0__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Glider__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 26 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    Celeste_Actor__ctor__Microsoft_Xna_Framework_Vector2((Celeste_Actor*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = bubble;
    frame__.stack0_0__->bubble = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = tutorial;
    frame__.stack0_0__->tutorial = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_0__ = frame__.stack1_2__->Position;
    frame__.stack0_0__->startPos = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 8.0f;
    stack2_0__ = 10.0f;
    stack3_0__ = -4.0f;
    stack4_0__ = -10.0f;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_4__, stack1_3__, stack2_0__, stack3_0__, stack4_0__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack2_1__ = (intptr_t)Celeste_Glider_OnCollideH__Celeste_CollisionData;
    frame__.stack1_5__ = il2c_new_delegate(Celeste_Collision, (System_Object*)frame__.stack1_2__, stack2_1__);
    frame__.stack0_0__->onCollideH = frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack2_1__ = (intptr_t)Celeste_Glider_OnCollideV__Celeste_CollisionData;
    frame__.stack1_5__ = il2c_new_delegate(Celeste_Collision, (System_Object*)frame__.stack1_2__, stack2_1__);
    frame__.stack0_0__->onCollideV = frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack2_2__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack3_1__ = Scan_string2887__;
    frame__.stack2_3__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_2__, frame__.stack3_1__);
    frame__.stack3_2__ = frame__.stack2_3__;
    frame__.local0__ = frame__.stack3_2__;
    frame__.stack1_2__->sprite = frame__.stack2_3__;
    frame__.stack1_6__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack2_0__ = 0.25f;
    stack3_0__ = 4.0f;
    stack4_1__ = NULL;
    stack5_0__ = 0;
    stack6_0__ = 0;
    frame__.stack2_4__ = Monocle_Wiggler_Create__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean(stack2_0__, stack3_0__, (System_Action_Single_*)stack4_1__, (bool)stack5_0__, (bool)stack6_0__);
    frame__.stack3_3__ = frame__.stack2_4__;
    frame__.local1__ = frame__.stack3_3__;
    frame__.stack1_2__->wiggler = frame__.stack2_4__;
    frame__.stack1_7__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_7__);
    frame__.stack0_0__ = this__;
    stack1_8__ = -5;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_8__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack2_0__ = 0.3f;
    frame__.stack2_5__ = il2c_get_uninitialized_object(Celeste_Holdable);
    Celeste_Holdable__ctor__System_Single(frame__.stack2_5__, stack2_0__);
    frame__.stack3_4__ = frame__.stack2_5__;
    frame__.local2__ = frame__.stack3_4__;
    frame__.stack1_2__->Hold = frame__.stack2_5__;
    frame__.stack1_9__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_9__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Hold;
    stack1_3__ = 20.0f;
    stack2_0__ = 22.0f;
    stack3_0__ = -10.0f;
    stack4_0__ = -16.0f;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_4__, stack1_3__, stack2_0__, stack3_0__, stack4_0__);
    frame__.stack0_1__->PickupCollider = (Monocle_Collider*)frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Hold;
    stack1_8__ = 1;
    frame__.stack0_1__->SlowFall = (bool)stack1_8__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Hold;
    stack1_8__ = 0;
    frame__.stack0_1__->SlowRun = (bool)stack1_8__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Hold;
    frame__.stack1_2__ = this__;
    stack2_1__ = (intptr_t)Celeste_Glider_OnPickup;
    frame__.stack1_10__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_2__, stack2_1__);
    frame__.stack0_1__->OnPickup = frame__.stack1_10__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Hold;
    frame__.stack1_2__ = this__;
    stack2_1__ = (intptr_t)Celeste_Glider_OnRelease__Microsoft_Xna_Framework_Vector2;
    frame__.stack1_11__ = il2c_new_delegate(System_Action_Vector2_, (System_Object*)frame__.stack1_2__, stack2_1__);
    frame__.stack0_1__->OnRelease = frame__.stack1_11__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Hold;
    frame__.stack1_2__ = this__;
    stack2_1__ = (intptr_t)Celeste_Glider___ctor_b__23_0;
    frame__.stack1_12__ = il2c_new_delegate(System_Func_Vector2_, (System_Object*)frame__.stack1_2__, stack2_1__);
    frame__.stack0_1__->SpeedGetter = frame__.stack1_12__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Hold;
    frame__.stack1_2__ = this__;
    stack2_1__ = (intptr_t)Celeste_Glider_HitSpring__Celeste_Spring;
    frame__.stack1_13__ = il2c_new_delegate(System_Func_Spring_Boolean_, (System_Object*)frame__.stack1_2__, stack2_1__);
    frame__.stack0_1__->OnHitSpring = frame__.stack1_13__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.3f;
    stack2_0__ = 0.0f;
    frame__.stack1_14__ = il2c_get_uninitialized_object(Monocle_SineWave);
    Monocle_SineWave__ctor__System_Single_System_Single(frame__.stack1_14__, stack1_3__, stack2_0__);
    frame__.stack0_0__->platformSine = frame__.stack1_14__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_14__ = frame__.stack1_2__->platformSine;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_14__);
    frame__.stack0_0__ = this__;
    frame__.stack1_15__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor(frame__.stack1_15__);
    frame__.stack0_0__->fallingSfx = frame__.stack1_15__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_15__ = frame__.stack1_2__->fallingSfx;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_15__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack2_1__ = (intptr_t)Celeste_Glider_WindMode__Microsoft_Xna_Framework_Vector2;
    frame__.stack1_11__ = il2c_new_delegate(System_Action_Vector2_, (System_Object*)frame__.stack1_2__, stack2_1__);
    frame__.stack1_16__ = il2c_get_uninitialized_object(Celeste_WindMover);
    Celeste_WindMover__ctor__System_Action_Vector2_(frame__.stack1_16__, frame__.stack1_11__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_16__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Glider..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Glider__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Glider* stack0_0__;
    Celeste_EntityData* stack1_0__;
    Celeste_EntityData* stack2_1__;
    System_String* stack3_0__;
    Celeste_EntityData* stack3_1__;
    System_String* stack4_1__;
} Celeste_Glider__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Glider__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_Glider* this__, Celeste_EntityData* e, Microsoft_Xna_Framework_Vector2 offset)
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

    Celeste_Glider__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = e;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    frame__.stack2_1__ = e;
    frame__.stack3_0__ = Scan_string2888__;
    stack4_0__ = 0;
    stack2_2__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack2_1__, frame__.stack3_0__, (bool)stack4_0__);
    frame__.stack3_1__ = e;
    frame__.stack4_1__ = Scan_string2889__;
    stack5_0__ = 0;
    stack3_2__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack3_1__, frame__.stack4_1__, (bool)stack5_0__);
    Celeste_Glider__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean(frame__.stack0_0__, stack1_1__, stack2_2__, stack3_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Glider.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Glider_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Glider* stack0_0__;
    Celeste_BirdTutorialGui* stack0_2__;
    Monocle_Scene* stack0_3__;
    Monocle_Scene* stack1_0__;
    Celeste_Glider* stack1_1__;
    Celeste_Level* stack1_2__;
    Celeste_BirdTutorialGui* stack1_3__;
    System_String* stack3_1__;
    il2c_arraytype(System_Object)* stack4_2__;
    il2c_arraytype(System_Object)* stack5_0__;
    System_String* stack7_0__;
    il2c_boxedtype(System_Int32)* stack7_2__;
} Celeste_Glider_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Glider_Added__Monocle_Scene(Celeste_Glider* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack1_4__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack3_0__;
    untyped_ptr stack4_0__;
    int32_t stack4_1__;
    int32_t stack6_0__;
    int32_t stack7_1__;
    untyped_ptr stack8_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Glider_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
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
    stack0_1__ = frame__.stack0_0__->tutorial;
    if (stack0_1__ == false) goto IL_007b;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack2_0__ = 0.0f;
    stack3_0__ = -24.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    frame__.stack3_1__ = Scan_string2890__;
    stack4_0__ = NULL;
    frame__.stack3_1__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack3_1__, (Celeste_Language*)stack4_0__);
    stack4_1__ = 2;
    frame__.stack4_2__ = il2c_new_array(System_Object, stack4_1__);
    frame__.stack5_0__ = frame__.stack4_2__;
    stack6_0__ = 0;
    frame__.stack7_0__ = Scan_string1227__;
    stack8_0__ = NULL;
    frame__.stack7_0__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack7_0__, (Celeste_Language*)stack8_0__);
    il2c_array_item(frame__.stack5_0__, System_Object*, stack6_0__) = (System_Object*)frame__.stack7_0__;
    frame__.stack5_0__ = frame__.stack4_2__;
    stack6_0__ = 1;
    stack7_1__ = 2;
    frame__.stack7_2__ = il2c_box(&stack7_1__, Celeste_BirdTutorialGui_ButtonPrompt);
    il2c_array_item(frame__.stack5_0__, System_Object*, stack6_0__) = (System_Object*)frame__.stack7_2__;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Celeste_BirdTutorialGui);
    Celeste_BirdTutorialGui__ctor__Monocle_Entity_Microsoft_Xna_Framework_Vector2_System_Object_System_Array__System_Object(frame__.stack1_3__, (Monocle_Entity*)frame__.stack1_1__, stack2_1__, (System_Object*)frame__.stack3_1__, frame__.stack4_2__);
    frame__.stack0_0__->tutorialGui = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->tutorialGui;
    stack1_4__ = 1;
    frame__.stack0_2__->Open = (bool)stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_1__ = this__;
    frame__.stack1_3__ = frame__.stack1_1__->tutorialGui;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_3__, (Monocle_Entity*)frame__.stack1_3__);
IL_007b:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Glider.Update()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Glider_Update_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Glider_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SeekerBarrier* entity;
    Celeste_Glider* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_3__;
    Monocle_ParticleSystem* stack0_4__;
    Celeste_Holdable* stack0_5__;
    Celeste_Player* stack0_6__;
    Monocle_Sprite* stack0_10__;
    System_String* stack0_11__;
    Celeste_SoundSource* stack0_12__;
    FMOD_Studio_EventInstance* stack0_13__;
    Monocle_Tracker* stack0_15__;
    System_Collections_Generic_List_Entity_* stack0_16__;
    Monocle_Entity* stack0_18__;
    Celeste_SeekerBarrier* stack0_19__;
    Celeste_BirdTutorialGui* stack0_21__;
    Monocle_VirtualIntegerAxis* stack0_23__;
    Monocle_ParticleType* stack1_1__;
    Celeste_Glider* stack1_3__;
    Monocle_Sprite* stack1_4__;
    System_String* stack1_5__;
    Celeste_SeekerBarrier* stack1_7__;
    System_Collections_IEnumerator* stack1_8__;
    Monocle_Coroutine* stack1_9__;
    Celeste_Holdable* stack1_12__;
    Celeste_Level* stack1_13__;
    Celeste_Glider* stack2_4__;
    Monocle_Sprite* stack2_5__;
    Celeste_Collision* stack2_7__;
    Celeste_Glider* stack3_0__;
    Monocle_SineWave* stack3_3__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local5___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local5___value_ptr__;
    const IL2C_RUNTIME_TYPE local13___type__;
    const Celeste_CollisionData* local13___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_17___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_17___value_ptr__;
    const IL2C_RUNTIME_TYPE stack1_17___type__;
    const Celeste_CollisionData* stack1_17___value_ptr__;
} Celeste_Glider_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Glider_Update(Celeste_Glider* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile float target = 0.0f;
    volatile Microsoft_Xna_Framework_Vector2 speed;
    memset((void*)&speed, 0x00, sizeof speed);
    volatile Microsoft_Xna_Framework_Vector2 val;
    memset((void*)&val, 0x00, sizeof val);
    volatile float value = 0.0f;
    volatile Microsoft_Xna_Framework_Vector2 one;
    memset((void*)&one, 0x00, sizeof one);
    volatile System_Collections_Generic_List_Entity__Enumerator local5__;
    memset((void*)&local5__, 0x00, sizeof local5__);
    volatile Microsoft_Xna_Framework_Vector2 speed2;
    memset((void*)&speed2, 0x00, sizeof speed2);
    volatile Microsoft_Xna_Framework_Rectangle bounds;
    memset((void*)&bounds, 0x00, sizeof bounds);
    volatile float target2 = 0.0f;
    volatile Microsoft_Xna_Framework_Vector2 liftSpeed;
    memset((void*)&liftSpeed, 0x00, sizeof liftSpeed);
    volatile float num2 = 0.0f;
    volatile float num3 = 0.0f;
    volatile Celeste_CollisionData local13__;
    memset((void*)&local13__, 0x00, sizeof local13__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    Microsoft_Xna_Framework_Vector2* stack0_7__;
    float stack0_8__;
    System_Collections_Generic_List_Entity__Enumerator* stack0_9__;
    Microsoft_Xna_Framework_Vector2 stack0_14__;
    System_Collections_Generic_List_Entity__Enumerator stack0_17__;
    memset(&stack0_17__, 0, sizeof stack0_17__);
    int32_t stack0_20__;
    Microsoft_Xna_Framework_Rectangle stack0_22__;
    float stack1_0__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_6__;
    Microsoft_Xna_Framework_Vector2* stack1_10__;
    bool stack1_11__;
    Microsoft_Xna_Framework_Rectangle stack1_14__;
    Microsoft_Xna_Framework_Rectangle* stack1_15__;
    Celeste_CollisionData* stack1_16__;
    Celeste_CollisionData stack1_17__;
    memset(&stack1_17__, 0, sizeof stack1_17__);
    int32_t stack2_0__;
    float stack2_1__;
    untyped_ptr stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    Microsoft_Xna_Framework_Vector2* stack2_6__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    float stack3_2__;
    int32_t stack3_4__;
    untyped_ptr stack3_5__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    float stack4_1__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Glider_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 31, 4, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(Celeste_CollisionData), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(Celeste_CollisionData), NULL };
    frame__.local5___value_ptr__ = &local5__;
    frame__.local13___value_ptr__ = &local13__;
    frame__.stack0_17___value_ptr__ = &stack0_17__;
    frame__.stack1_17___value_ptr__ = &stack1_17__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_0__ = 0.05f;
    stack0_2__ = Monocle_Scene_OnInterval__System_Single(frame__.stack0_1__, stack1_0__);
    if (stack0_2__ == false) goto IL_0051;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->level;
    frame__.stack0_4__ = frame__.stack0_3__->Particles;
    frame__.stack1_1__ = *Celeste_Glider_P_Glow_REF__;
    stack2_0__ = 1;
    frame__.stack3_0__ = this__;
    stack3_1__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack3_0__);
    stack4_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack5_0__ = -9.0f;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_0__, stack5_0__);
    stack3_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_1__, stack4_0__);
    stack4_1__ = 10.0f;
    stack5_0__ = 4.0f;
    memset(&stack4_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_0__, stack4_1__, stack5_0__);
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, frame__.stack1_1__, stack2_0__, stack3_1__, stack4_0__);
IL_0051:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->Hold;
    stack0_2__ = Celeste_Holdable_get_IsHeld(frame__.stack0_5__);
    if (stack0_2__ == false) goto IL_00d1;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->Hold;
    frame__.stack0_6__ = Celeste_Holdable_get_Holder(frame__.stack0_5__);
    stack1_2__ = 1;
    stack0_2__ = Celeste_Actor_OnGround__System_Int32((Celeste_Actor*)frame__.stack0_6__, stack1_2__);
    if (stack0_2__ == false) goto IL_00a1;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->Hold;
    frame__.stack0_6__ = Celeste_Holdable_get_Holder(frame__.stack0_5__);
    stack0_7__ = &frame__.stack0_6__->Speed;
    stack0_8__ = stack0_7__->X;
    stack1_0__ = -300.0f;
    stack2_1__ = 300.0f;
    stack3_2__ = 0.6981317f;
    stack4_1__ = -0.6981317f;
    stack0_8__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack0_8__, stack1_0__, stack2_1__, stack3_2__, stack4_1__);
    goto IL_00d6;
IL_00a1:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->Hold;
    frame__.stack0_6__ = Celeste_Holdable_get_Holder(frame__.stack0_5__);
    stack0_7__ = &frame__.stack0_6__->Speed;
    stack0_8__ = stack0_7__->X;
    stack1_0__ = -300.0f;
    stack2_1__ = 300.0f;
    stack3_2__ = 1.0471976f;
    stack4_1__ = -1.0471976f;
    stack0_8__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack0_8__, stack1_0__, stack2_1__, stack3_2__, stack4_1__);
    goto IL_00d6;
IL_00d1:
    stack0_8__ = 0.0f;
IL_00d6:
    target = stack0_8__;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->sprite;
    frame__.stack1_3__ = this__;
    frame__.stack1_4__ = frame__.stack1_3__->sprite;
    stack1_0__ = frame__.stack1_4__->Rotation;
    stack2_1__ = target;
    stack3_2__ = 3.1415927f;
    stack4_1__ = Monocle_Engine_get_DeltaTime();
    stack3_2__ = stack3_2__ * stack4_1__;
    stack1_0__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_0__, stack2_1__, stack3_2__);
    frame__.stack0_10__->Rotation = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->Hold;
    stack0_2__ = Celeste_Holdable_get_IsHeld(frame__.stack0_5__);
    if (stack0_2__ == false) goto IL_020c;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->Hold;
    frame__.stack0_6__ = Celeste_Holdable_get_Holder(frame__.stack0_5__);
    stack1_2__ = 1;
    stack0_2__ = Celeste_Actor_OnGround__System_Int32((Celeste_Actor*)frame__.stack0_6__, stack1_2__);
    if (stack0_2__ != false) goto IL_020c;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->sprite;
    frame__.stack0_11__ = Monocle_Sprite_get_CurrentAnimationID(frame__.stack0_10__);
    frame__.stack1_5__ = Scan_string1372__;
    stack0_2__ = System_String_op_Equality__System_String_System_String(frame__.stack0_11__, frame__.stack1_5__);
    if (stack0_2__ != false) goto IL_0155;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->sprite;
    frame__.stack0_11__ = Monocle_Sprite_get_CurrentAnimationID(frame__.stack0_10__);
    frame__.stack1_5__ = Scan_string2891__;
    stack0_2__ = System_String_op_Equality__System_String_System_String(frame__.stack0_11__, frame__.stack1_5__);
    if (stack0_2__ == false) goto IL_020c;
IL_0155:
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->fallingSfx;
    stack0_2__ = Celeste_SoundSource_get_Playing(frame__.stack0_12__);
    if (stack0_2__ != false) goto IL_018a;
    frame__.stack0_11__ = Scan_string2892__;
    frame__.stack1_3__ = this__;
    stack1_6__ = frame__.stack1_3__->Position;
    frame__.stack0_13__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_11__, stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->fallingSfx;
    frame__.stack1_5__ = Scan_string2893__;
    stack2_2__ = NULL;
    stack3_2__ = 0.0f;
    frame__.stack0_12__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_12__, frame__.stack1_5__, (System_String*)stack2_2__, stack3_2__);
IL_018a:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->Hold;
    frame__.stack0_6__ = Celeste_Holdable_get_Holder(frame__.stack0_5__);
    stack0_14__ = frame__.stack0_6__->Speed;
    speed = stack0_14__;
    stack0_7__ = &val;
    memset(stack0_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_7__ = &val;
    stack1_6__ = speed;
    stack1_0__ = stack1_6__.X;
    stack2_1__ = 0.5f;
    stack1_0__ = stack1_0__ * stack2_1__;
    stack2_3__ = speed;
    stack2_1__ = stack2_3__.Y;
    stack3_2__ = 0.0f;
    if (stack2_1__ < stack3_2__) goto IL_01c6;
    stack2_3__ = speed;
    stack2_1__ = stack2_3__.Y;
    goto IL_01d2;
IL_01c6:
    stack2_3__ = speed;
    stack2_1__ = stack2_3__.Y;
    stack3_2__ = 2.0f;
    stack2_1__ = stack2_1__ * stack3_2__;
IL_01d2:
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_7__, stack1_0__, stack2_1__);
    stack0_7__ = &val;
    stack0_8__ = Microsoft_Xna_Framework_Vector2_Length(stack0_7__);
    stack1_0__ = 0.0f;
    stack2_1__ = 120.0f;
    stack3_2__ = 0.0f;
    stack4_1__ = 0.7f;
    stack0_8__ = Monocle_Calc_Map__System_Single_System_Single_System_Single_System_Single_System_Single(stack0_8__, stack1_0__, stack2_1__, stack3_2__, stack4_1__);
    value = stack0_8__;
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->fallingSfx;
    frame__.stack1_5__ = Scan_string2894__;
    stack2_1__ = value;
    frame__.stack0_12__ = Celeste_SoundSource_Param__System_String_System_Single(frame__.stack0_12__, frame__.stack1_5__, stack2_1__);
    goto IL_0219;
IL_020c:
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->fallingSfx;
    stack1_2__ = 1;
    frame__.stack0_12__ = Celeste_SoundSource_Stop__System_Boolean(frame__.stack0_12__, (bool)stack1_2__);
IL_0219:
    frame__.stack0_0__ = this__;
    Celeste_Actor_Update((Celeste_Actor*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->destroyed;
    if (stack0_2__ != false) goto IL_09f8;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_15__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    frame__.stack0_16__ = Monocle_Tracker_GetEntities_SeekerBarrier_(frame__.stack0_15__);
    stack0_17__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_16__);
    local5__ = stack0_17__;
    il2c_try(nest0, Celeste_Glider_Update_ExceptionFilter0__)
    {
        goto IL_02db;
    IL_0246:
        stack0_9__ = &local5__;
        frame__.stack0_18__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_9__);
        frame__.stack0_19__ = il2c_castclass(frame__.stack0_18__, Celeste_SeekerBarrier);
        frame__.entity = frame__.stack0_19__;
        frame__.stack0_19__ = frame__.entity;
        stack1_2__ = 1;
        frame__.stack0_19__->Collidable = (bool)stack1_2__;
        frame__.stack0_0__ = this__;
        frame__.stack1_7__ = frame__.entity;
        stack0_2__ = Monocle_Entity_CollideCheck__Monocle_Entity((Monocle_Entity*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_7__);
        frame__.stack1_7__ = frame__.entity;
        stack2_0__ = 0;
        frame__.stack1_7__->Collidable = (bool)stack2_0__;
        if (stack0_2__ == false) goto IL_02db;
        frame__.stack0_0__ = this__;
        stack1_2__ = 1;
        frame__.stack0_0__->destroyed = (bool)stack1_2__;
        frame__.stack0_0__ = this__;
        stack1_2__ = 0;
        frame__.stack0_0__->Collidable = (bool)stack1_2__;
        frame__.stack0_0__ = this__;
        frame__.stack0_5__ = frame__.stack0_0__->Hold;
        stack0_2__ = Celeste_Holdable_get_IsHeld(frame__.stack0_5__);
        if (stack0_2__ == false) goto IL_02c4;
        frame__.stack0_0__ = this__;
        frame__.stack0_5__ = frame__.stack0_0__->Hold;
        frame__.stack0_6__ = Celeste_Holdable_get_Holder(frame__.stack0_5__);
        stack0_14__ = frame__.stack0_6__->Speed;
        speed2 = stack0_14__;
        frame__.stack0_0__ = this__;
        frame__.stack0_5__ = frame__.stack0_0__->Hold;
        frame__.stack0_6__ = Celeste_Holdable_get_Holder(frame__.stack0_5__);
        Celeste_Player_Drop(frame__.stack0_6__);
        frame__.stack0_0__ = this__;
        stack1_6__ = speed2;
        stack2_1__ = 0.333f;
        stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_6__, stack2_1__);
        frame__.stack0_0__->Speed = stack1_6__;
        stack0_20__ = 1;
        stack1_2__ = 1;
        Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_20__, (Celeste_RumbleLength)stack1_2__);
    IL_02c4:
        frame__.stack0_0__ = this__;
        frame__.stack1_3__ = this__;
        frame__.stack1_8__ = Celeste_Glider_DestroyAnimationRoutine(frame__.stack1_3__);
        stack2_0__ = 1;
        frame__.stack1_9__ = il2c_get_uninitialized_object(Monocle_Coroutine);
        Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_9__, frame__.stack1_8__, (bool)stack2_0__);
        Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_9__);
        il2c_leave(nest0, 1);
    IL_02db:
        stack0_9__ = &local5__;
        stack0_2__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_9__);
        if (stack0_2__ != false) goto IL_0246;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_9__ = &local5__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_9__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_02f7);
        il2c_leave_bind(nest0, 1, IL_0a19);
    }
    il2c_end_try(nest0);
IL_02f7:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->Hold;
    stack0_2__ = Celeste_Holdable_get_IsHeld(frame__.stack0_5__);
    if (stack0_2__ == false) goto IL_0314;
    frame__.stack0_0__ = this__;
    stack1_6__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_0__->prevLiftSpeed = stack1_6__;
    goto IL_0799;
IL_0314:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->bubble;
    if (stack0_2__ != false) goto IL_0769;
    frame__.stack0_0__ = this__;
    stack0_8__ = frame__.stack0_0__->highFrictionTimer;
    stack1_0__ = 0.0f;
    if (!(stack0_8__ > stack1_0__)) goto IL_033e;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_0__ = frame__.stack1_3__->highFrictionTimer;
    stack2_1__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = stack1_0__ - stack2_1__;
    frame__.stack0_0__->highFrictionTimer = stack1_0__;
IL_033e:
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    stack0_2__ = Celeste_Actor_OnGround__System_Int32((Celeste_Actor*)frame__.stack0_0__, stack1_2__);
    if (stack0_2__ == false) goto IL_04d4;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_6__ = frame__.stack1_3__->Position;
    stack2_3__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack3_2__ = 3.0f;
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_3__, stack3_2__);
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_3__);
    stack2_0__ = 1;
    stack0_2__ = Celeste_Actor_OnGround__Microsoft_Xna_Framework_Vector2_System_Int32((Celeste_Actor*)frame__.stack0_0__, stack1_6__, stack2_0__);
    if (stack0_2__ == false) goto IL_039e;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_6__ = frame__.stack1_3__->Position;
    stack2_3__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack3_2__ = 3.0f;
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_3__, stack3_2__);
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_3__);
    stack2_0__ = 1;
    stack0_2__ = Celeste_Actor_OnGround__Microsoft_Xna_Framework_Vector2_System_Int32((Celeste_Actor*)frame__.stack0_0__, stack1_6__, stack2_0__);
    if (stack0_2__ != false) goto IL_0397;
    stack0_8__ = -20.0f;
    goto IL_03a3;
IL_0397:
    stack0_8__ = 0.0f;
    goto IL_03a3;
IL_039e:
    stack0_8__ = 20.0f;
IL_03a3:
    target2 = stack0_8__;
    frame__.stack0_0__ = this__;
    stack0_7__ = &frame__.stack0_0__->Speed;
    frame__.stack1_3__ = this__;
    stack1_10__ = &frame__.stack1_3__->Speed;
    stack1_0__ = stack1_10__->X;
    stack2_1__ = target2;
    stack3_2__ = 800.0f;
    stack4_1__ = Monocle_Engine_get_DeltaTime();
    stack3_2__ = stack3_2__ * stack4_1__;
    stack1_0__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_0__, stack2_1__, stack3_2__);
    stack0_7__->X = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_14__ = Celeste_Actor_get_LiftSpeed((Celeste_Actor*)frame__.stack0_0__);
    liftSpeed = stack0_14__;
    stack0_14__ = liftSpeed;
    stack1_6__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Equality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_14__, stack1_6__);
    if (stack0_2__ == false) goto IL_0491;
    frame__.stack0_0__ = this__;
    stack0_14__ = frame__.stack0_0__->prevLiftSpeed;
    stack1_6__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Inequality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_14__, stack1_6__);
    if (stack0_2__ == false) goto IL_0491;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_6__ = frame__.stack1_3__->prevLiftSpeed;
    frame__.stack0_0__->Speed = stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_6__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_0__->prevLiftSpeed = stack1_6__;
    frame__.stack0_0__ = this__;
    stack0_7__ = &frame__.stack0_0__->Speed;
    frame__.stack1_3__ = this__;
    stack1_10__ = &frame__.stack1_3__->Speed;
    stack1_0__ = stack1_10__->Y;
    stack2_1__ = 0.6f;
    stack1_0__ = stack1_0__ * stack2_1__;
    stack2_1__ = 0.0f;
    stack1_0__ = System_Math_Min__System_Single_System_Single(stack1_0__, stack2_1__);
    stack0_7__->Y = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_7__ = &frame__.stack0_0__->Speed;
    stack0_8__ = stack0_7__->X;
    stack1_0__ = 0.0f;
    if (stack0_8__ == stack1_0__) goto IL_046c;
    frame__.stack0_0__ = this__;
    stack0_7__ = &frame__.stack0_0__->Speed;
    stack0_8__ = stack0_7__->Y;
    stack1_0__ = 0.0f;
    if (stack0_8__ != stack1_0__) goto IL_046c;
    frame__.stack0_0__ = this__;
    stack0_7__ = &frame__.stack0_0__->Speed;
    stack1_0__ = -60.0f;
    stack0_7__->Y = stack1_0__;
IL_046c:
    frame__.stack0_0__ = this__;
    stack0_7__ = &frame__.stack0_0__->Speed;
    stack0_8__ = stack0_7__->Y;
    stack1_0__ = 0.0f;
    if (!(stack0_8__ < stack1_0__)) goto IL_05ed;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0.15f;
    frame__.stack0_0__->noGravityTimer = stack1_0__;
    goto IL_05ed;
IL_0491:
    frame__.stack0_0__ = this__;
    stack1_6__ = liftSpeed;
    frame__.stack0_0__->prevLiftSpeed = stack1_6__;
    stack0_14__ = liftSpeed;
    stack0_8__ = stack0_14__.Y;
    stack1_0__ = 0.0f;
    if (!(stack0_8__ < stack1_0__)) goto IL_05ed;
    frame__.stack0_0__ = this__;
    stack0_7__ = &frame__.stack0_0__->Speed;
    stack0_8__ = stack0_7__->Y;
    stack1_0__ = 0.0f;
    if (!(stack0_8__ < stack1_0__)) goto IL_05ed;
    frame__.stack0_0__ = this__;
    stack0_7__ = &frame__.stack0_0__->Speed;
    stack1_0__ = 0.0f;
    stack0_7__->Y = stack1_0__;
    goto IL_05ed;
IL_04d4:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->Hold;
    stack0_2__ = Celeste_Holdable_get_ShouldHaveGravity(frame__.stack0_5__);
    if (stack0_2__ == false) goto IL_05ed;
    stack0_8__ = 200.0f;
    num2 = stack0_8__;
    frame__.stack0_0__ = this__;
    stack0_7__ = &frame__.stack0_0__->Speed;
    stack0_8__ = stack0_7__->Y;
    stack1_0__ = -30.0f;
    if (!(stack0_8__ >= stack1_0__)) goto IL_0507;
    stack0_8__ = num2;
    stack1_0__ = 0.5f;
    stack0_8__ = stack0_8__ * stack1_0__;
    num2 = stack0_8__;
IL_0507:
    frame__.stack0_0__ = this__;
    stack0_7__ = &frame__.stack0_0__->Speed;
    stack0_8__ = stack0_7__->Y;
    stack1_0__ = 0.0f;
    if (stack0_8__ < stack1_0__) goto IL_0534;
    frame__.stack0_0__ = this__;
    stack0_8__ = frame__.stack0_0__->highFrictionTimer;
    stack1_0__ = 0.0f;
    if (!(stack0_8__ <= stack1_0__)) goto IL_052d;
    stack0_8__ = 40.0f;
    goto IL_0539;
IL_052d:
    stack0_8__ = 10.0f;
    goto IL_0539;
IL_0534:
    stack0_8__ = 40.0f;
IL_0539:
    num3 = stack0_8__;
    frame__.stack0_0__ = this__;
    stack0_7__ = &frame__.stack0_0__->Speed;
    frame__.stack1_3__ = this__;
    stack1_10__ = &frame__.stack1_3__->Speed;
    stack1_0__ = stack1_10__->X;
    stack2_1__ = 0.0f;
    stack3_2__ = num3;
    stack4_1__ = Monocle_Engine_get_DeltaTime();
    stack3_2__ = stack3_2__ * stack4_1__;
    stack1_0__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_0__, stack2_1__, stack3_2__);
    stack0_7__->X = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_8__ = frame__.stack0_0__->noGravityTimer;
    stack1_0__ = 0.0f;
    if (!(stack0_8__ > stack1_0__)) goto IL_0584;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_0__ = frame__.stack1_3__->noGravityTimer;
    stack2_1__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = stack1_0__ - stack2_1__;
    frame__.stack0_0__->noGravityTimer = stack1_0__;
    goto IL_05ed;
IL_0584:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->level;
    stack0_7__ = &frame__.stack0_3__->Wind;
    stack0_8__ = stack0_7__->Y;
    stack1_0__ = 0.0f;
    if (!(stack0_8__ < stack1_0__)) goto IL_05c5;
    frame__.stack0_0__ = this__;
    stack0_7__ = &frame__.stack0_0__->Speed;
    frame__.stack1_3__ = this__;
    stack1_10__ = &frame__.stack1_3__->Speed;
    stack1_0__ = stack1_10__->Y;
    stack2_1__ = 0.0f;
    stack3_2__ = num2;
    stack4_1__ = Monocle_Engine_get_DeltaTime();
    stack3_2__ = stack3_2__ * stack4_1__;
    stack1_0__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_0__, stack2_1__, stack3_2__);
    stack0_7__->Y = stack1_0__;
    goto IL_05ed;
IL_05c5:
    frame__.stack0_0__ = this__;
    stack0_7__ = &frame__.stack0_0__->Speed;
    frame__.stack1_3__ = this__;
    stack1_10__ = &frame__.stack1_3__->Speed;
    stack1_0__ = stack1_10__->Y;
    stack2_1__ = 30.0f;
    stack3_2__ = num2;
    stack4_1__ = Monocle_Engine_get_DeltaTime();
    stack3_2__ = stack3_2__ * stack4_1__;
    stack1_0__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_0__, stack2_1__, stack3_2__);
    stack0_7__->Y = stack1_0__;
IL_05ed:
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_10__ = &frame__.stack1_3__->Speed;
    stack1_0__ = stack1_10__->X;
    stack2_1__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = stack1_0__ * stack2_1__;
    frame__.stack2_4__ = this__;
    frame__.stack2_7__ = frame__.stack2_4__->onCollideH;
    stack3_5__ = NULL;
    stack0_2__ = Celeste_Actor_MoveH__System_Single_Celeste_Collision_Celeste_Solid((Celeste_Actor*)frame__.stack0_0__, stack1_0__, frame__.stack2_7__, (Celeste_Solid*)stack3_5__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_10__ = &frame__.stack1_3__->Speed;
    stack1_0__ = stack1_10__->Y;
    stack2_1__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = stack1_0__ * stack2_1__;
    frame__.stack2_4__ = this__;
    frame__.stack2_7__ = frame__.stack2_4__->onCollideV;
    stack3_5__ = NULL;
    stack0_2__ = Celeste_Actor_MoveV__System_Single_Celeste_Collision_Celeste_Solid((Celeste_Actor*)frame__.stack0_0__, stack1_0__, frame__.stack2_7__, (Celeste_Solid*)stack3_5__);
    frame__.stack0_0__ = this__;
    stack0_8__ = Monocle_Entity_get_Left((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_3__ = this__;
    frame__.stack1_13__ = frame__.stack1_3__->level;
    stack1_14__ = Celeste_Level_get_Bounds(frame__.stack1_13__);
    bounds = stack1_14__;
    stack1_15__ = &bounds;
    stack1_2__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack1_15__);
    stack1_0__ = (float)stack1_2__;
    if (!(stack0_8__ < stack1_0__)) goto IL_0686;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->level;
    stack0_22__ = Celeste_Level_get_Bounds(frame__.stack0_3__);
    bounds = stack0_22__;
    frame__.stack0_0__ = this__;
    stack1_15__ = &bounds;
    stack1_2__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack1_15__);
    stack1_0__ = (float)stack1_2__;
    Monocle_Entity_set_Left__System_Single((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_16__ = &local13__;
    memset(stack1_16__, 0x00, sizeof(Celeste_CollisionData));
    stack1_16__ = &local13__;
    stack2_3__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack2_3__);
    stack1_16__->Direction = stack2_3__;
    stack1_17__ = local13__;
    Celeste_Glider_OnCollideH__Celeste_CollisionData(frame__.stack0_0__, stack1_17__);
    goto IL_06da;
IL_0686:
    frame__.stack0_0__ = this__;
    stack0_8__ = Monocle_Entity_get_Right((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_3__ = this__;
    frame__.stack1_13__ = frame__.stack1_3__->level;
    stack1_14__ = Celeste_Level_get_Bounds(frame__.stack1_13__);
    bounds = stack1_14__;
    stack1_15__ = &bounds;
    stack1_2__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack1_15__);
    stack1_0__ = (float)stack1_2__;
    if (!(stack0_8__ > stack1_0__)) goto IL_06da;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->level;
    stack0_22__ = Celeste_Level_get_Bounds(frame__.stack0_3__);
    bounds = stack0_22__;
    frame__.stack0_0__ = this__;
    stack1_15__ = &bounds;
    stack1_2__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack1_15__);
    stack1_0__ = (float)stack1_2__;
    Monocle_Entity_set_Right__System_Single((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_16__ = &local13__;
    memset(stack1_16__, 0x00, sizeof(Celeste_CollisionData));
    stack1_16__ = &local13__;
    stack2_3__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack1_16__->Direction = stack2_3__;
    stack1_17__ = local13__;
    Celeste_Glider_OnCollideH__Celeste_CollisionData(frame__.stack0_0__, stack1_17__);
IL_06da:
    frame__.stack0_0__ = this__;
    stack0_8__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_3__ = this__;
    frame__.stack1_13__ = frame__.stack1_3__->level;
    stack1_14__ = Celeste_Level_get_Bounds(frame__.stack1_13__);
    bounds = stack1_14__;
    stack1_15__ = &bounds;
    stack1_2__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack1_15__);
    stack1_0__ = (float)stack1_2__;
    if (!(stack0_8__ < stack1_0__)) goto IL_0735;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->level;
    stack0_22__ = Celeste_Level_get_Bounds(frame__.stack0_3__);
    bounds = stack0_22__;
    frame__.stack0_0__ = this__;
    stack1_15__ = &bounds;
    stack1_2__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack1_15__);
    stack1_0__ = (float)stack1_2__;
    Monocle_Entity_set_Top__System_Single((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_16__ = &local13__;
    memset(stack1_16__, 0x00, sizeof(Celeste_CollisionData));
    stack1_16__ = &local13__;
    stack2_3__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack2_3__);
    stack1_16__->Direction = stack2_3__;
    stack1_17__ = local13__;
    Celeste_Glider_OnCollideV__Celeste_CollisionData(frame__.stack0_0__, stack1_17__);
    goto IL_075c;
IL_0735:
    frame__.stack0_0__ = this__;
    stack0_8__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_3__ = this__;
    frame__.stack1_13__ = frame__.stack1_3__->level;
    stack1_14__ = Celeste_Level_get_Bounds(frame__.stack1_13__);
    bounds = stack1_14__;
    stack1_15__ = &bounds;
    stack1_2__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack1_15__);
    stack2_0__ = 16;
    stack1_2__ = stack1_2__ + stack2_0__;
    stack1_0__ = (float)stack1_2__;
    if (!(stack0_8__ > stack1_0__)) goto IL_075c;
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
IL_075c:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->Hold;
    Celeste_Holdable_CheckAgainstColliders(frame__.stack0_5__);
    goto IL_0799;
IL_0769:
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_6__ = frame__.stack1_3__->startPos;
    stack2_3__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    frame__.stack3_0__ = this__;
    frame__.stack3_3__ = frame__.stack3_0__->platformSine;
    stack3_2__ = Monocle_SineWave_get_Value(frame__.stack3_3__);
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_3__, stack3_2__);
    stack3_2__ = 1.0f;
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_3__, stack3_2__);
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_3__);
    frame__.stack0_0__->Position = stack1_6__;
IL_0799:
    stack0_14__ = Microsoft_Xna_Framework_Vector2_get_One();
    one = stack0_14__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->Hold;
    stack0_2__ = Celeste_Holdable_get_IsHeld(frame__.stack0_5__);
    if (stack0_2__ != false) goto IL_07e6;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->level;
    stack0_7__ = &frame__.stack0_3__->Wind;
    stack0_8__ = stack0_7__->Y;
    stack1_0__ = 0.0f;
    if (!(stack0_8__ < stack1_0__)) goto IL_07cf;
    frame__.stack0_0__ = this__;
    Celeste_Glider_PlayOpen(frame__.stack0_0__);
    goto IL_0935;
IL_07cf:
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->sprite;
    frame__.stack1_5__ = Scan_string776__;
    stack2_0__ = 0;
    stack3_4__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_10__, frame__.stack1_5__, (bool)stack2_0__, (bool)stack3_4__);
    goto IL_0935;
IL_07e6:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->Hold;
    frame__.stack0_6__ = Celeste_Holdable_get_Holder(frame__.stack0_5__);
    stack0_7__ = &frame__.stack0_6__->Speed;
    stack0_8__ = stack0_7__->Y;
    stack1_0__ = 20.0f;
    if (stack0_8__ > stack1_0__) goto IL_081c;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->level;
    stack0_7__ = &frame__.stack0_3__->Wind;
    stack0_8__ = stack0_7__->Y;
    stack1_0__ = 0.0f;
    if (!(stack0_8__ < stack1_0__)) goto IL_0923;
IL_081c:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->level;
    stack1_0__ = 0.04f;
    stack0_2__ = Monocle_Scene_OnInterval__System_Single((Monocle_Scene*)frame__.stack0_3__, stack1_0__);
    if (stack0_2__ == false) goto IL_08c8;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->level;
    stack0_7__ = &frame__.stack0_3__->Wind;
    stack0_8__ = stack0_7__->Y;
    stack1_0__ = 0.0f;
    if (!(stack0_8__ < stack1_0__)) goto IL_0889;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->level;
    frame__.stack0_4__ = frame__.stack0_3__->ParticlesBG;
    frame__.stack1_1__ = *Celeste_Glider_P_GlideUp_REF__;
    stack2_0__ = 1;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->Position;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack5_0__ = 20.0f;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_0__, stack5_0__);
    stack3_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_1__, stack4_0__);
    stack4_1__ = 6.0f;
    stack5_0__ = 4.0f;
    memset(&stack4_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_0__, stack4_1__, stack5_0__);
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, frame__.stack1_1__, stack2_0__, stack3_1__, stack4_0__);
    goto IL_08c8;
IL_0889:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->level;
    frame__.stack0_4__ = frame__.stack0_3__->ParticlesBG;
    frame__.stack1_1__ = *Celeste_Glider_P_Glide_REF__;
    stack2_0__ = 1;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->Position;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack5_0__ = 10.0f;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_0__, stack5_0__);
    stack3_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_1__, stack4_0__);
    stack4_1__ = 6.0f;
    stack5_0__ = 4.0f;
    memset(&stack4_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_0__, stack4_1__, stack5_0__);
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, frame__.stack1_1__, stack2_0__, stack3_1__, stack4_0__);
IL_08c8:
    frame__.stack0_0__ = this__;
    Celeste_Glider_PlayOpen(frame__.stack0_0__);
    frame__.stack0_23__ = *Celeste_Input_GliderMoveY_REF__;
    stack0_20__ = frame__.stack0_23__->Value;
    stack1_2__ = 0;
    if (stack0_20__ <= stack1_2__) goto IL_08f5;
    stack0_7__ = &one;
    stack1_0__ = 0.7f;
    stack0_7__->X = stack1_0__;
    stack0_7__ = &one;
    stack1_0__ = 1.4f;
    stack0_7__->Y = stack1_0__;
    goto IL_091a;
IL_08f5:
    frame__.stack0_23__ = *Celeste_Input_GliderMoveY_REF__;
    stack0_20__ = frame__.stack0_23__->Value;
    stack1_2__ = 0;
    if (stack0_20__ >= stack1_2__) goto IL_091a;
    stack0_7__ = &one;
    stack1_0__ = 1.2f;
    stack0_7__->X = stack1_0__;
    stack0_7__ = &one;
    stack1_0__ = 0.8f;
    stack0_7__->Y = stack1_0__;
IL_091a:
    stack0_20__ = 3;
    stack1_2__ = 0;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_20__, (Celeste_RumbleLength)stack1_2__);
    goto IL_0935;
IL_0923:
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->sprite;
    frame__.stack1_5__ = Scan_string2895__;
    stack2_0__ = 0;
    stack3_4__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_10__, frame__.stack1_5__, (bool)stack2_0__, (bool)stack3_4__);
IL_0935:
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->sprite;
    stack0_7__ = &frame__.stack0_10__->Scale;
    frame__.stack1_3__ = this__;
    frame__.stack1_4__ = frame__.stack1_3__->sprite;
    stack1_10__ = &frame__.stack1_4__->Scale;
    stack1_0__ = stack1_10__->Y;
    stack2_3__ = one;
    stack2_1__ = stack2_3__.Y;
    stack3_2__ = Monocle_Engine_get_DeltaTime();
    stack4_1__ = 2.0f;
    stack3_2__ = stack3_2__ * stack4_1__;
    stack1_0__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_0__, stack2_1__, stack3_2__);
    stack0_7__->Y = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->sprite;
    stack0_7__ = &frame__.stack0_10__->Scale;
    frame__.stack1_3__ = this__;
    frame__.stack1_4__ = frame__.stack1_3__->sprite;
    stack1_10__ = &frame__.stack1_4__->Scale;
    stack1_0__ = stack1_10__->X;
    frame__.stack2_4__ = this__;
    frame__.stack2_5__ = frame__.stack2_4__->sprite;
    stack2_6__ = &frame__.stack2_5__->Scale;
    stack2_1__ = stack2_6__->X;
    stack2_0__ = System_Math_Sign__System_Single(stack2_1__);
    stack2_1__ = (float)stack2_0__;
    stack3_1__ = one;
    stack3_2__ = stack3_1__.X;
    stack2_1__ = stack2_1__ * stack3_2__;
    stack3_2__ = Monocle_Engine_get_DeltaTime();
    stack4_1__ = 2.0f;
    stack3_2__ = stack3_2__ * stack4_1__;
    stack1_0__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_0__, stack2_1__, stack3_2__);
    stack0_7__->X = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_21__ = frame__.stack0_0__->tutorialGui;
    if (frame__.stack0_21__ == NULL) goto IL_0a19;
    frame__.stack0_0__ = this__;
    frame__.stack0_21__ = frame__.stack0_0__->tutorialGui;
    frame__.stack1_3__ = this__;
    stack1_11__ = frame__.stack1_3__->tutorial;
    if (stack1_11__ == false) goto IL_09f1;
    frame__.stack1_3__ = this__;
    frame__.stack1_12__ = frame__.stack1_3__->Hold;
    stack1_11__ = Celeste_Holdable_get_IsHeld(frame__.stack1_12__);
    if (stack1_11__ != false) goto IL_09f1;
    frame__.stack1_3__ = this__;
    stack2_0__ = 4;
    stack1_11__ = Celeste_Actor_OnGround__System_Int32((Celeste_Actor*)frame__.stack1_3__, stack2_0__);
    if (stack1_11__ != false) goto IL_09ee;
    frame__.stack1_3__ = this__;
    stack1_11__ = frame__.stack1_3__->bubble;
    { stack1_2__ = (int)stack1_11__; goto IL_09f2; };
IL_09ee:
    stack1_2__ = 1;
    goto IL_09f2;
IL_09f1:
    stack1_2__ = 0;
IL_09f2:
    frame__.stack0_21__->Open = (bool)stack1_2__;
    il2c_return_unlink(&frame__);
IL_09f8:
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_6__ = frame__.stack1_3__->Position;
    frame__.stack2_4__ = this__;
    stack2_3__ = frame__.stack2_4__->Speed;
    stack3_2__ = Monocle_Engine_get_DeltaTime();
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_3__, stack3_2__);
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_3__);
    frame__.stack0_0__->Position = stack1_6__;
IL_0a19:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Glider.PlayOpen()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Glider_PlayOpen_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Glider* stack0_0__;
    Monocle_Sprite* stack0_1__;
    System_String* stack0_2__;
    Celeste_Level* stack0_4__;
    Monocle_ParticleSystem* stack0_5__;
    Celeste_Holdable* stack0_6__;
    System_String* stack1_0__;
    Monocle_ParticleType* stack1_3__;
    Celeste_Glider* stack3_1__;
    Celeste_Glider* stack5_1__;
    Monocle_Sprite* stack5_2__;
    Celeste_Glider* stack6_0__;
    Monocle_Sprite* stack6_1__;
} Celeste_Glider_PlayOpen_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Glider_PlayOpen(Celeste_Glider* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    int32_t stack0_7__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    int32_t stack1_4__;
    int32_t stack2_0__;
    float stack2_1__;
    int32_t stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    float stack4_1__;
    float stack5_0__;
    float stack6_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Glider_PlayOpen_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack0_2__ = Monocle_Sprite_get_CurrentAnimationID(frame__.stack0_1__);
    frame__.stack1_0__ = Scan_string1372__;
    stack0_3__ = System_String_op_Inequality__System_String_System_String(frame__.stack0_2__, frame__.stack1_0__);
    if (stack0_3__ == false) goto IL_00d5;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack0_2__ = Monocle_Sprite_get_CurrentAnimationID(frame__.stack0_1__);
    frame__.stack1_0__ = Scan_string2891__;
    stack0_3__ = System_String_op_Inequality__System_String_System_String(frame__.stack0_2__, frame__.stack1_0__);
    if (stack0_3__ == false) goto IL_00d5;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_0__ = Scan_string1372__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_0__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack1_1__ = 1.5f;
    stack2_1__ = 0.6f;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_1__, stack2_1__);
    frame__.stack0_1__->Scale = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->level;
    frame__.stack0_5__ = frame__.stack0_4__->Particles;
    frame__.stack1_3__ = *Celeste_Glider_P_Expand_REF__;
    stack2_0__ = 16;
    frame__.stack3_1__ = this__;
    stack3_2__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack3_1__);
    stack4_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack5_0__ = -12.0f;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_0__, stack5_0__);
    frame__.stack5_1__ = this__;
    frame__.stack5_2__ = frame__.stack5_1__->sprite;
    stack5_0__ = frame__.stack5_2__->Rotation;
    stack4_0__ = Monocle_Calc_Rotate__Microsoft_Xna_Framework_Vector2_System_Single(stack4_0__, stack5_0__);
    stack3_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_2__, stack4_0__);
    stack4_1__ = 8.0f;
    stack5_0__ = 3.0f;
    memset(&stack4_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_0__, stack4_1__, stack5_0__);
    stack5_0__ = -1.5707964f;
    frame__.stack6_0__ = this__;
    frame__.stack6_1__ = frame__.stack6_0__->sprite;
    stack6_2__ = frame__.stack6_1__->Rotation;
    stack5_0__ = stack5_0__ + stack6_2__;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_5__, frame__.stack1_3__, stack2_0__, stack3_2__, stack4_0__, stack5_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->Hold;
    stack0_3__ = Celeste_Holdable_get_IsHeld(frame__.stack0_6__);
    if (stack0_3__ == false) goto IL_00d5;
    stack0_7__ = 1;
    stack1_4__ = 0;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_7__, (Celeste_RumbleLength)stack1_4__);
IL_00d5:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Glider.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Glider_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Glider* stack0_0__;
    Monocle_Sprite* stack0_2__;
    Celeste_Glider* stack1_1__;
} Celeste_Glider_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Glider_Render(Celeste_Glider* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack0_4__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    Microsoft_Xna_Framework_Color stack1_3__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Glider_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->destroyed;
    if (stack0_1__ != false) goto IL_0013;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->sprite;
    Monocle_GraphicsComponent_DrawSimpleOutline((Monocle_GraphicsComponent*)frame__.stack0_2__);
IL_0013:
    frame__.stack0_0__ = this__;
    Monocle_Entity_Render((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->bubble;
    if (stack0_1__ == false) goto IL_004c;
    stack0_3__ = 0;
    i = stack0_3__;
    goto IL_0047;
IL_0025:
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->Position;
    frame__.stack1_1__ = this__;
    stack2_0__ = i;
    stack1_2__ = Celeste_Glider_PlatformAdd__System_Int32(frame__.stack1_1__, stack2_0__);
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_4__, stack1_2__);
    frame__.stack1_1__ = this__;
    stack2_0__ = i;
    stack1_3__ = Celeste_Glider_PlatformColor__System_Int32(frame__.stack1_1__, stack2_0__);
    Monocle_Draw_Point__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(stack0_4__, stack1_3__);
    stack0_3__ = i;
    stack1_0__ = 1;
    stack0_3__ = stack0_3__ + stack1_0__;
    i = stack0_3__;
IL_0047:
    stack0_3__ = i;
    stack1_0__ = 24;
    if (stack0_3__ < stack1_0__) goto IL_0025;
IL_004c:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Glider.WindMode(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Glider_WindMode__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Glider* stack0_0__;
    Celeste_Holdable* stack0_1__;
} Celeste_Glider_WindMode__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Glider_WindMode__Microsoft_Xna_Framework_Vector2(Celeste_Glider* this__, Microsoft_Xna_Framework_Vector2 wind)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack0_3__;
    float stack0_4__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack2_0__;
    untyped_ptr stack2_1__;
    untyped_ptr stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Glider_WindMode__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Hold;
    stack0_2__ = Celeste_Holdable_get_IsHeld(frame__.stack0_1__);
    if (stack0_2__ != false) goto IL_004b;
    stack0_3__ = wind;
    stack0_4__ = stack0_3__.X;
    stack1_0__ = 0.0f;
    if (stack0_4__ == stack1_0__) goto IL_002f;
    frame__.stack0_0__ = this__;
    stack1_1__ = wind;
    stack1_0__ = stack1_1__.X;
    stack2_0__ = 0.5f;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack2_1__ = NULL;
    stack3_0__ = NULL;
    stack0_2__ = Celeste_Actor_MoveH__System_Single_Celeste_Collision_Celeste_Solid((Celeste_Actor*)frame__.stack0_0__, stack1_0__, (Celeste_Collision*)stack2_1__, (Celeste_Solid*)stack3_0__);
IL_002f:
    stack0_3__ = wind;
    stack0_4__ = stack0_3__.Y;
    stack1_0__ = 0.0f;
    if (stack0_4__ == stack1_0__) goto IL_004b;
    frame__.stack0_0__ = this__;
    stack1_1__ = wind;
    stack1_0__ = stack1_1__.Y;
    stack2_1__ = NULL;
    stack3_0__ = NULL;
    stack0_2__ = Celeste_Actor_MoveV__System_Single_Celeste_Collision_Celeste_Solid((Celeste_Actor*)frame__.stack0_0__, stack1_0__, (Celeste_Collision*)stack2_1__, (Celeste_Solid*)stack3_0__);
IL_004b:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Glider.PlatformAdd(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Glider_PlatformAdd__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Glider* stack2_0__;
    Monocle_Scene* stack2_1__;
} Celeste_Glider_PlatformAdd__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Celeste_Glider_PlatformAdd__System_Int32(Celeste_Glider* this__, int32_t num)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    float stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_2__;
    int32_t stack1_0__;
    float stack1_1__;
    float stack2_2__;
    double stack2_3__;
    int32_t stack2_4__;
    int32_t stack3_0__;
    float stack3_1__;
    double stack3_2__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Glider_PlatformAdd__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = -12;
    stack1_0__ = num;
    stack0_0__ = stack0_0__ + stack1_0__;
    stack0_1__ = (float)stack0_0__;
    stack1_0__ = -5;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack2_0__);
    stack2_2__ = frame__.stack2_1__->TimeActive;
    stack3_0__ = num;
    stack3_1__ = (float)stack3_0__;
    stack4_0__ = 0.2f;
    stack3_1__ = stack3_1__ * stack4_0__;
    stack2_2__ = stack2_2__ + stack3_1__;
    stack2_3__ = (double)stack2_2__;
    stack2_3__ = System_Math_Sin__System_Double(stack2_3__);
    stack3_2__ = 1.7999999523162842;
    stack2_3__ = (double)stack2_3__ * (double)stack3_2__;
    stack2_3__ = System_Math_Round__System_Double(stack2_3__);
    stack2_4__ = (int32_t)stack2_3__;
    stack1_0__ = stack1_0__ + stack2_4__;
    stack1_1__ = (float)stack1_0__;
    memset(&stack0_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_2__, stack0_1__, stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.Glider.PlatformColor(System.Int32)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Color Celeste_Glider_PlatformColor__System_Int32(Celeste_Glider* this__, int32_t num)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    Microsoft_Xna_Framework_Color stack0_1__;
    int32_t stack1_0__;
    float stack1_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = num;
    stack1_0__ = 1;
    if (stack0_0__ <= stack1_0__) goto IL_0009;
    stack0_0__ = num;
    stack1_0__ = 22;
    if (stack0_0__ < stack1_0__) goto IL_0019;
IL_0009:
    stack0_1__ = Microsoft_Xna_Framework_Color_get_White();
    stack1_1__ = 0.4f;
    stack0_1__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_1__, stack1_1__);
    il2c_return_with_value(stack0_1__);
IL_0019:
    stack0_1__ = Microsoft_Xna_Framework_Color_get_White();
    stack1_1__ = 0.8f;
    stack0_1__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_1__, stack1_1__);
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Glider.OnCollideH(Celeste.CollisionData)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Glider_OnCollideH__Celeste_CollisionData_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Platform* stack0_1__;
    Celeste_DashSwitch* stack0_2__;
    Celeste_DashCollision* stack0_3__;
    Celeste_Glider* stack0_5__;
    System_String* stack0_8__;
    FMOD_Studio_EventInstance* stack0_9__;
    Monocle_Sprite* stack0_11__;
    Celeste_Glider* stack1_2__;
    Celeste_Glider* stack3_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_0___type__;
    const Celeste_CollisionData* stack0_0___value_ptr__;
} Celeste_Glider_OnCollideH__Celeste_CollisionData_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Glider_OnCollideH__Celeste_CollisionData(Celeste_Glider* this__, Celeste_CollisionData data)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_CollisionData stack0_0__;
    memset(&stack0_0__, 0, sizeof stack0_0__);
    Celeste_DashCollisionResults stack0_4__;
    Microsoft_Xna_Framework_Vector2* stack0_6__;
    float stack0_7__;
    float* stack0_10__;
    untyped_ptr stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    float* stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2* stack3_1__;
    float stack3_2__;
    int32_t stack3_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Glider_OnCollideH__Celeste_CollisionData_EXECUTION_FRAME__ frame__ =
        { NULL, 9, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_CollisionData), NULL };
    frame__.stack0_0___value_ptr__ = &stack0_0__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = data;
    frame__.stack0_1__ = stack0_0__.Hit;
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_DashSwitch);
    if (frame__.stack0_2__ == NULL) goto IL_003f;
    stack0_0__ = data;
    frame__.stack0_1__ = stack0_0__.Hit;
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_DashSwitch);
    frame__.stack0_3__ = frame__.stack0_2__->OnDashCollide;
    stack1_0__ = NULL;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    frame__.stack3_0__ = this__;
    stack3_1__ = &frame__.stack3_0__->Speed;
    stack3_2__ = stack3_1__->X;
    stack3_3__ = System_Math_Sign__System_Single(stack3_2__);
    stack3_2__ = (float)stack3_3__;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_0__, stack3_2__);
    stack0_4__ = Celeste_DashCollision_Invoke__Celeste_Player_Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, (Celeste_Player*)stack1_0__, stack2_0__);
IL_003f:
    frame__.stack0_5__ = this__;
    stack0_6__ = &frame__.stack0_5__->Speed;
    stack0_7__ = stack0_6__->X;
    stack1_1__ = 0.0f;
    if (!(stack0_7__ < stack1_1__)) goto IL_0064;
    frame__.stack0_8__ = Scan_string2896__;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->Position;
    frame__.stack0_9__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_8__, stack1_3__);
    goto IL_0075;
IL_0064:
    frame__.stack0_8__ = Scan_string2897__;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->Position;
    frame__.stack0_9__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_8__, stack1_3__);
IL_0075:
    frame__.stack0_5__ = this__;
    stack0_6__ = &frame__.stack0_5__->Speed;
    stack0_10__ = &stack0_6__->X;
    stack1_4__ = stack0_10__;
    stack1_1__ = *stack1_4__;
    stack2_1__ = -1.0f;
    stack1_1__ = stack1_1__ * stack2_1__;
    *stack0_10__ = stack1_1__;
    frame__.stack0_5__ = this__;
    frame__.stack0_11__ = frame__.stack0_5__->sprite;
    stack1_1__ = 0.8f;
    stack2_1__ = 1.2f;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_1__, stack2_1__);
    frame__.stack0_11__->Scale = stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Glider.OnCollideV(Celeste.CollisionData)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Glider_OnCollideV__Celeste_CollisionData_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Glider* stack0_0__;
    Monocle_Sprite* stack0_3__;
    System_String* stack0_4__;
    FMOD_Studio_EventInstance* stack0_5__;
    Celeste_Glider* stack1_2__;
} Celeste_Glider_OnCollideV__Celeste_CollisionData_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Glider_OnCollideV__Celeste_CollisionData(Celeste_Glider* this__, Celeste_CollisionData data)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float stack0_2__;
    float* stack0_6__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float* stack1_3__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Glider_OnCollideV__Celeste_CollisionData_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->Speed;
    stack0_2__ = stack0_1__->Y;
    stack0_2__ = System_Math_Abs__System_Single(stack0_2__);
    stack1_0__ = 8.0f;
    if (!(stack0_2__ > stack1_0__)) goto IL_0042;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->sprite;
    stack1_0__ = 1.2f;
    stack2_0__ = 0.8f;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_0__, stack2_0__);
    frame__.stack0_3__->Scale = stack1_1__;
    frame__.stack0_4__ = Scan_string2898__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->Position;
    frame__.stack0_5__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_1__);
IL_0042:
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->Speed;
    stack0_2__ = stack0_1__->Y;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ < stack1_0__)) goto IL_0069;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->Speed;
    stack0_6__ = &stack0_1__->Y;
    stack1_3__ = stack0_6__;
    stack1_0__ = *stack1_3__;
    stack2_0__ = -0.5f;
    stack1_0__ = stack1_0__ * stack2_0__;
    *stack0_6__ = stack1_0__;
    il2c_return_unlink(&frame__);
IL_0069:
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->Speed;
    stack1_0__ = 0.0f;
    stack0_1__->Y = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Glider.OnPickup()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Glider_OnPickup_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Glider* stack0_0__;
    Monocle_Wiggler* stack0_3__;
    Celeste_Level* stack0_4__;
    Monocle_ParticleSystem* stack0_5__;
    Monocle_BitTag* stack1_2__;
    Monocle_ParticleType* stack1_4__;
    Celeste_Glider* stack2_0__;
    Celeste_Glider* stack3_0__;
} Celeste_Glider_OnPickup_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Glider_OnPickup(Celeste_Glider* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    Microsoft_Xna_Framework_Color stack3_2__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Glider_OnPickup_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->bubble;
    if (stack0_1__ == false) goto IL_0043;
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_003e;
IL_000c:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->level;
    frame__.stack0_5__ = frame__.stack0_4__->Particles;
    frame__.stack1_4__ = *Celeste_Glider_P_Platform_REF__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Position;
    frame__.stack3_0__ = this__;
    stack4_0__ = i;
    stack3_1__ = Celeste_Glider_PlatformAdd__System_Int32(frame__.stack3_0__, stack4_0__);
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_1__);
    frame__.stack3_0__ = this__;
    stack4_0__ = i;
    stack3_2__ = Celeste_Glider_PlatformColor__System_Int32(frame__.stack3_0__, stack4_0__);
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_5__, frame__.stack1_4__, stack2_1__, stack3_2__);
    stack0_2__ = i;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    i = stack0_2__;
IL_003e:
    stack0_2__ = i;
    stack1_0__ = 24;
    if (stack0_2__ < stack1_0__) goto IL_000c;
IL_0043:
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->AllowPushing = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_0__->Speed = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = *Celeste_Tags_Persistent_REF__;
    stack1_0__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_2__);
    Monocle_Entity_AddTag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.5f;
    frame__.stack0_0__->highFrictionTimer = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->bubble = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->wiggler;
    Monocle_Wiggler_Start(frame__.stack0_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->tutorial = (bool)stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Glider.OnRelease(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Glider_OnRelease__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_2__;
    FMOD_Studio_EventInstance* stack0_3__;
    Celeste_Glider* stack0_4__;
    Monocle_Wiggler* stack0_7__;
    Celeste_Glider* stack1_1__;
    Monocle_BitTag* stack1_4__;
} Celeste_Glider_OnRelease__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Glider_OnRelease__Microsoft_Xna_Framework_Vector2(Celeste_Glider* this__, Microsoft_Xna_Framework_Vector2 force)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_0__;
    float stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_5__;
    float* stack0_6__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    int32_t stack1_3__;
    float* stack1_5__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Glider_OnRelease__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = force;
    stack0_1__ = stack0_0__.X;
    stack1_0__ = 0.0f;
    if (stack0_1__ != stack1_0__) goto IL_001e;
    frame__.stack0_2__ = Scan_string2899__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack0_3__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_2__);
IL_001e:
    frame__.stack0_4__ = this__;
    stack1_3__ = 1;
    frame__.stack0_4__->AllowPushing = (bool)stack1_3__;
    frame__.stack0_4__ = this__;
    frame__.stack1_4__ = *Celeste_Tags_Persistent_REF__;
    stack1_3__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_4__);
    Monocle_Entity_RemoveTag__System_Int32((Monocle_Entity*)frame__.stack0_4__, stack1_3__);
    stack0_5__ = &force;
    stack0_6__ = &stack0_5__->Y;
    stack1_5__ = stack0_6__;
    stack1_0__ = *stack1_5__;
    stack2_0__ = 0.5f;
    stack1_0__ = stack1_0__ * stack2_0__;
    *stack0_6__ = stack1_0__;
    stack0_0__ = force;
    stack0_1__ = stack0_0__.X;
    stack1_0__ = 0.0f;
    if (stack0_1__ == stack1_0__) goto IL_006b;
    stack0_0__ = force;
    stack0_1__ = stack0_0__.Y;
    stack1_0__ = 0.0f;
    if (stack0_1__ != stack1_0__) goto IL_006b;
    stack0_5__ = &force;
    stack1_0__ = -0.4f;
    stack0_5__->Y = stack1_0__;
IL_006b:
    frame__.stack0_4__ = this__;
    stack1_2__ = force;
    stack2_0__ = 100.0f;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_2__, stack2_0__);
    frame__.stack0_4__->Speed = stack1_2__;
    frame__.stack0_4__ = this__;
    frame__.stack0_7__ = frame__.stack0_4__->wiggler;
    Monocle_Wiggler_Start(frame__.stack0_7__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Glider.OnSquish(Celeste.CollisionData)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Glider_OnSquish__Celeste_CollisionData_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Glider* stack0_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_0___type__;
    const Celeste_CollisionData* stack1_0___value_ptr__;
} Celeste_Glider_OnSquish__Celeste_CollisionData_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Glider_OnSquish__Celeste_CollisionData(Celeste_Glider* this__, Celeste_CollisionData data)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Celeste_CollisionData stack1_0__;
    memset(&stack1_0__, 0, sizeof stack1_0__);
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Glider_OnSquish__Celeste_CollisionData_EXECUTION_FRAME__ frame__ =
        { NULL, 1, 1, NULL, il2c_typeof(Celeste_CollisionData), NULL };
    frame__.stack1_0___value_ptr__ = &stack1_0__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = data;
    stack2_0__ = 3;
    stack3_0__ = 3;
    stack0_1__ = Celeste_Actor_TrySquishWiggle__Celeste_CollisionData_System_Int32_System_Int32((Celeste_Actor*)frame__.stack0_0__, stack1_0__, stack2_0__, stack3_0__);
    if (stack0_1__ != false) goto IL_0011;
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
IL_0011:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Glider.HitSpring(Celeste.Spring)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Glider_HitSpring__Celeste_Spring_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Glider* stack0_0__;
    Celeste_Holdable* stack0_1__;
    Celeste_Spring* stack0_3__;
    Monocle_Wiggler* stack0_8__;
    Celeste_Spring* stack1_3__;
} Celeste_Glider_HitSpring__Celeste_Spring_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Glider_HitSpring__Celeste_Spring(Celeste_Glider* this__, Celeste_Spring* spring)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    Celeste_Spring_Orientations stack0_4__;
    Microsoft_Xna_Framework_Vector2* stack0_5__;
    float stack0_6__;
    float* stack0_7__;
    int32_t stack0_9__;
    float stack1_0__;
    float* stack1_1__;
    int32_t stack1_2__;
    float stack2_0__;
    untyped_ptr stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Glider_HitSpring__Celeste_Spring_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Hold;
    stack0_2__ = Celeste_Holdable_get_IsHeld(frame__.stack0_1__);
    if (stack0_2__ != false) goto IL_013c;
    frame__.stack0_3__ = spring;
    stack0_4__ = frame__.stack0_3__->Orientation;
    if (stack0_4__ != 0) goto IL_0066;
    frame__.stack0_0__ = this__;
    stack0_5__ = &frame__.stack0_0__->Speed;
    stack0_6__ = stack0_5__->Y;
    stack1_0__ = 0.0f;
    if (!(stack0_6__ >= stack1_0__)) goto IL_0066;
    frame__.stack0_0__ = this__;
    stack0_5__ = &frame__.stack0_0__->Speed;
    stack0_7__ = &stack0_5__->X;
    stack1_1__ = stack0_7__;
    stack1_0__ = *stack1_1__;
    stack2_0__ = 0.5f;
    stack1_0__ = stack1_0__ * stack2_0__;
    *stack0_7__ = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_5__ = &frame__.stack0_0__->Speed;
    stack1_0__ = -160.0f;
    stack0_5__->Y = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0.15f;
    frame__.stack0_0__->noGravityTimer = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->wiggler;
    Monocle_Wiggler_Start(frame__.stack0_8__);
    stack0_9__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_9__);
IL_0066:
    frame__.stack0_3__ = spring;
    stack0_4__ = frame__.stack0_3__->Orientation;
    stack1_2__ = 1;
    if (stack0_4__ != stack1_2__) goto IL_00d1;
    frame__.stack0_0__ = this__;
    stack0_5__ = &frame__.stack0_0__->Speed;
    stack0_6__ = stack0_5__->X;
    stack1_0__ = 0.0f;
    if (!(stack0_6__ <= stack1_0__)) goto IL_00d1;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = spring;
    stack1_0__ = Monocle_Entity_get_CenterY((Monocle_Entity*)frame__.stack1_3__);
    stack2_0__ = 5.0f;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_0__ = 4.0f;
    stack3_0__ = NULL;
    Celeste_Actor_MoveTowardsY__System_Single_System_Single_Celeste_Collision((Celeste_Actor*)frame__.stack0_0__, stack1_0__, stack2_0__, (Celeste_Collision*)stack3_0__);
    frame__.stack0_0__ = this__;
    stack0_5__ = &frame__.stack0_0__->Speed;
    stack1_0__ = 160.0f;
    stack0_5__->X = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_5__ = &frame__.stack0_0__->Speed;
    stack1_0__ = -80.0f;
    stack0_5__->Y = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0.1f;
    frame__.stack0_0__->noGravityTimer = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->wiggler;
    Monocle_Wiggler_Start(frame__.stack0_8__);
    stack0_9__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_9__);
IL_00d1:
    frame__.stack0_3__ = spring;
    stack0_4__ = frame__.stack0_3__->Orientation;
    stack1_2__ = 2;
    if (stack0_4__ != stack1_2__) goto IL_013c;
    frame__.stack0_0__ = this__;
    stack0_5__ = &frame__.stack0_0__->Speed;
    stack0_6__ = stack0_5__->X;
    stack1_0__ = 0.0f;
    if (!(stack0_6__ >= stack1_0__)) goto IL_013c;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = spring;
    stack1_0__ = Monocle_Entity_get_CenterY((Monocle_Entity*)frame__.stack1_3__);
    stack2_0__ = 5.0f;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_0__ = 4.0f;
    stack3_0__ = NULL;
    Celeste_Actor_MoveTowardsY__System_Single_System_Single_Celeste_Collision((Celeste_Actor*)frame__.stack0_0__, stack1_0__, stack2_0__, (Celeste_Collision*)stack3_0__);
    frame__.stack0_0__ = this__;
    stack0_5__ = &frame__.stack0_0__->Speed;
    stack1_0__ = -160.0f;
    stack0_5__->X = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_5__ = &frame__.stack0_0__->Speed;
    stack1_0__ = -80.0f;
    stack0_5__->Y = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0.1f;
    frame__.stack0_0__->noGravityTimer = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->wiggler;
    Monocle_Wiggler_Start(frame__.stack0_8__);
    stack0_9__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_9__);
IL_013c:
    stack0_9__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_9__);
}

///////////////////////////////////////
// [3] Celeste.Glider.DestroyAnimationRoutine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Glider_DestroyAnimationRoutine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Glider__DestroyAnimationRoutine_d__38* stack0_1__;
    Celeste_Glider__DestroyAnimationRoutine_d__38* stack1_0__;
    Celeste_Glider* stack2_0__;
} Celeste_Glider_DestroyAnimationRoutine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_Glider_DestroyAnimationRoutine(Celeste_Glider* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Glider_DestroyAnimationRoutine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_Glider__DestroyAnimationRoutine_d__38);
    Celeste_Glider__DestroyAnimationRoutine_d__38__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_Glider__DestroyAnimationRoutine_d__38, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.Glider.<.ctor>b__23_0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Glider___ctor_b__23_0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Glider* stack0_0__;
} Celeste_Glider___ctor_b__23_0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Celeste_Glider___ctor_b__23_0(Celeste_Glider* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Glider___ctor_b__23_0_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Speed;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Glider_VTABLE_DECL__ Celeste_Glider_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_Glider_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_Glider_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_Glider_Update,
    (bool (*)(void*, Celeste_JumpThru*))Celeste_Actor_IsRiding__Celeste_JumpThru,
    (bool (*)(void*, Celeste_Solid*))Celeste_Actor_IsRiding__Celeste_Solid,
    (void (*)(void*, Celeste_CollisionData))Celeste_Glider_OnSquish__Celeste_CollisionData,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_Glider_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Glider, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_Glider_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Glider, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Glider, "Celeste.Glider", IL2C_TYPE_REFERENCE, sizeof(Celeste_Glider), Celeste_Actor, 12, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Glider, Microsoft_Xna_Framework_Vector2, Speed)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Glider, Hold)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Glider, level)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Glider, onCollideH)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Glider, onCollideV)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Glider, Microsoft_Xna_Framework_Vector2, prevLiftSpeed)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Glider, Microsoft_Xna_Framework_Vector2, startPos)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Glider, sprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Glider, wiggler)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Glider, platformSine)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Glider, fallingSfx)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Glider, tutorialGui)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Glider, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Glider, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Glider

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Glider.<DestroyAnimationRoutine>d__38

extern /* public sealed */ void Celeste_Glider__DestroyAnimationRoutine_d__38__ctor__System_Int32(Celeste_Glider__DestroyAnimationRoutine_d__38* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Glider__DestroyAnimationRoutine_d__38_System_IDisposable_Dispose(Celeste_Glider__DestroyAnimationRoutine_d__38* this__);
extern /* private sealed */ System_Object* Celeste_Glider__DestroyAnimationRoutine_d__38_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Glider__DestroyAnimationRoutine_d__38* this__);
extern /* private sealed */ void Celeste_Glider__DestroyAnimationRoutine_d__38_System_Collections_IEnumerator_Reset(Celeste_Glider__DestroyAnimationRoutine_d__38* this__);
extern /* private sealed */ System_Object* Celeste_Glider__DestroyAnimationRoutine_d__38_System_Collections_IEnumerator_get_Current(Celeste_Glider__DestroyAnimationRoutine_d__38* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Glider.<DestroyAnimationRoutine>d__38

///////////////////////////////////////
// [3] Celeste.Glider.<DestroyAnimationRoutine>d__38..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Glider__DestroyAnimationRoutine_d__38__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Glider__DestroyAnimationRoutine_d__38* stack0_0__;
} Celeste_Glider__DestroyAnimationRoutine_d__38__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Glider__DestroyAnimationRoutine_d__38__ctor__System_Int32(Celeste_Glider__DestroyAnimationRoutine_d__38* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Glider__DestroyAnimationRoutine_d__38__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.Glider.<DestroyAnimationRoutine>d__38.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_Glider__DestroyAnimationRoutine_d__38_System_IDisposable_Dispose(Celeste_Glider__DestroyAnimationRoutine_d__38* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.Glider.<DestroyAnimationRoutine>d__38.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Glider__DestroyAnimationRoutine_d__38_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Glider* local1__;
    Celeste_Glider__DestroyAnimationRoutine_d__38* stack0_0__;
    Celeste_Glider* stack0_2__;
    System_String* stack0_3__;
    FMOD_Studio_EventInstance* stack0_4__;
    Monocle_Sprite* stack0_5__;
    Celeste_Glider* stack1_1__;
    System_String* stack1_3__;
    il2c_boxedtype(System_Single)* stack1_5__;
} Celeste_Glider__DestroyAnimationRoutine_d__38_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Glider__DestroyAnimationRoutine_d__38_MoveNext(Celeste_Glider__DestroyAnimationRoutine_d__38* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack1_4__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Glider__DestroyAnimationRoutine_d__38_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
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
    if (stack0_1__ == stack1_0__) goto IL_005a;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_3__ = Scan_string2900__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_2__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->sprite;
    frame__.stack1_3__ = Scan_string2901__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_5__, frame__.stack1_3__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_4__ = 1.0f;
    frame__.stack1_5__ = il2c_box(&stack1_4__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_005a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_2__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Glider.<DestroyAnimationRoutine>d__38.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Glider__DestroyAnimationRoutine_d__38_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Glider__DestroyAnimationRoutine_d__38* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Glider__DestroyAnimationRoutine_d__38_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Glider__DestroyAnimationRoutine_d__38_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Glider__DestroyAnimationRoutine_d__38* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Glider__DestroyAnimationRoutine_d__38_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Glider.<DestroyAnimationRoutine>d__38.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Glider__DestroyAnimationRoutine_d__38_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_Glider__DestroyAnimationRoutine_d__38_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Glider__DestroyAnimationRoutine_d__38_System_Collections_IEnumerator_Reset(Celeste_Glider__DestroyAnimationRoutine_d__38* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Glider__DestroyAnimationRoutine_d__38_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Glider.<DestroyAnimationRoutine>d__38.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Glider__DestroyAnimationRoutine_d__38_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Glider__DestroyAnimationRoutine_d__38* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Glider__DestroyAnimationRoutine_d__38_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Glider__DestroyAnimationRoutine_d__38_System_Collections_IEnumerator_get_Current(Celeste_Glider__DestroyAnimationRoutine_d__38* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Glider__DestroyAnimationRoutine_d__38_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_Glider__DestroyAnimationRoutine_d__38_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Glider__DestroyAnimationRoutine_d__38, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_Glider__DestroyAnimationRoutine_d__38_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_Glider__DestroyAnimationRoutine_d__38_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Glider__DestroyAnimationRoutine_d__38, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_Glider__DestroyAnimationRoutine_d__38_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_Glider__DestroyAnimationRoutine_d__38_MoveNext,
    .Reset = (void (*)(void*))Celeste_Glider__DestroyAnimationRoutine_d__38_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_Glider__DestroyAnimationRoutine_d__38_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Glider__DestroyAnimationRoutine_d__38, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_Glider__DestroyAnimationRoutine_d__38_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Glider__DestroyAnimationRoutine_d__38, "Celeste.Glider+<DestroyAnimationRoutine>d__38", IL2C_TYPE_REFERENCE, sizeof(Celeste_Glider__DestroyAnimationRoutine_d__38), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Glider__DestroyAnimationRoutine_d__38, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Glider__DestroyAnimationRoutine_d__38, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Glider__DestroyAnimationRoutine_d__38, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Glider__DestroyAnimationRoutine_d__38, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Glider__DestroyAnimationRoutine_d__38, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
