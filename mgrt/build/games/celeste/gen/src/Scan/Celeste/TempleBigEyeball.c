// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.TempleBigEyeball

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TempleBigEyeball

extern /* private */ void Celeste_TempleBigEyeball_OnPlayer__Celeste_Player(Celeste_TempleBigEyeball* this__, Celeste_Player* player);
extern /* private */ void Celeste_TempleBigEyeball_OnHoldable__Celeste_Holdable(Celeste_TempleBigEyeball* this__, Celeste_Holdable* h);
extern /* private */ System_Collections_IEnumerator* Celeste_TempleBigEyeball_Burst(Celeste_TempleBigEyeball* this__);
extern /* private */ void Celeste_TempleBigEyeball_OnSkip__Celeste_Level(Celeste_TempleBigEyeball* this__, Celeste_Level* level);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.TempleBigEyeball

///////////////////////////////////////
// [3] Celeste.TempleBigEyeball..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleBigEyeball__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* local0__;
    Monocle_Image* local1__;
    Monocle_Wiggler* local2__;
    Celeste_TempleBigEyeball* stack0_0__;
    Monocle_Image* stack0_1__;
    Celeste_EntityData* stack1_1__;
    Celeste_TempleBigEyeball* stack1_3__;
    Monocle_Sprite* stack1_4__;
    Monocle_Image* stack1_5__;
    Monocle_Hitbox* stack1_6__;
    System_Action_Player_* stack1_7__;
    Celeste_PlayerCollider* stack1_8__;
    System_Action_Holdable_* stack1_9__;
    Celeste_HoldableCollider* stack1_10__;
    Monocle_Wiggler* stack1_11__;
    Monocle_SpriteBank* stack2_1__;
    Monocle_Sprite* stack2_2__;
    Monocle_Atlas* stack2_3__;
    Monocle_MTexture* stack2_4__;
    Monocle_Image* stack2_5__;
    Monocle_Wiggler* stack2_9__;
    System_String* stack3_0__;
    Monocle_Sprite* stack3_1__;
    Monocle_Image* stack3_2__;
    Monocle_Wiggler* stack3_5__;
} Celeste_TempleBigEyeball__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleBigEyeball__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_TempleBigEyeball* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_6__;
    intptr_t stack2_7__;
    untyped_ptr stack2_8__;
    float stack3_3__;
    untyped_ptr stack3_4__;
    float stack4_0__;
    untyped_ptr stack4_1__;
    int32_t stack5_0__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleBigEyeball__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 25 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 40.0f;
    frame__.stack0_0__->pupilSpeed = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = data;
    stack1_2__ = frame__.stack1_1__->Position;
    stack2_0__ = offset;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_0__);
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack2_1__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack3_0__ = Scan_string5503__;
    frame__.stack2_2__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_1__, frame__.stack3_0__);
    frame__.stack3_1__ = frame__.stack2_2__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_3__->sprite = frame__.stack2_2__;
    frame__.stack1_4__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack2_3__ = *Celeste_GFX_Game_REF__;
    frame__.stack3_0__ = Scan_string5504__;
    frame__.stack2_4__ = Monocle_Atlas_get_Item__System_String(frame__.stack2_3__, frame__.stack3_0__);
    frame__.stack2_5__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack2_5__, frame__.stack2_4__);
    frame__.stack3_2__ = frame__.stack2_5__;
    frame__.local1__ = frame__.stack3_2__;
    frame__.stack1_3__->pupil = frame__.stack2_5__;
    frame__.stack1_5__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->pupil;
    frame__.stack0_1__ = Monocle_Image_CenterOrigin(frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 48.0f;
    stack2_6__ = 64.0f;
    stack3_3__ = -24.0f;
    stack4_0__ = -32.0f;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_6__, stack1_0__, stack2_6__, stack3_3__, stack4_0__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack2_7__ = (intptr_t)Celeste_TempleBigEyeball_OnPlayer__Celeste_Player;
    frame__.stack1_7__ = il2c_new_delegate(System_Action_Player_, (System_Object*)frame__.stack1_3__, stack2_7__);
    stack2_8__ = NULL;
    stack3_4__ = NULL;
    frame__.stack1_8__ = il2c_get_uninitialized_object(Celeste_PlayerCollider);
    Celeste_PlayerCollider__ctor__System_Action_Player__Monocle_Collider_Monocle_Collider(frame__.stack1_8__, frame__.stack1_7__, (Monocle_Collider*)stack2_8__, (Monocle_Collider*)stack3_4__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack2_7__ = (intptr_t)Celeste_TempleBigEyeball_OnHoldable__Celeste_Holdable;
    frame__.stack1_9__ = il2c_new_delegate(System_Action_Holdable_, (System_Object*)frame__.stack1_3__, stack2_7__);
    stack2_8__ = NULL;
    frame__.stack1_10__ = il2c_get_uninitialized_object(Celeste_HoldableCollider);
    Celeste_HoldableCollider__ctor__System_Action_Holdable__Monocle_Collider(frame__.stack1_10__, frame__.stack1_9__, (Monocle_Collider*)stack2_8__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack2_6__ = 0.5f;
    stack3_3__ = 3.0f;
    stack4_1__ = NULL;
    stack5_0__ = 0;
    stack6_0__ = 0;
    frame__.stack2_9__ = Monocle_Wiggler_Create__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean(stack2_6__, stack3_3__, (System_Action_Single_*)stack4_1__, (bool)stack5_0__, (bool)stack6_0__);
    frame__.stack3_5__ = frame__.stack2_9__;
    frame__.local2__ = frame__.stack3_5__;
    frame__.stack1_3__->bounceWiggler = frame__.stack2_9__;
    frame__.stack1_11__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_11__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack2_6__ = 0.5f;
    stack3_3__ = 3.0f;
    stack4_1__ = NULL;
    stack5_0__ = 0;
    stack6_0__ = 0;
    frame__.stack2_9__ = Monocle_Wiggler_Create__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean(stack2_6__, stack3_3__, (System_Action_Single_*)stack4_1__, (bool)stack5_0__, (bool)stack6_0__);
    frame__.stack3_5__ = frame__.stack2_9__;
    frame__.local2__ = frame__.stack3_5__;
    frame__.stack1_3__->pupilWiggler = frame__.stack2_9__;
    frame__.stack1_11__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_11__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 2.0f;
    frame__.stack0_0__->shockwaveTimer = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TempleBigEyeball.OnPlayer(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleBigEyeball_OnPlayer__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleBigEyeball* stack0_0__;
    System_String* stack0_2__;
    FMOD_Studio_EventInstance* stack0_3__;
    Celeste_Player* stack0_4__;
    Monocle_Wiggler* stack0_6__;
    Celeste_Player* stack1_0__;
} Celeste_TempleBigEyeball_OnPlayer__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleBigEyeball_OnPlayer__Celeste_Player(Celeste_TempleBigEyeball* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_5__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack2_1__;
    float stack3_0__;
    int32_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleBigEyeball_OnPlayer__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->triggered;
    if (stack0_1__ != false) goto IL_004e;
    frame__.stack0_2__ = Scan_string4958__;
    frame__.stack1_0__ = player;
    stack1_1__ = frame__.stack1_0__->Position;
    frame__.stack0_3__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_1__);
    frame__.stack0_4__ = player;
    frame__.stack1_0__ = player;
    stack1_1__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_0__);
    stack2_0__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack3_0__ = 20.0f;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_0__, stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    stack2_1__ = 1;
    stack3_1__ = 0;
    stack0_5__ = Celeste_Player_ExplodeLaunch__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean(frame__.stack0_4__, stack1_1__, (bool)stack2_1__, (bool)stack3_1__);
    frame__.stack0_4__ = player;
    stack1_2__ = -1;
    Celeste_Player_Swat__System_Int32(frame__.stack0_4__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->bounceWiggler;
    Monocle_Wiggler_Start(frame__.stack0_6__);
IL_004e:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TempleBigEyeball.OnHoldable(Celeste.Holdable)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleBigEyeball_OnHoldable__Celeste_Holdable_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TheoCrystal* theoCrystal;
    Celeste_Holdable* stack0_0__;
    Monocle_Entity* stack0_1__;
    Celeste_TheoCrystal* stack0_2__;
    Celeste_TempleBigEyeball* stack0_3__;
    Monocle_Wiggler* stack0_7__;
    System_String* stack0_9__;
    FMOD_Studio_EventInstance* stack0_10__;
    Monocle_Alarm* stack0_11__;
    Celeste_TempleBigEyeball* stack1_2__;
    System_Collections_IEnumerator* stack1_4__;
    Monocle_Coroutine* stack1_5__;
    System_Action* stack2_0__;
    Celeste_TempleBigEyeball___c* stack2_1__;
    System_Action* stack3_0__;
} Celeste_TempleBigEyeball_OnHoldable__Celeste_Holdable_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleBigEyeball_OnHoldable__Celeste_Holdable(Celeste_TempleBigEyeball* this__, Celeste_Holdable* h)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_4__;
    Microsoft_Xna_Framework_Vector2* stack0_5__;
    float stack0_6__;
    untyped_ptr stack0_8__;
    float stack1_0__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    int32_t stack2_2__;
    intptr_t stack3_1__;
    int32_t stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleBigEyeball_OnHoldable__Celeste_Holdable_EXECUTION_FRAME__ frame__ =
        { NULL, 15 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = h;
    frame__.stack0_1__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_TheoCrystal);
    if (frame__.stack0_2__ != NULL) goto IL_000e;
    il2c_return_unlink(&frame__);
IL_000e:
    frame__.stack0_0__ = h;
    frame__.stack0_1__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_TheoCrystal);
    frame__.theoCrystal = frame__.stack0_2__;
    frame__.stack0_3__ = this__;
    stack0_4__ = frame__.stack0_3__->triggered;
    if (stack0_4__ != false) goto IL_00da;
    frame__.stack0_2__ = frame__.theoCrystal;
    stack0_5__ = &frame__.stack0_2__->Speed;
    stack0_6__ = stack0_5__->X;
    stack1_0__ = 32.0f;
    if (!(stack0_6__ > stack1_0__)) goto IL_00da;
    frame__.stack0_2__ = frame__.theoCrystal;
    frame__.stack0_0__ = frame__.stack0_2__->Hold;
    stack0_4__ = Celeste_Holdable_get_IsHeld(frame__.stack0_0__);
    if (stack0_4__ != false) goto IL_00da;
    frame__.stack0_2__ = frame__.theoCrystal;
    stack0_5__ = &frame__.stack0_2__->Speed;
    stack1_0__ = -50.0f;
    stack0_5__->X = stack1_0__;
    frame__.stack0_2__ = frame__.theoCrystal;
    stack0_5__ = &frame__.stack0_2__->Speed;
    stack1_0__ = -10.0f;
    stack0_5__->Y = stack1_0__;
    frame__.stack0_3__ = this__;
    stack1_1__ = 1;
    frame__.stack0_3__->triggered = (bool)stack1_1__;
    frame__.stack0_3__ = this__;
    frame__.stack0_7__ = frame__.stack0_3__->bounceWiggler;
    Monocle_Wiggler_Start(frame__.stack0_7__);
    frame__.stack0_3__ = this__;
    stack1_1__ = 0;
    frame__.stack0_3__->Collidable = (bool)stack1_1__;
    stack0_8__ = NULL;
    stack1_1__ = 1;
    stack0_4__ = Celeste_Audio_SetAmbience__System_String_System_Boolean((System_String*)stack0_8__, (bool)stack1_1__);
    frame__.stack0_9__ = Scan_string4956__;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->Position;
    frame__.stack0_10__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_9__, stack1_3__);
    frame__.stack0_3__ = this__;
    stack1_0__ = 1.3f;
    frame__.stack2_0__ = *Celeste_TempleBigEyeball___c___9__14_0_REF__;
    frame__.stack3_0__ = frame__.stack2_0__;
    if (frame__.stack3_0__ != NULL) goto IL_00c1;
    frame__.stack2_1__ = *Celeste_TempleBigEyeball___c___9_REF__;
    stack3_1__ = (intptr_t)Celeste_TempleBigEyeball___c__OnHoldable_b__14_0;
    frame__.stack2_0__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_1__, stack3_1__);
    frame__.stack3_0__ = frame__.stack2_0__;
    *Celeste_TempleBigEyeball___c___9__14_0_REF__ = frame__.stack3_0__;
