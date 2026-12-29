// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.PlayerSeeker

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.PlayerSeeker

extern /* private */ System_Collections_IEnumerator* Celeste_PlayerSeeker_IntroSequence(Celeste_PlayerSeeker* this__);
extern /* private */ void Celeste_PlayerSeeker_BreakOutParticles(Celeste_PlayerSeeker* this__);
extern /* private */ void Celeste_PlayerSeeker_OnPlayer__Celeste_Player(Celeste_PlayerSeeker* this__, Celeste_Player* player);
extern /* private */ void Celeste_PlayerSeeker_End(Celeste_PlayerSeeker* this__);
extern /* private */ void Celeste_PlayerSeeker_CreateTrail(Celeste_PlayerSeeker* this__);
extern /* private */ void Celeste_PlayerSeeker_OnCollide__Celeste_CollisionData(Celeste_PlayerSeeker* this__, Celeste_CollisionData data);
extern /* private */ void Celeste_PlayerSeeker_Dash__Microsoft_Xna_Framework_Vector2(Celeste_PlayerSeeker* this__, Microsoft_Xna_Framework_Vector2 dir);
extern /* private */ void Celeste_PlayerSeeker___ctor_b__11_0__System_String(Celeste_PlayerSeeker* this__, System_String* a);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.PlayerSeeker

///////////////////////////////////////
// [3] Celeste.PlayerSeeker.get_CameraTarget()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerSeeker_get_CameraTarget_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PlayerSeeker* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
} Celeste_PlayerSeeker_get_CameraTarget_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Celeste_PlayerSeeker_get_CameraTarget(Celeste_PlayerSeeker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Rectangle stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack0_4__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Rectangle* stack1_2__;
    int32_t stack1_3__;
    float stack2_0__;
    Microsoft_Xna_Framework_Rectangle* stack2_1__;
    int32_t stack2_2__;
    Microsoft_Xna_Framework_Rectangle* stack3_0__;
    int32_t stack3_1__;
    float stack3_2__;
    int32_t stack4_0__;
    Microsoft_Xna_Framework_Rectangle* stack4_1__;
    float stack4_2__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerSeeker_get_CameraTarget_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    stack0_3__ = Celeste_Level_get_Bounds(frame__.stack0_2__);
    bounds = stack0_3__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->Position;
    stack1_0__ = -160.0f;
    stack2_0__ = -90.0f;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_0__, stack2_0__);
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_4__, stack1_1__);
    stack1_2__ = &bounds;
    stack1_3__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack1_2__);
    stack1_0__ = (float)stack1_3__;
    stack2_1__ = &bounds;
    stack2_2__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack2_1__);
    stack2_0__ = (float)stack2_2__;
    stack3_0__ = &bounds;
    stack3_1__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack3_0__);
    stack4_0__ = 320;
    stack3_1__ = stack3_1__ - stack4_0__;
    stack3_2__ = (float)stack3_1__;
    stack4_1__ = &bounds;
    stack4_0__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack4_1__);
    stack5_0__ = 180;
    stack4_0__ = stack4_0__ - stack5_0__;
    stack4_2__ = (float)stack4_0__;
    stack0_4__ = Monocle_Calc_Clamp__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single_System_Single(stack0_4__, stack1_0__, stack2_0__, stack3_2__, stack4_2__);
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

///////////////////////////////////////
// [3] Celeste.PlayerSeeker..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerSeeker__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* local0__;
    Monocle_Shaker* local1__;
    Celeste_PlayerSeeker* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Celeste_EntityData* stack1_0__;
    Celeste_PlayerSeeker* stack1_2__;
    Monocle_Sprite* stack1_3__;
    System_String* stack1_4__;
    System_Action_String_* stack1_5__;
    Monocle_Hitbox* stack1_7__;
    Celeste_MirrorReflection* stack1_8__;
    System_Action_Player_* stack1_9__;
    Celeste_PlayerCollider* stack1_10__;
    Celeste_VertexLight* stack1_12__;
    Monocle_Shaker* stack1_14__;
    System_Collections_IEnumerator* stack1_15__;
    Monocle_Coroutine* stack1_16__;
    Monocle_SpriteBank* stack2_1__;
    Monocle_Sprite* stack2_2__;
    Monocle_Shaker* stack2_7__;
    System_String* stack3_0__;
    Monocle_Sprite* stack3_1__;
    Monocle_Shaker* stack3_5__;
} Celeste_PlayerSeeker__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PlayerSeeker__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_PlayerSeeker* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack1_6__;
    Microsoft_Xna_Framework_Color stack1_11__;
    int32_t stack1_13__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack2_3__;
    intptr_t stack2_4__;
    float stack2_5__;
    untyped_ptr stack2_6__;
    int32_t stack3_2__;
    float stack3_3__;
    untyped_ptr stack3_4__;
    float stack4_0__;
    int32_t stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerSeeker__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 23 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    Celeste_Actor__ctor__Microsoft_Xna_Framework_Vector2((Celeste_Actor*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack2_1__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack3_0__ = Scan_string3083__;
    frame__.stack2_2__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_1__, frame__.stack3_0__);
    frame__.stack3_1__ = frame__.stack2_2__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_2__->sprite = frame__.stack2_2__;
    frame__.stack1_3__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_4__ = Scan_string4257__;
    stack2_3__ = 0;
    stack3_2__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_4__, (bool)stack2_3__, (bool)stack3_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_2__ = this__;
    stack2_4__ = (intptr_t)Celeste_PlayerSeeker___ctor_b__11_0__System_String;
    frame__.stack1_5__ = il2c_new_delegate(System_Action_String_, (System_Object*)frame__.stack1_2__, stack2_4__);
    frame__.stack0_1__->OnLastFrame = frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_6__ = 10.0f;
    stack2_5__ = 10.0f;
    stack3_3__ = -5.0f;
    stack4_0__ = -5.0f;
    frame__.stack1_7__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_7__, stack1_6__, stack2_5__, stack3_3__, stack4_0__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_7__);
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = il2c_get_uninitialized_object(Celeste_MirrorReflection);
    Celeste_MirrorReflection__ctor(frame__.stack1_8__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack2_4__ = (intptr_t)Celeste_PlayerSeeker_OnPlayer__Celeste_Player;
    frame__.stack1_9__ = il2c_new_delegate(System_Action_Player_, (System_Object*)frame__.stack1_2__, stack2_4__);
    stack2_6__ = NULL;
    stack3_4__ = NULL;
    frame__.stack1_10__ = il2c_get_uninitialized_object(Celeste_PlayerCollider);
    Celeste_PlayerCollider__ctor__System_Action_Player__Monocle_Collider_Monocle_Collider(frame__.stack1_10__, frame__.stack1_9__, (Monocle_Collider*)stack2_6__, (Monocle_Collider*)stack3_4__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    stack1_11__ = Microsoft_Xna_Framework_Color_get_White();
    stack2_5__ = 1.0f;
    stack3_2__ = 32;
    stack4_1__ = 64;
    frame__.stack1_12__ = il2c_get_uninitialized_object(Celeste_VertexLight);
    Celeste_VertexLight__ctor__Microsoft_Xna_Framework_Color_System_Single_System_Int32_System_Int32(frame__.stack1_12__, stack1_11__, stack2_5__, stack3_2__, stack4_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_12__);
    frame__.stack0_0__ = this__;
    stack1_13__ = 1;
    frame__.stack0_0__->facing = (Celeste_Facings)stack1_13__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack2_3__ = 0;
    stack3_4__ = NULL;
    frame__.stack2_7__ = il2c_get_uninitialized_object(Monocle_Shaker);
    Monocle_Shaker__ctor__System_Boolean_System_Action_Vector2_(frame__.stack2_7__, (bool)stack2_3__, (System_Action_Vector2_*)stack3_4__);
    frame__.stack3_5__ = frame__.stack2_7__;
    frame__.local1__ = frame__.stack3_5__;
    frame__.stack1_2__->shaker = frame__.stack2_7__;
    frame__.stack1_14__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_14__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_15__ = Celeste_PlayerSeeker_IntroSequence(frame__.stack1_2__);
    stack2_3__ = 1;
    frame__.stack1_16__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_16__, frame__.stack1_15__, (bool)stack2_3__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_16__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.PlayerSeeker.Awake(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerSeeker_Awake__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PlayerSeeker* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Monocle_Scene* stack1_0__;
    Celeste_Level* stack1_1__;
    Celeste_Session* stack1_2__;
    System_String* stack2_0__;
} Celeste_PlayerSeeker_Awake__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PlayerSeeker_Awake__Monocle_Scene(Celeste_PlayerSeeker* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_3__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerSeeker_Awake__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Awake__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_1__ = scene;
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.stack1_1__ = frame__.stack0_2__;
    frame__.stack1_2__ = frame__.stack1_1__->Session;
    frame__.stack2_0__ = Scan_string1523__;
    frame__.stack1_2__->ColorGrade = frame__.stack2_0__;
    frame__.stack1_1__ = frame__.stack0_2__;
    stack2_1__ = 32.0f;
    frame__.stack1_1__->ScreenPadding = stack2_1__;
    stack1_3__ = 0;
    frame__.stack0_2__->CanRetry = (bool)stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.PlayerSeeker.IntroSequence()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerSeeker_IntroSequence_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PlayerSeeker__IntroSequence_d__13* stack0_1__;
    Celeste_PlayerSeeker__IntroSequence_d__13* stack1_0__;
    Celeste_PlayerSeeker* stack2_0__;
} Celeste_PlayerSeeker_IntroSequence_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_PlayerSeeker_IntroSequence(Celeste_PlayerSeeker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerSeeker_IntroSequence_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_PlayerSeeker__IntroSequence_d__13);
    Celeste_PlayerSeeker__IntroSequence_d__13__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_PlayerSeeker__IntroSequence_d__13, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.PlayerSeeker.BreakOutParticles()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerSeeker_BreakOutParticles_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    Celeste_PlayerSeeker* stack0_0__;
    Celeste_Level* stack0_1__;
    Monocle_ParticleSystem* stack0_4__;
    Monocle_ParticleType* stack1_2__;
    System_Random* stack2_0__;
} Celeste_PlayerSeeker_BreakOutParticles_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PlayerSeeker_BreakOutParticles(Celeste_PlayerSeeker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack0_3__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack2_1__;
    int32_t stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    float stack3_0__;
    int32_t stack3_1__;
    float stack4_0__;
    int32_t stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerSeeker_BreakOutParticles_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.level = frame__.stack0_1__;
    stack0_2__ = 0.0f;
    num = stack0_2__;
    goto IL_005f;
IL_000f:
    frame__.stack0_0__ = this__;
    stack0_3__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack0_0__);
    stack1_0__ = num;
    frame__.stack2_0__ = *Monocle_Calc_Random_REF__;
    stack3_0__ = -0.034906585f;
    stack4_0__ = 0.034906585f;
    stack2_1__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack2_0__, stack3_0__, stack4_0__);
    stack1_0__ = stack1_0__ + stack2_1__;
    frame__.stack2_0__ = *Monocle_Calc_Random_REF__;
    stack3_1__ = 12;
    stack4_1__ = 20;
    stack2_2__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack2_0__, stack3_1__, stack4_1__);
    stack2_1__ = (float)stack2_2__;
    stack1_1__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack1_0__, stack2_1__);
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_3__, stack1_1__);
    position = stack0_3__;
    frame__.stack0_1__ = frame__.level;
    frame__.stack0_4__ = frame__.stack0_1__->Particles;
    frame__.stack1_2__ = *Celeste_Seeker_P_BreakOut_REF__;
    stack2_3__ = position;
    stack3_0__ = num;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_4__, frame__.stack1_2__, stack2_3__, stack3_0__);
    stack0_2__ = num;
    stack1_0__ = 0.17453292f;
    stack0_2__ = stack0_2__ + stack1_0__;
    num = stack0_2__;
