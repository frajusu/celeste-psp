// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Spring

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Spring.Orientations

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Enum)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Spring_Orientations, "Celeste.Spring+Orientations", IL2C_TYPE_INTEGER, sizeof(Celeste_Spring_Orientations), System_Enum, 0, 0)
    (uintptr_t)3,
    (uintptr_t)(intptr_t)(0), (uintptr_t)"Floor",
    (uintptr_t)(intptr_t)(1), (uintptr_t)"WallLeft",
    (uintptr_t)(intptr_t)(2), (uintptr_t)"WallRight",
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Spring

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Spring

extern /* private */ void Celeste_Spring_OnEnable(Celeste_Spring* this__);
extern /* private */ void Celeste_Spring_OnDisable(Celeste_Spring* this__);
extern /* private */ void Celeste_Spring_OnCollide__Celeste_Player(Celeste_Spring* this__, Celeste_Player* player);
extern /* private */ void Celeste_Spring_BounceAnimate(Celeste_Spring* this__);
extern /* private */ void Celeste_Spring_OnHoldable__Celeste_Holdable(Celeste_Spring* this__, Celeste_Holdable* h);
extern /* private */ void Celeste_Spring_OnPuffer__Celeste_Puffer(Celeste_Spring* this__, Celeste_Puffer* p);
extern /* private */ void Celeste_Spring_OnSeeker__Celeste_Seeker(Celeste_Spring* this__, Celeste_Seeker* seeker);
extern /* private */ void Celeste_Spring___ctor_b__8_0__Celeste_Platform(Celeste_Spring* this__, Celeste_Platform* p);
extern /* private */ bool Celeste_Spring___ctor_b__8_1__Celeste_Solid(Celeste_Spring* this__, Celeste_Solid* s);
extern /* private */ bool Celeste_Spring___ctor_b__8_2__Celeste_JumpThru(Celeste_Spring* this__, Celeste_JumpThru* jt);
extern /* private */ bool Celeste_Spring___ctor_b__8_3__Celeste_Solid(Celeste_Spring* this__, Celeste_Solid* s);
extern /* private */ bool Celeste_Spring___ctor_b__8_4__Celeste_JumpThru(Celeste_Spring* this__, Celeste_JumpThru* jt);
extern /* private */ bool Celeste_Spring___ctor_b__8_5__Celeste_Solid(Celeste_Spring* this__, Celeste_Solid* s);
extern /* private */ bool Celeste_Spring___ctor_b__8_6__Celeste_JumpThru(Celeste_Spring* this__, Celeste_JumpThru* jt);
extern /* private */ void Celeste_Spring___ctor_b__8_7__System_Single(Celeste_Spring* this__, float v);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Spring

