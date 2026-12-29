// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.TouchSwitch

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TouchSwitch

extern /* private */ Celeste_Level* Celeste_TouchSwitch_get_level(Celeste_TouchSwitch* this__);
extern /* private */ void Celeste_TouchSwitch_OnPlayer__Celeste_Player(Celeste_TouchSwitch* this__, Celeste_Player* player);
extern /* private */ void Celeste_TouchSwitch_OnHoldable__Celeste_Holdable(Celeste_TouchSwitch* this__, Celeste_Holdable* h);
extern /* private */ void Celeste_TouchSwitch_OnSeeker__Celeste_Seeker(Celeste_TouchSwitch* this__, Celeste_Seeker* seeker);
extern /* private */ void Celeste_TouchSwitch___ctor_b__16_0(Celeste_TouchSwitch* this__);
extern /* private */ void Celeste_TouchSwitch___ctor_b__16_1(Celeste_TouchSwitch* this__);
extern /* private */ void Celeste_TouchSwitch___ctor_b__16_2(Celeste_TouchSwitch* this__);
extern /* private */ void Celeste_TouchSwitch___ctor_b__16_3__System_Single(Celeste_TouchSwitch* this__, float v);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_TouchSwitch_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_TouchSwitch_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleType* P_Fire;
    Monocle_ParticleType* P_FireWhite;
} Celeste_TouchSwitch_STATIC_FIELDS__ = { NULL, 2, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_TouchSwitch__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_TouchSwitch_TYPE_INITIALIZER_INFORMATION__, &Celeste_TouchSwitch_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Monocle_ParticleType** Celeste_TouchSwitch_P_Fire_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_TouchSwitch_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_TouchSwitch__TryIntialize__();
    }
    return &Celeste_TouchSwitch_STATIC_FIELDS__.P_Fire;
}

Monocle_ParticleType** Celeste_TouchSwitch_P_FireWhite_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_TouchSwitch_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_TouchSwitch__TryIntialize__();
    }
    return &Celeste_TouchSwitch_STATIC_FIELDS__.P_FireWhite;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.TouchSwitch

