// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.PlayerDeadBody

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.PlayerDeadBody

extern /* private */ System_Collections_IEnumerator* Celeste_PlayerDeadBody_DeathRoutine(Celeste_PlayerDeadBody* this__);
extern /* private */ void Celeste_PlayerDeadBody_End(Celeste_PlayerDeadBody* this__);
extern /* private */ void Celeste_PlayerDeadBody__DeathRoutine_b__15_0__System_Single(Celeste_PlayerDeadBody* this__, float f);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.PlayerDeadBody

///////////////////////////////////////
// [3] Celeste.PlayerDeadBody..ctor(Celeste.Player,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerDeadBody__ctor__Celeste_Player_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PlayerHair* local0__;
    Celeste_PlayerSprite* local1__;
    Celeste_VertexLight* local2__;
    Celeste_PlayerDeadBody* stack0_0__;
    Celeste_PlayerSprite* stack0_1__;
    Celeste_Player* stack1_3__;
    Celeste_PlayerDeadBody* stack1_5__;
    Celeste_PlayerHair* stack1_6__;
    Celeste_PlayerSprite* stack1_7__;
    Celeste_VertexLight* stack1_8__;
    System_Collections_IEnumerator* stack1_10__;
    Monocle_Coroutine* stack1_11__;
    Celeste_Player* stack2_0__;
    Celeste_PlayerHair* stack2_1__;
    Celeste_PlayerSprite* stack2_2__;
    Celeste_VertexLight* stack2_3__;
    Celeste_PlayerHair* stack3_0__;
    Celeste_PlayerSprite* stack3_1__;
    Celeste_VertexLight* stack3_2__;
} Celeste_PlayerDeadBody__ctor__Celeste_Player_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PlayerDeadBody__ctor__Celeste_Player_Microsoft_Xna_Framework_Vector2(Celeste_PlayerDeadBody* this__, Celeste_Player* player, Microsoft_Xna_Framework_Vector2 direction)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_1__;
    int32_t stack1_2__;
    Celeste_Facings stack1_4__;
    Microsoft_Xna_Framework_Color stack1_9__;
    int32_t stack2_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerDeadBody__ctor__Celeste_Player_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 19 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_0__->bounce = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.0f;
    frame__.stack0_0__->scale = stack1_1__;
    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_2__ = -1000000;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = player;
    frame__.stack0_0__->player = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = player;
    stack1_4__ = frame__.stack1_3__->Facing;
    frame__.stack0_0__->facing = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = player;
    stack1_0__ = frame__.stack1_3__->Position;
    frame__.stack0_0__->Position = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    frame__.stack2_0__ = player;
    frame__.stack2_1__ = frame__.stack2_0__->Hair;
    frame__.stack3_0__ = frame__.stack2_1__;
    frame__.local0__ = frame__.stack3_0__;
    frame__.stack1_5__->hair = frame__.stack2_1__;
    frame__.stack1_6__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    frame__.stack2_0__ = player;
    frame__.stack2_2__ = frame__.stack2_0__->Sprite;
    frame__.stack3_1__ = frame__.stack2_2__;
    frame__.local1__ = frame__.stack3_1__;
    frame__.stack1_5__->sprite = frame__.stack2_2__;
    frame__.stack1_7__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_7__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    frame__.stack2_0__ = player;
    frame__.stack2_3__ = frame__.stack2_0__->Light;
    frame__.stack3_2__ = frame__.stack2_3__;
    frame__.local2__ = frame__.stack3_2__;
    frame__.stack1_5__->light = frame__.stack2_3__;
    frame__.stack1_8__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack1_9__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack0_1__->Color = stack1_9__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    frame__.stack1_6__ = frame__.stack1_5__->hair;
    stack1_9__ = frame__.stack1_6__->Color;
    frame__.stack0_0__->initialHairColor = stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_0__ = direction;
    frame__.stack0_0__->bounce = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    frame__.stack1_10__ = Celeste_PlayerDeadBody_DeathRoutine(frame__.stack1_5__);
    stack2_4__ = 1;
    frame__.stack1_11__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_11__, frame__.stack1_10__, (bool)stack2_4__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_11__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.PlayerDeadBody.Awake(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerDeadBody_Awake__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PlayerDeadBody* stack0_0__;
    Celeste_PlayerSprite* stack0_5__;
    Monocle_Scene* stack1_0__;
    Celeste_PlayerDeadBody* stack1_2__;
    System_String* stack1_5__;
    Celeste_PlayerDeadBody* stack3_1__;
    Celeste_Player* stack3_2__;
} Celeste_PlayerDeadBody_Awake__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PlayerDeadBody_Awake__Monocle_Scene(Celeste_PlayerDeadBody* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    bool stack0_2__;
    Microsoft_Xna_Framework_Vector2* stack0_3__;
    float stack0_4__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2* stack1_3__;
    float stack1_4__;
    int32_t stack1_6__;
    int32_t stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    int32_t stack3_0__;
    Celeste_Facings stack3_3__;
    float stack3_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerDeadBody_Awake__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Awake__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->bounce;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Inequality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_1__);
    if (stack0_2__ != false) goto IL_001a;
    il2c_return_unlink(&frame__);