///////////////////////////////////////
// [3] Celeste.Spring..ctor(Microsoft.Xna.Framework.Vector2,Celeste.Spring.Orientations,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Spring__ctor__Microsoft_Xna_Framework_Vector2_Celeste_Spring_Orientations_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PufferCollider* pufferCollider;
    Monocle_Sprite* local1__;
    Monocle_Wiggler* local2__;
    Celeste_Spring* stack0_0__;
    System_Action_Puffer_* stack0_1__;
    Celeste_PufferCollider* stack0_2__;
    Monocle_Sprite* stack0_3__;
    Celeste_StaticMover* stack0_5__;
    System_String* stack0_7__;
    System_Exception* stack0_8__;
    Celeste_Spring* stack1_4__;
    System_Action_Player_* stack1_5__;
    Celeste_PlayerCollider* stack1_6__;
    System_Action_Holdable_* stack1_7__;
    Celeste_HoldableCollider* stack1_8__;
    Celeste_PufferCollider* stack1_11__;
    Monocle_Sprite* stack1_12__;
    System_String* stack1_13__;
    Celeste_StaticMover* stack1_16__;
    System_Action_Platform_* stack1_17__;
    System_Func_Solid_Boolean_* stack1_18__;
    System_Func_JumpThru_Boolean_* stack1_19__;
    Monocle_Wiggler* stack1_20__;
    Monocle_Hitbox* stack1_21__;
    System_Action* stack1_22__;
    Monocle_Atlas* stack2_2__;
    Monocle_Sprite* stack2_3__;
    System_String* stack2_4__;
    Monocle_Wiggler* stack2_7__;
    System_String* stack3_1__;
    Monocle_Sprite* stack3_2__;
    Monocle_Wiggler* stack3_5__;
    il2c_arraytype(System_Int32)* stack4_1__;
    System_String* stack4_2__;
    Celeste_Spring* stack4_3__;
    System_Action_Single_* stack4_4__;
    il2c_arraytype(System_Int32)* stack5_1__;
    il2c_arraytype(System_Int32)* stack6_0__;
} Celeste_Spring__ctor__Microsoft_Xna_Framework_Vector2_Celeste_Spring_Orientations_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Spring__ctor__Microsoft_Xna_Framework_Vector2_Celeste_Spring_Orientations_System_Boolean(Celeste_Spring* this__, Microsoft_Xna_Framework_Vector2 position, Celeste_Spring_Orientations orientation, bool playerCanUse)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_4__;
    Celeste_Spring_Orientations stack0_6__;
    Microsoft_Xna_Framework_Color stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Celeste_Spring_Orientations stack1_2__;
    bool stack1_3__;
    intptr_t stack1_9__;
    untyped_ptr stack1_10__;
    float stack1_14__;
    int32_t stack1_15__;
    intptr_t stack2_0__;
    untyped_ptr stack2_1__;
    int32_t stack2_5__;
    float stack2_6__;
    untyped_ptr stack3_0__;
    float stack3_3__;
    int32_t stack3_4__;
    int32_t stack4_0__;
    float stack4_5__;
    int32_t stack5_0__;
    intptr_t stack5_2__;
    int32_t stack6_1__;
    System_RuntimeFieldHandle stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Spring__ctor__Microsoft_Xna_Framework_Vector2_Celeste_Spring_Orientations_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 38 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack0_0__->DisabledColor = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = position;
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_2__ = orientation;
    frame__.stack0_0__->Orientation = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = playerCanUse;
    frame__.stack0_0__->playerCanUse = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack2_0__ = (intptr_t)Celeste_Spring_OnCollide__Celeste_Player;
    frame__.stack1_5__ = il2c_new_delegate(System_Action_Player_, (System_Object*)frame__.stack1_4__, stack2_0__);
    stack2_1__ = NULL;
    stack3_0__ = NULL;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Celeste_PlayerCollider);
    Celeste_PlayerCollider__ctor__System_Action_Player__Monocle_Collider_Monocle_Collider(frame__.stack1_6__, frame__.stack1_5__, (Monocle_Collider*)stack2_1__, (Monocle_Collider*)stack3_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack2_0__ = (intptr_t)Celeste_Spring_OnHoldable__Celeste_Holdable;
    frame__.stack1_7__ = il2c_new_delegate(System_Action_Holdable_, (System_Object*)frame__.stack1_4__, stack2_0__);
    stack2_1__ = NULL;
    frame__.stack1_8__ = il2c_get_uninitialized_object(Celeste_HoldableCollider);
    Celeste_HoldableCollider__ctor__System_Action_Holdable__Monocle_Collider(frame__.stack1_8__, frame__.stack1_7__, (Monocle_Collider*)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    stack1_9__ = (intptr_t)Celeste_Spring_OnPuffer__Celeste_Puffer;
    frame__.stack0_1__ = il2c_new_delegate(System_Action_Puffer_, (System_Object*)frame__.stack0_0__, stack1_9__);
    stack1_10__ = NULL;
    frame__.stack0_2__ = il2c_get_uninitialized_object(Celeste_PufferCollider);
    Celeste_PufferCollider__ctor__System_Action_Puffer__Monocle_Collider(frame__.stack0_2__, frame__.stack0_1__, (Monocle_Collider*)stack1_10__);
    frame__.pufferCollider = frame__.stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_11__ = frame__.pufferCollider;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_11__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack2_2__ = *Celeste_GFX_Game_REF__;
    frame__.stack3_1__ = Scan_string5411__;
    frame__.stack2_3__ = il2c_get_uninitialized_object(Monocle_Sprite);
    Monocle_Sprite__ctor__Monocle_Atlas_System_String(frame__.stack2_3__, frame__.stack2_2__, frame__.stack3_1__);
    frame__.stack3_2__ = frame__.stack2_3__;
    frame__.local1__ = frame__.stack3_2__;
    frame__.stack1_4__->sprite = frame__.stack2_3__;
    frame__.stack1_12__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_12__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->sprite;
    frame__.stack1_13__ = Scan_string776__;
    frame__.stack2_4__ = Scan_string18__;
    stack3_3__ = 0.0f;
    stack4_0__ = 1;
    frame__.stack4_1__ = il2c_new_array(System_Int32, stack4_0__);
    Monocle_Sprite_Add__System_String_System_String_System_Single_System_Array__System_Int32(frame__.stack0_3__, frame__.stack1_13__, frame__.stack2_4__, stack3_3__, frame__.stack4_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->sprite;
    frame__.stack1_13__ = Scan_string5412__;
    frame__.stack2_4__ = Scan_string18__;
    stack3_3__ = 0.07f;
    frame__.stack4_2__ = Scan_string776__;
    stack5_0__ = 14;
    frame__.stack5_1__ = il2c_new_array(System_Int32, stack5_0__);
    frame__.stack6_0__ = frame__.stack5_1__;
    stack7_0__.size__ = sizeof(Scan_declaredValue15__);
    stack7_0__.field__ = Scan_declaredValue15__;
    System_Runtime_CompilerServices_RuntimeHelpers_InitializeArray__System_Array_System_RuntimeFieldHandle((System_Array*)frame__.stack6_0__, stack7_0__);
    Monocle_Sprite_Add__System_String_System_String_System_Single_System_String_System_Array__System_Int32(frame__.stack0_3__, frame__.stack1_13__, frame__.stack2_4__, stack3_3__, frame__.stack4_2__, frame__.stack5_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->sprite;
    frame__.stack1_13__ = Scan_string5413__;
    frame__.stack2_4__ = Scan_string5414__;
    stack3_3__ = 0.07f;
    Monocle_Sprite_Add__System_String_System_String_System_Single(frame__.stack0_3__, frame__.stack1_13__, frame__.stack2_4__, stack3_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->sprite;
    frame__.stack1_13__ = Scan_string776__;
    stack2_5__ = 0;
    stack3_4__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_3__, frame__.stack1_13__, (bool)stack2_5__, (bool)stack3_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->sprite;
    stack0_4__ = &frame__.stack0_3__->Origin;
    frame__.stack1_4__ = this__;
    frame__.stack1_12__ = frame__.stack1_4__->sprite;
    stack1_14__ = frame__.stack1_12__->vptr0__->get_Width((Monocle_Image*)frame__.stack1_12__);
    stack2_6__ = 2.0f;
    stack1_14__ = stack1_14__ / stack2_6__;
    stack0_4__->X = stack1_14__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->sprite;
    stack0_4__ = &frame__.stack0_3__->Origin;
    frame__.stack1_4__ = this__;
    frame__.stack1_12__ = frame__.stack1_4__->sprite;
    stack1_14__ = frame__.stack1_12__->vptr0__->get_Height((Monocle_Image*)frame__.stack1_12__);
    stack0_4__->Y = stack1_14__;
    frame__.stack0_0__ = this__;
    stack1_15__ = -8501;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_15__);
    frame__.stack0_0__ = this__;
    frame__.stack1_16__ = il2c_get_uninitialized_object(Celeste_StaticMover);
    Celeste_StaticMover__ctor(frame__.stack1_16__);
    frame__.stack0_0__->staticMover = frame__.stack1_16__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->staticMover;
    frame__.stack1_4__ = this__;
    stack2_0__ = (intptr_t)Celeste_Spring___ctor_b__8_0__Celeste_Platform;
    frame__.stack1_17__ = il2c_new_delegate(System_Action_Platform_, (System_Object*)frame__.stack1_4__, stack2_0__);
    frame__.stack0_5__->OnAttach = frame__.stack1_17__;
    stack0_6__ = orientation;
    if ((uint32_t)stack0_6__ == 0u) goto IL_0186;
    if ((uint32_t)stack0_6__ == 1u) goto IL_01c2;
    if ((uint32_t)stack0_6__ == 2u) goto IL_01fe;
    goto IL_0238;
IL_0186:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->staticMover;
    frame__.stack1_4__ = this__;
    stack2_0__ = (intptr_t)Celeste_Spring___ctor_b__8_1__Celeste_Solid;
    frame__.stack1_18__ = il2c_new_delegate(System_Func_Solid_Boolean_, (System_Object*)frame__.stack1_4__, stack2_0__);
    frame__.stack0_5__->SolidChecker = frame__.stack1_18__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->staticMover;
    frame__.stack1_4__ = this__;
    stack2_0__ = (intptr_t)Celeste_Spring___ctor_b__8_2__Celeste_JumpThru;
    frame__.stack1_19__ = il2c_new_delegate(System_Func_JumpThru_Boolean_, (System_Object*)frame__.stack1_4__, stack2_0__);
    frame__.stack0_5__->JumpThruChecker = frame__.stack1_19__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack1_16__ = frame__.stack1_4__->staticMover;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_16__);
    goto IL_0238;
IL_01c2:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->staticMover;
    frame__.stack1_4__ = this__;
    stack2_0__ = (intptr_t)Celeste_Spring___ctor_b__8_3__Celeste_Solid;
    frame__.stack1_18__ = il2c_new_delegate(System_Func_Solid_Boolean_, (System_Object*)frame__.stack1_4__, stack2_0__);
    frame__.stack0_5__->SolidChecker = frame__.stack1_18__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->staticMover;
    frame__.stack1_4__ = this__;
    stack2_0__ = (intptr_t)Celeste_Spring___ctor_b__8_4__Celeste_JumpThru;
    frame__.stack1_19__ = il2c_new_delegate(System_Func_JumpThru_Boolean_, (System_Object*)frame__.stack1_4__, stack2_0__);
    frame__.stack0_5__->JumpThruChecker = frame__.stack1_19__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack1_16__ = frame__.stack1_4__->staticMover;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_16__);
    goto IL_0238;
IL_01fe:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->staticMover;
    frame__.stack1_4__ = this__;
    stack2_0__ = (intptr_t)Celeste_Spring___ctor_b__8_5__Celeste_Solid;
    frame__.stack1_18__ = il2c_new_delegate(System_Func_Solid_Boolean_, (System_Object*)frame__.stack1_4__, stack2_0__);
    frame__.stack0_5__->SolidChecker = frame__.stack1_18__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->staticMover;
    frame__.stack1_4__ = this__;
    stack2_0__ = (intptr_t)Celeste_Spring___ctor_b__8_6__Celeste_JumpThru;
    frame__.stack1_19__ = il2c_new_delegate(System_Func_JumpThru_Boolean_, (System_Object*)frame__.stack1_4__, stack2_0__);
    frame__.stack0_5__->JumpThruChecker = frame__.stack1_19__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack1_16__ = frame__.stack1_4__->staticMover;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_16__);
IL_0238:
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack2_6__ = 1.0f;
    stack3_3__ = 4.0f;
    frame__.stack4_3__ = this__;
    stack5_2__ = (intptr_t)Celeste_Spring___ctor_b__8_7__System_Single;
    frame__.stack4_4__ = il2c_new_delegate(System_Action_Single_, (System_Object*)frame__.stack4_3__, stack5_2__);
    stack5_0__ = 0;
    stack6_1__ = 0;
    frame__.stack2_7__ = Monocle_Wiggler_Create__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean(stack2_6__, stack3_3__, frame__.stack4_4__, (bool)stack5_0__, (bool)stack6_1__);
    frame__.stack3_5__ = frame__.stack2_7__;
    frame__.local2__ = frame__.stack3_5__;
    frame__.stack1_4__->wiggler = frame__.stack2_7__;
    frame__.stack1_20__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_20__);
    stack0_6__ = orientation;
    if ((uint32_t)stack0_6__ == 0u) goto IL_027b;
    if ((uint32_t)stack0_6__ == 1u) goto IL_02be;
    if ((uint32_t)stack0_6__ == 2u) goto IL_030e;
    goto IL_035e;