IL_00c1:
    stack3_2__ = 1;
    frame__.stack0_11__ = Monocle_Alarm_Set__Monocle_Entity_System_Single_System_Action_Monocle_Alarm_AlarmMode((Monocle_Entity*)frame__.stack0_3__, stack1_0__, frame__.stack2_0__, (Monocle_Alarm_AlarmMode)stack3_2__);
    frame__.stack0_3__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_4__ = Celeste_TempleBigEyeball_Burst(frame__.stack1_2__);
    stack2_2__ = 1;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_5__, frame__.stack1_4__, (bool)stack2_2__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_3__, (Monocle_Component*)frame__.stack1_5__);
IL_00da:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TempleBigEyeball.Burst()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleBigEyeball_Burst_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleBigEyeball__Burst_d__15* stack0_1__;
    Celeste_TempleBigEyeball__Burst_d__15* stack1_0__;
    Celeste_TempleBigEyeball* stack2_0__;
} Celeste_TempleBigEyeball_Burst_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_TempleBigEyeball_Burst(Celeste_TempleBigEyeball* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleBigEyeball_Burst_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_TempleBigEyeball__Burst_d__15);
    Celeste_TempleBigEyeball__Burst_d__15__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_TempleBigEyeball__Burst_d__15, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.TempleBigEyeball.OnSkip(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleBigEyeball_OnSkip__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* stack0_0__;
    Celeste_ScreenWipe* stack0_1__;
} Celeste_TempleBigEyeball_OnSkip__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleBigEyeball_OnSkip__Celeste_Level(Celeste_TempleBigEyeball* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleBigEyeball_OnSkip__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = level;
    stack1_0__ = 0;
    stack2_0__ = 0;
    stack3_0__ = 0;
    frame__.stack0_1__ = Celeste_Level_CompleteArea__System_Boolean_System_Boolean_System_Boolean(frame__.stack0_0__, (bool)stack1_0__, (bool)stack2_0__, (bool)stack3_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TempleBigEyeball.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleBigEyeball_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_TheoCrystal* entity2;
    Celeste_TempleBigEyeball* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_Tracker* stack0_2__;
    Celeste_Player* stack0_3__;
    Celeste_Level* stack0_5__;
    System_String* stack0_7__;
    Monocle_Wiggler* stack0_9__;
    Monocle_Image* stack0_10__;
    Celeste_TheoCrystal* stack0_11__;
    Celeste_Player* stack1_1__;
    Celeste_TempleBigEyeball* stack1_2__;
    Monocle_Pooler* stack1_5__;
    Celeste_TempleBigEyeballShockwave* stack1_6__;
    Monocle_Image* stack1_8__;
    Celeste_TheoCrystal* stack1_9__;
    System_Random* stack1_10__;
    Celeste_Player* stack2_3__;
    Celeste_TempleBigEyeball* stack2_4__;
    Celeste_TempleBigEyeball* stack3_0__;
    Celeste_TempleBigEyeball* stack4_1__;
} Celeste_TempleBigEyeball_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleBigEyeball_Update(Celeste_TempleBigEyeball* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);
    float x = 0.0f;
    float x2 = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_4__;
    Microsoft_Xna_Framework_Rectangle stack0_6__;
    bool stack0_8__;
    float stack1_0__;
    bool stack1_3__;
    int32_t stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_7__;
    Microsoft_Xna_Framework_Rectangle* stack2_0__;
    int32_t stack2_1__;
    float stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_5__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    int32_t stack3_3__;
    float stack4_0__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleBigEyeball_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 22 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    frame__.stack0_3__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_2__);
    frame__.entity = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.entity;
    if (frame__.stack0_3__ == NULL) goto IL_005a;
    frame__.stack0_3__ = frame__.entity;
    stack0_4__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_3__);
    x = stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_5__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    stack0_6__ = Celeste_Level_get_Bounds(frame__.stack0_5__);
    bounds = stack0_6__;
    frame__.stack0_7__ = Scan_string5505__;
    stack1_0__ = x;
    stack2_0__ = &bounds;
    stack2_1__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack2_0__);
    stack2_2__ = (float)stack2_1__;
    frame__.stack3_0__ = this__;
    stack3_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack3_0__);
    stack4_0__ = 0.0f;
    stack5_0__ = 1.0f;
    stack1_0__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack1_0__, stack2_2__, stack3_1__, stack4_0__, stack5_0__);
    Celeste_Audio_SetMusicParam__System_String_System_Single(frame__.stack0_7__, stack1_0__);