IL_001a:
    frame__.stack0_0__ = this__;
    stack0_3__ = &frame__.stack0_0__->bounce;
    stack0_4__ = stack0_3__->X;
    stack0_4__ = System_Math_Abs__System_Single(stack0_4__);
    frame__.stack1_2__ = this__;
    stack1_3__ = &frame__.stack1_2__->bounce;
    stack1_4__ = stack1_3__->Y;
    stack1_4__ = System_Math_Abs__System_Single(stack1_4__);
    if (!(stack0_4__ > stack1_4__)) goto IL_0066;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->sprite;
    frame__.stack1_5__ = Scan_string4240__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_5__, frame__.stack1_5__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_3__ = &frame__.stack1_2__->bounce;
    stack1_4__ = stack1_3__->X;
    stack1_6__ = System_Math_Sign__System_Single(stack1_4__);
    stack1_6__ = -stack1_6__;
    frame__.stack0_0__->facing = (Celeste_Facings)stack1_6__;
    il2c_return_unlink(&frame__);
IL_0066:
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->bounce;
    stack1_4__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(stack1_1__);
    stack2_0__ = 0;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->player;
    stack3_3__ = frame__.stack3_2__->Facing;
    stack2_0__ = stack2_0__ - stack3_3__;
    stack2_1__ = (float)stack2_0__;
    stack3_4__ = 0.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_4__);
    stack2_1__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(stack2_2__);
    stack3_4__ = 0.5f;
    stack1_4__ = Monocle_Calc_AngleApproach__System_Single_System_Single_System_Single(stack1_4__, stack2_1__, stack3_4__);
    stack2_1__ = 1.0f;
    stack1_1__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack1_4__, stack2_1__);
    frame__.stack0_0__->bounce = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_3__ = &frame__.stack0_0__->bounce;
    stack0_4__ = stack0_3__->Y;
    stack1_4__ = 0.0f;
    if (!(stack0_4__ < stack1_4__)) goto IL_00cd;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->sprite;
    frame__.stack1_5__ = Scan_string4241__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_5__, frame__.stack1_5__, (bool)stack2_0__, (bool)stack3_0__);
    il2c_return_unlink(&frame__);