IL_027b:
    frame__.stack0_0__ = this__;
    stack1_14__ = 16.0f;
    stack2_6__ = 6.0f;
    stack3_3__ = -8.0f;
    stack4_5__ = -6.0f;
    frame__.stack1_21__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_21__, stack1_14__, stack2_6__, stack3_3__, stack4_5__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_21__);
    frame__.stack0_2__ = frame__.pufferCollider;
    stack1_14__ = 16.0f;
    stack2_6__ = 10.0f;
    stack3_3__ = -8.0f;
    stack4_5__ = -10.0f;
    frame__.stack1_21__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_21__, stack1_14__, stack2_6__, stack3_3__, stack4_5__);
    frame__.stack0_2__->Collider = (Monocle_Collider*)frame__.stack1_21__;
    goto IL_0369;
IL_02be:
    frame__.stack0_0__ = this__;
    stack1_14__ = 6.0f;
    stack2_6__ = 16.0f;
    stack3_3__ = 0.0f;
    stack4_5__ = -8.0f;
    frame__.stack1_21__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_21__, stack1_14__, stack2_6__, stack3_3__, stack4_5__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_21__);
    frame__.stack0_2__ = frame__.pufferCollider;
    stack1_14__ = 12.0f;
    stack2_6__ = 16.0f;
    stack3_3__ = 0.0f;
    stack4_5__ = -8.0f;
    frame__.stack1_21__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_21__, stack1_14__, stack2_6__, stack3_3__, stack4_5__);
    frame__.stack0_2__->Collider = (Monocle_Collider*)frame__.stack1_21__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->sprite;
    stack1_14__ = 1.5707964f;
    frame__.stack0_3__->Rotation = stack1_14__;
    goto IL_0369;