///////////////////////////////////////
// [3] Celeste.TouchSwitch.get_level()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TouchSwitch_get_level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TouchSwitch* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
} Celeste_TouchSwitch_get_level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Level* Celeste_TouchSwitch_get_level(Celeste_TouchSwitch* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TouchSwitch_get_level_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_castclass(frame__.stack0_1__, Celeste_Level);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.TouchSwitch..ctor(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TouchSwitch__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Switch* local0__;
    Celeste_BloomPoint* local1__;
    Monocle_Wiggler* local2__;
    Celeste_SoundSource* local3__;
    Celeste_TouchSwitch* stack0_0__;
    Celeste_BloomPoint* stack0_1__;
    Monocle_Sprite* stack0_2__;
    Monocle_Image* stack0_3__;
    Celeste_Switch* stack0_4__;
    Monocle_Atlas* stack1_0__;
    Monocle_MTexture* stack1_1__;
    Monocle_Sprite* stack1_2__;
    System_String* stack1_3__;
    Celeste_TouchSwitch* stack1_7__;
    Celeste_Switch* stack1_8__;
    System_Action_Player_* stack1_9__;
    Celeste_PlayerCollider* stack1_10__;
    Celeste_BloomPoint* stack1_11__;
    Monocle_Hitbox* stack1_13__;
    System_Action_Holdable_* stack1_14__;
    Celeste_HoldableCollider* stack1_15__;
    System_Action_Seeker_* stack1_16__;
    Celeste_SeekerCollider* stack1_17__;
    System_Action* stack1_18__;
    Monocle_Wiggler* stack1_19__;
    Celeste_VertexLight* stack1_20__;
    Celeste_SoundSource* stack1_21__;
    System_String* stack2_0__;
    Celeste_Switch* stack2_2__;
    Celeste_BloomPoint* stack2_6__;
    Monocle_Hitbox* stack2_7__;
    Monocle_Wiggler* stack2_8__;
    Celeste_SoundSource* stack2_9__;
    Celeste_Switch* stack3_0__;
    Monocle_Hitbox* stack3_2__;
    Celeste_BloomPoint* stack3_3__;
    Monocle_Wiggler* stack3_5__;
    Celeste_SoundSource* stack3_6__;
    il2c_arraytype(System_Int32)* stack4_2__;
    System_String* stack4_3__;
    Monocle_Chooser_String_* stack4_4__;
    Celeste_TouchSwitch* stack4_5__;
    System_Action_Single_* stack4_6__;
    il2c_arraytype(System_Int32)* stack5_2__;
    il2c_arraytype(System_Int32)* stack6_1__;
} Celeste_TouchSwitch__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TouchSwitch__ctor__Microsoft_Xna_Framework_Vector2(Celeste_TouchSwitch* this__, Microsoft_Xna_Framework_Vector2 position)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    int32_t stack1_6__;
    float stack1_12__;
    int32_t stack2_1__;
    intptr_t stack2_3__;
    untyped_ptr stack2_4__;
    float stack2_5__;
    float stack3_1__;
    int32_t stack3_4__;
    float stack4_0__;
    int32_t stack4_1__;
    float stack5_0__;
    int32_t stack5_1__;
    intptr_t stack5_3__;
    float stack6_0__;
    int32_t stack6_2__;
    System_RuntimeFieldHandle stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TouchSwitch__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 45 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = *Celeste_GFX_Game_REF__;
    frame__.stack2_0__ = Scan_string5565__;
    frame__.stack1_1__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_0__->border = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = *Celeste_GFX_Game_REF__;
    frame__.stack2_0__ = Scan_string5566__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Sprite);
    Monocle_Sprite__ctor__Monocle_Atlas_System_String(frame__.stack1_2__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_0__->icon = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = Scan_string2546__;
    stack1_4__ = Monocle_Calc_HexToColor__System_String(frame__.stack1_3__);
    frame__.stack0_0__->inactiveColor = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_4__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack0_0__->activeColor = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = Scan_string4033__;
    stack1_4__ = Monocle_Calc_HexToColor__System_String(frame__.stack1_3__);
    frame__.stack0_0__->finishColor = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_5__ = Microsoft_Xna_Framework_Vector2_get_One();
    frame__.stack0_0__->pulse = stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_5__ = position;
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_6__ = 2000;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = this__;
    stack2_1__ = 0;
    frame__.stack2_2__ = il2c_get_uninitialized_object(Celeste_Switch);
    Celeste_Switch__ctor__System_Boolean(frame__.stack2_2__, (bool)stack2_1__);
    frame__.stack3_0__ = frame__.stack2_2__;
    frame__.local0__ = frame__.stack3_0__;
    frame__.stack1_7__->Switch = frame__.stack2_2__;
    frame__.stack1_8__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = this__;
    stack2_3__ = (intptr_t)Celeste_TouchSwitch_OnPlayer__Celeste_Player;
    frame__.stack1_9__ = il2c_new_delegate(System_Action_Player_, (System_Object*)frame__.stack1_7__, stack2_3__);
    stack2_4__ = NULL;
    stack3_1__ = 30.0f;
    stack4_0__ = 30.0f;
    stack5_0__ = -15.0f;
    stack6_0__ = -15.0f;
    frame__.stack3_2__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack3_2__, stack3_1__, stack4_0__, stack5_0__, stack6_0__);
    frame__.stack1_10__ = il2c_get_uninitialized_object(Celeste_PlayerCollider);
    Celeste_PlayerCollider__ctor__System_Action_Player__Monocle_Collider_Monocle_Collider(frame__.stack1_10__, frame__.stack1_9__, (Monocle_Collider*)stack2_4__, (Monocle_Collider*)frame__.stack3_2__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = this__;
    frame__.stack1_2__ = frame__.stack1_7__->icon;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = this__;
    stack2_5__ = 0.0f;
    stack3_1__ = 16.0f;
    frame__.stack2_6__ = il2c_get_uninitialized_object(Celeste_BloomPoint);
    Celeste_BloomPoint__ctor__System_Single_System_Single(frame__.stack2_6__, stack2_5__, stack3_1__);
    frame__.stack3_3__ = frame__.stack2_6__;
    frame__.local1__ = frame__.stack3_3__;
    frame__.stack1_7__->bloom = frame__.stack2_6__;
    frame__.stack1_11__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_11__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->bloom;
    stack1_12__ = 0.0f;
    frame__.stack0_1__->Alpha = stack1_12__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->icon;
    frame__.stack1_3__ = Scan_string776__;
    frame__.stack2_0__ = Scan_string18__;
    stack3_1__ = 0.0f;
    stack4_1__ = 1;
    frame__.stack4_2__ = il2c_new_array(System_Int32, stack4_1__);
    Monocle_Sprite_Add__System_String_System_String_System_Single_System_Array__System_Int32(frame__.stack0_2__, frame__.stack1_3__, frame__.stack2_0__, stack3_1__, frame__.stack4_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->icon;
    frame__.stack1_3__ = Scan_string1154__;
    frame__.stack2_0__ = Scan_string18__;
    stack3_1__ = 0.1f;
    frame__.stack4_3__ = Scan_string1154__;
    stack5_0__ = 1.0f;
    frame__.stack4_4__ = il2c_get_uninitialized_object(Monocle_Chooser_String_);
    Monocle_Chooser_String___ctor__System_String_System_Single(frame__.stack4_4__, frame__.stack4_3__, stack5_0__);
    stack5_1__ = 6;
    frame__.stack5_2__ = il2c_new_array(System_Int32, stack5_1__);
    frame__.stack6_1__ = frame__.stack5_2__;
    stack7_0__.size__ = sizeof(Scan_declaredValue17__);
    stack7_0__.field__ = Scan_declaredValue17__;
    System_Runtime_CompilerServices_RuntimeHelpers_InitializeArray__System_Array_System_RuntimeFieldHandle((System_Array*)frame__.stack6_1__, stack7_0__);
    Monocle_Sprite_Add__System_String_System_String_System_Single_Monocle_Chooser_String__System_Array__System_Int32(frame__.stack0_2__, frame__.stack1_3__, frame__.stack2_0__, stack3_1__, frame__.stack4_4__, frame__.stack5_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->icon;
    frame__.stack1_3__ = Scan_string1154__;
    stack2_1__ = 0;
    stack3_4__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_2__, frame__.stack1_3__, (bool)stack2_1__, (bool)stack3_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->icon;
    frame__.stack1_7__ = this__;
    stack1_4__ = frame__.stack1_7__->inactiveColor;
    frame__.stack0_2__->Color = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->icon;
    frame__.stack0_3__ = Monocle_Image_CenterOrigin((Monocle_Image*)frame__.stack0_2__);
    frame__.stack0_0__ = this__;
    stack1_12__ = 16.0f;
    stack2_5__ = 16.0f;
    stack3_1__ = -8.0f;
    stack4_0__ = -8.0f;
    frame__.stack1_13__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_13__, stack1_12__, stack2_5__, stack3_1__, stack4_0__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_13__);
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = this__;
    stack2_3__ = (intptr_t)Celeste_TouchSwitch_OnHoldable__Celeste_Holdable;
    frame__.stack1_14__ = il2c_new_delegate(System_Action_Holdable_, (System_Object*)frame__.stack1_7__, stack2_3__);
    stack2_5__ = 20.0f;
    stack3_1__ = 20.0f;
    stack4_0__ = -10.0f;
    stack5_0__ = -10.0f;
    frame__.stack2_7__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack2_7__, stack2_5__, stack3_1__, stack4_0__, stack5_0__);
    frame__.stack1_15__ = il2c_get_uninitialized_object(Celeste_HoldableCollider);
    Celeste_HoldableCollider__ctor__System_Action_Holdable__Monocle_Collider(frame__.stack1_15__, frame__.stack1_14__, (Monocle_Collider*)frame__.stack2_7__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_15__);
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = this__;
    stack2_3__ = (intptr_t)Celeste_TouchSwitch_OnSeeker__Celeste_Seeker;
    frame__.stack1_16__ = il2c_new_delegate(System_Action_Seeker_, (System_Object*)frame__.stack1_7__, stack2_3__);
    stack2_5__ = 24.0f;
    stack3_1__ = 24.0f;
    stack4_0__ = -12.0f;
    stack5_0__ = -12.0f;
    frame__.stack2_7__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack2_7__, stack2_5__, stack3_1__, stack4_0__, stack5_0__);
    frame__.stack1_17__ = il2c_get_uninitialized_object(Celeste_SeekerCollider);
    Celeste_SeekerCollider__ctor__System_Action_Seeker__Monocle_Collider(frame__.stack1_17__, frame__.stack1_16__, (Monocle_Collider*)frame__.stack2_7__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_17__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->Switch;
    frame__.stack1_7__ = this__;
    stack2_3__ = (intptr_t)Celeste_TouchSwitch___ctor_b__16_0;
    frame__.stack1_18__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_7__, stack2_3__);
    frame__.stack0_4__->OnActivate = frame__.stack1_18__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->Switch;
    frame__.stack1_7__ = this__;
    stack2_3__ = (intptr_t)Celeste_TouchSwitch___ctor_b__16_1;
    frame__.stack1_18__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_7__, stack2_3__);
    frame__.stack0_4__->OnFinish = frame__.stack1_18__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->Switch;
    frame__.stack1_7__ = this__;
    stack2_3__ = (intptr_t)Celeste_TouchSwitch___ctor_b__16_2;
    frame__.stack1_18__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_7__, stack2_3__);
    frame__.stack0_4__->OnStartFinished = frame__.stack1_18__;
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = this__;
    stack2_5__ = 0.5f;
    stack3_1__ = 4.0f;
    frame__.stack4_5__ = this__;
    stack5_3__ = (intptr_t)Celeste_TouchSwitch___ctor_b__16_3__System_Single;
    frame__.stack4_6__ = il2c_new_delegate(System_Action_Single_, (System_Object*)frame__.stack4_5__, stack5_3__);
    stack5_1__ = 0;
    stack6_2__ = 0;
    frame__.stack2_8__ = Monocle_Wiggler_Create__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean(stack2_5__, stack3_1__, frame__.stack4_6__, (bool)stack5_1__, (bool)stack6_2__);
    frame__.stack3_5__ = frame__.stack2_8__;
    frame__.local2__ = frame__.stack3_5__;
    frame__.stack1_7__->wiggler = frame__.stack2_8__;
    frame__.stack1_19__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_19__);
    frame__.stack0_0__ = this__;
    stack1_4__ = Microsoft_Xna_Framework_Color_get_White();
    stack2_5__ = 0.8f;
    stack3_4__ = 16;
    stack4_1__ = 32;
    frame__.stack1_20__ = il2c_get_uninitialized_object(Celeste_VertexLight);
    Celeste_VertexLight__ctor__Microsoft_Xna_Framework_Color_System_Single_System_Int32_System_Int32(frame__.stack1_20__, stack1_4__, stack2_5__, stack3_4__, stack4_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_20__);
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = this__;
    frame__.stack2_9__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor(frame__.stack2_9__);
    frame__.stack3_6__ = frame__.stack2_9__;
    frame__.local3__ = frame__.stack3_6__;
    frame__.stack1_7__->touchSfx = frame__.stack2_9__;
    frame__.stack1_21__ = frame__.local3__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_21__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TouchSwitch..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TouchSwitch__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TouchSwitch* stack0_0__;
    Celeste_EntityData* stack1_0__;
} Celeste_TouchSwitch__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TouchSwitch__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_TouchSwitch* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TouchSwitch__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    Celeste_TouchSwitch__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TouchSwitch.TurnOn()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TouchSwitch_TurnOn_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TouchSwitch* stack0_0__;
    Celeste_Switch* stack0_1__;
    Celeste_SoundSource* stack0_3__;
    System_String* stack0_4__;
    Celeste_SoundEmitter* stack0_5__;
    System_String* stack1_0__;
    Celeste_SoundSource* stack1_1__;
} Celeste_TouchSwitch_TurnOn_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TouchSwitch_TurnOn(Celeste_TouchSwitch* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    untyped_ptr stack2_0__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TouchSwitch_TurnOn_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Switch;
    stack0_2__ = Celeste_Switch_get_Activated(frame__.stack0_1__);
    if (stack0_2__ != false) goto IL_004c;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->touchSfx;
    frame__.stack1_0__ = Scan_string4714__;
    stack2_0__ = NULL;
    stack3_0__ = 0.0f;
    frame__.stack0_3__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_3__, frame__.stack1_0__, (System_String*)stack2_0__, stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Switch;
    stack0_2__ = Celeste_Switch_Activate(frame__.stack0_1__);
    if (stack0_2__ == false) goto IL_004c;
    frame__.stack0_4__ = Scan_string4716__;
    frame__.stack0_5__ = Celeste_SoundEmitter_Play__System_String(frame__.stack0_4__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string4718__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor__System_String(frame__.stack1_1__, frame__.stack1_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_1__);
IL_004c:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TouchSwitch.OnPlayer(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TouchSwitch_OnPlayer__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TouchSwitch* stack0_0__;
} Celeste_TouchSwitch_OnPlayer__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TouchSwitch_OnPlayer__Celeste_Player(Celeste_TouchSwitch* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TouchSwitch_OnPlayer__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_TouchSwitch_TurnOn(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TouchSwitch.OnHoldable(Celeste.Holdable)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TouchSwitch_OnHoldable__Celeste_Holdable_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TouchSwitch* stack0_0__;
} Celeste_TouchSwitch_OnHoldable__Celeste_Holdable_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TouchSwitch_OnHoldable__Celeste_Holdable(Celeste_TouchSwitch* this__, Celeste_Holdable* h)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TouchSwitch_OnHoldable__Celeste_Holdable_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_TouchSwitch_TurnOn(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TouchSwitch.OnSeeker(Celeste.Seeker)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TouchSwitch_OnSeeker__Celeste_Seeker_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TouchSwitch* stack0_0__;
    Celeste_Level* stack0_1__;
    Celeste_TouchSwitch* stack1_0__;
} Celeste_TouchSwitch_OnSeeker__Celeste_Seeker_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TouchSwitch_OnSeeker__Celeste_Seeker(Celeste_TouchSwitch* this__, Celeste_Seeker* seeker)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TouchSwitch_OnSeeker__Celeste_Seeker_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = 10.0f;
    stack0_2__ = Celeste_Level_InsideCamera__Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_1__, stack1_1__, stack2_0__);
    if (stack0_2__ == false) goto IL_001e;
    frame__.stack0_0__ = this__;
    Celeste_TouchSwitch_TurnOn(frame__.stack0_0__);
IL_001e:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TouchSwitch.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TouchSwitch_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TouchSwitch* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Celeste_BloomPoint* stack0_2__;
    Celeste_Switch* stack0_3__;
    Monocle_Wiggler* stack0_6__;
    Celeste_Level* stack0_7__;
    Celeste_DisplacementRenderer* stack0_8__;
    Celeste_DisplacementRenderer_Burst* stack0_9__;
    Celeste_TouchSwitch* stack1_0__;
    Monocle_Sprite* stack1_3__;
    System_String* stack1_4__;
    Celeste_TouchSwitch* stack2_1__;
    Celeste_Switch* stack2_2__;
    Celeste_TouchSwitch* stack3_1__;
    Celeste_TouchSwitch* stack4_1__;
    Celeste_TouchSwitch* stack5_0__;
} Celeste_TouchSwitch_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TouchSwitch_Update(Celeste_TouchSwitch* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_4__;
    float stack0_5__;
    float stack1_1__;
    Microsoft_Xna_Framework_Color stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    float stack2_0__;
    bool stack2_3__;
    Microsoft_Xna_Framework_Color stack2_4__;
    int32_t stack2_5__;
    float stack3_0__;
    double stack3_2__;
    int32_t stack3_3__;
    float stack4_0__;
    float stack5_1__;
    untyped_ptr stack6_0__;
    untyped_ptr stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TouchSwitch_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 16 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->timer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 8.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->timer = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->ease;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->Switch;
    stack2_3__ = Celeste_Switch_get_Finished(frame__.stack2_2__);
    if (stack2_3__ != false) goto IL_0040;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->Switch;
    stack2_3__ = Celeste_Switch_get_Activated(frame__.stack2_2__);
    if (stack2_3__ != false) goto IL_0040;
    stack2_0__ = 0.0f;
    goto IL_0045;
IL_0040:
    stack2_0__ = 1.0f;
IL_0045:
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 2.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_0__);
    frame__.stack0_0__->ease = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->icon;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->inactiveColor;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->Switch;
    stack2_3__ = Celeste_Switch_get_Finished(frame__.stack2_2__);
    if (stack2_3__ != false) goto IL_007b;
    frame__.stack2_1__ = this__;
    stack2_4__ = frame__.stack2_1__->activeColor;
    goto IL_0081;
IL_007b:
    frame__.stack2_1__ = this__;
    stack2_4__ = frame__.stack2_1__->finishColor;
IL_0081:
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->ease;
    stack1_2__ = Microsoft_Xna_Framework_Color_Lerp__Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_System_Single(stack1_2__, stack2_4__, stack3_0__);
    frame__.stack0_1__->Color = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->icon;
    frame__.stack1_3__ = frame__.stack0_1__;
    stack1_2__ = frame__.stack1_3__->Color;
    stack2_0__ = 0.5f;
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->timer;
    stack3_2__ = (double)stack3_0__;
    stack3_2__ = System_Math_Sin__System_Double(stack3_2__);
    stack3_0__ = (float)stack3_2__;
    stack4_0__ = 1.0f;
    stack3_0__ = stack3_0__ + stack4_0__;
    stack4_0__ = 2.0f;
    stack3_0__ = stack3_0__ / stack4_0__;
    stack4_0__ = 1.0f;
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->ease;
    stack4_0__ = stack4_0__ - stack5_1__;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack4_0__ = 0.5f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack3_0__ = 0.5f;
    frame__.stack4_1__ = this__;
    stack4_0__ = frame__.stack4_1__->ease;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack1_2__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_2__, stack2_0__);
    frame__.stack0_1__->Color = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->bloom;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->ease;
    frame__.stack0_2__->Alpha = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Switch;
    stack0_4__ = Celeste_Switch_get_Finished(frame__.stack0_3__);
    if (stack0_4__ == false) goto IL_01a5;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->icon;
    stack0_5__ = frame__.stack0_1__->Rate;
    stack1_1__ = 0.1f;
    if (!(stack0_5__ > stack1_1__)) goto IL_01a5;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->icon;
    frame__.stack1_3__ = frame__.stack0_1__;
    stack1_1__ = frame__.stack1_3__->Rate;
    stack2_0__ = 2.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_1__->Rate = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->icon;
    stack0_5__ = frame__.stack0_1__->Rate;
    stack1_1__ = 0.1f;
    if (!(stack0_5__ <= stack1_1__)) goto IL_01a5;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->icon;
    stack1_1__ = 0.1f;
    frame__.stack0_1__->Rate = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->wiggler;
    Monocle_Wiggler_Start(frame__.stack0_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->icon;
    frame__.stack1_4__ = Scan_string776__;
    stack2_5__ = 0;
    stack3_3__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_4__, (bool)stack2_5__, (bool)stack3_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = Celeste_TouchSwitch_get_level(frame__.stack0_0__);
    frame__.stack0_8__ = frame__.stack0_7__->Displacement;
    frame__.stack1_0__ = this__;
    stack1_5__ = frame__.stack1_0__->Position;
    stack2_0__ = 0.6f;
    stack3_0__ = 4.0f;
    stack4_0__ = 28.0f;
    stack5_1__ = 0.2f;
    stack6_0__ = NULL;
    stack7_0__ = NULL;
    frame__.stack0_9__ = Celeste_DisplacementRenderer_AddBurst__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single_System_Single_Monocle_Ease_Easer_Monocle_Ease_Easer(frame__.stack0_8__, stack1_5__, stack2_0__, stack3_0__, stack4_0__, stack5_1__, (Monocle_Ease_Easer*)stack6_0__, (Monocle_Ease_Easer*)stack7_0__);
IL_01a5:
    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TouchSwitch.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TouchSwitch_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TouchSwitch* stack0_0__;
    Monocle_MTexture* stack0_1__;
    Celeste_TouchSwitch* stack1_0__;
    Celeste_TouchSwitch* stack2_3__;
    Monocle_Sprite* stack2_4__;
    Celeste_TouchSwitch* stack3_1__;
} Celeste_TouchSwitch_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TouchSwitch_Render(Celeste_TouchSwitch* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    Microsoft_Xna_Framework_Color stack2_2__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TouchSwitch_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->border;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = 0.0f;
    stack3_0__ = -1.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_1__);
    stack2_2__ = Microsoft_Xna_Framework_Color_get_Black();
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_1__, stack1_1__, stack2_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->border;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    frame__.stack2_3__ = this__;
    frame__.stack2_4__ = frame__.stack2_3__->icon;
    stack2_2__ = frame__.stack2_4__->Color;
    frame__.stack3_1__ = this__;
    stack3_2__ = frame__.stack3_1__->pulse;
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2(frame__.stack0_1__, stack1_1__, stack2_2__, stack3_2__);
    frame__.stack0_0__ = this__;
    Monocle_Entity_Render((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TouchSwitch.<.ctor>b__16_0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TouchSwitch___ctor_b__16_0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TouchSwitch* stack0_0__;
    Monocle_Wiggler* stack0_1__;
    Monocle_Sprite* stack0_2__;
} Celeste_TouchSwitch___ctor_b__16_0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TouchSwitch___ctor_b__16_0(Celeste_TouchSwitch* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TouchSwitch___ctor_b__16_0_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->wiggler;
    Monocle_Wiggler_Start(frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->icon;
    stack1_0__ = 4.0f;
    frame__.stack0_2__->Rate = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TouchSwitch.<.ctor>b__16_1()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TouchSwitch___ctor_b__16_1_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TouchSwitch* stack0_0__;
} Celeste_TouchSwitch___ctor_b__16_1_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TouchSwitch___ctor_b__16_1(Celeste_TouchSwitch* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TouchSwitch___ctor_b__16_1_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0.0f;
    frame__.stack0_0__->ease = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TouchSwitch.<.ctor>b__16_2()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TouchSwitch___ctor_b__16_2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TouchSwitch* stack0_0__;
    Monocle_Sprite* stack0_1__;
    System_String* stack1_1__;
    Celeste_TouchSwitch* stack1_2__;
} Celeste_TouchSwitch___ctor_b__16_2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TouchSwitch___ctor_b__16_2(Celeste_TouchSwitch* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    Microsoft_Xna_Framework_Color stack1_3__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TouchSwitch___ctor_b__16_2_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->icon;
    stack1_0__ = 0.1f;
    frame__.stack0_1__->Rate = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->icon;
    frame__.stack1_1__ = Scan_string776__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_1__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->icon;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->finishColor;
    frame__.stack0_1__->Color = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    frame__.stack0_0__->ease = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TouchSwitch.<.ctor>b__16_3(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TouchSwitch___ctor_b__16_3__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TouchSwitch* stack0_0__;
} Celeste_TouchSwitch___ctor_b__16_3__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TouchSwitch___ctor_b__16_3__System_Single(Celeste_TouchSwitch* this__, float v)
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

    Celeste_TouchSwitch___ctor_b__16_3__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack2_0__ = 1.0f;
    stack3_0__ = v;
    stack4_0__ = 0.25f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_0__, stack2_0__);
    frame__.stack0_0__->pulse = stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_TouchSwitch_VTABLE_DECL__ Celeste_TouchSwitch_VTABLE__ = {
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
    (void (*)(void*))Celeste_TouchSwitch_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_TouchSwitch_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_TouchSwitch_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TouchSwitch, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_TouchSwitch_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TouchSwitch, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_TouchSwitch, "Celeste.TouchSwitch", IL2C_TYPE_REFERENCE, sizeof(Celeste_TouchSwitch), Monocle_Entity, 10, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TouchSwitch, Switch)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TouchSwitch, touchSfx)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TouchSwitch, border)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TouchSwitch, icon)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_TouchSwitch, Microsoft_Xna_Framework_Color, inactiveColor)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_TouchSwitch, Microsoft_Xna_Framework_Color, activeColor)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_TouchSwitch, Microsoft_Xna_Framework_Color, finishColor)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TouchSwitch, wiggler)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_TouchSwitch, Microsoft_Xna_Framework_Vector2, pulse)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TouchSwitch, bloom)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TouchSwitch, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TouchSwitch, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