IL_00cd:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->sprite;
    frame__.stack1_5__ = Scan_string4242__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_5__, frame__.stack1_5__, (bool)stack2_0__, (bool)stack3_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.PlayerDeadBody.DeathRoutine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerDeadBody_DeathRoutine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PlayerDeadBody__DeathRoutine_d__15* stack0_1__;
    Celeste_PlayerDeadBody__DeathRoutine_d__15* stack1_0__;
    Celeste_PlayerDeadBody* stack2_0__;
} Celeste_PlayerDeadBody_DeathRoutine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_PlayerDeadBody_DeathRoutine(Celeste_PlayerDeadBody* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerDeadBody_DeathRoutine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_PlayerDeadBody__DeathRoutine_d__15);
    Celeste_PlayerDeadBody__DeathRoutine_d__15__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_PlayerDeadBody__DeathRoutine_d__15, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.PlayerDeadBody.End()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerDeadBody_End_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    Celeste_PlayerDeadBody* stack0_0__;
    Celeste_Level* stack0_2__;
    System_Action* stack0_3__;
    Celeste_Level* stack1_1__;
    System_Action* stack1_2__;
    Celeste_PlayerDeadBody* stack2_1__;
    System_Action* stack2_2__;
} Celeste_PlayerDeadBody_End_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PlayerDeadBody_End(Celeste_PlayerDeadBody* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack1_0__;
    intptr_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerDeadBody_End_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->finished;
    if (stack0_1__ != false) goto IL_003e;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->finished = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.level = frame__.stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->DeathAction;
    if (frame__.stack0_3__ != NULL) goto IL_0030;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.level;
    stack2_0__ = (intptr_t)Celeste_Level_Reload;
    frame__.stack1_2__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_1__, stack2_0__);
    frame__.stack0_0__->DeathAction = frame__.stack1_2__;
IL_0030:
    frame__.stack0_2__ = frame__.level;
    stack1_0__ = 0;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->DeathAction;
    stack3_0__ = 0;
    Celeste_Level_DoScreenWipe__System_Boolean_System_Action_System_Boolean(frame__.stack0_2__, (bool)stack1_0__, frame__.stack2_2__, (bool)stack3_0__);
IL_003e:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.PlayerDeadBody.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerDeadBody_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PlayerDeadBody* stack0_0__;
    Monocle_VirtualButton* stack0_1__;
    Celeste_PlayerHair* stack0_3__;
    Celeste_PlayerDeadBody* stack1_0__;
    Celeste_PlayerSprite* stack1_1__;
} Celeste_PlayerDeadBody_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PlayerDeadBody_Update(Celeste_PlayerDeadBody* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Color stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerDeadBody_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_1__ = *Celeste_Input_MenuConfirm_REF__;
    stack0_2__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_1__);
    if (stack0_2__ == false) goto IL_0020;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->finished;
    if (stack0_2__ != false) goto IL_0020;
    frame__.stack0_0__ = this__;
    Celeste_PlayerDeadBody_End(frame__.stack0_0__);
IL_0020:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->hair;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->sprite;
    stack1_2__ = Monocle_Sprite_get_CurrentAnimationFrame((Monocle_Sprite*)frame__.stack1_1__);
    if (stack1_2__ == 0) goto IL_003b;
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->initialHairColor;
    goto IL_0040;
IL_003b:
    stack1_3__ = Microsoft_Xna_Framework_Color_get_White();