IL_030e:
    frame__.stack0_0__ = this__;
    stack1_14__ = 6.0f;
    stack2_6__ = 16.0f;
    stack3_3__ = -6.0f;
    stack4_5__ = -8.0f;
    frame__.stack1_21__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_21__, stack1_14__, stack2_6__, stack3_3__, stack4_5__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_21__);
    frame__.stack0_2__ = frame__.pufferCollider;
    stack1_14__ = 12.0f;
    stack2_6__ = 16.0f;
    stack3_3__ = -12.0f;
    stack4_5__ = -8.0f;
    frame__.stack1_21__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_21__, stack1_14__, stack2_6__, stack3_3__, stack4_5__);
    frame__.stack0_2__->Collider = (Monocle_Collider*)frame__.stack1_21__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->sprite;
    stack1_14__ = -1.5707964f;
    frame__.stack0_3__->Rotation = stack1_14__;
    goto IL_0369;
IL_035e:
    frame__.stack0_7__ = Scan_string5415__;
    frame__.stack0_8__ = il2c_get_uninitialized_object(System_Exception);
    System_Exception__ctor__System_String(frame__.stack0_8__, frame__.stack0_7__);
    il2c_throw(frame__.stack0_8__);
IL_0369:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->staticMover;
    frame__.stack1_4__ = this__;
    stack2_0__ = (intptr_t)Celeste_Spring_OnEnable;
    frame__.stack1_22__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_4__, stack2_0__);
    frame__.stack0_5__->OnEnable = frame__.stack1_22__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->staticMover;
    frame__.stack1_4__ = this__;
    stack2_0__ = (intptr_t)Celeste_Spring_OnDisable;
    frame__.stack1_22__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_4__, stack2_0__);
    frame__.stack0_5__->OnDisable = frame__.stack1_22__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Spring..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2,Celeste.Spring.Orientations)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Spring__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_Spring_Orientations_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Spring* stack0_0__;
    Celeste_EntityData* stack1_0__;
    Celeste_EntityData* stack3_0__;
    System_String* stack4_0__;
} Celeste_Spring__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_Spring_Orientations_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Spring__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_Spring_Orientations(Celeste_Spring* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset, Celeste_Spring_Orientations orientation)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    Celeste_Spring_Orientations stack2_1__;
    bool stack3_1__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Spring__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_Spring_Orientations_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    stack2_1__ = orientation;
    frame__.stack3_0__ = data;
    frame__.stack4_0__ = Scan_string5416__;
    stack5_0__ = 1;
    stack3_1__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack3_0__, frame__.stack4_0__, (bool)stack5_0__);
    Celeste_Spring__ctor__Microsoft_Xna_Framework_Vector2_Celeste_Spring_Orientations_System_Boolean(frame__.stack0_0__, stack1_1__, stack2_1__, stack3_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Spring.OnEnable()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Spring_OnEnable_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Spring* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Celeste_Spring* stack1_0__;
    System_String* stack1_3__;
} Celeste_Spring_OnEnable_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Spring_OnEnable(Celeste_Spring* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool local0__ = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_1__;
    Microsoft_Xna_Framework_Color stack1_2__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Spring_OnEnable_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack2_0__ = 1;
    stack3_0__ = stack2_0__;
    local0__ = (bool)stack3_0__;
    frame__.stack1_0__->Collidable = (bool)stack2_0__;
    stack1_1__ = local0__;
    frame__.stack0_0__->Visible = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack1_2__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack0_1__->Color = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_3__ = Scan_string776__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_3__, (bool)stack2_0__, (bool)stack3_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Spring.OnDisable()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Spring_OnDisable_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Spring* stack0_0__;
    Monocle_Sprite* stack0_2__;
    System_String* stack1_1__;
    Celeste_Spring* stack1_2__;
} Celeste_Spring_OnDisable_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Spring_OnDisable(Celeste_Spring* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Color stack1_3__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Spring_OnDisable_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->Collidable = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->VisibleWhenDisabled;
    if (stack0_1__ == false) goto IL_0033;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->sprite;
    frame__.stack1_1__ = Scan_string5413__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_2__, frame__.stack1_1__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->sprite;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->DisabledColor;
    frame__.stack0_2__->Color = stack1_3__;
    il2c_return_unlink(&frame__);
IL_0033:
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->Visible = (bool)stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Spring.OnCollide(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Spring_OnCollide__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* stack0_0__;
    Monocle_StateMachine* stack0_1__;
    Celeste_Spring* stack0_3__;
    System_String* stack0_8__;
    System_Exception* stack0_9__;
    Celeste_Spring* stack1_2__;
    Celeste_Spring* stack2_0__;
    Celeste_Spring* stack3_0__;
} Celeste_Spring_OnCollide__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Spring_OnCollide__Celeste_Player(Celeste_Spring* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    bool stack0_4__;
    Celeste_Spring_Orientations stack0_5__;
    Microsoft_Xna_Framework_Vector2* stack0_6__;
    float stack0_7__;
    int32_t stack1_0__;
    float stack1_1__;
    float stack2_1__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Spring_OnCollide__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = player;
    frame__.stack0_1__ = frame__.stack0_0__->StateMachine;
    stack0_2__ = Monocle_StateMachine_get_State(frame__.stack0_1__);
    stack1_0__ = 9;
    if (stack0_2__ == stack1_0__) goto IL_0017;
    frame__.stack0_3__ = this__;
    stack0_4__ = frame__.stack0_3__->playerCanUse;
    if (stack0_4__ != false) goto IL_0018;
IL_0017:
    il2c_return_unlink(&frame__);
IL_0018:
    frame__.stack0_3__ = this__;
    stack0_5__ = frame__.stack0_3__->Orientation;
    if (stack0_5__ != 0) goto IL_0045;
    frame__.stack0_0__ = player;
    stack0_6__ = &frame__.stack0_0__->Speed;
    stack0_7__ = stack0_6__->Y;
    stack1_1__ = 0.0f;
    if (!(stack0_7__ >= stack1_1__)) goto IL_0044;
    frame__.stack0_3__ = this__;
    Celeste_Spring_BounceAnimate(frame__.stack0_3__);
    frame__.stack0_0__ = player;
    frame__.stack1_2__ = this__;
    stack1_1__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack1_2__);
    Celeste_Player_SuperBounce__System_Single(frame__.stack0_0__, stack1_1__);
IL_0044:
    il2c_return_unlink(&frame__);
IL_0045:
    frame__.stack0_3__ = this__;
    stack0_5__ = frame__.stack0_3__->Orientation;
    stack1_0__ = 1;
    if (stack0_5__ != stack1_0__) goto IL_006a;
    frame__.stack0_0__ = player;
    stack1_0__ = 1;
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_Right((Monocle_Entity*)frame__.stack2_0__);
    frame__.stack3_0__ = this__;
    stack3_1__ = Monocle_Entity_get_CenterY((Monocle_Entity*)frame__.stack3_0__);
    stack0_4__ = Celeste_Player_SideBounce__System_Int32_System_Single_System_Single(frame__.stack0_0__, stack1_0__, stack2_1__, stack3_1__);
    if (stack0_4__ == false) goto IL_0069;
    frame__.stack0_3__ = this__;
    Celeste_Spring_BounceAnimate(frame__.stack0_3__);
IL_0069:
    il2c_return_unlink(&frame__);
IL_006a:
    frame__.stack0_3__ = this__;
    stack0_5__ = frame__.stack0_3__->Orientation;
    stack1_0__ = 2;
    if (stack0_5__ != stack1_0__) goto IL_008f;
    frame__.stack0_0__ = player;
    stack1_0__ = -1;
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_Left((Monocle_Entity*)frame__.stack2_0__);
    frame__.stack3_0__ = this__;
    stack3_1__ = Monocle_Entity_get_CenterY((Monocle_Entity*)frame__.stack3_0__);
    stack0_4__ = Celeste_Player_SideBounce__System_Int32_System_Single_System_Single(frame__.stack0_0__, stack1_0__, stack2_1__, stack3_1__);
    if (stack0_4__ == false) goto IL_008e;
    frame__.stack0_3__ = this__;
    Celeste_Spring_BounceAnimate(frame__.stack0_3__);
IL_008e:
    il2c_return_unlink(&frame__);
IL_008f:
    frame__.stack0_8__ = Scan_string5415__;
    frame__.stack0_9__ = il2c_get_uninitialized_object(System_Exception);
    System_Exception__ctor__System_String(frame__.stack0_9__, frame__.stack0_8__);
    il2c_throw(frame__.stack0_9__);
}