IL_005a:
    frame__.stack0_3__ = frame__.entity;
    if (frame__.stack0_3__ == NULL) goto IL_0095;
    frame__.stack0_0__ = this__;
    stack0_8__ = frame__.stack0_0__->bursting;
    if (stack0_8__ != false) goto IL_0095;
    frame__.stack0_0__ = this__;
    stack0_4__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_1__ = frame__.entity;
    stack1_0__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_1__);
    stack0_4__ = stack0_4__ - stack1_0__;
    stack0_4__ = System_Math_Abs__System_Single(stack0_4__);
    stack1_0__ = 100.0f;
    stack2_2__ = 900.0f;
    stack3_1__ = 0.2f;
    stack4_0__ = 0.0f;
    stack0_4__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack0_4__, stack1_0__, stack2_2__, stack3_1__, stack4_0__);
    *Celeste_Glitch_Value_REF__ = stack0_4__;
IL_0095:
    frame__.stack0_0__ = this__;
    stack0_8__ = frame__.stack0_0__->triggered;
    if (stack0_8__ != false) goto IL_01a4;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->shockwaveTimer;
    stack1_0__ = 0.0f;
    if (!(stack0_4__ > stack1_0__)) goto IL_01a4;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_0__ = frame__.stack1_2__->shockwaveTimer;
    stack2_2__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = stack1_0__ - stack2_2__;
    frame__.stack0_0__->shockwaveTimer = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->shockwaveTimer;
    stack1_0__ = 0.0f;
    if (!(stack0_4__ <= stack1_0__)) goto IL_01a4;
    frame__.stack0_3__ = frame__.entity;
    if (frame__.stack0_3__ == NULL) goto IL_012f;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_0__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_2__);
    frame__.stack2_3__ = frame__.entity;
    stack2_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_3__);
    stack1_0__ = stack1_0__ - stack2_2__;
    stack1_0__ = System_Math_Abs__System_Single(stack1_0__);
    stack2_2__ = 100.0f;
    stack3_1__ = 500.0f;
    stack4_0__ = 2.0f;
    stack5_0__ = 3.0f;
    stack1_0__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack1_0__, stack2_2__, stack3_1__, stack4_0__, stack5_0__);
    frame__.stack0_0__->shockwaveTimer = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->shockwaveFlag;
    stack2_1__ = 0;
    stack1_4__ = (int32_t)stack1_3__ == (int32_t)stack2_1__;
    frame__.stack0_0__->shockwaveFlag = (bool)stack1_4__;
    frame__.stack0_0__ = this__;
    stack0_8__ = frame__.stack0_0__->shockwaveFlag;
    if (stack0_8__ == false) goto IL_012f;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_0__ = frame__.stack1_2__->shockwaveTimer;
    stack2_2__ = 1.0f;
    stack1_0__ = stack1_0__ - stack2_2__;
    frame__.stack0_0__->shockwaveTimer = stack1_0__;