IL_005f:
    stack0_2__ = num;
    stack1_0__ = 6.2831855f;
    if (stack0_2__ < stack1_0__) goto IL_000f;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.PlayerSeeker.OnPlayer(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerSeeker_OnPlayer__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* stack0_0__;
    Celeste_Leader* stack0_2__;
    Celeste_PlayerDeadBody* stack0_3__;
    Celeste_Player* stack1_0__;
    Celeste_PlayerDeadBody* stack1_2__;
    Celeste_PlayerSeeker* stack2_0__;
    System_Action* stack2_3__;
} Celeste_PlayerSeeker_OnPlayer__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PlayerSeeker_OnPlayer__Celeste_Player(Celeste_PlayerSeeker* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_4__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_2__;
    int32_t stack3_0__;
    intptr_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerSeeker_OnPlayer__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = player;
    stack0_1__ = Celeste_Player_get_Dead(frame__.stack0_0__);
    if (stack0_1__ != false) goto IL_0057;
    frame__.stack0_0__ = player;
    frame__.stack0_2__ = frame__.stack0_0__->Leader;
    Celeste_Leader_StoreStrawberries__Celeste_Leader(frame__.stack0_2__);
    frame__.stack0_0__ = player;
    frame__.stack1_0__ = player;
    stack1_1__ = frame__.stack1_0__->Position;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Position;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_1__);
    stack1_1__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack1_1__);
    stack2_2__ = 1;
    stack3_0__ = 0;
    frame__.stack0_3__ = Celeste_Player_Die__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean(frame__.stack0_0__, stack1_1__, (bool)stack2_2__, (bool)stack3_0__);
    frame__.stack1_2__ = frame__.stack0_3__;
    frame__.stack2_0__ = this__;
    stack3_1__ = (intptr_t)Celeste_PlayerSeeker_End;
    frame__.stack2_3__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_0__, stack3_1__);
    frame__.stack1_2__->DeathAction = frame__.stack2_3__;
    stack1_3__ = 0.3f;
    frame__.stack0_3__->ActionDelay = stack1_3__;
    stack0_4__ = 0.25f;
    *Monocle_Engine_TimeRate_REF__ = stack0_4__;
IL_0057:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.PlayerSeeker.End()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerSeeker_End_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PlayerSeeker___c__DisplayClass16_0* CS___8__locals0;
    Celeste_PlayerSeeker___c__DisplayClass16_0* stack0_0__;
    Celeste_Level* stack0_1__;
    Celeste_PlayerSeeker* stack1_0__;
    Monocle_Scene* stack1_1__;
    Celeste_Level* stack1_2__;
    Celeste_PlayerSeeker___c__DisplayClass16_0* stack1_3__;
    System_Action* stack1_4__;
} Celeste_PlayerSeeker_End_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PlayerSeeker_End(Celeste_PlayerSeeker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    intptr_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerSeeker_End_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_PlayerSeeker___c__DisplayClass16_0);
    Celeste_PlayerSeeker___c__DisplayClass16_0__ctor(frame__.stack0_0__);
    frame__.CS___8__locals0 = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_0__);
    frame__.stack1_2__ = il2c_isinst(frame__.stack1_1__, Celeste_Level);
    frame__.stack0_0__->level = frame__.stack1_2__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    frame__.stack1_3__ = frame__.CS___8__locals0;
    stack2_0__ = (intptr_t)Celeste_PlayerSeeker___c__DisplayClass16_0__End_b__0;
    frame__.stack1_4__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_3__, stack2_0__);
    Monocle_Scene_add_OnEndOfFrame__System_Action((Monocle_Scene*)frame__.stack0_1__, frame__.stack1_4__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.PlayerSeeker.Update()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_PlayerSeeker_Update_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_PlayerSeeker_Update_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerSeeker_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    Celeste_Player* entity;
    Monocle_Camera* camera;
    Celeste_PlayerSeeker* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_Tracker* stack0_2__;
    System_Collections_Generic_List_Entity_* stack0_3__;
    Monocle_Entity* stack0_7__;
    Celeste_Level* stack0_8__;
    Monocle_Sprite* stack0_9__;
    System_String* stack0_11__;
    Monocle_ParticleSystem* stack0_14__;
    Monocle_VirtualJoystick* stack0_15__;
    Celeste_DisplacementRenderer* stack0_16__;
    Celeste_DisplacementRenderer_Burst* stack0_17__;
    FMOD_Studio_EventInstance* stack0_18__;
    Monocle_VirtualButton* stack0_21__;
    Celeste_Player* stack0_24__;
    Celeste_PlayerSprite* stack0_25__;
    Monocle_Camera* stack0_26__;
    Celeste_PlayerSeeker* stack1_1__;
    Monocle_Sprite* stack1_2__;
    System_String* stack1_5__;
    Monocle_ParticleType* stack1_7__;
    Monocle_VirtualJoystick* stack1_8__;
    Celeste_Player* stack1_9__;
    Monocle_Camera* stack1_10__;
    System_Random* stack1_11__;
    Celeste_Level* stack1_12__;
    Celeste_PlayerSeeker* stack2_3__;
    Celeste_Collision* stack2_4__;
    Celeste_Player* stack2_5__;
    Celeste_PlayerSeeker* stack3_2__;
    Monocle_Camera* stack3_6__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_4___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_4___value_ptr__;
} Celeste_PlayerSeeker_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PlayerSeeker_Update(Celeste_PlayerSeeker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);
    volatile Microsoft_Xna_Framework_Vector2 position;
    memset((void*)&position, 0x00, sizeof position);
    volatile float minX = 0.0f;
    volatile float minY = 0.0f;
    volatile Microsoft_Xna_Framework_Rectangle bounds;
    memset((void*)&bounds, 0x00, sizeof bounds);
    volatile float maxX = 0.0f;
    volatile Microsoft_Xna_Framework_Vector2 val;
    memset((void*)&val, 0x00, sizeof val);
    volatile Microsoft_Xna_Framework_Vector2 val2;
    memset((void*)&val2, 0x00, sizeof val2);
    volatile float num = 0.0f;
    volatile int32_t num2 = 0;
    volatile int32_t num3 = 0;
    volatile Microsoft_Xna_Framework_Vector2 val3;
    memset((void*)&val3, 0x00, sizeof val3);
    volatile float num4 = 0.0f;
    volatile Microsoft_Xna_Framework_Vector2 cameraTarget;
    memset((void*)&cameraTarget, 0x00, sizeof cameraTarget);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_4__;
    memset(&stack0_4__, 0, sizeof stack0_4__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_5__;
    bool stack0_6__;
    Microsoft_Xna_Framework_Vector2* stack0_10__;
    float stack0_12__;
    Microsoft_Xna_Framework_Vector2 stack0_13__;
    Celeste_Facings stack0_19__;
    int32_t stack0_20__;
    Microsoft_Xna_Framework_Rectangle stack0_22__;
    Microsoft_Xna_Framework_Rectangle* stack0_23__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2* stack1_3__;
    float stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_6__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_2__;
    float stack3_0__;
    int32_t stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_3__;
    intptr_t stack3_4__;
    untyped_ptr stack3_5__;
    float stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack4_1__;
    double stack4_2__;
    float stack5_0__;
    Microsoft_Xna_Framework_Vector2 stack5_1__;
    Microsoft_Xna_Framework_Rectangle* stack5_2__;
    int32_t stack5_3__;
    double stack5_4__;
    untyped_ptr stack6_0__;
    untyped_ptr stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerSeeker_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 34, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_4___value_ptr__ = &stack0_4__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    frame__.stack0_3__ = Monocle_Tracker_GetEntities_SeekerBarrier_(frame__.stack0_2__);
    stack0_4__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_3__);
    local1__ = stack0_4__;
    il2c_try(nest0, Celeste_PlayerSeeker_Update_ExceptionFilter0__)
    {
        goto IL_0025;
    IL_0018:
        stack0_5__ = &local1__;
        frame__.stack0_7__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_5__);
        stack1_0__ = 1;
        frame__.stack0_7__->Collidable = (bool)stack1_0__;
    IL_0025:
        stack0_5__ = &local1__;
        stack0_6__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_5__);
        if (stack0_6__ != false) goto IL_0018;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_5__ = &local1__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_5__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_003e);
    }
    il2c_end_try(nest0);