///////////////////////////////////////
// [3] Celeste.Spring.BounceAnimate()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Spring_BounceAnimate_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    FMOD_Studio_EventInstance* stack0_1__;
    Celeste_Spring* stack0_2__;
    Celeste_StaticMover* stack0_3__;
    Monocle_Sprite* stack0_4__;
    Monocle_Wiggler* stack0_5__;
    Celeste_Spring* stack1_0__;
    System_String* stack1_2__;
} Celeste_Spring_BounceAnimate_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Spring_BounceAnimate(Celeste_Spring* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Spring_BounceAnimate_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string4733__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_BottomCenter((Monocle_Entity*)frame__.stack1_0__);
    frame__.stack0_1__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_1__);
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->staticMover;
    Celeste_StaticMover_TriggerPlatform(frame__.stack0_3__);
    frame__.stack0_2__ = this__;
    frame__.stack0_4__ = frame__.stack0_2__->sprite;
    frame__.stack1_2__ = Scan_string5412__;
    stack2_0__ = 1;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_4__, frame__.stack1_2__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_2__ = this__;
    frame__.stack0_5__ = frame__.stack0_2__->wiggler;
    Monocle_Wiggler_Start(frame__.stack0_5__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Spring.OnHoldable(Celeste.Holdable)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Spring_OnHoldable__Celeste_Holdable_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Holdable* stack0_0__;
    Celeste_Spring* stack0_2__;
    Celeste_Spring* stack1_0__;
} Celeste_Spring_OnHoldable__Celeste_Holdable_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Spring_OnHoldable__Celeste_Holdable(Celeste_Spring* this__, Celeste_Holdable* h)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Spring_OnHoldable__Celeste_Holdable_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = h;
    frame__.stack1_0__ = this__;
    stack0_1__ = Celeste_Holdable_HitSpring__Celeste_Spring(frame__.stack0_0__, frame__.stack1_0__);
    if (stack0_1__ == false) goto IL_000f;
    frame__.stack0_2__ = this__;
    Celeste_Spring_BounceAnimate(frame__.stack0_2__);