IL_012f:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_5__ = Monocle_Engine_get_Pooler();
    frame__.stack1_6__ = Monocle_Pooler_Create_TempleBigEyeballShockwave_(frame__.stack1_5__);
    frame__.stack2_4__ = this__;
    stack2_5__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack2_4__);
    stack3_1__ = 50.0f;
    stack4_0__ = 0.0f;
    memset(&stack3_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_2__, stack3_1__, stack4_0__);
    stack2_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_5__, stack3_2__);
    frame__.stack1_6__ = Celeste_TempleBigEyeballShockwave_Init__Microsoft_Xna_Framework_Vector2(frame__.stack1_6__, stack2_5__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_1__, (Monocle_Entity*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->pupilWiggler;
    Monocle_Wiggler_Start(frame__.stack0_9__);
    frame__.stack0_0__ = this__;
    stack1_0__ = -1.0f;
    stack2_2__ = 0.0f;
    memset(&stack1_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_7__, stack1_0__, stack2_2__);
    frame__.stack0_0__->pupilTarget = stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 120.0f;
    frame__.stack0_0__->pupilSpeed = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0.5f;
    frame__.stack2_4__ = this__;
    stack2_2__ = frame__.stack2_4__->pupilDelay;
    stack1_0__ = System_Math_Max__System_Single_System_Single(stack1_0__, stack2_2__);
    frame__.stack0_0__->pupilDelay = stack1_0__;
IL_01a4:
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->pupil;
    frame__.stack1_2__ = this__;
    frame__.stack1_8__ = frame__.stack1_2__->pupil;
    stack1_7__ = frame__.stack1_8__->Position;
    frame__.stack2_4__ = this__;
    stack2_5__ = frame__.stack2_4__->pupilTarget;
    stack3_1__ = 12.0f;
    stack2_5__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_5__, stack3_1__);
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    frame__.stack4_1__ = this__;
    stack4_0__ = frame__.stack4_1__->pupilSpeed;
    stack3_1__ = stack3_1__ * stack4_0__;
    stack1_7__ = Monocle_Calc_Approach__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_7__, stack2_5__, stack3_1__);
    frame__.stack0_10__->Position = stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_0__ = frame__.stack1_2__->pupilSpeed;
    stack2_2__ = 40.0f;
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 400.0f;
    stack3_1__ = stack3_1__ * stack4_0__;
    stack1_0__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_0__, stack2_2__, stack3_1__);
    frame__.stack0_0__->pupilSpeed = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    frame__.stack0_11__ = Monocle_Tracker_GetEntity_TheoCrystal_(frame__.stack0_2__);
    frame__.entity2 = frame__.stack0_11__;
    frame__.stack0_11__ = frame__.entity2;
    if (frame__.stack0_11__ == NULL) goto IL_0260;
    frame__.stack0_0__ = this__;
    stack0_4__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_9__ = frame__.entity2;
    stack1_0__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_9__);
    stack0_4__ = stack0_4__ - stack1_0__;
    stack0_4__ = System_Math_Abs__System_Single(stack0_4__);
    stack1_0__ = 64.0f;
    if (!(stack0_4__ < stack1_0__)) goto IL_0260;
    frame__.stack0_0__ = this__;
    stack0_4__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_9__ = frame__.entity2;
    stack1_0__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_9__);
    stack0_4__ = stack0_4__ - stack1_0__;
    stack0_4__ = System_Math_Abs__System_Single(stack0_4__);
    stack1_0__ = 64.0f;
    if (!(stack0_4__ < stack1_0__)) goto IL_0260;
    frame__.stack0_0__ = this__;
    frame__.stack1_9__ = frame__.entity2;
    stack1_7__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_9__);
    frame__.stack2_4__ = this__;
    stack2_5__ = frame__.stack2_4__->Position;
    stack1_7__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_7__, stack2_5__);
    stack1_7__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack1_7__);
    frame__.stack0_0__->pupilTarget = stack1_7__;
    goto IL_02bf;
IL_0260:
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->pupilDelay;
    stack1_0__ = 0.0f;
    if (!(stack0_4__ < stack1_0__)) goto IL_02ad;
    frame__.stack0_0__ = this__;
    frame__.stack1_10__ = *Monocle_Calc_Random_REF__;
    stack2_2__ = 6.2831855f;
    stack1_0__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack1_10__, stack2_2__);
    stack2_2__ = 1.0f;
    stack1_7__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack1_0__, stack2_2__);
    frame__.stack0_0__->pupilTarget = stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack1_10__ = *Monocle_Calc_Random_REF__;
    stack2_2__ = 0.2f;
    stack3_1__ = 1.0f;
    stack4_0__ = 2.0f;
    stack1_0__ = Monocle_Calc_Choose_Single___System_Random_System_Single_System_Single_System_Single(frame__.stack1_10__, stack2_2__, stack3_1__, stack4_0__);
    frame__.stack0_0__->pupilDelay = stack1_0__;
    goto IL_02bf;
IL_02ad:
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_0__ = frame__.stack1_2__->pupilDelay;
    stack2_2__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = stack1_0__ - stack2_2__;
    frame__.stack0_0__->pupilDelay = stack1_0__;
IL_02bf:
    frame__.stack0_3__ = frame__.entity;
    if (frame__.stack0_3__ == NULL) goto IL_030d;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_5__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.stack1_1__ = frame__.entity;
    stack1_0__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_1__);
    x2 = stack1_0__;
    stack0_6__ = Celeste_Level_get_Bounds(frame__.stack0_5__);
    bounds = stack0_6__;
    frame__.stack0_7__ = Scan_string5505__;
    stack1_0__ = x2;
    stack2_0__ = &bounds;
    stack2_1__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack2_0__);
    stack3_3__ = 32;
    stack2_1__ = stack2_1__ + stack3_3__;
    stack2_2__ = (float)stack2_1__;
    frame__.stack3_0__ = this__;
    stack3_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack3_0__);
    stack4_0__ = 32.0f;
    stack3_1__ = stack3_1__ - stack4_0__;
    stack4_0__ = 1.0f;
    stack5_0__ = 0.0f;
    stack1_0__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack1_0__, stack2_2__, stack3_1__, stack4_0__, stack5_0__);
    Celeste_Audio_SetMusicParam__System_String_System_Single(frame__.stack0_7__, stack1_0__);