IL_003e:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_8__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.level = frame__.stack0_8__;
    frame__.stack0_0__ = this__;
    Celeste_Actor_Update((Celeste_Actor*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->sprite;
    stack0_10__ = &frame__.stack0_9__->Scale;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->sprite;
    stack1_3__ = &frame__.stack1_2__->Scale;
    stack1_4__ = stack1_3__->X;
    stack2_0__ = 1.0f;
    stack3_0__ = 2.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_4__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_4__, stack2_0__, stack3_0__);
    stack0_10__->X = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->sprite;
    stack0_10__ = &frame__.stack0_9__->Scale;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->sprite;
    stack1_3__ = &frame__.stack1_2__->Scale;
    stack1_4__ = stack1_3__->Y;
    stack2_0__ = 1.0f;
    stack3_0__ = 2.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_4__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_4__, stack2_0__, stack3_0__);
    stack0_10__->Y = stack1_4__;
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->enabled;
    if (stack0_6__ == false) goto IL_06e1;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->sprite;
    frame__.stack0_11__ = Monocle_Sprite_get_CurrentAnimationID(frame__.stack0_9__);
    frame__.stack1_5__ = Scan_string4258__;
    stack0_6__ = System_String_op_Inequality__System_String_System_String(frame__.stack0_11__, frame__.stack1_5__);
    if (stack0_6__ == false) goto IL_06e1;
    frame__.stack0_0__ = this__;
    stack0_12__ = frame__.stack0_0__->dashTimer;
    stack1_4__ = 0.0f;
    if (!(stack0_12__ > stack1_4__)) goto IL_020f;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_6__ = frame__.stack1_1__->speed;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack3_0__ = 800.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_6__ = Monocle_Calc_Approach__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_6__, stack2_1__, stack3_0__);
    frame__.stack0_0__->speed = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_4__ = frame__.stack1_1__->dashTimer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_4__ = stack1_4__ - stack2_0__;
    frame__.stack0_0__->dashTimer = stack1_4__;
    frame__.stack0_0__ = this__;
    stack0_12__ = frame__.stack0_0__->dashTimer;
    stack1_4__ = 0.0f;
    if (!(stack0_12__ <= stack1_4__)) goto IL_0141;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->sprite;
    frame__.stack1_5__ = Scan_string4259__;
    stack2_2__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_9__, frame__.stack1_5__, (bool)stack2_2__, (bool)stack3_1__);
IL_0141:
    frame__.stack0_0__ = this__;
    stack0_12__ = frame__.stack0_0__->trailTimerA;
    stack1_4__ = 0.0f;
    if (!(stack0_12__ > stack1_4__)) goto IL_0173;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_4__ = frame__.stack1_1__->trailTimerA;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_4__ = stack1_4__ - stack2_0__;
    frame__.stack0_0__->trailTimerA = stack1_4__;
    frame__.stack0_0__ = this__;
    stack0_12__ = frame__.stack0_0__->trailTimerA;
    stack1_4__ = 0.0f;
    if (!(stack0_12__ <= stack1_4__)) goto IL_0173;
    frame__.stack0_0__ = this__;
    Celeste_PlayerSeeker_CreateTrail(frame__.stack0_0__);
IL_0173:
    frame__.stack0_0__ = this__;
    stack0_12__ = frame__.stack0_0__->trailTimerB;
    stack1_4__ = 0.0f;
    if (!(stack0_12__ > stack1_4__)) goto IL_01a5;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_4__ = frame__.stack1_1__->trailTimerB;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_4__ = stack1_4__ - stack2_0__;
    frame__.stack0_0__->trailTimerB = stack1_4__;
    frame__.stack0_0__ = this__;
    stack0_12__ = frame__.stack0_0__->trailTimerB;
    stack1_4__ = 0.0f;
    if (!(stack0_12__ <= stack1_4__)) goto IL_01a5;
    frame__.stack0_0__ = this__;
    Celeste_PlayerSeeker_CreateTrail(frame__.stack0_0__);
IL_01a5:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_4__ = 0.04f;
    stack0_6__ = Monocle_Scene_OnInterval__System_Single(frame__.stack0_1__, stack1_4__);
    if (stack0_6__ == false) goto IL_0432;
    frame__.stack0_0__ = this__;
    stack0_13__ = frame__.stack0_0__->speed;
    stack0_13__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack0_13__);
    val = stack0_13__;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_14__ = frame__.stack0_8__->Particles;
    frame__.stack1_7__ = *Celeste_Seeker_P_Attack_REF__;
    stack2_2__ = 2;
    frame__.stack3_2__ = this__;
    stack3_3__ = frame__.stack3_2__->Position;
    stack4_1__ = val;
    stack5_0__ = 4.0f;
    stack4_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_1__, stack5_0__);
    stack3_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_3__, stack4_1__);
    stack4_1__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack5_0__ = 4.0f;
    stack4_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_1__, stack5_0__);
    stack5_1__ = val;
    stack5_0__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(stack5_1__);
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_14__, frame__.stack1_7__, stack2_2__, stack3_3__, stack4_1__, stack5_0__);
    goto IL_0432;
IL_020f:
    frame__.stack0_15__ = *Celeste_Input_Aim_REF__;
    stack0_13__ = Monocle_VirtualJoystick_get_Value(frame__.stack0_15__);
    stack0_13__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack0_13__);
    val2 = stack0_13__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_6__ = frame__.stack1_1__->speed;
    stack2_1__ = val2;
    stack3_0__ = 600.0f;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_1__, stack3_0__);
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_1__, stack3_0__);
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_1__);
    frame__.stack0_0__->speed = stack1_6__;
    frame__.stack0_0__ = this__;
    stack0_10__ = &frame__.stack0_0__->speed;
    stack0_12__ = Microsoft_Xna_Framework_Vector2_Length(stack0_10__);
    num = stack0_12__;
    stack0_12__ = num;
    stack1_4__ = 120.0f;
    if (!(stack0_12__ > stack1_4__)) goto IL_0289;
    stack0_12__ = num;
    stack1_4__ = 120.0f;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 700.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack0_12__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack0_12__, stack1_4__, stack2_0__);
    num = stack0_12__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_6__ = frame__.stack1_1__->speed;
    stack2_0__ = num;
    stack1_6__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2_System_Single(stack1_6__, stack2_0__);
    frame__.stack0_0__->speed = stack1_6__;
IL_0289:
    stack0_13__ = val2;
    stack0_12__ = stack0_13__.Y;
    stack1_4__ = 0.0f;
    if (stack0_12__ != stack1_4__) goto IL_02c2;
    frame__.stack0_0__ = this__;
    stack0_10__ = &frame__.stack0_0__->speed;
    frame__.stack1_1__ = this__;
    stack1_3__ = &frame__.stack1_1__->speed;
    stack1_4__ = stack1_3__->Y;
    stack2_0__ = 0.0f;
    stack3_0__ = 400.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_4__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_4__, stack2_0__, stack3_0__);
    stack0_10__->Y = stack1_4__;
IL_02c2:
    stack0_13__ = val2;
    stack0_12__ = stack0_13__.X;
    stack1_4__ = 0.0f;
    if (stack0_12__ != stack1_4__) goto IL_02fb;
    frame__.stack0_0__ = this__;
    stack0_10__ = &frame__.stack0_0__->speed;
    frame__.stack1_1__ = this__;
    stack1_3__ = &frame__.stack1_1__->speed;
    stack1_4__ = stack1_3__->X;
    stack2_0__ = 0.0f;
    stack3_0__ = 400.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_4__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_4__, stack2_0__, stack3_0__);
    stack0_10__->X = stack1_4__;
IL_02fb:
    stack0_10__ = &val2;
    stack0_12__ = Microsoft_Xna_Framework_Vector2_Length(stack0_10__);
    stack1_4__ = 0.0f;
    if (!(stack0_12__ > stack1_4__)) goto IL_0365;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->sprite;
    frame__.stack0_11__ = Monocle_Sprite_get_CurrentAnimationID(frame__.stack0_9__);
    frame__.stack1_5__ = Scan_string776__;
    stack0_6__ = System_String_op_Equality__System_String_System_String(frame__.stack0_11__, frame__.stack1_5__);
    if (stack0_6__ == false) goto IL_0365;
    frame__.stack0_8__ = frame__.level;
    frame__.stack0_16__ = frame__.stack0_8__->Displacement;
    frame__.stack1_1__ = this__;
    stack1_6__ = frame__.stack1_1__->Position;
    stack2_0__ = 0.5f;
    stack3_0__ = 8.0f;
    stack4_0__ = 32.0f;
    stack5_0__ = 1.0f;
    stack6_0__ = NULL;
    stack7_0__ = NULL;
    frame__.stack0_17__ = Celeste_DisplacementRenderer_AddBurst__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single_System_Single_Monocle_Ease_Easer_Monocle_Ease_Easer(frame__.stack0_16__, stack1_6__, stack2_0__, stack3_0__, stack4_0__, stack5_0__, (Monocle_Ease_Easer*)stack6_0__, (Monocle_Ease_Easer*)stack7_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->sprite;
    frame__.stack1_5__ = Scan_string4259__;
    stack2_2__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_9__, frame__.stack1_5__, (bool)stack2_2__, (bool)stack3_1__);
    frame__.stack0_11__ = Scan_string4260__;
    frame__.stack0_18__ = Celeste_Audio_Play__System_String(frame__.stack0_11__);
IL_0365:
    frame__.stack0_0__ = this__;
    stack0_19__ = frame__.stack0_0__->facing;
    stack0_20__ = System_Math_Sign__System_Int32((int32_t)stack0_19__);
    num2 = stack0_20__;
    frame__.stack0_0__ = this__;
    stack0_10__ = &frame__.stack0_0__->speed;
    stack0_12__ = stack0_10__->X;
    stack0_20__ = System_Math_Sign__System_Single(stack0_12__);
    num3 = stack0_20__;
    stack0_20__ = num3;
    if (stack0_20__ == 0) goto IL_0411;
    stack0_20__ = num2;
    stack1_0__ = num3;
    if (stack0_20__ == stack1_0__) goto IL_0411;
    frame__.stack0_15__ = *Celeste_Input_Aim_REF__;
    stack0_13__ = Monocle_VirtualJoystick_get_Value(frame__.stack0_15__);
    stack0_12__ = stack0_13__.X;
    stack0_20__ = System_Math_Sign__System_Single(stack0_12__);
    frame__.stack1_1__ = this__;
    stack1_3__ = &frame__.stack1_1__->speed;
    stack1_4__ = stack1_3__->X;
    stack1_0__ = System_Math_Sign__System_Single(stack1_4__);
    if (stack0_20__ != stack1_0__) goto IL_0411;
    frame__.stack0_0__ = this__;
    stack0_10__ = &frame__.stack0_0__->speed;
    stack0_12__ = stack0_10__->X;
    stack0_12__ = System_Math_Abs__System_Single(stack0_12__);
    stack1_4__ = 20.0f;
    if (!(stack0_12__ > stack1_4__)) goto IL_0411;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->sprite;
    frame__.stack0_11__ = Monocle_Sprite_get_CurrentAnimationID(frame__.stack0_9__);
    frame__.stack1_5__ = Scan_string4261__;
    stack0_6__ = System_String_op_Inequality__System_String_System_String(frame__.stack0_11__, frame__.stack1_5__);
    if (stack0_6__ == false) goto IL_0411;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->sprite;
    frame__.stack0_11__ = Monocle_Sprite_get_CurrentAnimationID(frame__.stack0_9__);
    frame__.stack1_5__ = Scan_string4262__;
    stack0_6__ = System_String_op_Inequality__System_String_System_String(frame__.stack0_11__, frame__.stack1_5__);
    if (stack0_6__ == false) goto IL_0411;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->sprite;
    frame__.stack1_5__ = Scan_string4261__;
    stack2_2__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_9__, frame__.stack1_5__, (bool)stack2_2__, (bool)stack3_1__);