IL_000f:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Spring.OnPuffer(Celeste.Puffer)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Spring_OnPuffer__Celeste_Puffer_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Puffer* stack0_0__;
    Celeste_Spring* stack0_2__;
    Celeste_Spring* stack1_0__;
} Celeste_Spring_OnPuffer__Celeste_Puffer_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Spring_OnPuffer__Celeste_Puffer(Celeste_Spring* this__, Celeste_Puffer* p)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Spring_OnPuffer__Celeste_Puffer_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = p;
    frame__.stack1_0__ = this__;
    stack0_1__ = Celeste_Puffer_HitSpring__Celeste_Spring(frame__.stack0_0__, frame__.stack1_0__);
    if (stack0_1__ == false) goto IL_000f;
    frame__.stack0_2__ = this__;
    Celeste_Spring_BounceAnimate(frame__.stack0_2__);
IL_000f:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Spring.OnSeeker(Celeste.Seeker)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Spring_OnSeeker__Celeste_Seeker_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Spring_OnSeeker__Celeste_Seeker_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Spring_OnSeeker__Celeste_Seeker(Celeste_Spring* this__, Celeste_Seeker* seeker)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Spring_OnSeeker__Celeste_Seeker_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string5417__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Spring.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Spring_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Spring* stack0_0__;
    Monocle_Sprite* stack0_2__;
} Celeste_Spring_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Spring_Render(Celeste_Spring* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Spring_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Collidable;
    if (stack0_1__ == false) goto IL_0014;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->sprite;
    stack1_0__ = 1;
    Monocle_GraphicsComponent_DrawOutline__System_Int32((Monocle_GraphicsComponent*)frame__.stack0_2__, stack1_0__);
IL_0014:
    frame__.stack0_0__ = this__;
    Monocle_Entity_Render((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Spring.<.ctor>b__8_0(Celeste.Platform)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Spring___ctor_b__8_0__Celeste_Platform_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Spring* stack0_0__;
    Celeste_Platform* stack1_0__;
} Celeste_Spring___ctor_b__8_0__Celeste_Platform_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Spring___ctor_b__8_0__Celeste_Platform(Celeste_Spring* this__, Celeste_Platform* p)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Spring___ctor_b__8_0__Celeste_Platform_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = p;
    stack1_1__ = Monocle_Entity_get_Depth((Monocle_Entity*)frame__.stack1_0__);
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ + stack2_0__;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Spring.<.ctor>b__8_1(Celeste.Solid)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Spring___ctor_b__8_1__Celeste_Solid_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Spring* stack0_0__;
    Celeste_Solid* stack1_0__;
    Celeste_Spring* stack2_0__;
} Celeste_Spring___ctor_b__8_1__Celeste_Solid_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Spring___ctor_b__8_1__Celeste_Solid(Celeste_Spring* this__, Celeste_Solid* s)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Spring___ctor_b__8_1__Celeste_Solid_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = s;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Position;
    stack3_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_0__);
    stack0_1__ = Monocle_Entity_CollideCheck__Monocle_Entity_Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_0__, stack2_1__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Spring.<.ctor>b__8_2(Celeste.JumpThru)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Spring___ctor_b__8_2__Celeste_JumpThru_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Spring* stack0_0__;
    Celeste_JumpThru* stack1_0__;
    Celeste_Spring* stack2_0__;
} Celeste_Spring___ctor_b__8_2__Celeste_JumpThru_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Spring___ctor_b__8_2__Celeste_JumpThru(Celeste_Spring* this__, Celeste_JumpThru* jt)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Spring___ctor_b__8_2__Celeste_JumpThru_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = jt;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Position;
    stack3_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_0__);
    stack0_1__ = Monocle_Entity_CollideCheck__Monocle_Entity_Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_0__, stack2_1__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Spring.<.ctor>b__8_3(Celeste.Solid)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Spring___ctor_b__8_3__Celeste_Solid_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Spring* stack0_0__;
    Celeste_Solid* stack1_0__;
    Celeste_Spring* stack2_0__;
} Celeste_Spring___ctor_b__8_3__Celeste_Solid_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Spring___ctor_b__8_3__Celeste_Solid(Celeste_Spring* this__, Celeste_Solid* s)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Spring___ctor_b__8_3__Celeste_Solid_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = s;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Position;
    stack3_0__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_0__);
    stack0_1__ = Monocle_Entity_CollideCheck__Monocle_Entity_Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_0__, stack2_1__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Spring.<.ctor>b__8_4(Celeste.JumpThru)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Spring___ctor_b__8_4__Celeste_JumpThru_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Spring* stack0_0__;
    Celeste_JumpThru* stack1_0__;
    Celeste_Spring* stack2_0__;
} Celeste_Spring___ctor_b__8_4__Celeste_JumpThru_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Spring___ctor_b__8_4__Celeste_JumpThru(Celeste_Spring* this__, Celeste_JumpThru* jt)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Spring___ctor_b__8_4__Celeste_JumpThru_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = jt;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Position;
    stack3_0__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_0__);
    stack0_1__ = Monocle_Entity_CollideCheck__Monocle_Entity_Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_0__, stack2_1__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Spring.<.ctor>b__8_5(Celeste.Solid)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Spring___ctor_b__8_5__Celeste_Solid_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Spring* stack0_0__;
    Celeste_Solid* stack1_0__;
    Celeste_Spring* stack2_0__;
} Celeste_Spring___ctor_b__8_5__Celeste_Solid_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Spring___ctor_b__8_5__Celeste_Solid(Celeste_Spring* this__, Celeste_Solid* s)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Spring___ctor_b__8_5__Celeste_Solid_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = s;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Position;
    stack3_0__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_0__);
    stack0_1__ = Monocle_Entity_CollideCheck__Monocle_Entity_Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_0__, stack2_1__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Spring.<.ctor>b__8_6(Celeste.JumpThru)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Spring___ctor_b__8_6__Celeste_JumpThru_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Spring* stack0_0__;
    Celeste_JumpThru* stack1_0__;
    Celeste_Spring* stack2_0__;
} Celeste_Spring___ctor_b__8_6__Celeste_JumpThru_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Spring___ctor_b__8_6__Celeste_JumpThru(Celeste_Spring* this__, Celeste_JumpThru* jt)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Spring___ctor_b__8_6__Celeste_JumpThru_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = jt;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Position;
    stack3_0__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_0__);
    stack0_1__ = Monocle_Entity_CollideCheck__Monocle_Entity_Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_0__, stack2_1__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Spring.<.ctor>b__8_7(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Spring___ctor_b__8_7__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Spring* stack0_0__;
    Monocle_Sprite* stack0_1__;
} Celeste_Spring___ctor_b__8_7__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Spring___ctor_b__8_7__System_Single(Celeste_Spring* this__, float v)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_2__;
    float stack1_0__;
    float stack2_0__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Spring___ctor_b__8_7__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack0_2__ = &frame__.stack0_1__->Scale;
    stack1_0__ = 1.0f;
    stack2_0__ = v;
    stack3_0__ = 0.2f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_2__->Y = stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Spring_VTABLE_DECL__ Celeste_Spring_VTABLE__ = {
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
    (void (*)(void*))Celeste_Spring_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_Spring_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Spring, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_Spring_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Spring, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Spring, "Celeste.Spring", IL2C_TYPE_REFERENCE, sizeof(Celeste_Spring), Monocle_Entity, 5, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Spring, sprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Spring, wiggler)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Spring, staticMover)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Spring, Celeste_Spring_Orientations, Orientation)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Spring, Microsoft_Xna_Framework_Color, DisabledColor)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Spring, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Spring, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