IL_030d:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TempleBigEyeball.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleBigEyeball_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleBigEyeball* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Monocle_Image* stack0_3__;
    Celeste_TempleBigEyeball* stack3_0__;
    Monocle_Wiggler* stack3_1__;
} Celeste_TempleBigEyeball_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleBigEyeball_Render(Celeste_TempleBigEyeball* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_2__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack2_0__;
    float stack3_2__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleBigEyeball_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack0_2__ = &frame__.stack0_1__->Scale;
    stack1_0__ = 1.0f;
    stack2_0__ = 0.15f;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->bounceWiggler;
    stack3_2__ = Monocle_Wiggler_get_Value(frame__.stack3_1__);
    stack2_0__ = stack2_0__ * stack3_2__;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_2__->X = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->pupil;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack2_0__ = 1.0f;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->pupilWiggler;
    stack3_2__ = Monocle_Wiggler_get_Value(frame__.stack3_1__);
    stack4_0__ = 0.15f;
    stack3_2__ = stack3_2__ * stack4_0__;
    stack2_0__ = stack2_0__ + stack3_2__;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_0__);
    frame__.stack0_3__->Scale = stack1_1__;
    frame__.stack0_0__ = this__;
    Monocle_Entity_Render((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_TempleBigEyeball_VTABLE_DECL__ Celeste_TempleBigEyeball_VTABLE__ = {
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
    (void (*)(void*))Celeste_TempleBigEyeball_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_TempleBigEyeball_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_TempleBigEyeball_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TempleBigEyeball, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_TempleBigEyeball_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TempleBigEyeball, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_TempleBigEyeball, "Celeste.TempleBigEyeball", IL2C_TYPE_REFERENCE, sizeof(Celeste_TempleBigEyeball), Monocle_Entity, 5, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TempleBigEyeball, sprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TempleBigEyeball, pupil)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_TempleBigEyeball, Microsoft_Xna_Framework_Vector2, pupilTarget)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TempleBigEyeball, bounceWiggler)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TempleBigEyeball, pupilWiggler)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TempleBigEyeball, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TempleBigEyeball, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.TempleBigEyeball

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TempleBigEyeball.Fader

extern /* public */ void Celeste_TempleBigEyeball_Fader__ctor(Celeste_TempleBigEyeball_Fader* this__);
extern /* public override */ void Celeste_TempleBigEyeball_Fader_Render(Celeste_TempleBigEyeball_Fader* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.TempleBigEyeball.Fader

///////////////////////////////////////
// [3] Celeste.TempleBigEyeball.Fader..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleBigEyeball_Fader__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleBigEyeball_Fader* stack0_0__;
    Monocle_BitTag* stack1_0__;
} Celeste_TempleBigEyeball_Fader__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleBigEyeball_Fader__ctor(Celeste_TempleBigEyeball_Fader* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleBigEyeball_Fader__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = *Celeste_Tags_HUD_REF__;
    stack1_1__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_0__);
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TempleBigEyeball.Fader.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleBigEyeball_Fader_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleBigEyeball_Fader* stack5_0__;
} Celeste_TempleBigEyeball_Fader_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleBigEyeball_Fader_Render(Celeste_TempleBigEyeball_Fader* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    float stack1_0__;
    int32_t stack2_0__;
    float stack2_1__;
    int32_t stack3_0__;
    float stack3_1__;
    int32_t stack4_0__;
    Microsoft_Xna_Framework_Color stack4_1__;
    float stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleBigEyeball_Fader_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = -10.0f;
    stack1_0__ = -10.0f;
    stack2_0__ = Monocle_Engine_get_Width();
    stack3_0__ = 20;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack2_1__ = (float)stack2_0__;
    stack3_0__ = Monocle_Engine_get_Height();
    stack4_0__ = 20;
    stack3_0__ = stack3_0__ + stack4_0__;
    stack3_1__ = (float)stack3_0__;
    stack4_1__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->Fade;
    stack4_1__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_1__, stack5_1__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_0__, stack1_0__, stack2_1__, stack3_1__, stack4_1__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_TempleBigEyeball_Fader_VTABLE_DECL__ Celeste_TempleBigEyeball_Fader_VTABLE__ = {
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
    (void (*)(void*))Celeste_TempleBigEyeball_Fader_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_TempleBigEyeball_Fader_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TempleBigEyeball_Fader, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_TempleBigEyeball_Fader_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TempleBigEyeball_Fader, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_TempleBigEyeball_Fader, "Celeste.TempleBigEyeball+Fader", IL2C_TYPE_REFERENCE, sizeof(Celeste_TempleBigEyeball_Fader), Monocle_Entity, 0, 2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TempleBigEyeball_Fader, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TempleBigEyeball_Fader, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.TempleBigEyeball

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.TempleBigEyeball.<>c

extern Celeste_TempleBigEyeball___c** Celeste_TempleBigEyeball___c___9_HANDLER__(void);
/* public static readonly */ #define Celeste_TempleBigEyeball___c___9_REF__ (Celeste_TempleBigEyeball___c___9_HANDLER__())

extern System_Action** Celeste_TempleBigEyeball___c___9__14_0_HANDLER__(void);
/* public static */ #define Celeste_TempleBigEyeball___c___9__14_0_REF__ (Celeste_TempleBigEyeball___c___9__14_0_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TempleBigEyeball.<>c

static void Celeste_TempleBigEyeball___c__cctor(void);
extern /* public sealed */ void Celeste_TempleBigEyeball___c__ctor(Celeste_TempleBigEyeball___c* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_TempleBigEyeball___c_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_TempleBigEyeball___c_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleBigEyeball___c* __9;
    System_Action* __9__14_0;
} Celeste_TempleBigEyeball___c_STATIC_FIELDS__ = { NULL, 2, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_TempleBigEyeball___c__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_TempleBigEyeball___c_TYPE_INITIALIZER_INFORMATION__, &Celeste_TempleBigEyeball___c_STATIC_FIELDS__, Celeste_TempleBigEyeball___c__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Celeste_TempleBigEyeball___c** Celeste_TempleBigEyeball___c___9_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_TempleBigEyeball___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_TempleBigEyeball___c__TryIntialize__();
    }
    return &Celeste_TempleBigEyeball___c_STATIC_FIELDS__.__9;
}

System_Action** Celeste_TempleBigEyeball___c___9__14_0_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_TempleBigEyeball___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_TempleBigEyeball___c__TryIntialize__();
    }
    return &Celeste_TempleBigEyeball___c_STATIC_FIELDS__.__9__14_0;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.TempleBigEyeball.<>c