IL_0411:
    frame__.stack0_21__ = *Celeste_Input_Dash_REF__;
    stack0_6__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_21__);
    if (stack0_6__ == false) goto IL_0432;
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = *Celeste_Input_Aim_REF__;
    stack1_6__ = Monocle_VirtualJoystick_get_Value(frame__.stack1_8__);
    stack1_6__ = Monocle_Calc_EightWayNormal__Microsoft_Xna_Framework_Vector2(stack1_6__);
    Celeste_PlayerSeeker_Dash__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_6__);
IL_0432:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_3__ = &frame__.stack1_1__->speed;
    stack1_4__ = stack1_3__->X;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_4__ = stack1_4__ * stack2_0__;
    frame__.stack2_3__ = this__;
    stack3_4__ = (intptr_t)Celeste_PlayerSeeker_OnCollide__Celeste_CollisionData;
    frame__.stack2_4__ = il2c_new_delegate(Celeste_Collision, (System_Object*)frame__.stack2_3__, stack3_4__);
    stack3_5__ = NULL;
    stack0_6__ = Celeste_Actor_MoveH__System_Single_Celeste_Collision_Celeste_Solid((Celeste_Actor*)frame__.stack0_0__, stack1_4__, frame__.stack2_4__, (Celeste_Solid*)stack3_5__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_3__ = &frame__.stack1_1__->speed;
    stack1_4__ = stack1_3__->Y;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_4__ = stack1_4__ * stack2_0__;
    frame__.stack2_3__ = this__;
    stack3_4__ = (intptr_t)Celeste_PlayerSeeker_OnCollide__Celeste_CollisionData;
    frame__.stack2_4__ = il2c_new_delegate(Celeste_Collision, (System_Object*)frame__.stack2_3__, stack3_4__);
    stack3_5__ = NULL;
    stack0_6__ = Celeste_Actor_MoveV__System_Single_Celeste_Collision_Celeste_Solid((Celeste_Actor*)frame__.stack0_0__, stack1_4__, frame__.stack2_4__, (Celeste_Solid*)stack3_5__);
    frame__.stack0_0__ = this__;
    stack0_13__ = frame__.stack0_0__->Position;
    position = stack0_13__;
    frame__.stack0_8__ = frame__.level;
    stack0_22__ = Celeste_Level_get_Bounds(frame__.stack0_8__);
    stack0_20__ = stack0_22__.X;
    stack0_12__ = (float)stack0_20__;
    minX = stack0_12__;
    frame__.stack0_8__ = frame__.level;
    stack0_22__ = Celeste_Level_get_Bounds(frame__.stack0_8__);
    stack0_20__ = stack0_22__.Y;
    stack0_12__ = (float)stack0_20__;
    minY = stack0_12__;
    frame__.stack0_8__ = frame__.level;
    stack0_22__ = Celeste_Level_get_Bounds(frame__.stack0_8__);
    bounds = stack0_22__;
    stack0_23__ = &bounds;
    stack0_20__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack0_23__);
    stack0_12__ = (float)stack0_20__;
    maxX = stack0_12__;
    frame__.stack0_8__ = frame__.level;
    stack0_22__ = Celeste_Level_get_Bounds(frame__.stack0_8__);
    bounds = stack0_22__;
    frame__.stack0_0__ = this__;
    stack1_6__ = position;
    stack2_0__ = minX;
    stack3_0__ = minY;
    stack4_0__ = maxX;
    stack5_2__ = &bounds;
    stack5_3__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack5_2__);
    stack5_0__ = (float)stack5_3__;
    stack1_6__ = Monocle_Calc_Clamp__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single_System_Single(stack1_6__, stack2_0__, stack3_0__, stack4_0__, stack5_0__);
    frame__.stack0_0__->Position = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    frame__.stack0_24__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_2__);
    frame__.entity = frame__.stack0_24__;
    frame__.stack0_24__ = frame__.entity;
    if (frame__.stack0_24__ == NULL) goto IL_06c2;
    frame__.stack0_0__ = this__;
    stack0_13__ = frame__.stack0_0__->Position;
    frame__.stack1_9__ = frame__.entity;
    stack1_6__ = frame__.stack1_9__->Position;
    stack0_13__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_13__, stack1_6__);
    val3 = stack0_13__;
    stack0_10__ = &val3;
    stack0_12__ = Microsoft_Xna_Framework_Vector2_Length(stack0_10__);
    num4 = stack0_12__;
    stack0_12__ = num4;
    stack1_4__ = 200.0f;
    if (!(stack0_12__ < stack1_4__)) goto IL_054e;
    frame__.stack0_24__ = frame__.entity;
    frame__.stack0_25__ = frame__.stack0_24__->Sprite;
    frame__.stack0_11__ = Monocle_Sprite_get_CurrentAnimationID((Monocle_Sprite*)frame__.stack0_25__);
    frame__.stack1_5__ = Scan_string1573__;
    stack0_6__ = System_String_op_Equality__System_String_System_String(frame__.stack0_11__, frame__.stack1_5__);
    if (stack0_6__ == false) goto IL_054e;
    frame__.stack0_24__ = frame__.entity;
    frame__.stack0_25__ = frame__.stack0_24__->Sprite;
    stack1_4__ = 2.0f;
    frame__.stack0_25__->Rate = stack1_4__;
    frame__.stack0_24__ = frame__.entity;
    frame__.stack0_25__ = frame__.stack0_24__->Sprite;
    frame__.stack1_5__ = Scan_string4222__;
    stack2_2__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_25__, frame__.stack1_5__, (bool)stack2_2__, (bool)stack3_1__);
    goto IL_05ad;
IL_054e:
    stack0_12__ = num4;
    stack1_4__ = 100.0f;
    if (!(stack0_12__ < stack1_4__)) goto IL_05ad;
    frame__.stack0_24__ = frame__.entity;
    frame__.stack0_25__ = frame__.stack0_24__->Sprite;
    frame__.stack0_11__ = Monocle_Sprite_get_CurrentAnimationID((Monocle_Sprite*)frame__.stack0_25__);
    frame__.stack1_5__ = Scan_string4222__;
    stack0_6__ = System_String_op_Inequality__System_String_System_String(frame__.stack0_11__, frame__.stack1_5__);
    if (stack0_6__ == false) goto IL_05ad;
    frame__.stack0_24__ = frame__.entity;
    frame__.stack0_25__ = frame__.stack0_24__->Sprite;
    stack1_4__ = 1.0f;
    frame__.stack0_25__->Rate = stack1_4__;
    frame__.stack0_24__ = frame__.entity;
    frame__.stack0_25__ = frame__.stack0_24__->Sprite;
    frame__.stack1_5__ = Scan_string1182__;
    stack2_2__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_25__, frame__.stack1_5__, (bool)stack2_2__, (bool)stack3_1__);
    frame__.stack0_24__ = frame__.entity;
    frame__.stack1_1__ = this__;
    stack1_4__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack2_5__ = frame__.entity;
    stack2_0__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_5__);
    if (!(stack1_4__ > stack2_0__)) goto IL_05a7;
    stack1_0__ = -1;
    goto IL_05a8;
IL_05a7:
    stack1_0__ = 1;
IL_05a8:
    frame__.stack0_24__->Facing = (Celeste_Facings)stack1_0__;
IL_05ad:
    stack0_12__ = num4;
    stack1_4__ = 50.0f;
    if (!(stack0_12__ < stack1_4__)) goto IL_05e0;
    frame__.stack0_0__ = this__;
    stack0_12__ = frame__.stack0_0__->dashTimer;
    stack1_4__ = 0.0f;
    if (!(stack0_12__ <= stack1_4__)) goto IL_05e0;
    frame__.stack0_0__ = this__;
    frame__.stack1_9__ = frame__.entity;
    stack1_6__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_9__);
    frame__.stack2_3__ = this__;
    stack2_1__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack2_3__);
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_1__);
    stack1_6__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack1_6__);
    Celeste_PlayerSeeker_Dash__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_6__);
IL_05e0:
    stack0_12__ = num4;
    stack1_4__ = 60.0f;
    stack2_0__ = 220.0f;
    stack3_0__ = 0.5f;
    stack4_0__ = 1.0f;
    stack0_12__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack0_12__, stack1_4__, stack2_0__, stack3_0__, stack4_0__);
    *Monocle_Engine_TimeRate_REF__ = stack0_12__;
    frame__.stack0_8__ = frame__.level;
    frame__.stack0_26__ = frame__.stack0_8__->Camera;
    frame__.camera = frame__.stack0_26__;
    frame__.stack0_0__ = this__;
    stack0_13__ = Celeste_PlayerSeeker_get_CameraTarget(frame__.stack0_0__);
    cameraTarget = stack0_13__;
    frame__.stack0_26__ = frame__.camera;
    frame__.stack1_10__ = frame__.stack0_26__;
    stack1_6__ = Monocle_Camera_get_Position(frame__.stack1_10__);
    stack2_1__ = cameraTarget;
    frame__.stack3_6__ = frame__.camera;
    stack3_3__ = Monocle_Camera_get_Position(frame__.stack3_6__);
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_3__);
    stack3_0__ = 1.0f;
    stack4_2__ = 0.009999999776482582;
    stack5_0__ = Monocle_Engine_get_DeltaTime();
    stack5_4__ = (double)stack5_0__;
    stack4_2__ = System_Math_Pow__System_Double_System_Double(stack4_2__, stack5_4__);
    stack4_0__ = (float)stack4_2__;
    stack3_0__ = stack3_0__ - stack4_0__;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_1__, stack3_0__);
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_1__);
    Monocle_Camera_set_Position__Microsoft_Xna_Framework_Vector2(frame__.stack0_26__, stack1_6__);
    stack0_12__ = num4;
    stack1_4__ = 0.0f;
    stack2_0__ = 200.0f;
    stack3_0__ = 0.25f;
    stack4_0__ = 0.0f;
    stack0_12__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack0_12__, stack1_4__, stack2_0__, stack3_0__, stack4_0__);
    frame__.stack1_11__ = *Monocle_Calc_Random_REF__;
    stack2_0__ = 0.05f;
    stack1_4__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack1_11__, stack2_0__);
    stack0_12__ = stack0_12__ + stack1_4__;
    Celeste_Distort_set_Anxiety__System_Single(stack0_12__);
    frame__.stack0_24__ = frame__.entity;
    stack0_12__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_24__);
    frame__.stack1_12__ = frame__.level;
    frame__.stack1_10__ = frame__.stack1_12__->Camera;
    stack1_4__ = Monocle_Camera_get_Top(frame__.stack1_10__);
    memset(&stack0_13__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_13__, stack0_12__, stack1_4__);
    frame__.stack1_12__ = frame__.level;
    frame__.stack1_10__ = frame__.stack1_12__->Camera;
    stack1_6__ = Monocle_Camera_get_Position(frame__.stack1_10__);
    stack0_13__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_13__, stack1_6__);
    stack1_4__ = 320.0f;
    stack2_0__ = 180.0f;
    memset(&stack1_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_6__, stack1_4__, stack2_0__);
    stack0_13__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_13__, stack1_6__);
    Celeste_Distort_set_AnxietyOrigin__Microsoft_Xna_Framework_Vector2(stack0_13__);
    goto IL_06e1;