IL_0040:
    frame__.stack0_3__->Color = stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.PlayerDeadBody.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerDeadBody_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PlayerDeadBody* stack0_0__;
    Celeste_DeathEffect* stack0_1__;
    Celeste_PlayerSprite* stack0_2__;
    Celeste_PlayerHair* stack0_4__;
    Celeste_PlayerDeadBody* stack1_0__;
    Celeste_PlayerDeadBody* stack2_0__;
} Celeste_PlayerDeadBody_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PlayerDeadBody_Render(Celeste_PlayerDeadBody* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_3__;
    Celeste_Facings stack1_1__;
    float stack1_2__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerDeadBody_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->deathEffect;
    if (frame__.stack0_1__ != NULL) goto IL_0054;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->sprite;
    stack0_3__ = &frame__.stack0_2__->Scale;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->facing;
    stack1_2__ = (float)stack1_1__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->scale;
    stack1_2__ = stack1_2__ * stack2_1__;
    stack0_3__->X = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->sprite;
    stack0_3__ = &frame__.stack0_2__->Scale;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->scale;
    stack0_3__->Y = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->hair;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->facing;
    frame__.stack0_4__->Facing = stack1_1__;
    frame__.stack0_0__ = this__;
    Monocle_Entity_Render((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
IL_0054:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->deathEffect;
    frame__.stack0_1__->vptr0__->Render((Monocle_Component*)frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.PlayerDeadBody.<DeathRoutine>b__15_0(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerDeadBody__DeathRoutine_b__15_0__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PlayerDeadBody* stack0_0__;
    Celeste_VertexLight* stack0_1__;
} Celeste_PlayerDeadBody__DeathRoutine_b__15_0__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PlayerDeadBody__DeathRoutine_b__15_0__System_Single(Celeste_PlayerDeadBody* this__, float f)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerDeadBody__DeathRoutine_b__15_0__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->light;
    stack1_0__ = 1.0f;
    stack2_0__ = f;
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack0_1__->Alpha = stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_PlayerDeadBody_VTABLE_DECL__ Celeste_PlayerDeadBody_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_PlayerDeadBody_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_PlayerDeadBody_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_PlayerDeadBody_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_PlayerDeadBody_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_PlayerDeadBody, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_PlayerDeadBody_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_PlayerDeadBody, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_PlayerDeadBody, "Celeste.PlayerDeadBody", IL2C_TYPE_REFERENCE, sizeof(Celeste_PlayerDeadBody), Monocle_Entity, 9, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_PlayerDeadBody, DeathAction)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_PlayerDeadBody, Microsoft_Xna_Framework_Color, initialHairColor)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_PlayerDeadBody, Microsoft_Xna_Framework_Vector2, bounce)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_PlayerDeadBody, player)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_PlayerDeadBody, hair)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_PlayerDeadBody, sprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_PlayerDeadBody, light)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_PlayerDeadBody, deathEffect)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_PlayerDeadBody, Celeste_Facings, facing)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_PlayerDeadBody, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_PlayerDeadBody, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.PlayerDeadBody

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.PlayerDeadBody.<>c__DisplayClass15_0

extern /* public sealed */ void Celeste_PlayerDeadBody___c__DisplayClass15_0__ctor(Celeste_PlayerDeadBody___c__DisplayClass15_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.PlayerDeadBody.<>c__DisplayClass15_0

///////////////////////////////////////
// [3] Celeste.PlayerDeadBody.<>c__DisplayClass15_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerDeadBody___c__DisplayClass15_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PlayerDeadBody___c__DisplayClass15_0* stack0_0__;
} Celeste_PlayerDeadBody___c__DisplayClass15_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PlayerDeadBody___c__DisplayClass15_0__ctor(Celeste_PlayerDeadBody___c__DisplayClass15_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerDeadBody___c__DisplayClass15_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.PlayerDeadBody.<>c__DisplayClass15_0.<DeathRoutine>b__1(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerDeadBody___c__DisplayClass15_0__DeathRoutine_b__1__Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PlayerDeadBody___c__DisplayClass15_0* stack0_0__;
    Celeste_PlayerDeadBody* stack0_1__;
    Celeste_PlayerSprite* stack0_2__;
    Celeste_PlayerDeadBody___c__DisplayClass15_0* stack1_0__;
    Monocle_Tween* stack1_3__;
    Celeste_PlayerDeadBody___c__DisplayClass15_0* stack2_0__;
    Monocle_Tween* stack2_2__;
    Celeste_PlayerDeadBody___c__DisplayClass15_0* stack3_0__;
    Monocle_Tween* stack3_2__;
} Celeste_PlayerDeadBody___c__DisplayClass15_0__DeathRoutine_b__1__Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PlayerDeadBody___c__DisplayClass15_0__DeathRoutine_b__1__Monocle_Tween(Celeste_PlayerDeadBody___c__DisplayClass15_0* this__, Monocle_Tween* t)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack1_2__;
    double stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack2_3__;
    double stack2_4__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    float stack3_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerDeadBody___c__DisplayClass15_0__DeathRoutine_b__1__Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->from;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->to;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->from;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_1__);
    frame__.stack3_2__ = t;
    stack3_3__ = Monocle_Tween_get_Eased(frame__.stack3_2__);
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_1__, stack3_3__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_1__);
    frame__.stack0_1__->Position = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    stack1_2__ = 1.5f;
    frame__.stack2_2__ = t;
    stack2_3__ = Monocle_Tween_get_Eased(frame__.stack2_2__);
    stack3_3__ = 0.5f;
    stack2_3__ = stack2_3__ * stack3_3__;
    stack1_2__ = stack1_2__ - stack2_3__;
    frame__.stack0_1__->scale = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack0_2__ = frame__.stack0_1__->sprite;
    frame__.stack1_3__ = t;
    stack1_2__ = Monocle_Tween_get_Eased(frame__.stack1_3__);
    stack2_3__ = 4.0f;
    stack1_2__ = stack1_2__ * stack2_3__;
    stack1_4__ = (double)stack1_2__;
    stack1_4__ = System_Math_Floor__System_Double(stack1_4__);
    stack2_4__ = 6.2831854820251465;
    stack1_4__ = (double)stack1_4__ * (double)stack2_4__;
    stack1_2__ = (float)stack1_4__;
    frame__.stack0_2__->Rotation = stack1_2__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_PlayerDeadBody___c__DisplayClass15_0, "Celeste.PlayerDeadBody+<>c__DisplayClass15_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_PlayerDeadBody___c__DisplayClass15_0), System_Object, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_PlayerDeadBody___c__DisplayClass15_0, Microsoft_Xna_Framework_Vector2, from)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_PlayerDeadBody___c__DisplayClass15_0, Microsoft_Xna_Framework_Vector2, to)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_PlayerDeadBody___c__DisplayClass15_0, __4__this)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.PlayerDeadBody

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.PlayerDeadBody.<DeathRoutine>d__15