///////////////////////////////////////
// [3] Celeste.TempleBigEyeball.<>c..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleBigEyeball___c__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleBigEyeball___c* stack0_0__;
} Celeste_TempleBigEyeball___c__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleBigEyeball___c__cctor(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleBigEyeball___c__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_TempleBigEyeball___c);
    Celeste_TempleBigEyeball___c__ctor(frame__.stack0_0__);
    Celeste_TempleBigEyeball___c_STATIC_FIELDS__.__9 = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TempleBigEyeball.<>c..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleBigEyeball___c__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleBigEyeball___c* stack0_0__;
} Celeste_TempleBigEyeball___c__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleBigEyeball___c__ctor(Celeste_TempleBigEyeball___c* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleBigEyeball___c__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TempleBigEyeball.<>c.<OnHoldable>b__14_0()

//-------------------
// [3-2] Function body:

void Celeste_TempleBigEyeball___c__OnHoldable_b__14_0(Celeste_TempleBigEyeball___c* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack0_0__;
    bool stack0_1__;
    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = NULL;
    stack1_0__ = 1;
    stack2_0__ = 1;
    stack0_1__ = Celeste_Audio_SetMusic__System_String_System_Boolean_System_Boolean((System_String*)stack0_0__, (bool)stack1_0__, (bool)stack2_0__);
    il2c_return();
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_TempleBigEyeball___c, "Celeste.TempleBigEyeball+<>c", IL2C_TYPE_REFERENCE, sizeof(Celeste_TempleBigEyeball___c), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.TempleBigEyeball

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TempleBigEyeball.<>c__DisplayClass15_0

extern /* public sealed */ void Celeste_TempleBigEyeball___c__DisplayClass15_0__ctor(Celeste_TempleBigEyeball___c__DisplayClass15_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.TempleBigEyeball.<>c__DisplayClass15_0

///////////////////////////////////////
// [3] Celeste.TempleBigEyeball.<>c__DisplayClass15_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleBigEyeball___c__DisplayClass15_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleBigEyeball___c__DisplayClass15_0* stack0_0__;
} Celeste_TempleBigEyeball___c__DisplayClass15_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleBigEyeball___c__DisplayClass15_0__ctor(Celeste_TempleBigEyeball___c__DisplayClass15_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleBigEyeball___c__DisplayClass15_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TempleBigEyeball.<>c__DisplayClass15_0.<Burst>b__0(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleBigEyeball___c__DisplayClass15_0__Burst_b__0__Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleBigEyeball___c__DisplayClass15_0* stack0_0__;
    Monocle_Tween* stack2_0__;
} Celeste_TempleBigEyeball___c__DisplayClass15_0__Burst_b__0__Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleBigEyeball___c__DisplayClass15_0__Burst_b__0__Monocle_Tween(Celeste_TempleBigEyeball___c__DisplayClass15_0* this__, Monocle_Tween* t)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    float stack1_0__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleBigEyeball___c__DisplayClass15_0__Burst_b__0__Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->start;
    stack1_0__ = 0.0f;
    frame__.stack2_0__ = t;
    stack2_1__ = Monocle_Tween_get_Eased(frame__.stack2_0__);
    stack0_1__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack0_1__, stack1_0__, stack2_1__);
    *Celeste_Glitch_Value_REF__ = stack0_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_TempleBigEyeball___c__DisplayClass15_0, "Celeste.TempleBigEyeball+<>c__DisplayClass15_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_TempleBigEyeball___c__DisplayClass15_0), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.TempleBigEyeball

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TempleBigEyeball.<Burst>d__15

extern /* public sealed */ void Celeste_TempleBigEyeball__Burst_d__15__ctor__System_Int32(Celeste_TempleBigEyeball__Burst_d__15* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_TempleBigEyeball__Burst_d__15_System_IDisposable_Dispose(Celeste_TempleBigEyeball__Burst_d__15* this__);
extern /* private sealed */ System_Object* Celeste_TempleBigEyeball__Burst_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_TempleBigEyeball__Burst_d__15* this__);
extern /* private sealed */ void Celeste_TempleBigEyeball__Burst_d__15_System_Collections_IEnumerator_Reset(Celeste_TempleBigEyeball__Burst_d__15* this__);
extern /* private sealed */ System_Object* Celeste_TempleBigEyeball__Burst_d__15_System_Collections_IEnumerator_get_Current(Celeste_TempleBigEyeball__Burst_d__15* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.TempleBigEyeball.<Burst>d__15

///////////////////////////////////////
// [3] Celeste.TempleBigEyeball.<Burst>d__15..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleBigEyeball__Burst_d__15__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleBigEyeball__Burst_d__15* stack0_0__;
} Celeste_TempleBigEyeball__Burst_d__15__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleBigEyeball__Burst_d__15__ctor__System_Int32(Celeste_TempleBigEyeball__Burst_d__15* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleBigEyeball__Burst_d__15__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.TempleBigEyeball.<Burst>d__15.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_TempleBigEyeball__Burst_d__15_System_IDisposable_Dispose(Celeste_TempleBigEyeball__Burst_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.TempleBigEyeball.<Burst>d__15.MoveNext()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_TempleBigEyeball__Burst_d__15_MoveNext_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleBigEyeball__Burst_d__15_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleBigEyeball* local1__;
    Monocle_Tween* tween;
    Celeste_TheoCrystal* entity;
    Celeste_TempleBigEyeball__Burst_d__15* stack0_0__;
    Celeste_TempleBigEyeball* stack0_2__;
    Celeste_Level* stack0_4__;
    Celeste_TempleBigEyeball___c__DisplayClass15_0* stack0_6__;
    Monocle_Tween* stack0_7__;
    Monocle_Scene* stack0_8__;
    Monocle_Tracker* stack0_9__;
    Celeste_TheoCrystal* stack0_10__;
    Celeste_Player* stack0_11__;
    Monocle_StateMachine* stack0_12__;
    Celeste_PlayerSprite* stack0_14__;
    Monocle_EntityList* stack0_15__;
    System_Collections_Generic_List_TempleEye_* stack0_16__;
    Celeste_TempleBigEyeball_Fader* stack0_18__;
    Celeste_ScreenWipe* stack0_19__;
    Celeste_TempleEye* stack0_20__;
    Monocle_Sprite* stack0_21__;
    Monocle_Image* stack0_22__;
    Celeste_TempleBigEyeball___c__DisplayClass15_0* stack1_1__;
    Celeste_TempleBigEyeball* stack1_2__;
    Monocle_Scene* stack1_3__;
    Celeste_Level* stack1_4__;
    System_Action_Level_* stack1_5__;
    Celeste_TempleBigEyeball__Burst_d__15* stack1_8__;
    System_Action_Tween_* stack1_9__;
    Monocle_Tween* stack1_10__;
    Monocle_Tracker* stack1_11__;
    Celeste_Player* stack1_12__;
    System_String* stack1_13__;
    System_Collections_IEnumerator* stack1_14__;
    Monocle_Coroutine* stack1_15__;
    Celeste_TheoCrystal* stack1_16__;
    Celeste_TempleBigEyeball_Fader* stack1_17__;
    il2c_boxedtype(System_Single)* stack1_18__;
    il2c_boxedtype(System_Single)* stack1_19__;
    Celeste_TheoCrystal* stack2_3__;
    Celeste_TempleBigEyeball__Burst_d__15* stack3_1__;
    Celeste_Level* stack3_2__;
    Monocle_Camera* stack3_3__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local4___type__;
    const System_Collections_Generic_List_TempleEye__Enumerator* local4___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_17___type__;
    const System_Collections_Generic_List_TempleEye__Enumerator* stack0_17___value_ptr__;
} Celeste_TempleBigEyeball__Burst_d__15_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_TempleBigEyeball__Burst_d__15_MoveNext(Celeste_TempleBigEyeball__Burst_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t local0__ = 0;
    volatile System_Collections_Generic_List_TempleEye__Enumerator local4__;
    memset((void*)&local4__, 0x00, sizeof local4__);
    volatile float local5__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Collections_Generic_List_TempleEye__Enumerator* stack0_3__;
    float stack0_5__;
    bool stack0_13__;
    System_Collections_Generic_List_TempleEye__Enumerator stack0_17__;
    memset(&stack0_17__, 0, sizeof stack0_17__);
    int32_t stack1_0__;
    untyped_ptr stack1_6__;
    float stack1_7__;
    intptr_t stack2_0__;
    int32_t stack2_1__;
    float stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    int32_t stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_4__;
    float stack3_5__;
    int32_t stack4_0__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleBigEyeball__Burst_d__15_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 42, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_TempleEye__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_TempleEye__Enumerator), NULL };
    frame__.local4___value_ptr__ = &local4__;
    frame__.stack0_17___value_ptr__ = &stack0_17__;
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_0093;
    if ((uint32_t)stack0_1__ == 2u) goto IL_022c;
    if ((uint32_t)stack0_1__ == 3u) goto IL_02a1;
    if ((uint32_t)stack0_1__ == 4u) goto IL_02e4;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(Celeste_TempleBigEyeball___c__DisplayClass15_0);
    Celeste_TempleBigEyeball___c__DisplayClass15_0__ctor(frame__.stack1_1__);
    frame__.stack0_0__->__8__1 = frame__.stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->bursting = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_2__);
    frame__.stack1_4__ = il2c_isinst(frame__.stack1_3__, Celeste_Level);
    frame__.stack0_0__->_level_5__2 = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->_level_5__2;
    frame__.stack1_2__ = frame__.local1__;
    stack2_0__ = (intptr_t)Celeste_TempleBigEyeball_OnSkip__Celeste_Level;
    frame__.stack1_5__ = il2c_new_delegate(System_Action_Level_, (System_Object*)frame__.stack1_2__, stack2_0__);
    stack2_1__ = 0;
    stack3_0__ = 1;
    stack4_0__ = 1;
    Celeste_Level_StartCutscene__System_Action_Level__System_Boolean_System_Boolean_System_Boolean(frame__.stack0_4__, frame__.stack1_5__, (bool)stack2_1__, (bool)stack3_0__, (bool)stack4_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->_level_5__2;
    Celeste_Level_RegisterAreaComplete(frame__.stack0_4__);
    stack0_5__ = 0.1f;
    Celeste_Celeste_Freeze__System_Single(stack0_5__);
    frame__.stack0_0__ = this__;
    stack1_6__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0093:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->__8__1;
    stack1_7__ = *Celeste_Glitch_Value_REF__;
    frame__.stack0_6__->start = stack1_7__;
    stack0_1__ = 1;
    stack1_6__ = NULL;
    stack2_2__ = 0.5f;
    stack3_0__ = 1;
    frame__.stack0_7__ = Monocle_Tween_Create__Monocle_Tween_TweenMode_Monocle_Ease_Easer_System_Single_System_Boolean((Monocle_Tween_TweenMode)stack0_1__, (Monocle_Ease_Easer*)stack1_6__, stack2_2__, (bool)stack3_0__);
    frame__.tween = frame__.stack0_7__;
    frame__.stack0_7__ = frame__.tween;
    frame__.stack1_8__ = this__;
    frame__.stack1_1__ = frame__.stack1_8__->__8__1;
    stack2_0__ = (intptr_t)Celeste_TempleBigEyeball___c__DisplayClass15_0__Burst_b__0__Monocle_Tween;
    frame__.stack1_9__ = il2c_new_delegate(System_Action_Tween_, (System_Object*)frame__.stack1_1__, stack2_0__);
    frame__.stack0_7__->OnUpdate = frame__.stack1_9__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_10__ = frame__.tween;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_2__);
    frame__.stack1_11__ = Monocle_Scene_get_Tracker(frame__.stack1_3__);
    frame__.stack1_12__ = Monocle_Tracker_GetEntity_Player_(frame__.stack1_11__);
    frame__.stack0_0__->_player_5__3 = frame__.stack1_12__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_9__ = Monocle_Scene_get_Tracker(frame__.stack0_8__);
    frame__.stack0_10__ = Monocle_Tracker_GetEntity_TheoCrystal_(frame__.stack0_9__);
    frame__.entity = frame__.stack0_10__;
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->_player_5__3;
    if (frame__.stack0_11__ == NULL) goto IL_0159;
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->_player_5__3;
    frame__.stack0_12__ = frame__.stack0_11__->StateMachine;
    stack1_0__ = 11;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_12__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->_player_5__3;
    frame__.stack0_12__ = frame__.stack0_11__->StateMachine;
    stack1_0__ = 1;
    frame__.stack0_12__->Locked = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->_player_5__3;
    stack1_0__ = 1;
    stack0_13__ = Celeste_Actor_OnGround__System_Int32((Celeste_Actor*)frame__.stack0_11__, stack1_0__);
    if (stack0_13__ == false) goto IL_0159;
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->_player_5__3;
    stack1_0__ = 0;
    frame__.stack0_11__->DummyAutoAnimate = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->_player_5__3;
    frame__.stack0_14__ = frame__.stack0_11__->Sprite;
    frame__.stack1_13__ = Scan_string1423__;
    stack2_1__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_14__, frame__.stack1_13__, (bool)stack2_1__, (bool)stack3_0__);