IL_06c2:
    stack0_12__ = *Monocle_Engine_TimeRate_REF__;
    stack1_4__ = 1.0f;
    stack2_0__ = 1.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_0__ = stack2_0__ * stack3_0__;
    stack0_12__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack0_12__, stack1_4__, stack2_0__);
    *Monocle_Engine_TimeRate_REF__ = stack0_12__;
IL_06e1:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    frame__.stack0_3__ = Monocle_Tracker_GetEntities_SeekerBarrier_(frame__.stack0_2__);
    stack0_4__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_3__);
    local1__ = stack0_4__;
    il2c_try(nest0, Celeste_PlayerSeeker_Update_ExceptionFilter1__)
    {
        goto IL_0706;
    IL_06f9:
        stack0_5__ = &local1__;
        frame__.stack0_7__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_5__);
        stack1_0__ = 0;
        frame__.stack0_7__->Collidable = (bool)stack1_0__;
    IL_0706:
        stack0_5__ = &local1__;
        stack0_6__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_5__);
        if (stack0_6__ != false) goto IL_06f9;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_5__ = &local1__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_5__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_071f);
    }
    il2c_end_try(nest0);
IL_071f:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.PlayerSeeker.CreateTrail()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerSeeker_CreateTrail_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PlayerSeeker* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Celeste_PlayerSeeker* stack2_0__;
} Celeste_PlayerSeeker_CreateTrail_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PlayerSeeker_CreateTrail(Celeste_PlayerSeeker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 scale;
    memset(&scale, 0x00, sizeof scale);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_2__;
    Microsoft_Xna_Framework_Vector2* stack0_3__;
    float* stack0_4__;
    float* stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Color stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    Celeste_Facings stack2_1__;
    float stack2_2__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerSeeker_CreateTrail_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack0_2__ = frame__.stack0_1__->Scale;
    scale = stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack0_3__ = &frame__.stack0_1__->Scale;
    stack0_4__ = &stack0_3__->X;
    stack1_0__ = stack0_4__;
    stack1_1__ = *stack1_0__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->facing;
    stack2_2__ = (float)stack2_1__;
    stack1_1__ = stack1_1__ * stack2_2__;
    *stack0_4__ = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = *Celeste_Seeker_TrailColor_REF__;
    stack2_2__ = 1.0f;
    stack3_0__ = 0;
    stack4_0__ = 0;
    Celeste_TrailManager_Add__Monocle_Entity_Microsoft_Xna_Framework_Color_System_Single_System_Boolean_System_Boolean((Monocle_Entity*)frame__.stack0_0__, stack1_2__, stack2_2__, (bool)stack3_0__, (bool)stack4_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack1_3__ = scale;
    frame__.stack0_1__->Scale = stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.PlayerSeeker.OnCollide(Celeste.CollisionData)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerSeeker_OnCollide__Celeste_CollisionData_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PlayerSeeker* stack0_0__;
    Celeste_Level* stack0_5__;
    Monocle_ParticleSystem* stack0_6__;
    Celeste_Platform* stack0_7__;
    Celeste_SeekerBarrier* stack0_8__;
    System_String* stack0_9__;
    FMOD_Studio_EventInstance* stack0_10__;
    Monocle_Sprite* stack0_12__;
    Celeste_TempleCrackedBlock* stack0_13__;
    Celeste_PlayerSeeker* stack1_1__;
    Monocle_ParticleType* stack1_2__;
    Celeste_PlayerSeeker* stack2_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const Celeste_CollisionData* stack0_2___value_ptr__;
} Celeste_PlayerSeeker_OnCollide__Celeste_CollisionData_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PlayerSeeker_OnCollide__Celeste_CollisionData(Celeste_PlayerSeeker* this__, Celeste_CollisionData data)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float direction = 0.0f;
    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);
    Microsoft_Xna_Framework_Vector2 positionRange;
    memset(&positionRange, 0x00, sizeof positionRange);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    Celeste_CollisionData stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    Microsoft_Xna_Framework_Vector2 stack0_3__;
    Microsoft_Xna_Framework_Vector2* stack0_4__;
    float* stack0_11__;
    int32_t stack0_14__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    float* stack1_4__;
    int32_t stack1_5__;
    float stack2_1__;
    int32_t stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerSeeker_OnCollide__Celeste_CollisionData_EXECUTION_FRAME__ frame__ =
        { NULL, 12, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_CollisionData), NULL };
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->dashTimer;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ <= stack1_0__)) goto IL_0052;
    stack0_2__ = data;
    stack0_3__ = stack0_2__.Direction;
    stack0_1__ = stack0_3__.X;
    stack1_0__ = 0.0f;
    if (stack0_1__ == stack1_0__) goto IL_002f;
    frame__.stack0_0__ = this__;
    stack0_4__ = &frame__.stack0_0__->speed;
    stack1_0__ = 0.0f;
    stack0_4__->X = stack1_0__;
IL_002f:
    stack0_2__ = data;
    stack0_3__ = stack0_2__.Direction;
    stack0_1__ = stack0_3__.Y;
    stack1_0__ = 0.0f;
    if (stack0_1__ == stack1_0__) goto IL_0051;
    frame__.stack0_0__ = this__;
    stack0_4__ = &frame__.stack0_0__->speed;
    stack1_0__ = 0.0f;
    stack0_4__->Y = stack1_0__;
IL_0051:
    il2c_return_unlink(&frame__);
IL_0052:
    stack0_4__ = &position;
    memset(stack0_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_2__ = data;
    stack0_3__ = stack0_2__.Direction;
    stack0_1__ = stack0_3__.X;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ > stack1_0__)) goto IL_009a;
    stack0_1__ = 3.1415927f;
    direction = stack0_1__;
    stack0_4__ = &position;
    frame__.stack1_1__ = this__;
    stack1_0__ = Monocle_Entity_get_Right((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_0__);
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_4__, stack1_0__, stack2_1__);
    stack0_3__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack1_0__ = 4.0f;
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_3__, stack1_0__);
    positionRange = stack0_3__;
    goto IL_013d;
IL_009a:
    stack0_2__ = data;
    stack0_3__ = stack0_2__.Direction;
    stack0_1__ = stack0_3__.X;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ < stack1_0__)) goto IL_00d7;
    stack0_1__ = 0.0f;
    direction = stack0_1__;
    stack0_4__ = &position;
    frame__.stack1_1__ = this__;
    stack1_0__ = Monocle_Entity_get_Left((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_0__);
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_4__, stack1_0__, stack2_1__);
    stack0_3__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack1_0__ = 4.0f;
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_3__, stack1_0__);
    positionRange = stack0_3__;
    goto IL_013d;
IL_00d7:
    stack0_2__ = data;
    stack0_3__ = stack0_2__.Direction;
    stack0_1__ = stack0_3__.Y;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ > stack1_0__)) goto IL_0114;
    stack0_1__ = -1.5707964f;
    direction = stack0_1__;
    stack0_4__ = &position;
    frame__.stack1_1__ = this__;
    stack1_0__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack2_0__);
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_4__, stack1_0__, stack2_1__);
    stack0_3__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack1_0__ = 4.0f;
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_3__, stack1_0__);
    positionRange = stack0_3__;
    goto IL_013d;
IL_0114:
    stack0_1__ = 1.5707964f;
    direction = stack0_1__;
    stack0_4__ = &position;
    frame__.stack1_1__ = this__;
    stack1_0__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack2_0__);
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_4__, stack1_0__, stack2_1__);
    stack0_3__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack1_0__ = 4.0f;
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_3__, stack1_0__);
    positionRange = stack0_3__;
IL_013d:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_6__ = frame__.stack0_5__->Particles;
    frame__.stack1_2__ = *Celeste_Seeker_P_HitWall_REF__;
    stack2_2__ = 12;
    stack3_0__ = position;
    stack4_0__ = positionRange;
    stack5_0__ = direction;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_6__, frame__.stack1_2__, stack2_2__, stack3_0__, stack4_0__, stack5_0__);
    stack0_2__ = data;
    frame__.stack0_7__ = stack0_2__.Hit;
    frame__.stack0_8__ = il2c_isinst(frame__.stack0_7__, Celeste_SeekerBarrier);
    if (frame__.stack0_8__ == NULL) goto IL_0187;
    stack0_2__ = data;
    frame__.stack0_7__ = stack0_2__.Hit;
    frame__.stack0_8__ = il2c_isinst(frame__.stack0_7__, Celeste_SeekerBarrier);
    Celeste_SeekerBarrier_OnReflectSeeker(frame__.stack0_8__);
    frame__.stack0_9__ = Scan_string4263__;
    frame__.stack1_1__ = this__;
    stack1_3__ = frame__.stack1_1__->Position;
    frame__.stack0_10__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_9__, stack1_3__);
    goto IL_0198;
IL_0187:
    frame__.stack0_9__ = Scan_string4264__;
    frame__.stack1_1__ = this__;
    stack1_3__ = frame__.stack1_1__->Position;
    frame__.stack0_10__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_9__, stack1_3__);