extern /* public sealed */ void Celeste_PlayerDeadBody__DeathRoutine_d__15__ctor__System_Int32(Celeste_PlayerDeadBody__DeathRoutine_d__15* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_PlayerDeadBody__DeathRoutine_d__15_System_IDisposable_Dispose(Celeste_PlayerDeadBody__DeathRoutine_d__15* this__);
extern /* private sealed */ System_Object* Celeste_PlayerDeadBody__DeathRoutine_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_PlayerDeadBody__DeathRoutine_d__15* this__);
extern /* private sealed */ void Celeste_PlayerDeadBody__DeathRoutine_d__15_System_Collections_IEnumerator_Reset(Celeste_PlayerDeadBody__DeathRoutine_d__15* this__);
extern /* private sealed */ System_Object* Celeste_PlayerDeadBody__DeathRoutine_d__15_System_Collections_IEnumerator_get_Current(Celeste_PlayerDeadBody__DeathRoutine_d__15* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.PlayerDeadBody.<DeathRoutine>d__15

///////////////////////////////////////
// [3] Celeste.PlayerDeadBody.<DeathRoutine>d__15..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerDeadBody__DeathRoutine_d__15__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PlayerDeadBody__DeathRoutine_d__15* stack0_0__;
} Celeste_PlayerDeadBody__DeathRoutine_d__15__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PlayerDeadBody__DeathRoutine_d__15__ctor__System_Int32(Celeste_PlayerDeadBody__DeathRoutine_d__15* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerDeadBody__DeathRoutine_d__15__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.PlayerDeadBody.<DeathRoutine>d__15.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_PlayerDeadBody__DeathRoutine_d__15_System_IDisposable_Dispose(Celeste_PlayerDeadBody__DeathRoutine_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.PlayerDeadBody.<DeathRoutine>d__15.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerDeadBody__DeathRoutine_d__15_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PlayerDeadBody* local1__;
    Celeste_PlayerDeadBody__DeathRoutine_d__15* stack0_0__;
    Celeste_PlayerDeadBody* stack0_2__;
    Celeste_PlayerDeadBody___c__DisplayClass15_0* stack0_5__;
    System_String* stack0_6__;
    FMOD_Studio_EventInstance* stack0_7__;
    Monocle_Tween* stack0_9__;
    Celeste_Level* stack0_10__;
    Celeste_DisplacementRenderer* stack0_11__;
    Celeste_DisplacementRenderer_Burst* stack0_12__;
    Celeste_DeathEffect* stack0_13__;
    Celeste_PlayerDeadBody* stack1_1__;
    Celeste_Level* stack1_2__;
    Celeste_PlayerDeadBody___c__DisplayClass15_0* stack1_4__;
    Celeste_PlayerDeadBody__DeathRoutine_d__15* stack1_7__;
    Monocle_Tween* stack1_8__;
    System_Action_Tween_* stack1_9__;
    il2c_boxedtype(System_Single)* stack1_10__;
    il2c_boxedtype(System_Single)* stack1_11__;
    Celeste_DeathEffect* stack1_13__;
    System_Action_Single_* stack1_14__;
    il2c_boxedtype(System_Single)* stack1_15__;
    Celeste_PlayerDeadBody* stack2_0__;
    Monocle_Ease_Easer* stack2_2__;
    Celeste_PlayerDeadBody* stack3_1__;
} Celeste_PlayerDeadBody__DeathRoutine_d__15_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_PlayerDeadBody__DeathRoutine_d__15_MoveNext(Celeste_PlayerDeadBody__DeathRoutine_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_3__;
    bool stack0_4__;
    float stack0_8__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    float stack1_5__;
    untyped_ptr stack1_6__;
    Microsoft_Xna_Framework_Color stack1_12__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    intptr_t stack2_3__;
    float stack2_4__;
    System_Nullable_Vector2_ stack2_5__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    int32_t stack4_0__;
    float stack4_1__;
    float stack5_0__;
    untyped_ptr stack6_0__;
    untyped_ptr stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerDeadBody__DeathRoutine_d__15_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 25 };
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_009f;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0146;
    if ((uint32_t)stack0_1__ == 3u) goto IL_0259;
    if ((uint32_t)stack0_1__ == 4u) goto IL_0287;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack0_0__->_level_5__2 = frame__.stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->bounce;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Inequality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_3__, stack1_3__);
    if (stack0_4__ == false) goto IL_0166;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_PlayerDeadBody___c__DisplayClass15_0);
    Celeste_PlayerDeadBody___c__DisplayClass15_0__ctor(frame__.stack1_4__);
    frame__.stack0_0__->__8__1 = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->__8__1;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack0_5__->__4__this = frame__.stack1_1__;
    frame__.stack0_6__ = Scan_string4243__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_3__ = frame__.stack1_1__->Position;
    frame__.stack0_7__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_6__, stack1_3__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_5__ = 1.5f;
    frame__.stack0_2__->scale = stack1_5__;
    stack0_8__ = 0.05f;
    Celeste_Celeste_Freeze__System_Single(stack0_8__);
    frame__.stack0_0__ = this__;
    stack1_6__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_009f:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->__8__1;
    frame__.stack1_1__ = frame__.local1__;
    stack1_3__ = frame__.stack1_1__->Position;
    frame__.stack0_5__->from = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->__8__1;
    frame__.stack1_7__ = this__;
    frame__.stack1_4__ = frame__.stack1_7__->__8__1;
    stack1_3__ = frame__.stack1_4__->from;
    frame__.stack2_0__ = frame__.local1__;
    stack2_1__ = frame__.stack2_0__->bounce;
    stack3_0__ = 24.0f;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_1__, stack3_0__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_1__);
    frame__.stack0_5__->to = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack2_2__ = *Monocle_Ease_CubeOut_REF__;
    stack3_0__ = 0.5f;
    stack4_0__ = 1;
    frame__.stack1_8__ = Monocle_Tween_Create__Monocle_Tween_TweenMode_Monocle_Ease_Easer_System_Single_System_Boolean((Monocle_Tween_TweenMode)stack1_0__, frame__.stack2_2__, stack3_0__, (bool)stack4_0__);
    frame__.stack0_0__->_tween_5__3 = frame__.stack1_8__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_7__ = this__;
    frame__.stack1_8__ = frame__.stack1_7__->_tween_5__3;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->_tween_5__3;
    frame__.stack1_7__ = this__;
    frame__.stack1_4__ = frame__.stack1_7__->__8__1;
    stack2_3__ = (intptr_t)Celeste_PlayerDeadBody___c__DisplayClass15_0__DeathRoutine_b__1__Monocle_Tween;
    frame__.stack1_9__ = il2c_new_delegate(System_Action_Tween_, (System_Object*)frame__.stack1_4__, stack2_3__);
    frame__.stack0_9__->OnUpdate = frame__.stack1_9__;
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = this__;
    frame__.stack1_8__ = frame__.stack1_7__->_tween_5__3;
    stack1_5__ = Monocle_Tween_get_Duration(frame__.stack1_8__);
    stack2_4__ = 0.75f;
    stack1_5__ = stack1_5__ * stack2_4__;
    frame__.stack1_10__ = il2c_box(&stack1_5__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0146:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->_tween_5__3;
    Monocle_Tween_Stop(frame__.stack0_9__);
    frame__.stack0_0__ = this__;
    stack1_6__ = NULL;
    frame__.stack0_0__->__8__1 = (Celeste_PlayerDeadBody___c__DisplayClass15_0*)stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_6__ = NULL;
    frame__.stack0_0__->_tween_5__3 = (Monocle_Tween*)stack1_6__;
IL_0166:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_3__ = frame__.stack1_1__->Position;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack3_0__ = -5.0f;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_1__, stack3_0__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_1__);
    frame__.stack0_2__->Position = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->_level_5__2;
    frame__.stack0_11__ = frame__.stack0_10__->Displacement;
    frame__.stack1_1__ = frame__.local1__;
    stack1_3__ = frame__.stack1_1__->Position;
    stack2_4__ = 0.3f;
    stack3_0__ = 0.0f;
    stack4_1__ = 80.0f;
    stack5_0__ = 1.0f;
    stack6_0__ = NULL;
    stack7_0__ = NULL;
    frame__.stack0_12__ = Celeste_DisplacementRenderer_AddBurst__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single_System_Single_Monocle_Ease_Easer_Monocle_Ease_Easer(frame__.stack0_11__, stack1_3__, stack2_4__, stack3_0__, stack4_1__, stack5_0__, (Monocle_Ease_Easer*)stack6_0__, (Monocle_Ease_Easer*)stack7_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->_level_5__2;
    stack1_5__ = 0.3f;
    Celeste_Level_Shake__System_Single(frame__.stack0_10__, stack1_5__);
    stack0_1__ = 2;
    stack1_0__ = 2;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    stack0_4__ = frame__.stack0_2__->HasGolden;
    if (stack0_4__ != false) goto IL_01d9;
    frame__.stack0_6__ = Scan_string4244__;
    goto IL_01de;
IL_01d9:
    frame__.stack0_6__ = Scan_string4245__;
IL_01de:
    frame__.stack1_1__ = frame__.local1__;
    stack1_3__ = frame__.stack1_1__->Position;
    frame__.stack0_7__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_6__, stack1_3__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_12__ = frame__.stack1_1__->initialHairColor;
    frame__.stack2_0__ = frame__.local1__;
    stack2_1__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack2_0__);
    frame__.stack3_1__ = frame__.local1__;
    stack3_2__ = frame__.stack3_1__->Position;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_2__);
    memset(&stack2_5__, 0x00, sizeof(System_Nullable_Vector2_));
    System_Nullable_Vector2___ctor__Microsoft_Xna_Framework_Vector2(&stack2_5__, stack2_1__);
    frame__.stack1_13__ = il2c_get_uninitialized_object(Celeste_DeathEffect);
    Celeste_DeathEffect__ctor__Microsoft_Xna_Framework_Color_System_Nullable_Vector2_(frame__.stack1_13__, stack1_12__, stack2_5__);
    frame__.stack0_2__->deathEffect = frame__.stack1_13__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_13__ = frame__.stack0_2__->deathEffect;
    frame__.stack1_1__ = frame__.local1__;
    stack2_3__ = (intptr_t)Celeste_PlayerDeadBody__DeathRoutine_b__15_0__System_Single;
    frame__.stack1_14__ = il2c_new_delegate(System_Action_Single_, (System_Object*)frame__.stack1_1__, stack2_3__);
    frame__.stack0_13__->OnUpdate = frame__.stack1_14__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_13__ = frame__.stack1_1__->deathEffect;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_13__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_13__ = frame__.stack1_1__->deathEffect;
    stack1_5__ = frame__.stack1_13__->Duration;
    stack2_4__ = 0.65f;
    stack1_5__ = stack1_5__ * stack2_4__;
    frame__.stack1_15__ = il2c_box(&stack1_5__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_15__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0259:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_8__ = frame__.stack0_2__->ActionDelay;
    stack1_5__ = 0.0f;
    if (!(stack0_8__ > stack1_5__)) goto IL_028e;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_5__ = frame__.stack1_1__->ActionDelay;
    frame__.stack1_11__ = il2c_box(&stack1_5__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0287:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_028e:
    frame__.stack0_2__ = frame__.local1__;
    Celeste_PlayerDeadBody_End(frame__.stack0_2__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.PlayerDeadBody.<DeathRoutine>d__15.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerDeadBody__DeathRoutine_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PlayerDeadBody__DeathRoutine_d__15* stack0_0__;
    System_Object* stack0_1__;
} Celeste_PlayerDeadBody__DeathRoutine_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_PlayerDeadBody__DeathRoutine_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_PlayerDeadBody__DeathRoutine_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerDeadBody__DeathRoutine_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.PlayerDeadBody.<DeathRoutine>d__15.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerDeadBody__DeathRoutine_d__15_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_PlayerDeadBody__DeathRoutine_d__15_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PlayerDeadBody__DeathRoutine_d__15_System_Collections_IEnumerator_Reset(Celeste_PlayerDeadBody__DeathRoutine_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerDeadBody__DeathRoutine_d__15_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.PlayerDeadBody.<DeathRoutine>d__15.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerDeadBody__DeathRoutine_d__15_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PlayerDeadBody__DeathRoutine_d__15* stack0_0__;
    System_Object* stack0_1__;
} Celeste_PlayerDeadBody__DeathRoutine_d__15_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_PlayerDeadBody__DeathRoutine_d__15_System_Collections_IEnumerator_get_Current(Celeste_PlayerDeadBody__DeathRoutine_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerDeadBody__DeathRoutine_d__15_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_PlayerDeadBody__DeathRoutine_d__15_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_PlayerDeadBody__DeathRoutine_d__15, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_PlayerDeadBody__DeathRoutine_d__15_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_PlayerDeadBody__DeathRoutine_d__15_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_PlayerDeadBody__DeathRoutine_d__15, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_PlayerDeadBody__DeathRoutine_d__15_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_PlayerDeadBody__DeathRoutine_d__15_MoveNext,
    .Reset = (void (*)(void*))Celeste_PlayerDeadBody__DeathRoutine_d__15_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_PlayerDeadBody__DeathRoutine_d__15_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_PlayerDeadBody__DeathRoutine_d__15, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_PlayerDeadBody__DeathRoutine_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_PlayerDeadBody__DeathRoutine_d__15, "Celeste.PlayerDeadBody+<DeathRoutine>d__15", IL2C_TYPE_REFERENCE, sizeof(Celeste_PlayerDeadBody__DeathRoutine_d__15), System_Object, 5, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_PlayerDeadBody__DeathRoutine_d__15, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_PlayerDeadBody__DeathRoutine_d__15, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_PlayerDeadBody__DeathRoutine_d__15, __8__1)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_PlayerDeadBody__DeathRoutine_d__15, _level_5__2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_PlayerDeadBody__DeathRoutine_d__15, _tween_5__3)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_PlayerDeadBody__DeathRoutine_d__15, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_PlayerDeadBody__DeathRoutine_d__15, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_PlayerDeadBody__DeathRoutine_d__15, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