IL_0159:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_8__ = this__;
    frame__.stack1_4__ = frame__.stack1_8__->_level_5__2;
    frame__.stack2_3__ = frame__.entity;
    stack2_4__ = Monocle_Entity_get_TopCenter((Monocle_Entity*)frame__.stack2_3__);
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->_level_5__2;
    frame__.stack3_3__ = frame__.stack3_2__->Camera;
    stack3_4__ = Monocle_Camera_get_Position(frame__.stack3_3__);
    stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_4__, stack3_4__);
    stack3_5__ = 2.0f;
    stack4_1__ = 0.5f;
    frame__.stack1_14__ = Celeste_Level_ZoomTo__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(frame__.stack1_4__, stack2_4__, stack3_5__, stack4_1__);
    stack2_1__ = 1;
    frame__.stack1_15__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_15__, frame__.stack1_14__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_15__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_16__ = frame__.entity;
    frame__.stack1_14__ = Celeste_TheoCrystal_Shatter(frame__.stack1_16__);
    stack2_1__ = 1;
    frame__.stack1_15__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_15__, frame__.stack1_14__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_15__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_15__ = Monocle_Scene_get_Entities(frame__.stack0_8__);
    frame__.stack0_16__ = Monocle_EntityList_FindAll_TempleEye_(frame__.stack0_15__);
    stack0_17__ = System_Collections_Generic_List_TempleEye__GetEnumerator(frame__.stack0_16__);
    local4__ = stack0_17__;
    il2c_try(nest0, Celeste_TempleBigEyeball__Burst_d__15_MoveNext_ExceptionFilter0__)
    {
        goto IL_01cc;
    IL_01c0:
        stack0_3__ = &local4__;
        frame__.stack0_20__ = System_Collections_Generic_List_TempleEye__Enumerator_get_Current(stack0_3__);
        Celeste_TempleEye_Burst(frame__.stack0_20__);
    IL_01cc:
        stack0_3__ = &local4__;
        stack0_13__ = System_Collections_Generic_List_TempleEye__Enumerator_MoveNext(stack0_3__);
        if (stack0_13__ != false) goto IL_01c0;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local4__;
        System_Collections_Generic_List_TempleEye__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_01e5);
    }
    il2c_end_try(nest0);