IL_0198:
    stack0_2__ = data;
    stack0_3__ = stack0_2__.Direction;
    stack0_1__ = stack0_3__.X;
    stack1_0__ = 0.0f;
    if (stack0_1__ == stack1_0__) goto IL_01da;
    frame__.stack0_0__ = this__;
    stack0_4__ = &frame__.stack0_0__->speed;
    stack0_11__ = &stack0_4__->X;
    stack1_4__ = stack0_11__;
    stack1_0__ = *stack1_4__;
    stack2_1__ = -0.8f;
    stack1_0__ = stack1_0__ * stack2_1__;
    *stack0_11__ = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->sprite;
    stack1_0__ = 0.6f;
    stack2_1__ = 1.4f;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_0__, stack2_1__);
    frame__.stack0_12__->Scale = stack1_3__;
    goto IL_021a;
IL_01da:
    stack0_2__ = data;
    stack0_3__ = stack0_2__.Direction;
    stack0_1__ = stack0_3__.Y;
    stack1_0__ = 0.0f;
    if (stack0_1__ == stack1_0__) goto IL_021a;
    frame__.stack0_0__ = this__;
    stack0_4__ = &frame__.stack0_0__->speed;
    stack0_11__ = &stack0_4__->Y;
    stack1_4__ = stack0_11__;
    stack1_0__ = *stack1_4__;
    stack2_1__ = -0.8f;
    stack1_0__ = stack1_0__ * stack2_1__;
    *stack0_11__ = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->sprite;
    stack1_0__ = 1.4f;
    stack2_1__ = 0.6f;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_0__, stack2_1__);
    frame__.stack0_12__->Scale = stack1_3__;
IL_021a:
    stack0_2__ = data;
    frame__.stack0_7__ = stack0_2__.Hit;
    frame__.stack0_13__ = il2c_isinst(frame__.stack0_7__, Celeste_TempleCrackedBlock);
    if (frame__.stack0_13__ == NULL) goto IL_024e;
    stack0_1__ = 0.15f;
    Celeste_Celeste_Freeze__System_Single(stack0_1__);
    stack0_14__ = 2;
    stack1_5__ = 2;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_14__, (Celeste_RumbleLength)stack1_5__);
    stack0_2__ = data;
    frame__.stack0_7__ = stack0_2__.Hit;
    frame__.stack0_13__ = il2c_isinst(frame__.stack0_7__, Celeste_TempleCrackedBlock);
    frame__.stack1_1__ = this__;
    stack1_3__ = frame__.stack1_1__->Position;
    Celeste_TempleCrackedBlock_Break__Microsoft_Xna_Framework_Vector2(frame__.stack0_13__, stack1_3__);
IL_024e:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.PlayerSeeker.Dash(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerSeeker_Dash__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PlayerSeeker* stack0_0__;
    Monocle_Sprite* stack0_5__;
    Celeste_Level* stack0_6__;
    System_String* stack0_8__;
    FMOD_Studio_EventInstance* stack0_9__;
    Celeste_PlayerSeeker* stack1_2__;
    System_String* stack1_6__;
} Celeste_PlayerSeeker_Dash__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PlayerSeeker_Dash__Microsoft_Xna_Framework_Vector2(Celeste_PlayerSeeker* this__, Microsoft_Xna_Framework_Vector2 dir)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_2__;
    bool stack0_3__;
    Microsoft_Xna_Framework_Vector2* stack0_4__;
    int32_t stack0_7__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Celeste_Facings stack1_3__;
    int32_t stack1_4__;
    Microsoft_Xna_Framework_Vector2* stack1_5__;
    float stack2_0__;
    int32_t stack2_1__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerSeeker_Dash__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->dashTimer;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ <= stack1_0__)) goto IL_0029;
    frame__.stack0_0__ = this__;
    Celeste_PlayerSeeker_CreateTrail(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 0.1f;
    frame__.stack0_0__->trailTimerA = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0.25f;
    frame__.stack0_0__->trailTimerB = stack1_0__;
IL_0029:
    frame__.stack0_0__ = this__;
    stack1_0__ = 0.3f;
    frame__.stack0_0__->dashTimer = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = dir;
    frame__.stack0_0__->dashDirection = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->dashDirection;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Equality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_1__);
    if (stack0_3__ == false) goto IL_0064;
    frame__.stack0_0__ = this__;
    stack0_4__ = &frame__.stack0_0__->dashDirection;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->facing;
    stack1_4__ = System_Math_Sign__System_Int32((int32_t)stack1_3__);
    stack1_0__ = (float)stack1_4__;
    stack0_4__->X = stack1_0__;
IL_0064:
    frame__.stack0_0__ = this__;
    stack0_4__ = &frame__.stack0_0__->dashDirection;
    stack0_1__ = stack0_4__->X;
    stack1_0__ = 0.0f;
    if (stack0_1__ == stack1_0__) goto IL_008c;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_5__ = &frame__.stack1_2__->dashDirection;
    stack1_0__ = stack1_5__->X;
    stack1_4__ = System_Math_Sign__System_Single(stack1_0__);
    frame__.stack0_0__->facing = (Celeste_Facings)stack1_4__;
IL_008c:
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->dashDirection;
    stack2_0__ = 400.0f;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_0__);
    frame__.stack0_0__->speed = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->sprite;
    frame__.stack1_6__ = Scan_string4265__;
    stack2_1__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_5__, frame__.stack1_6__, (bool)stack2_1__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->dashDirection;
    stack2_0__ = 0.3f;
    Celeste_Level_DirectionalShake__Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_6__, stack1_1__, stack2_0__);
    stack0_7__ = 2;
    stack1_4__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_7__, (Celeste_RumbleLength)stack1_4__);
    frame__.stack0_8__ = Scan_string4266__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->Position;
    frame__.stack0_9__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_8__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack0_4__ = &frame__.stack0_0__->dashDirection;
    stack0_1__ = stack0_4__->X;
    stack1_0__ = 0.0f;
    if (stack0_1__ != stack1_0__) goto IL_010f;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->sprite;
    stack1_0__ = 0.6f;
    stack2_0__ = 1.4f;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_0__, stack2_0__);
    frame__.stack0_5__->Scale = stack1_1__;
    il2c_return_unlink(&frame__);
IL_010f:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->sprite;
    stack1_0__ = 1.4f;
    stack2_0__ = 0.6f;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_0__, stack2_0__);
    frame__.stack0_5__->Scale = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.PlayerSeeker.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerSeeker_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SaveData* stack0_0__;
    Celeste_PlayerSeeker* stack0_3__;
    Monocle_Sprite* stack0_7__;
    Celeste_PlayerSeeker* stack1_1__;
    Celeste_PlayerSeeker* stack2_0__;
    Monocle_Shaker* stack2_1__;
} Celeste_PlayerSeeker_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PlayerSeeker_Render(Celeste_PlayerSeeker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);
    Microsoft_Xna_Framework_Vector2 scale;
    memset(&scale, 0x00, sizeof scale);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Assists* stack0_1__;
    bool stack0_2__;
    Microsoft_Xna_Framework_Vector2* stack0_4__;
    float stack0_5__;
    Microsoft_Xna_Framework_Vector2 stack0_6__;
    float* stack0_8__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float* stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    Celeste_Facings stack2_3__;
    float stack2_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerSeeker_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_SaveData_Instance_REF__;
    stack0_1__ = &frame__.stack0_0__->Assists;
    stack0_2__ = stack0_1__->InvisibleMotion;
    if (stack0_2__ == false) goto IL_002b;
    frame__.stack0_3__ = this__;
    stack0_2__ = frame__.stack0_3__->enabled;
    if (stack0_2__ == false) goto IL_002b;
    frame__.stack0_3__ = this__;
    stack0_4__ = &frame__.stack0_3__->speed;
    stack0_5__ = Microsoft_Xna_Framework_Vector2_LengthSquared(stack0_4__);
    stack1_0__ = 100.0f;
    if (stack0_5__ > stack1_0__) goto IL_008e;
IL_002b:
    frame__.stack0_3__ = this__;
    stack0_6__ = frame__.stack0_3__->Position;
    position = stack0_6__;
    frame__.stack0_3__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->shaker;
    stack2_2__ = frame__.stack2_1__->Value;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_2__);
    frame__.stack0_3__->Position = stack1_2__;
    frame__.stack0_3__ = this__;
    frame__.stack0_7__ = frame__.stack0_3__->sprite;
    stack0_6__ = frame__.stack0_7__->Scale;
    scale = stack0_6__;
    frame__.stack0_3__ = this__;
    frame__.stack0_7__ = frame__.stack0_3__->sprite;
    stack0_4__ = &frame__.stack0_7__->Scale;
    stack0_8__ = &stack0_4__->X;
    stack1_3__ = stack0_8__;
    stack1_0__ = *stack1_3__;
    frame__.stack2_0__ = this__;
    stack2_3__ = frame__.stack2_0__->facing;
    stack2_4__ = (float)stack2_3__;
    stack1_0__ = stack1_0__ * stack2_4__;
    *stack0_8__ = stack1_0__;
    frame__.stack0_3__ = this__;
    Monocle_Entity_Render((Monocle_Entity*)frame__.stack0_3__);
    frame__.stack0_3__ = this__;
    stack1_2__ = position;
    frame__.stack0_3__->Position = stack1_2__;
    frame__.stack0_3__ = this__;
    frame__.stack0_7__ = frame__.stack0_3__->sprite;
    stack1_2__ = scale;
    frame__.stack0_7__->Scale = stack1_2__;
IL_008e:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.PlayerSeeker.<.ctor>b__11_0(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerSeeker___ctor_b__11_0__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    Celeste_PlayerSeeker* stack0_2__;
    System_String* stack1_0__;
    Celeste_PlayerSeeker* stack2_0__;
} Celeste_PlayerSeeker___ctor_b__11_0__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PlayerSeeker___ctor_b__11_0__System_String(Celeste_PlayerSeeker* this__, System_String* a)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack1_1__;
    Celeste_Facings stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerSeeker___ctor_b__11_0__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = a;
    frame__.stack1_0__ = Scan_string4261__;
    stack0_1__ = System_String_op_Equality__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    if (stack0_1__ != false) goto IL_001a;
    frame__.stack0_0__ = a;
    frame__.stack1_0__ = Scan_string4262__;
    stack0_1__ = System_String_op_Equality__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    if (stack0_1__ == false) goto IL_0028;
IL_001a:
    frame__.stack0_2__ = this__;
    stack1_1__ = 0;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->facing;
    stack1_1__ = stack1_1__ - stack2_1__;
    frame__.stack0_2__->facing = (Celeste_Facings)stack1_1__;
IL_0028:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_PlayerSeeker_VTABLE_DECL__ Celeste_PlayerSeeker_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_PlayerSeeker_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_PlayerSeeker_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_PlayerSeeker_Update,
    (bool (*)(void*, Celeste_JumpThru*))Celeste_Actor_IsRiding__Celeste_JumpThru,
    (bool (*)(void*, Celeste_Solid*))Celeste_Actor_IsRiding__Celeste_Solid,
    (void (*)(void*, Celeste_CollisionData))Celeste_Actor_OnSquish__Celeste_CollisionData,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_PlayerSeeker_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_PlayerSeeker, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_PlayerSeeker_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_PlayerSeeker, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_PlayerSeeker, "Celeste.PlayerSeeker", IL2C_TYPE_REFERENCE, sizeof(Celeste_PlayerSeeker), Celeste_Actor, 5, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_PlayerSeeker, Celeste_Facings, facing)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_PlayerSeeker, sprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_PlayerSeeker, Microsoft_Xna_Framework_Vector2, speed)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_PlayerSeeker, Microsoft_Xna_Framework_Vector2, dashDirection)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_PlayerSeeker, shaker)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_PlayerSeeker, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_PlayerSeeker, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.PlayerSeeker

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.PlayerSeeker.<>c__DisplayClass13_0

extern /* public sealed */ void Celeste_PlayerSeeker___c__DisplayClass13_0__ctor(Celeste_PlayerSeeker___c__DisplayClass13_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.PlayerSeeker.<>c__DisplayClass13_0

///////////////////////////////////////
// [3] Celeste.PlayerSeeker.<>c__DisplayClass13_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerSeeker___c__DisplayClass13_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PlayerSeeker___c__DisplayClass13_0* stack0_0__;
} Celeste_PlayerSeeker___c__DisplayClass13_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PlayerSeeker___c__DisplayClass13_0__ctor(Celeste_PlayerSeeker___c__DisplayClass13_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerSeeker___c__DisplayClass13_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.PlayerSeeker.<>c__DisplayClass13_0.<IntroSequence>b__0(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerSeeker___c__DisplayClass13_0__IntroSequence_b__0__Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PlayerSeeker___c__DisplayClass13_0* stack0_0__;
    Celeste_PlayerSeeker* stack0_1__;
    Celeste_Level* stack0_3__;
    Monocle_Camera* stack0_4__;
    Celeste_PlayerSeeker___c__DisplayClass13_0* stack1_0__;
    Celeste_PlayerSeeker___c__DisplayClass13_0* stack3_0__;
    Monocle_Tween* stack3_2__;
} Celeste_PlayerSeeker___c__DisplayClass13_0__IntroSequence_b__0__Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PlayerSeeker___c__DisplayClass13_0__IntroSequence_b__0__Monocle_Tween(Celeste_PlayerSeeker___c__DisplayClass13_0* this__, Monocle_Tween* f)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 cameraTarget;
    memset(&cameraTarget, 0x00, sizeof cameraTarget);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    float stack3_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerSeeker___c__DisplayClass13_0__IntroSequence_b__0__Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    stack0_2__ = Celeste_PlayerSeeker_get_CameraTarget(frame__.stack0_1__);
    cameraTarget = stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->level;
    frame__.stack0_4__ = frame__.stack0_3__->Camera;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->from;
    stack2_0__ = cameraTarget;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->from;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_0__, stack3_1__);
    frame__.stack3_2__ = f;
    stack3_3__ = Monocle_Tween_get_Eased(frame__.stack3_2__);
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_0__, stack3_3__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    Monocle_Camera_set_Position__Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_1__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_PlayerSeeker___c__DisplayClass13_0, "Celeste.PlayerSeeker+<>c__DisplayClass13_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_PlayerSeeker___c__DisplayClass13_0), System_Object, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_PlayerSeeker___c__DisplayClass13_0, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_PlayerSeeker___c__DisplayClass13_0, level)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_PlayerSeeker___c__DisplayClass13_0, Microsoft_Xna_Framework_Vector2, from)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.PlayerSeeker

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.PlayerSeeker.<>c__DisplayClass16_0

extern /* public sealed */ void Celeste_PlayerSeeker___c__DisplayClass16_0__ctor(Celeste_PlayerSeeker___c__DisplayClass16_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.PlayerSeeker.<>c__DisplayClass16_0

///////////////////////////////////////
// [3] Celeste.PlayerSeeker.<>c__DisplayClass16_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerSeeker___c__DisplayClass16_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PlayerSeeker___c__DisplayClass16_0* stack0_0__;
} Celeste_PlayerSeeker___c__DisplayClass16_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PlayerSeeker___c__DisplayClass16_0__ctor(Celeste_PlayerSeeker___c__DisplayClass16_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerSeeker___c__DisplayClass16_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.PlayerSeeker.<>c__DisplayClass16_0.<End>b__0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerSeeker___c__DisplayClass16_0__End_b__0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level2;
    Celeste_PlayerSeeker___c__DisplayClass16_0* stack0_1__;
    Celeste_Level* stack0_2__;
    Celeste_Session* stack0_3__;
    Monocle_Tracker* stack0_4__;
    Celeste_Player* stack0_5__;
    Celeste_Leader* stack0_6__;
    System_String* stack1_2__;
    Celeste_PlayerSeeker___c__DisplayClass16_0* stack1_3__;
    Celeste_Level* stack1_4__;
} Celeste_PlayerSeeker___c__DisplayClass16_0__End_b__0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PlayerSeeker___c__DisplayClass16_0__End_b__0(Celeste_PlayerSeeker___c__DisplayClass16_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);
    float num = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    untyped_ptr stack1_0__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Rectangle stack1_5__;
    Microsoft_Xna_Framework_Rectangle* stack1_6__;
    float stack1_7__;
    Microsoft_Xna_Framework_Vector2 stack1_8__;
    System_Nullable_Vector2_ stack1_9__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_2__;
    Microsoft_Xna_Framework_Rectangle* stack3_0__;
    int32_t stack3_1__;
    float stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerSeeker___c__DisplayClass16_0__End_b__0_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0.0f;
    *Celeste_Glitch_Value_REF__ = stack0_0__;
    stack0_0__ = 0.0f;
    Celeste_Distort_set_Anxiety__System_Single(stack0_0__);
    stack0_0__ = 1.0f;
    *Monocle_Engine_TimeRate_REF__ = stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->level;
    frame__.stack0_3__ = frame__.stack0_2__->Session;
    stack1_0__ = NULL;
    frame__.stack0_3__->ColorGrade = (System_String*)stack1_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->level;
    Celeste_Level_UnloadLevel(frame__.stack0_2__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->level;
    stack1_1__ = 1;
    frame__.stack0_2__->CanRetry = (bool)stack1_1__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->level;
    frame__.stack0_3__ = frame__.stack0_2__->Session;
    frame__.stack1_2__ = Scan_string891__;
    frame__.stack0_3__->Level = frame__.stack1_2__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->level;
    frame__.stack0_3__ = frame__.stack0_2__->Session;
    frame__.stack1_3__ = this__;
    frame__.stack1_4__ = frame__.stack1_3__->level;
    frame__.level2 = frame__.stack1_4__;
    frame__.stack1_3__ = this__;
    frame__.stack1_4__ = frame__.stack1_3__->level;
    stack1_5__ = Celeste_Level_get_Bounds(frame__.stack1_4__);
    bounds = stack1_5__;
    stack1_6__ = &bounds;
    stack1_1__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack1_6__);
    stack1_7__ = (float)stack1_1__;
    num = stack1_7__;
    frame__.stack1_3__ = this__;
    frame__.stack1_4__ = frame__.stack1_3__->level;
    stack1_5__ = Celeste_Level_get_Bounds(frame__.stack1_4__);
    bounds = stack1_5__;
    frame__.stack1_4__ = frame__.level2;
    stack2_0__ = num;
    stack3_0__ = &bounds;
    stack3_1__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack3_0__);
    stack3_2__ = (float)stack3_1__;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_2__);
    stack1_8__ = Celeste_Level_GetSpawnPoint__Microsoft_Xna_Framework_Vector2(frame__.stack1_4__, stack2_1__);
    memset(&stack1_9__, 0x00, sizeof(System_Nullable_Vector2_));
    System_Nullable_Vector2___ctor__Microsoft_Xna_Framework_Vector2(&stack1_9__, stack1_8__);
    frame__.stack0_3__->RespawnPoint = stack1_9__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->level;
    stack1_1__ = 5;
    stack2_2__ = 0;
    Celeste_Level_LoadLevel__Celeste_Player_IntroTypes_System_Boolean(frame__.stack0_2__, (Celeste_Player_IntroTypes)stack1_1__, (bool)stack2_2__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->level;
    frame__.stack0_4__ = Monocle_Scene_get_Tracker((Monocle_Scene*)frame__.stack0_2__);
    frame__.stack0_5__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_4__);
    frame__.stack0_6__ = frame__.stack0_5__->Leader;
    Celeste_Leader_RestoreStrawberries__Celeste_Leader(frame__.stack0_6__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_PlayerSeeker___c__DisplayClass16_0, "Celeste.PlayerSeeker+<>c__DisplayClass16_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_PlayerSeeker___c__DisplayClass16_0), System_Object, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_PlayerSeeker___c__DisplayClass16_0, level)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.PlayerSeeker

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.PlayerSeeker.<IntroSequence>d__13

extern /* public sealed */ void Celeste_PlayerSeeker__IntroSequence_d__13__ctor__System_Int32(Celeste_PlayerSeeker__IntroSequence_d__13* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_PlayerSeeker__IntroSequence_d__13_System_IDisposable_Dispose(Celeste_PlayerSeeker__IntroSequence_d__13* this__);
extern /* private sealed */ System_Object* Celeste_PlayerSeeker__IntroSequence_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_PlayerSeeker__IntroSequence_d__13* this__);
extern /* private sealed */ void Celeste_PlayerSeeker__IntroSequence_d__13_System_Collections_IEnumerator_Reset(Celeste_PlayerSeeker__IntroSequence_d__13* this__);
extern /* private sealed */ System_Object* Celeste_PlayerSeeker__IntroSequence_d__13_System_Collections_IEnumerator_get_Current(Celeste_PlayerSeeker__IntroSequence_d__13* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.PlayerSeeker.<IntroSequence>d__13

///////////////////////////////////////
// [3] Celeste.PlayerSeeker.<IntroSequence>d__13..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerSeeker__IntroSequence_d__13__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PlayerSeeker__IntroSequence_d__13* stack0_0__;
} Celeste_PlayerSeeker__IntroSequence_d__13__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PlayerSeeker__IntroSequence_d__13__ctor__System_Int32(Celeste_PlayerSeeker__IntroSequence_d__13* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerSeeker__IntroSequence_d__13__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.PlayerSeeker.<IntroSequence>d__13.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_PlayerSeeker__IntroSequence_d__13_System_IDisposable_Dispose(Celeste_PlayerSeeker__IntroSequence_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.PlayerSeeker.<IntroSequence>d__13.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerSeeker__IntroSequence_d__13_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PlayerSeeker* local1__;
    Monocle_Tween* tween;
    Celeste_PlayerSeeker__IntroSequence_d__13* stack0_0__;
    Celeste_PlayerSeeker* stack0_2__;
    Celeste_PlayerSeeker___c__DisplayClass13_0* stack0_3__;
    Celeste_Level* stack0_5__;
    Monocle_Tracker* stack0_6__;
    Celeste_Player* stack0_7__;
    Monocle_Tween* stack0_8__;
    Monocle_Shaker* stack0_9__;
    System_String* stack0_10__;
    FMOD_Studio_EventInstance* stack0_11__;
    Monocle_Sprite* stack0_12__;
    Celeste_PlayerSeeker___c__DisplayClass13_0* stack1_1__;
    Celeste_PlayerSeeker__IntroSequence_d__13* stack1_2__;
    Celeste_PlayerSeeker* stack1_3__;
    Monocle_Scene* stack1_4__;
    Celeste_Level* stack1_5__;
    Celeste_Player* stack1_7__;
    Monocle_Camera* stack1_8__;
    Monocle_Ease_Easer* stack1_10__;
    System_Action_Tween_* stack1_11__;
    Monocle_Tween* stack1_12__;
    il2c_boxedtype(System_Single)* stack1_14__;
    il2c_boxedtype(System_Single)* stack1_15__;
    il2c_boxedtype(System_Single)* stack1_16__;
    System_String* stack1_17__;
    il2c_boxedtype(System_Single)* stack1_18__;
    il2c_boxedtype(System_Single)* stack1_19__;
    il2c_boxedtype(System_Single)* stack1_20__;
} Celeste_PlayerSeeker__IntroSequence_d__13_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_PlayerSeeker__IntroSequence_d__13_MoveNext(Celeste_PlayerSeeker__IntroSequence_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_4__;
    int32_t stack1_0__;
    untyped_ptr stack1_6__;
    Microsoft_Xna_Framework_Vector2 stack1_9__;
    float stack1_13__;
    float stack2_0__;
    intptr_t stack2_1__;
    int32_t stack2_2__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerSeeker__IntroSequence_d__13_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 30 };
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0036;
    if ((uint32_t)stack0_1__ == 1u) goto IL_007f;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00c9;
    if ((uint32_t)stack0_1__ == 3u) goto IL_0139;
    if ((uint32_t)stack0_1__ == 4u) goto IL_0178;
    if ((uint32_t)stack0_1__ == 5u) goto IL_01b7;
    if ((uint32_t)stack0_1__ == 6u) goto IL_0220;
    if ((uint32_t)stack0_1__ == 7u) goto IL_0246;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0036:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(Celeste_PlayerSeeker___c__DisplayClass13_0);
    Celeste_PlayerSeeker___c__DisplayClass13_0__ctor(frame__.stack1_1__);
    frame__.stack0_0__->__8__1 = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->__8__1;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->__4__this;
    frame__.stack0_3__->__4__this = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->__8__1;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_3__);
    frame__.stack1_5__ = il2c_isinst(frame__.stack1_4__, Celeste_Level);
    frame__.stack0_3__->level = frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_6__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_007f:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_4__ = 0.05f;
    *Celeste_Glitch_Value_REF__ = stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->__8__1;
    frame__.stack0_5__ = frame__.stack0_3__->level;
    frame__.stack0_6__ = Monocle_Scene_get_Tracker((Monocle_Scene*)frame__.stack0_5__);
    frame__.stack0_7__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_6__);
    frame__.stack1_7__ = frame__.stack0_7__;
    if (frame__.stack1_7__ != NULL) goto IL_00ab;
    goto IL_00b0;