IL_01e5:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_21__ = frame__.stack0_2__->sprite;
    frame__.stack1_13__ = Scan_string3412__;
    stack2_1__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_21__, frame__.stack1_13__, (bool)stack2_1__, (bool)stack3_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_22__ = frame__.stack0_2__->pupil;
    stack1_0__ = 0;
    frame__.stack0_22__->Visible = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->_level_5__2;
    stack1_7__ = 0.4f;
    Celeste_Level_Shake__System_Single(frame__.stack0_4__, stack1_7__);
    frame__.stack0_0__ = this__;
    stack1_7__ = 2.0f;
    frame__.stack1_19__ = il2c_box(&stack1_7__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_19__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_022c:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->_player_5__3;
    if (frame__.stack0_11__ == NULL) goto IL_026c;
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->_player_5__3;
    stack1_0__ = 1;
    stack0_13__ = Celeste_Actor_OnGround__System_Int32((Celeste_Actor*)frame__.stack0_11__, stack1_0__);
    if (stack0_13__ == false) goto IL_026c;
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->_player_5__3;
    stack1_0__ = 0;
    frame__.stack0_11__->DummyAutoAnimate = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->_player_5__3;
    frame__.stack0_14__ = frame__.stack0_11__->Sprite;
    frame__.stack1_13__ = Scan_string1423__;
    stack2_1__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_14__, frame__.stack1_13__, (bool)stack2_1__, (bool)stack3_0__);
IL_026c:
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->Visible = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_17__ = il2c_get_uninitialized_object(Celeste_TempleBigEyeball_Fader);
    Celeste_TempleBigEyeball_Fader__ctor(frame__.stack1_17__);
    frame__.stack0_0__->_fade_5__4 = frame__.stack1_17__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->_level_5__2;
    frame__.stack1_8__ = this__;
    frame__.stack1_17__ = frame__.stack1_8__->_fade_5__4;
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_4__, (Monocle_Entity*)frame__.stack1_17__);
    goto IL_02a8;
IL_0291:
    frame__.stack0_0__ = this__;
    stack1_6__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_02a1:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_02a8:
    frame__.stack0_0__ = this__;
    frame__.stack0_18__ = frame__.stack0_0__->_fade_5__4;
    frame__.stack1_17__ = frame__.stack0_18__;
    stack1_7__ = frame__.stack1_17__->Fade;
    stack2_2__ = Monocle_Engine_get_DeltaTime();
    stack1_7__ = stack1_7__ + stack2_2__;
    stack2_2__ = stack1_7__;
    local5__ = stack2_2__;
    frame__.stack0_18__->Fade = stack1_7__;
    stack0_5__ = local5__;
    stack1_7__ = 1.0f;
    if (stack0_5__ < stack1_7__) goto IL_0291;
    frame__.stack0_0__ = this__;
    stack1_7__ = 1.0f;
    frame__.stack1_18__ = il2c_box(&stack1_7__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_18__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_02e4:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->_level_5__2;
    Celeste_Level_EndCutscene(frame__.stack0_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->_level_5__2;
    stack1_0__ = 0;
    stack2_1__ = 0;
    stack3_0__ = 0;
    frame__.stack0_19__ = Celeste_Level_CompleteArea__System_Boolean_System_Boolean_System_Boolean(frame__.stack0_4__, (bool)stack1_0__, (bool)stack2_1__, (bool)stack3_0__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.TempleBigEyeball.<Burst>d__15.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleBigEyeball__Burst_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleBigEyeball__Burst_d__15* stack0_0__;
    System_Object* stack0_1__;
} Celeste_TempleBigEyeball__Burst_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_TempleBigEyeball__Burst_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_TempleBigEyeball__Burst_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleBigEyeball__Burst_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.TempleBigEyeball.<Burst>d__15.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleBigEyeball__Burst_d__15_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_TempleBigEyeball__Burst_d__15_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleBigEyeball__Burst_d__15_System_Collections_IEnumerator_Reset(Celeste_TempleBigEyeball__Burst_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleBigEyeball__Burst_d__15_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.TempleBigEyeball.<Burst>d__15.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleBigEyeball__Burst_d__15_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleBigEyeball__Burst_d__15* stack0_0__;
    System_Object* stack0_1__;
} Celeste_TempleBigEyeball__Burst_d__15_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_TempleBigEyeball__Burst_d__15_System_Collections_IEnumerator_get_Current(Celeste_TempleBigEyeball__Burst_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleBigEyeball__Burst_d__15_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_TempleBigEyeball__Burst_d__15_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TempleBigEyeball__Burst_d__15, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_TempleBigEyeball__Burst_d__15_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_TempleBigEyeball__Burst_d__15_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TempleBigEyeball__Burst_d__15, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_TempleBigEyeball__Burst_d__15_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_TempleBigEyeball__Burst_d__15_MoveNext,
    .Reset = (void (*)(void*))Celeste_TempleBigEyeball__Burst_d__15_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_TempleBigEyeball__Burst_d__15_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TempleBigEyeball__Burst_d__15, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_TempleBigEyeball__Burst_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_TempleBigEyeball__Burst_d__15, "Celeste.TempleBigEyeball+<Burst>d__15", IL2C_TYPE_REFERENCE, sizeof(Celeste_TempleBigEyeball__Burst_d__15), System_Object, 6, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TempleBigEyeball__Burst_d__15, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TempleBigEyeball__Burst_d__15, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TempleBigEyeball__Burst_d__15, __8__1)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TempleBigEyeball__Burst_d__15, _level_5__2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TempleBigEyeball__Burst_d__15, _player_5__3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TempleBigEyeball__Burst_d__15, _fade_5__4)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TempleBigEyeball__Burst_d__15, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TempleBigEyeball__Burst_d__15, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TempleBigEyeball__Burst_d__15, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