IL_00ab:
    Celeste_Player_StartTempleMirrorVoidSleep(frame__.stack0_7__);
IL_00b0:
    frame__.stack0_0__ = this__;
    stack1_13__ = 3.0f;
    frame__.stack1_20__ = il2c_box(&stack1_13__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_20__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00c9:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->__8__1;
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->__8__1;
    frame__.stack1_5__ = frame__.stack1_1__->level;
    frame__.stack1_8__ = frame__.stack1_5__->Camera;
    stack1_9__ = Monocle_Camera_get_Position(frame__.stack1_8__);
    frame__.stack0_3__->from = stack1_9__;
    stack0_1__ = 1;
    frame__.stack1_10__ = *Monocle_Ease_SineInOut_REF__;
    stack2_0__ = 2.0f;
    stack3_0__ = 1;
    frame__.stack0_8__ = Monocle_Tween_Create__Monocle_Tween_TweenMode_Monocle_Ease_Easer_System_Single_System_Boolean((Monocle_Tween_TweenMode)stack0_1__, frame__.stack1_10__, stack2_0__, (bool)stack3_0__);
    frame__.tween = frame__.stack0_8__;
    frame__.stack0_8__ = frame__.tween;
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->__8__1;
    stack2_1__ = (intptr_t)Celeste_PlayerSeeker___c__DisplayClass13_0__IntroSequence_b__0__Monocle_Tween;
    frame__.stack1_11__ = il2c_new_delegate(System_Action_Tween_, (System_Object*)frame__.stack1_1__, stack2_1__);
    frame__.stack0_8__->OnUpdate = frame__.stack1_11__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_12__ = frame__.tween;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_12__);
    frame__.stack0_0__ = this__;
    stack1_13__ = 2.0f;
    frame__.stack1_14__ = il2c_box(&stack1_13__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_14__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0139:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->shaker;
    stack1_13__ = 0.5f;
    stack2_2__ = 0;
    frame__.stack0_9__ = Monocle_Shaker_ShakeFor__System_Single_System_Boolean(frame__.stack0_9__, stack1_13__, (bool)stack2_2__);
    frame__.stack0_2__ = frame__.local1__;
    Celeste_PlayerSeeker_BreakOutParticles(frame__.stack0_2__);
    stack0_1__ = 0;
    stack1_0__ = 2;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_13__ = 1.0f;
    frame__.stack1_15__ = il2c_box(&stack1_13__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_15__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0178:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->shaker;
    stack1_13__ = 0.5f;
    stack2_2__ = 0;
    frame__.stack0_9__ = Monocle_Shaker_ShakeFor__System_Single_System_Boolean(frame__.stack0_9__, stack1_13__, (bool)stack2_2__);
    frame__.stack0_2__ = frame__.local1__;
    Celeste_PlayerSeeker_BreakOutParticles(frame__.stack0_2__);
    stack0_1__ = 1;
    stack1_0__ = 2;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_13__ = 1.0f;
    frame__.stack1_16__ = il2c_box(&stack1_13__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_16__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01b7:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    Celeste_PlayerSeeker_BreakOutParticles(frame__.stack0_2__);
    frame__.stack0_10__ = Scan_string4267__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_9__ = frame__.stack1_3__->Position;
    frame__.stack0_11__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_10__, stack1_9__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->shaker;
    stack1_13__ = 1.0f;
    stack2_2__ = 0;
    frame__.stack0_9__ = Monocle_Shaker_ShakeFor__System_Single_System_Boolean(frame__.stack0_9__, stack1_13__, (bool)stack2_2__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_12__ = frame__.stack0_2__->sprite;
    frame__.stack1_17__ = Scan_string4258__;
    stack2_2__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_12__, frame__.stack1_17__, (bool)stack2_2__, (bool)stack3_0__);
    stack0_1__ = 2;
    stack1_0__ = 3;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->enabled = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_13__ = 0.8f;
    frame__.stack1_18__ = il2c_box(&stack1_13__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_18__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0220:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    Celeste_PlayerSeeker_BreakOutParticles(frame__.stack0_2__);
    frame__.stack0_0__ = this__;
    stack1_13__ = 0.7f;
    frame__.stack1_19__ = il2c_box(&stack1_13__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_19__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 7;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0246:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.PlayerSeeker.<IntroSequence>d__13.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerSeeker__IntroSequence_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PlayerSeeker__IntroSequence_d__13* stack0_0__;
    System_Object* stack0_1__;
} Celeste_PlayerSeeker__IntroSequence_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_PlayerSeeker__IntroSequence_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_PlayerSeeker__IntroSequence_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerSeeker__IntroSequence_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.PlayerSeeker.<IntroSequence>d__13.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerSeeker__IntroSequence_d__13_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_PlayerSeeker__IntroSequence_d__13_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PlayerSeeker__IntroSequence_d__13_System_Collections_IEnumerator_Reset(Celeste_PlayerSeeker__IntroSequence_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerSeeker__IntroSequence_d__13_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.PlayerSeeker.<IntroSequence>d__13.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerSeeker__IntroSequence_d__13_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PlayerSeeker__IntroSequence_d__13* stack0_0__;
    System_Object* stack0_1__;
} Celeste_PlayerSeeker__IntroSequence_d__13_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_PlayerSeeker__IntroSequence_d__13_System_Collections_IEnumerator_get_Current(Celeste_PlayerSeeker__IntroSequence_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerSeeker__IntroSequence_d__13_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_PlayerSeeker__IntroSequence_d__13_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_PlayerSeeker__IntroSequence_d__13, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_PlayerSeeker__IntroSequence_d__13_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_PlayerSeeker__IntroSequence_d__13_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_PlayerSeeker__IntroSequence_d__13, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_PlayerSeeker__IntroSequence_d__13_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_PlayerSeeker__IntroSequence_d__13_MoveNext,
    .Reset = (void (*)(void*))Celeste_PlayerSeeker__IntroSequence_d__13_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_PlayerSeeker__IntroSequence_d__13_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_PlayerSeeker__IntroSequence_d__13, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_PlayerSeeker__IntroSequence_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_PlayerSeeker__IntroSequence_d__13, "Celeste.PlayerSeeker+<IntroSequence>d__13", IL2C_TYPE_REFERENCE, sizeof(Celeste_PlayerSeeker__IntroSequence_d__13), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_PlayerSeeker__IntroSequence_d__13, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_PlayerSeeker__IntroSequence_d__13, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_PlayerSeeker__IntroSequence_d__13, __8__1)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_PlayerSeeker__IntroSequence_d__13, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_PlayerSeeker__IntroSequence_d__13, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_PlayerSeeker__IntroSequence_d__13, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
