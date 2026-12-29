// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.StrawberrySeed

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.StrawberrySeed

extern float* Celeste_StrawberrySeed_LoseDelay_HANDLER__(void);
/* private const */ #define Celeste_StrawberrySeed_LoseDelay_REF__ (Celeste_StrawberrySeed_LoseDelay_HANDLER__())

extern float* Celeste_StrawberrySeed_LoseGraceTime_HANDLER__(void);
/* private const */ #define Celeste_StrawberrySeed_LoseGraceTime_REF__ (Celeste_StrawberrySeed_LoseGraceTime_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.StrawberrySeed

extern /* private */ void Celeste_StrawberrySeed_OnPlayer__Celeste_Player(Celeste_StrawberrySeed* this__, Celeste_Player* player);
extern /* private */ void Celeste_StrawberrySeed_OnGainLeader(Celeste_StrawberrySeed* this__);
extern /* private */ void Celeste_StrawberrySeed_OnLoseLeader(Celeste_StrawberrySeed* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_StrawberrySeed_ReturnRoutine(Celeste_StrawberrySeed* this__);
extern /* private */ bool Celeste_StrawberrySeed___ctor_b__24_1__Celeste_Solid(Celeste_StrawberrySeed* this__, Celeste_Solid* s);
extern /* private */ void Celeste_StrawberrySeed___ctor_b__24_2__Celeste_Platform(Celeste_StrawberrySeed* this__, Celeste_Platform* p);
extern /* private */ void Celeste_StrawberrySeed___ctor_b__24_0__System_Single(Celeste_StrawberrySeed* this__, float v);
extern /* private */ void Celeste_StrawberrySeed__Awake_b__25_0__System_String(Celeste_StrawberrySeed* this__, System_String* _p0_);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_StrawberrySeed_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_StrawberrySeed_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleType* P_Burst;
} Celeste_StrawberrySeed_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Celeste_StrawberrySeed_LoseDelay = 0.0f;
static float Celeste_StrawberrySeed_LoseGraceTime = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_StrawberrySeed__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_StrawberrySeed_TYPE_INITIALIZER_INFORMATION__, &Celeste_StrawberrySeed_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Monocle_ParticleType** Celeste_StrawberrySeed_P_Burst_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_StrawberrySeed_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_StrawberrySeed__TryIntialize__();
    }
    return &Celeste_StrawberrySeed_STATIC_FIELDS__.P_Burst;
}

float* Celeste_StrawberrySeed_LoseDelay_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_StrawberrySeed_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_StrawberrySeed__TryIntialize__();
    }
    return &Celeste_StrawberrySeed_LoseDelay;
}

float* Celeste_StrawberrySeed_LoseGraceTime_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_StrawberrySeed_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_StrawberrySeed__TryIntialize__();
    }
    return &Celeste_StrawberrySeed_LoseGraceTime;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.StrawberrySeed

///////////////////////////////////////
// [3] Celeste.StrawberrySeed.get_Collected()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StrawberrySeed_get_Collected_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_StrawberrySeed* stack0_0__;
    Celeste_Follower* stack0_1__;
} Celeste_StrawberrySeed_get_Collected_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_StrawberrySeed_get_Collected(Celeste_StrawberrySeed* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack0_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StrawberrySeed_get_Collected_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->follower;
    stack0_2__ = Celeste_Follower_get_HasLeader(frame__.stack0_1__);
    if (stack0_2__ != false) goto IL_0014;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->finished;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_0014:
    stack0_3__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.StrawberrySeed..ctor(Celeste.Strawberry,Microsoft.Xna.Framework.Vector2,System.Int32,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StrawberrySeed__ctor__Celeste_Strawberry_Microsoft_Xna_Framework_Vector2_System_Int32_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Follower* local0__;
    Monocle_Wiggler* local1__;
    Monocle_SineWave* local2__;
    Monocle_Shaker* local3__;
    Celeste_BloomPoint* local4__;
    Celeste_VertexLight* local5__;
    Monocle_Tween* local6__;
    Celeste_StrawberrySeed* stack0_0__;
    Celeste_Follower* stack0_1__;
    Celeste_Strawberry* stack1_1__;
    Celeste_StrawberrySeed* stack1_3__;
    Monocle_Hitbox* stack1_5__;
    Celeste_Follower* stack1_7__;
    Celeste_StaticMover* stack1_8__;
    System_Action_Player_* stack1_9__;
    Celeste_PlayerCollider* stack1_10__;
    Monocle_Wiggler* stack1_11__;
    Monocle_SineWave* stack1_12__;
    Monocle_Shaker* stack1_13__;
    Celeste_BloomPoint* stack1_14__;
    Celeste_VertexLight* stack1_15__;
    Monocle_Tween* stack1_16__;
    Celeste_StrawberrySeed* stack2_1__;
    System_Action* stack2_2__;
    Celeste_Follower* stack2_3__;
    Celeste_StaticMover* stack2_4__;
    Monocle_Wiggler* stack2_7__;
    Monocle_SineWave* stack2_8__;
    Monocle_Shaker* stack2_10__;
    Celeste_BloomPoint* stack2_11__;
    Celeste_VertexLight* stack2_13__;
    Monocle_Tween* stack2_14__;
    Celeste_StrawberrySeed* stack3_2__;
    System_Action* stack3_3__;
    Celeste_Follower* stack3_4__;
    System_Func_Solid_Boolean_* stack3_5__;
    System_Action_Platform_* stack3_6__;
    Monocle_Wiggler* stack3_8__;
    Monocle_SineWave* stack3_9__;
    Monocle_Shaker* stack3_10__;
    Celeste_BloomPoint* stack3_11__;
    Celeste_VertexLight* stack3_12__;
    Monocle_Tween* stack3_13__;
    Celeste_StrawberrySeed* stack4_2__;
    System_Action_Single_* stack4_3__;
} Celeste_StrawberrySeed__ctor__Celeste_Strawberry_Microsoft_Xna_Framework_Vector2_System_Int32_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_StrawberrySeed__ctor__Celeste_Strawberry_Microsoft_Xna_Framework_Vector2_System_Int32_System_Boolean(Celeste_StrawberrySeed* this__, Celeste_Strawberry* strawberry, Microsoft_Xna_Framework_Vector2 position, int32_t index, bool ghost)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack1_2__;
    float stack1_4__;
    bool stack1_6__;
    float stack2_0__;
    intptr_t stack2_5__;
    untyped_ptr stack2_6__;
    int32_t stack2_9__;
    Microsoft_Xna_Framework_Color stack2_12__;
    float stack3_0__;
    intptr_t stack3_1__;
    untyped_ptr stack3_7__;
    float stack4_0__;
    intptr_t stack4_1__;
    int32_t stack4_4__;
    intptr_t stack5_0__;
    int32_t stack5_1__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StrawberrySeed__ctor__Celeste_Strawberry_Microsoft_Xna_Framework_Vector2_System_Int32_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 45 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = strawberry;
    frame__.stack0_0__->Strawberry = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = -100;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_0__ = frame__.stack1_3__->Position;
    frame__.stack0_0__->start = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 12.0f;
    stack2_0__ = 12.0f;
    stack3_0__ = -6.0f;
    stack4_0__ = -6.0f;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_5__, stack1_4__, stack2_0__, stack3_0__, stack4_0__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_2__ = index;
    frame__.stack0_0__->index = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_6__ = ghost;
    frame__.stack0_0__->ghost = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack2_1__ = this__;
    stack3_1__ = (intptr_t)Celeste_StrawberrySeed_OnGainLeader;
    frame__.stack2_2__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_1__, stack3_1__);
    frame__.stack3_2__ = this__;
    stack4_1__ = (intptr_t)Celeste_StrawberrySeed_OnLoseLeader;
    frame__.stack3_3__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack3_2__, stack4_1__);
    frame__.stack2_3__ = il2c_get_uninitialized_object(Celeste_Follower);
    Celeste_Follower__ctor__System_Action_System_Action(frame__.stack2_3__, frame__.stack2_2__, frame__.stack3_3__);
    frame__.stack3_4__ = frame__.stack2_3__;
    frame__.local0__ = frame__.stack3_4__;
    frame__.stack1_3__->follower = frame__.stack2_3__;
    frame__.stack1_7__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_7__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->follower;
    stack1_4__ = 0.2f;
    frame__.stack0_1__->FollowDelay = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->follower;
    stack1_2__ = 0;
    frame__.stack0_1__->PersistentFollow = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = il2c_get_uninitialized_object(Celeste_StaticMover);
    Celeste_StaticMover__ctor(frame__.stack1_8__);
    frame__.stack2_4__ = frame__.stack1_8__;
    frame__.stack3_2__ = this__;
    stack4_1__ = (intptr_t)Celeste_StrawberrySeed___ctor_b__24_1__Celeste_Solid;
    frame__.stack3_5__ = il2c_new_delegate(System_Func_Solid_Boolean_, (System_Object*)frame__.stack3_2__, stack4_1__);
    frame__.stack2_4__->SolidChecker = frame__.stack3_5__;
    frame__.stack2_4__ = frame__.stack1_8__;
    frame__.stack3_2__ = this__;
    stack4_1__ = (intptr_t)Celeste_StrawberrySeed___ctor_b__24_2__Celeste_Platform;
    frame__.stack3_6__ = il2c_new_delegate(System_Action_Platform_, (System_Object*)frame__.stack3_2__, stack4_1__);
    frame__.stack2_4__->OnAttach = frame__.stack3_6__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack2_5__ = (intptr_t)Celeste_StrawberrySeed_OnPlayer__Celeste_Player;
    frame__.stack1_9__ = il2c_new_delegate(System_Action_Player_, (System_Object*)frame__.stack1_3__, stack2_5__);
    stack2_6__ = NULL;
    stack3_7__ = NULL;
    frame__.stack1_10__ = il2c_get_uninitialized_object(Celeste_PlayerCollider);
    Celeste_PlayerCollider__ctor__System_Action_Player__Monocle_Collider_Monocle_Collider(frame__.stack1_10__, frame__.stack1_9__, (Monocle_Collider*)stack2_6__, (Monocle_Collider*)stack3_7__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack2_0__ = 0.5f;
    stack3_0__ = 4.0f;
    frame__.stack4_2__ = this__;
    stack5_0__ = (intptr_t)Celeste_StrawberrySeed___ctor_b__24_0__System_Single;
    frame__.stack4_3__ = il2c_new_delegate(System_Action_Single_, (System_Object*)frame__.stack4_2__, stack5_0__);
    stack5_1__ = 0;
    stack6_0__ = 0;
    frame__.stack2_7__ = Monocle_Wiggler_Create__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean(stack2_0__, stack3_0__, frame__.stack4_3__, (bool)stack5_1__, (bool)stack6_0__);
    frame__.stack3_8__ = frame__.stack2_7__;
    frame__.local1__ = frame__.stack3_8__;
    frame__.stack1_3__->wiggler = frame__.stack2_7__;
    frame__.stack1_11__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_11__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack2_0__ = 0.5f;
    stack3_0__ = 0.0f;
    frame__.stack2_8__ = il2c_get_uninitialized_object(Monocle_SineWave);
    Monocle_SineWave__ctor__System_Single_System_Single(frame__.stack2_8__, stack2_0__, stack3_0__);
    frame__.stack2_8__ = Monocle_SineWave_Randomize(frame__.stack2_8__);
    frame__.stack3_9__ = frame__.stack2_8__;
    frame__.local2__ = frame__.stack3_9__;
    frame__.stack1_3__->sine = frame__.stack2_8__;
    frame__.stack1_12__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_12__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack2_9__ = 0;
    stack3_7__ = NULL;
    frame__.stack2_10__ = il2c_get_uninitialized_object(Monocle_Shaker);
    Monocle_Shaker__ctor__System_Boolean_System_Action_Vector2_(frame__.stack2_10__, (bool)stack2_9__, (System_Action_Vector2_*)stack3_7__);
    frame__.stack3_10__ = frame__.stack2_10__;
    frame__.local3__ = frame__.stack3_10__;
    frame__.stack1_3__->shaker = frame__.stack2_10__;
    frame__.stack1_13__ = frame__.local3__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_13__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack2_0__ = 1.0f;
    stack3_0__ = 12.0f;
    frame__.stack2_11__ = il2c_get_uninitialized_object(Celeste_BloomPoint);
    Celeste_BloomPoint__ctor__System_Single_System_Single(frame__.stack2_11__, stack2_0__, stack3_0__);
    frame__.stack3_11__ = frame__.stack2_11__;
    frame__.local4__ = frame__.stack3_11__;
    frame__.stack1_3__->bloom = frame__.stack2_11__;
    frame__.stack1_14__ = frame__.local4__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_14__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack2_12__ = Microsoft_Xna_Framework_Color_get_White();
    stack3_0__ = 1.0f;
    stack4_4__ = 16;
    stack5_1__ = 24;
    frame__.stack2_13__ = il2c_get_uninitialized_object(Celeste_VertexLight);
    Celeste_VertexLight__ctor__Microsoft_Xna_Framework_Color_System_Single_System_Int32_System_Int32(frame__.stack2_13__, stack2_12__, stack3_0__, stack4_4__, stack5_1__);
    frame__.stack3_12__ = frame__.stack2_13__;
    frame__.local5__ = frame__.stack3_12__;
    frame__.stack1_3__->light = frame__.stack2_13__;
    frame__.stack1_15__ = frame__.local5__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_15__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack2_1__ = this__;
    frame__.stack2_13__ = frame__.stack2_1__->light;
    frame__.stack2_14__ = Celeste_VertexLight_CreatePulseTween(frame__.stack2_13__);
    frame__.stack3_13__ = frame__.stack2_14__;
    frame__.local6__ = frame__.stack3_13__;
    frame__.stack1_3__->lightTween = frame__.stack2_14__;
    frame__.stack1_16__ = frame__.local6__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_16__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.StrawberrySeed.Awake(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StrawberrySeed_Awake__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_StrawberrySeed* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Monocle_Scene* stack0_3__;
    Monocle_Tracker* stack0_4__;
    Monocle_ParticleType* stack0_7__;
    Monocle_Scene* stack1_0__;
    Celeste_Level* stack1_1__;
    Monocle_SpriteBank* stack1_2__;
    Monocle_Sprite* stack1_3__;
    Celeste_StrawberrySeed* stack1_4__;
    Monocle_SineWave* stack1_5__;
    System_String* stack1_10__;
    System_Action_String_* stack1_11__;
    Celeste_StrawberrySeed* stack2_0__;
    Celeste_Level* stack2_2__;
    Celeste_Session* stack2_3__;
    System_String* stack2_6__;
    Monocle_SineWave* stack2_8__;
} Celeste_StrawberrySeed_Awake__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_StrawberrySeed_Awake__Monocle_Scene(Celeste_StrawberrySeed* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;
    float num2 = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack0_5__;
    float stack0_6__;
    float stack1_6__;
    Microsoft_Xna_Framework_Vector2 stack1_7__;
    Microsoft_Xna_Framework_Color stack1_8__;
    int32_t stack1_9__;
    bool stack2_1__;
    Celeste_AreaKey* stack2_4__;
    Celeste_AreaMode stack2_5__;
    float stack2_7__;
    int32_t stack2_9__;
    intptr_t stack2_10__;
    int32_t stack3_0__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StrawberrySeed_Awake__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 18 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    frame__.stack1_1__ = il2c_isinst(frame__.stack1_0__, Celeste_Level);
    frame__.stack0_0__->level = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Awake__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->ghost;
    if (stack2_1__ != false) goto IL_0047;
    frame__.stack2_0__ = this__;
    frame__.stack2_2__ = frame__.stack2_0__->level;
    frame__.stack2_3__ = frame__.stack2_2__->Session;
    stack2_4__ = &frame__.stack2_3__->Area;
    stack2_5__ = stack2_4__->Mode;
    stack3_0__ = 2;
    if (stack2_5__ == stack3_0__) goto IL_0040;
    frame__.stack2_6__ = Scan_string5452__;
    goto IL_004c;
IL_0040:
    frame__.stack2_6__ = Scan_string5454__;
    goto IL_004c;
IL_0047:
    frame__.stack2_6__ = Scan_string5453__;
IL_004c:
    frame__.stack1_3__ = Monocle_SpriteBank_Create__System_String(frame__.stack1_2__, frame__.stack2_6__);
    frame__.stack0_0__->sprite = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_4__ = this__;
    frame__.stack1_5__ = frame__.stack1_4__->sine;
    stack1_6__ = Monocle_SineWave_get_Value(frame__.stack1_5__);
    stack2_7__ = 2.0f;
    stack1_6__ = stack1_6__ * stack2_7__;
    frame__.stack2_0__ = this__;
    frame__.stack2_8__ = frame__.stack2_0__->sine;
    stack2_7__ = Monocle_SineWave_get_ValueOverTwo(frame__.stack2_8__);
    stack3_1__ = 1.0f;
    stack2_7__ = stack2_7__ * stack3_1__;
    memset(&stack1_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_7__, stack1_6__, stack2_7__);
    frame__.stack0_1__->Position = stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack1_3__ = frame__.stack1_4__->sprite;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->ghost;
    if (stack0_2__ == false) goto IL_00b6;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack1_8__ = Microsoft_Xna_Framework_Color_get_White();
    stack2_7__ = 0.8f;
    stack1_8__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_8__, stack2_7__);
    frame__.stack0_1__->Color = stack1_8__;
IL_00b6:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_4__ = Monocle_Scene_get_Tracker(frame__.stack0_3__);
    stack0_5__ = Monocle_Tracker_CountEntities_StrawberrySeed_(frame__.stack0_4__);
    num = stack0_5__;
    stack0_6__ = 1.0f;
    frame__.stack1_4__ = this__;
    stack1_9__ = frame__.stack1_4__->index;
    stack1_6__ = (float)stack1_9__;
    stack2_9__ = num;
    stack2_7__ = (float)stack2_9__;
    stack3_1__ = 1.0f;
    stack2_7__ = stack2_7__ + stack3_1__;
    stack1_6__ = stack1_6__ / stack2_7__;
    stack0_6__ = stack0_6__ - stack1_6__;
    num2 = stack0_6__;
    stack0_6__ = 0.25f;
    stack1_6__ = num2;
    stack2_7__ = 0.75f;
    stack1_6__ = stack1_6__ * stack2_7__;
    stack0_6__ = stack0_6__ + stack1_6__;
    num2 = stack0_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_10__ = Scan_string776__;
    stack2_7__ = num2;
    stack3_0__ = 0;
    Monocle_Sprite_PlayOffset__System_String_System_Single_System_Boolean(frame__.stack0_1__, frame__.stack1_10__, stack2_7__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_4__ = this__;
    stack2_10__ = (intptr_t)Celeste_StrawberrySeed__Awake_b__25_0__System_String;
    frame__.stack1_11__ = il2c_new_delegate(System_Action_String_, (System_Object*)frame__.stack1_4__, stack2_10__);
    frame__.stack0_1__->OnFrameChange = frame__.stack1_11__;
    frame__.stack0_7__ = *Celeste_StrawberrySeed_P_Burst_REF__;
    frame__.stack1_4__ = this__;
    frame__.stack1_3__ = frame__.stack1_4__->sprite;
    stack1_8__ = frame__.stack1_3__->Color;
    frame__.stack0_7__->Color = stack1_8__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.StrawberrySeed.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StrawberrySeed_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_StrawberrySeed* stack0_0__;
    Celeste_VertexLight* stack0_3__;
    Celeste_Follower* stack0_4__;
    Celeste_Player* stack0_5__;
    Celeste_Leader* stack0_7__;
    Monocle_Sprite* stack0_8__;
    Celeste_StrawberrySeed* stack1_1__;
    Celeste_VertexLight* stack1_2__;
    Celeste_Follower* stack1_4__;
    Monocle_SineWave* stack1_5__;
    Celeste_StrawberrySeed* stack2_1__;
    Monocle_SineWave* stack2_2__;
    Monocle_Shaker* stack2_3__;
} Celeste_StrawberrySeed_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_StrawberrySeed_Update(Celeste_StrawberrySeed* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_2__;
    Microsoft_Xna_Framework_Vector2* stack0_6__;
    float stack1_0__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_6__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StrawberrySeed_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->finished;
    if (stack0_1__ != false) goto IL_0117;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->canLoseTimer;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ > stack1_0__)) goto IL_0032;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->canLoseTimer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack0_0__->canLoseTimer = stack1_0__;
    goto IL_0053;
IL_0032:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->follower;
    stack0_1__ = Celeste_Follower_get_HasLeader(frame__.stack0_4__);
    if (stack0_1__ == false) goto IL_0053;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->player;
    stack0_1__ = Celeste_Player_get_LoseShards(frame__.stack0_5__);
    if (stack0_1__ == false) goto IL_0053;
    frame__.stack0_0__ = this__;
    stack1_3__ = 1;
    frame__.stack0_0__->losing = (bool)stack1_3__;
IL_0053:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->losing;
    if (stack0_1__ == false) goto IL_00d4;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->loseTimer;
    stack1_0__ = 0.0f;
    if (stack0_2__ <= stack1_0__) goto IL_0082;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->player;
    stack0_6__ = &frame__.stack0_5__->Speed;
    stack0_2__ = stack0_6__->Y;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ < stack1_0__)) goto IL_00a1;
IL_0082:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->player;
    frame__.stack0_7__ = frame__.stack0_5__->Leader;
    frame__.stack1_1__ = this__;
    frame__.stack1_4__ = frame__.stack1_1__->follower;
    Celeste_Leader_LoseFollower__Celeste_Follower(frame__.stack0_7__, frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_3__ = 0;
    frame__.stack0_0__->losing = (bool)stack1_3__;
    goto IL_00d4;
IL_00a1:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->player;
    stack0_1__ = Celeste_Player_get_LoseShards(frame__.stack0_5__);
    if (stack0_1__ == false) goto IL_00c2;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->loseTimer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack0_0__->loseTimer = stack1_0__;
    goto IL_00d4;
IL_00c2:
    frame__.stack0_0__ = this__;
    stack1_0__ = 0.15f;
    frame__.stack0_0__->loseTimer = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0;
    frame__.stack0_0__->losing = (bool)stack1_3__;
IL_00d4:
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->sprite;
    frame__.stack1_1__ = this__;
    frame__.stack1_5__ = frame__.stack1_1__->sine;
    stack1_0__ = Monocle_SineWave_get_Value(frame__.stack1_5__);
    stack2_0__ = 2.0f;
    stack1_0__ = stack1_0__ * stack2_0__;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->sine;
    stack2_0__ = Monocle_SineWave_get_ValueOverTwo(frame__.stack2_2__);
    stack3_0__ = 1.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    memset(&stack1_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_6__, stack1_0__, stack2_0__);
    frame__.stack2_1__ = this__;
    frame__.stack2_3__ = frame__.stack2_1__->shaker;
    stack2_4__ = frame__.stack2_3__->Value;
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_4__);
    frame__.stack0_8__->Position = stack1_6__;
    il2c_return_unlink(&frame__);
IL_0117:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->light;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->light;
    stack1_0__ = frame__.stack1_2__->Alpha;
    stack2_0__ = 0.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 4.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_0__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_0__, stack2_0__, stack3_0__);
    frame__.stack0_3__->Alpha = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.StrawberrySeed.OnPlayer(Celeste.Player)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_StrawberrySeed_OnPlayer__Celeste_Player_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StrawberrySeed_OnPlayer__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    FMOD_Studio_EventInstance* stack0_1__;
    Celeste_StrawberrySeed* stack0_2__;
    Celeste_Player* stack0_3__;
    Celeste_Leader* stack0_4__;
    Celeste_Strawberry* stack0_6__;
    System_Collections_Generic_List_StrawberrySeed_* stack0_7__;
    Celeste_Follower* stack0_11__;
    Monocle_Scene* stack0_12__;
    Celeste_StrawberrySeed* stack1_0__;
    Celeste_Player* stack1_2__;
    Celeste_Follower* stack1_3__;
    Celeste_Strawberry* stack1_5__;
    Celeste_CSGEN_StrawberrySeeds* stack1_6__;
    System_String* stack2_0__;
    Celeste_StrawberrySeed* stack3_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_StrawberrySeed__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_8___type__;
    const System_Collections_Generic_List_StrawberrySeed__Enumerator* stack0_8___value_ptr__;
} Celeste_StrawberrySeed_OnPlayer__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_StrawberrySeed_OnPlayer__Celeste_Player(Celeste_StrawberrySeed* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile bool flag = false;
    volatile System_Collections_Generic_List_StrawberrySeed__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_5__;
    System_Collections_Generic_List_StrawberrySeed__Enumerator stack0_8__;
    memset(&stack0_8__, 0, sizeof stack0_8__);
    System_Collections_Generic_List_StrawberrySeed__Enumerator* stack0_9__;
    bool stack0_10__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_4__;
    int32_t stack3_1__;
    float stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StrawberrySeed_OnPlayer__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 16, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_StrawberrySeed__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_StrawberrySeed__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_8___value_ptr__ = &stack0_8__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string4703__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    frame__.stack2_0__ = Scan_string3510__;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->index;
    stack3_2__ = (float)stack3_1__;
    frame__.stack0_1__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2_System_String_System_Single(frame__.stack0_0__, stack1_1__, frame__.stack2_0__, stack3_2__);
    frame__.stack0_2__ = this__;
    frame__.stack1_2__ = player;
    frame__.stack0_2__->player = frame__.stack1_2__;
    frame__.stack0_3__ = player;
    frame__.stack0_4__ = frame__.stack0_3__->Leader;
    frame__.stack1_0__ = this__;
    frame__.stack1_3__ = frame__.stack1_0__->follower;
    Celeste_Leader_GainFollower__Celeste_Follower(frame__.stack0_4__, frame__.stack1_3__);
    frame__.stack0_2__ = this__;
    stack1_4__ = 0;
    frame__.stack0_2__->Collidable = (bool)stack1_4__;
    frame__.stack0_2__ = this__;
    stack1_4__ = -1000000;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_2__, stack1_4__);
    stack0_5__ = 1;
    flag = (bool)stack0_5__;
    frame__.stack0_2__ = this__;
    frame__.stack0_6__ = frame__.stack0_2__->Strawberry;
    frame__.stack0_7__ = frame__.stack0_6__->Seeds;
    stack0_8__ = System_Collections_Generic_List_StrawberrySeed__GetEnumerator(frame__.stack0_7__);
    local1__ = stack0_8__;
    il2c_try(nest0, Celeste_StrawberrySeed_OnPlayer__Celeste_Player_ExceptionFilter0__)
    {
        goto IL_0071;
    IL_005c:
        stack0_9__ = &local1__;
        frame__.stack0_2__ = System_Collections_Generic_List_StrawberrySeed__Enumerator_get_Current(stack0_9__);
        frame__.stack0_11__ = frame__.stack0_2__->follower;
        stack0_10__ = Celeste_Follower_get_HasLeader(frame__.stack0_11__);
        if (stack0_10__ != false) goto IL_0071;
        stack0_5__ = 0;
        flag = (bool)stack0_5__;
    IL_0071:
        stack0_9__ = &local1__;
        stack0_10__ = System_Collections_Generic_List_StrawberrySeed__Enumerator_MoveNext(stack0_9__);
        if (stack0_10__ != false) goto IL_005c;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_9__ = &local1__;
        System_Collections_Generic_List_StrawberrySeed__Enumerator_Dispose(stack0_9__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_008a);
    }
    il2c_end_try(nest0);
IL_008a:
    stack0_10__ = flag;
    if (stack0_10__ == false) goto IL_00a3;
    frame__.stack0_2__ = this__;
    frame__.stack0_12__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_0__ = this__;
    frame__.stack1_5__ = frame__.stack1_0__->Strawberry;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Celeste_CSGEN_StrawberrySeeds);
    Celeste_CSGEN_StrawberrySeeds__ctor__Celeste_Strawberry(frame__.stack1_6__, frame__.stack1_5__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_12__, (Monocle_Entity*)frame__.stack1_6__);
IL_00a3:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.StrawberrySeed.OnGainLeader()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StrawberrySeed_OnGainLeader_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_StrawberrySeed* stack0_0__;
    Monocle_Wiggler* stack0_1__;
} Celeste_StrawberrySeed_OnGainLeader_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_StrawberrySeed_OnGainLeader(Celeste_StrawberrySeed* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StrawberrySeed_OnGainLeader_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->wiggler;
    Monocle_Wiggler_Start(frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 0.25f;
    frame__.stack0_0__->canLoseTimer = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0.15f;
    frame__.stack0_0__->loseTimer = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.StrawberrySeed.OnLoseLeader()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StrawberrySeed_OnLoseLeader_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_StrawberrySeed* stack0_0__;
    Celeste_StrawberrySeed* stack1_0__;
    System_Collections_IEnumerator* stack1_1__;
    Monocle_Coroutine* stack1_2__;
} Celeste_StrawberrySeed_OnLoseLeader_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_StrawberrySeed_OnLoseLeader(Celeste_StrawberrySeed* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StrawberrySeed_OnLoseLeader_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->finished;
    if (stack0_1__ != false) goto IL_001a;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Celeste_StrawberrySeed_ReturnRoutine(frame__.stack1_0__);
    stack2_0__ = 1;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_2__, frame__.stack1_1__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
IL_001a:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.StrawberrySeed.ReturnRoutine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StrawberrySeed_ReturnRoutine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_StrawberrySeed__ReturnRoutine_d__30* stack0_1__;
    Celeste_StrawberrySeed__ReturnRoutine_d__30* stack1_0__;
    Celeste_StrawberrySeed* stack2_0__;
} Celeste_StrawberrySeed_ReturnRoutine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_StrawberrySeed_ReturnRoutine(Celeste_StrawberrySeed* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StrawberrySeed_ReturnRoutine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_StrawberrySeed__ReturnRoutine_d__30);
    Celeste_StrawberrySeed__ReturnRoutine_d__30__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_StrawberrySeed__ReturnRoutine_d__30, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.StrawberrySeed.OnAllCollected()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StrawberrySeed_OnAllCollected_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_StrawberrySeed* stack0_0__;
    Celeste_Follower* stack0_1__;
    Celeste_Leader* stack0_2__;
    Monocle_Wiggler* stack0_3__;
    Celeste_StrawberrySeed* stack1_1__;
    Celeste_Follower* stack1_2__;
    Monocle_BitTag* stack1_3__;
} Celeste_StrawberrySeed_OnAllCollected_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_StrawberrySeed_OnAllCollected(Celeste_StrawberrySeed* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StrawberrySeed_OnAllCollected_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->finished = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->follower;
    frame__.stack0_2__ = frame__.stack0_1__->Leader;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->follower;
    Celeste_Leader_LoseFollower__Celeste_Follower(frame__.stack0_2__, frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_0__ = -2000002;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = *Celeste_Tags_FrozenUpdate_REF__;
    stack1_0__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_3__);
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->wiggler;
    Monocle_Wiggler_Start(frame__.stack0_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.StrawberrySeed.StartSpinAnimation(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StrawberrySeed_StartSpinAnimation__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_StrawberrySeed___c__DisplayClass32_0* CS___8__locals0;
    Monocle_Tween* tween;
    Celeste_StrawberrySeed___c__DisplayClass32_0* stack0_0__;
    Celeste_StrawberrySeed* stack0_1__;
    Monocle_Sprite* stack0_2__;
    Monocle_Tween* stack0_4__;
    Celeste_StrawberrySeed* stack1_2__;
    System_String* stack1_3__;
    Monocle_Ease_Easer* stack1_4__;
    Celeste_StrawberrySeed___c__DisplayClass32_0* stack1_5__;
    System_Action_Tween_* stack1_6__;
    Monocle_Tween* stack1_7__;
} Celeste_StrawberrySeed_StartSpinAnimation__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_StrawberrySeed_StartSpinAnimation__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Single(Celeste_StrawberrySeed* this__, Microsoft_Xna_Framework_Vector2 averagePos, Microsoft_Xna_Framework_Vector2 centerPos, float angleOffset, float time)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack2_0__;
    float stack2_1__;
    intptr_t stack2_2__;
    int32_t stack3_0__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StrawberrySeed_StartSpinAnimation__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_StrawberrySeed___c__DisplayClass32_0);
    Celeste_StrawberrySeed___c__DisplayClass32_0__ctor(frame__.stack0_0__);
    frame__.CS___8__locals0 = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    stack1_0__ = angleOffset;
    frame__.stack0_0__->angleOffset = stack1_0__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    stack1_1__ = averagePos;
    frame__.stack0_0__->averagePos = stack1_1__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    stack1_1__ = centerPos;
    frame__.stack0_0__->centerPos = stack1_1__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_2__ = this__;
    frame__.stack0_0__->__4__this = frame__.stack1_2__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    stack1_0__ = 0.0f;
    frame__.stack0_0__->spinLerp = stack1_0__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->Position;
    frame__.stack0_0__->start = stack1_1__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->sprite;
    frame__.stack1_3__ = Scan_string5455__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_2__, frame__.stack1_3__, (bool)stack2_0__, (bool)stack3_0__);
    stack0_3__ = 1;
    frame__.stack1_4__ = *Monocle_Ease_CubeIn_REF__;
    stack2_1__ = time;
    stack3_1__ = 2.0f;
    stack2_1__ = stack2_1__ / stack3_1__;
    stack3_0__ = 1;
    frame__.stack0_4__ = Monocle_Tween_Create__Monocle_Tween_TweenMode_Monocle_Ease_Easer_System_Single_System_Boolean((Monocle_Tween_TweenMode)stack0_3__, frame__.stack1_4__, stack2_1__, (bool)stack3_0__);
    frame__.tween = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.tween;
    frame__.stack1_5__ = frame__.CS___8__locals0;
    stack2_2__ = (intptr_t)Celeste_StrawberrySeed___c__DisplayClass32_0__StartSpinAnimation_b__0__Monocle_Tween;
    frame__.stack1_6__ = il2c_new_delegate(System_Action_Tween_, (System_Object*)frame__.stack1_5__, stack2_2__);
    frame__.stack0_4__->OnUpdate = frame__.stack1_6__;
    frame__.stack0_1__ = this__;
    frame__.stack1_7__ = frame__.tween;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_1__, (Monocle_Component*)frame__.stack1_7__);
    stack0_3__ = 1;
    frame__.stack1_4__ = *Monocle_Ease_CubeInOut_REF__;
    stack2_1__ = time;
    stack3_0__ = 1;
    frame__.stack0_4__ = Monocle_Tween_Create__Monocle_Tween_TweenMode_Monocle_Ease_Easer_System_Single_System_Boolean((Monocle_Tween_TweenMode)stack0_3__, frame__.stack1_4__, stack2_1__, (bool)stack3_0__);
    frame__.tween = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.tween;
    frame__.stack1_5__ = frame__.CS___8__locals0;
    stack2_2__ = (intptr_t)Celeste_StrawberrySeed___c__DisplayClass32_0__StartSpinAnimation_b__1__Monocle_Tween;
    frame__.stack1_6__ = il2c_new_delegate(System_Action_Tween_, (System_Object*)frame__.stack1_5__, stack2_2__);
    frame__.stack0_4__->OnUpdate = frame__.stack1_6__;
    frame__.stack0_1__ = this__;
    frame__.stack1_7__ = frame__.tween;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_1__, (Monocle_Component*)frame__.stack1_7__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.StrawberrySeed.StartCombineAnimation(Microsoft.Xna.Framework.Vector2,System.Single,Monocle.ParticleSystem)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StrawberrySeed_StartCombineAnimation__Microsoft_Xna_Framework_Vector2_System_Single_Monocle_ParticleSystem_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_StrawberrySeed___c__DisplayClass33_0* CS___8__locals0;
    Monocle_Tween* tween;
    Celeste_StrawberrySeed___c__DisplayClass33_0* stack0_0__;
    Celeste_StrawberrySeed* stack0_1__;
    Monocle_Tween* stack0_4__;
    Celeste_StrawberrySeed* stack1_0__;
    Monocle_ParticleSystem* stack1_2__;
    Celeste_StrawberrySeed___c__DisplayClass33_0* stack1_3__;
    Monocle_Ease_Easer* stack1_5__;
    System_Action_Tween_* stack1_6__;
    Monocle_Tween* stack1_7__;
} Celeste_StrawberrySeed_StartCombineAnimation__Microsoft_Xna_Framework_Vector2_System_Single_Monocle_ParticleSystem_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_StrawberrySeed_StartCombineAnimation__Microsoft_Xna_Framework_Vector2_System_Single_Monocle_ParticleSystem(Celeste_StrawberrySeed* this__, Microsoft_Xna_Framework_Vector2 centerPos, float time, Monocle_ParticleSystem* particleSystem)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_2__;
    int32_t stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;
    intptr_t stack2_2__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StrawberrySeed_StartCombineAnimation__Microsoft_Xna_Framework_Vector2_System_Single_Monocle_ParticleSystem_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_StrawberrySeed___c__DisplayClass33_0);
    Celeste_StrawberrySeed___c__DisplayClass33_0__ctor(frame__.stack0_0__);
    frame__.CS___8__locals0 = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = this__;
    frame__.stack0_0__->__4__this = frame__.stack1_0__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    stack1_1__ = centerPos;
    frame__.stack0_0__->centerPos = stack1_1__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_2__ = particleSystem;
    frame__.stack0_0__->particleSystem = frame__.stack1_2__;
    frame__.stack0_1__ = this__;
    stack0_2__ = frame__.stack0_1__->Position;
    position = stack0_2__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_3__ = frame__.CS___8__locals0;
    stack1_1__ = frame__.stack1_3__->centerPos;
    stack2_0__ = position;
    stack1_4__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    frame__.stack0_0__->startAngle = stack1_4__;
    stack0_3__ = 1;
    frame__.stack1_5__ = *Monocle_Ease_BigBackIn_REF__;
    stack2_1__ = time;
    stack3_0__ = 1;
    frame__.stack0_4__ = Monocle_Tween_Create__Monocle_Tween_TweenMode_Monocle_Ease_Easer_System_Single_System_Boolean((Monocle_Tween_TweenMode)stack0_3__, frame__.stack1_5__, stack2_1__, (bool)stack3_0__);
    frame__.tween = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.tween;
    frame__.stack1_3__ = frame__.CS___8__locals0;
    stack2_2__ = (intptr_t)Celeste_StrawberrySeed___c__DisplayClass33_0__StartCombineAnimation_b__0__Monocle_Tween;
    frame__.stack1_6__ = il2c_new_delegate(System_Action_Tween_, (System_Object*)frame__.stack1_3__, stack2_2__);
    frame__.stack0_4__->OnUpdate = frame__.stack1_6__;
    frame__.stack0_4__ = frame__.tween;
    frame__.stack1_3__ = frame__.CS___8__locals0;
    stack2_2__ = (intptr_t)Celeste_StrawberrySeed___c__DisplayClass33_0__StartCombineAnimation_b__1__Monocle_Tween;
    frame__.stack1_6__ = il2c_new_delegate(System_Action_Tween_, (System_Object*)frame__.stack1_3__, stack2_2__);
    frame__.stack0_4__->OnComplete = frame__.stack1_6__;
    frame__.stack0_1__ = this__;
    frame__.stack1_7__ = frame__.tween;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_1__, (Monocle_Component*)frame__.stack1_7__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.StrawberrySeed.<.ctor>b__24_1(Celeste.Solid)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StrawberrySeed___ctor_b__24_1__Celeste_Solid_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Solid* stack0_0__;
    Celeste_StrawberrySeed* stack1_0__;
} Celeste_StrawberrySeed___ctor_b__24_1__Celeste_Solid_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_StrawberrySeed___ctor_b__24_1__Celeste_Solid(Celeste_StrawberrySeed* this__, Celeste_Solid* s)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StrawberrySeed___ctor_b__24_1__Celeste_Solid_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = s;
    frame__.stack1_0__ = this__;
    stack0_1__ = Monocle_Entity_CollideCheck__Monocle_Entity((Monocle_Entity*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.StrawberrySeed.<.ctor>b__24_2(Celeste.Platform)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StrawberrySeed___ctor_b__24_2__Celeste_Platform_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_StrawberrySeed* stack0_0__;
    Monocle_Hitbox* stack1_2__;
    Celeste_Platform* stack1_3__;
    Celeste_StrawberrySeed* stack1_4__;
    Celeste_Platform* stack2_1__;
} Celeste_StrawberrySeed___ctor_b__24_2__Celeste_Platform_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_StrawberrySeed___ctor_b__24_2__Celeste_Platform(Celeste_StrawberrySeed* this__, Celeste_Platform* p)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StrawberrySeed___ctor_b__24_2__Celeste_Platform_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = -1000000;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 24.0f;
    stack2_0__ = 24.0f;
    stack3_0__ = -12.0f;
    stack4_0__ = -12.0f;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_2__, stack1_1__, stack2_0__, stack3_0__, stack4_0__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = p;
    frame__.stack0_0__->attached = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack1_5__ = frame__.stack1_4__->Position;
    frame__.stack2_1__ = p;
    stack2_2__ = frame__.stack2_1__->Position;
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_2__);
    frame__.stack0_0__->start = stack1_5__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.StrawberrySeed.<.ctor>b__24_0(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StrawberrySeed___ctor_b__24_0__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_StrawberrySeed* stack0_0__;
    Monocle_Sprite* stack0_1__;
} Celeste_StrawberrySeed___ctor_b__24_0__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_StrawberrySeed___ctor_b__24_0__System_Single(Celeste_StrawberrySeed* this__, float v)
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

    Celeste_StrawberrySeed___ctor_b__24_0__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack2_0__ = 1.0f;
    stack3_0__ = 0.2f;
    stack4_0__ = v;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_0__, stack2_0__);
    frame__.stack0_1__->Scale = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.StrawberrySeed.<Awake>b__25_0(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StrawberrySeed__Awake_b__25_0__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_StrawberrySeed* stack0_0__;
    Monocle_Sprite* stack0_2__;
    System_String* stack0_3__;
    FMOD_Studio_EventInstance* stack0_5__;
    Monocle_Tween* stack0_6__;
    Celeste_Level* stack0_7__;
    Celeste_DisplacementRenderer* stack0_8__;
    Celeste_DisplacementRenderer_Burst* stack0_9__;
    System_String* stack1_0__;
    Celeste_StrawberrySeed* stack1_2__;
    System_String* stack2_0__;
    Celeste_StrawberrySeed* stack3_0__;
} Celeste_StrawberrySeed__Awake_b__25_0__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_StrawberrySeed__Awake_b__25_0__System_String(Celeste_StrawberrySeed* this__, System_String* _p0_)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_4__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    float stack2_1__;
    int32_t stack3_1__;
    float stack3_2__;
    float stack4_0__;
    float stack5_0__;
    untyped_ptr stack6_0__;
    untyped_ptr stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StrawberrySeed__Awake_b__25_0__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Visible;
    if (stack0_1__ == false) goto IL_0086;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->sprite;
    frame__.stack0_3__ = Monocle_Sprite_get_CurrentAnimationID(frame__.stack0_2__);
    frame__.stack1_0__ = Scan_string776__;
    stack0_1__ = System_String_op_Equality__System_String_System_String(frame__.stack0_3__, frame__.stack1_0__);
    if (stack0_1__ == false) goto IL_0086;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->sprite;
    stack0_4__ = Monocle_Sprite_get_CurrentAnimationFrame(frame__.stack0_2__);
    stack1_1__ = 19;
    if (stack0_4__ != stack1_1__) goto IL_0086;
    frame__.stack0_3__ = Scan_string4701__;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->Position;
    frame__.stack2_0__ = Scan_string3510__;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->index;
    stack3_2__ = (float)stack3_1__;
    frame__.stack0_5__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2_System_String_System_Single(frame__.stack0_3__, stack1_3__, frame__.stack2_0__, stack3_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->lightTween;
    Monocle_Tween_Start(frame__.stack0_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->level;
    frame__.stack0_8__ = frame__.stack0_7__->Displacement;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->Position;
    stack2_1__ = 0.6f;
    stack3_2__ = 8.0f;
    stack4_0__ = 20.0f;
    stack5_0__ = 0.2f;
    stack6_0__ = NULL;
    stack7_0__ = NULL;
    frame__.stack0_9__ = Celeste_DisplacementRenderer_AddBurst__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single_System_Single_Monocle_Ease_Easer_Monocle_Ease_Easer(frame__.stack0_8__, stack1_3__, stack2_1__, stack3_2__, stack4_0__, stack5_0__, (Monocle_Ease_Easer*)stack6_0__, (Monocle_Ease_Easer*)stack7_0__);
IL_0086:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_StrawberrySeed_VTABLE_DECL__ Celeste_StrawberrySeed_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_StrawberrySeed_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_StrawberrySeed_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_StrawberrySeed_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_StrawberrySeed, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_StrawberrySeed_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_StrawberrySeed, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_StrawberrySeed, "Celeste.StrawberrySeed", IL2C_TYPE_REFERENCE, sizeof(Celeste_StrawberrySeed), Monocle_Entity, 13, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_StrawberrySeed, Strawberry)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_StrawberrySeed, sprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_StrawberrySeed, follower)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_StrawberrySeed, wiggler)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_StrawberrySeed, attached)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_StrawberrySeed, sine)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_StrawberrySeed, lightTween)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_StrawberrySeed, light)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_StrawberrySeed, bloom)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_StrawberrySeed, shaker)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_StrawberrySeed, Microsoft_Xna_Framework_Vector2, start)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_StrawberrySeed, player)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_StrawberrySeed, level)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_StrawberrySeed, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_StrawberrySeed, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.StrawberrySeed

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.StrawberrySeed.<>c__DisplayClass32_0

extern /* public sealed */ void Celeste_StrawberrySeed___c__DisplayClass32_0__ctor(Celeste_StrawberrySeed___c__DisplayClass32_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.StrawberrySeed.<>c__DisplayClass32_0

///////////////////////////////////////
// [3] Celeste.StrawberrySeed.<>c__DisplayClass32_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StrawberrySeed___c__DisplayClass32_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_StrawberrySeed___c__DisplayClass32_0* stack0_0__;
} Celeste_StrawberrySeed___c__DisplayClass32_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_StrawberrySeed___c__DisplayClass32_0__ctor(Celeste_StrawberrySeed___c__DisplayClass32_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StrawberrySeed___c__DisplayClass32_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.StrawberrySeed.<>c__DisplayClass32_0.<StartSpinAnimation>b__0(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StrawberrySeed___c__DisplayClass32_0__StartSpinAnimation_b__0__Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_StrawberrySeed___c__DisplayClass32_0* stack0_0__;
    Monocle_Tween* stack1_0__;
} Celeste_StrawberrySeed___c__DisplayClass32_0__StartSpinAnimation_b__0__Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_StrawberrySeed___c__DisplayClass32_0__StartSpinAnimation_b__0__Monocle_Tween(Celeste_StrawberrySeed___c__DisplayClass32_0* this__, Monocle_Tween* t)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StrawberrySeed___c__DisplayClass32_0__StartSpinAnimation_b__0__Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = t;
    stack1_1__ = Monocle_Tween_get_Eased(frame__.stack1_0__);
    frame__.stack0_0__->spinLerp = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.StrawberrySeed.<>c__DisplayClass32_0.<StartSpinAnimation>b__1(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StrawberrySeed___c__DisplayClass32_0__StartSpinAnimation_b__1__Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_StrawberrySeed___c__DisplayClass32_0* stack0_1__;
    Celeste_StrawberrySeed* stack0_3__;
    Celeste_StrawberrySeed___c__DisplayClass32_0* stack1_0__;
    Celeste_StrawberrySeed___c__DisplayClass32_0* stack2_1__;
    Monocle_Tween* stack3_0__;
    Celeste_StrawberrySeed___c__DisplayClass32_0* stack3_2__;
} Celeste_StrawberrySeed___c__DisplayClass32_0__StartSpinAnimation_b__1__Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_StrawberrySeed___c__DisplayClass32_0__StartSpinAnimation_b__1__Monocle_Tween(Celeste_StrawberrySeed___c__DisplayClass32_0* this__, Monocle_Tween* t)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float angleRadians = 0.0f;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack0_2__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StrawberrySeed___c__DisplayClass32_0__StartSpinAnimation_b__1__Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 1.5707964f;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->angleOffset;
    stack0_0__ = stack0_0__ + stack1_1__;
    stack1_1__ = 0.0f;
    stack2_0__ = 32.201324f;
    frame__.stack3_0__ = t;
    stack3_1__ = Monocle_Tween_get_Eased(frame__.stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_1__);
    stack0_0__ = stack0_0__ - stack1_1__;
    angleRadians = stack0_0__;
    frame__.stack0_1__ = this__;
    stack0_2__ = frame__.stack0_1__->averagePos;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->centerPos;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->spinLerp;
    stack0_2__ = Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack0_2__, stack1_2__, stack2_0__);
    stack1_1__ = angleRadians;
    stack2_0__ = 25.0f;
    stack1_2__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack1_1__, stack2_0__);
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_2__);
    val = stack0_2__;
    frame__.stack0_1__ = this__;
    frame__.stack0_3__ = frame__.stack0_1__->__4__this;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->start;
    stack2_2__ = val;
    frame__.stack3_2__ = this__;
    stack3_1__ = frame__.stack3_2__->spinLerp;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_2__, stack2_2__, stack3_1__);
    frame__.stack0_3__->Position = stack1_2__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_StrawberrySeed___c__DisplayClass32_0, "Celeste.StrawberrySeed+<>c__DisplayClass32_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_StrawberrySeed___c__DisplayClass32_0), System_Object, 4, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_StrawberrySeed___c__DisplayClass32_0, Microsoft_Xna_Framework_Vector2, averagePos)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_StrawberrySeed___c__DisplayClass32_0, Microsoft_Xna_Framework_Vector2, centerPos)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_StrawberrySeed___c__DisplayClass32_0, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_StrawberrySeed___c__DisplayClass32_0, Microsoft_Xna_Framework_Vector2, start)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.StrawberrySeed

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.StrawberrySeed.<>c__DisplayClass33_0

extern /* public sealed */ void Celeste_StrawberrySeed___c__DisplayClass33_0__ctor(Celeste_StrawberrySeed___c__DisplayClass33_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.StrawberrySeed.<>c__DisplayClass33_0

///////////////////////////////////////
// [3] Celeste.StrawberrySeed.<>c__DisplayClass33_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StrawberrySeed___c__DisplayClass33_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_StrawberrySeed___c__DisplayClass33_0* stack0_0__;
} Celeste_StrawberrySeed___c__DisplayClass33_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_StrawberrySeed___c__DisplayClass33_0__ctor(Celeste_StrawberrySeed___c__DisplayClass33_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StrawberrySeed___c__DisplayClass33_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.StrawberrySeed.<>c__DisplayClass33_0.<StartCombineAnimation>b__0(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StrawberrySeed___c__DisplayClass33_0__StartCombineAnimation_b__0__Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_StrawberrySeed___c__DisplayClass33_0* stack0_0__;
    Celeste_StrawberrySeed* stack0_2__;
    Celeste_StrawberrySeed___c__DisplayClass33_0* stack1_0__;
    Monocle_Ease_Easer* stack2_1__;
    Monocle_Tween* stack2_2__;
    Monocle_Tween* stack3_0__;
} Celeste_StrawberrySeed___c__DisplayClass33_0__StartCombineAnimation_b__0__Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_StrawberrySeed___c__DisplayClass33_0__StartCombineAnimation_b__0__Monocle_Tween(Celeste_StrawberrySeed___c__DisplayClass33_0* this__, Monocle_Tween* t)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float angleRadians = 0.0f;
    float length = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StrawberrySeed___c__DisplayClass33_0__StartCombineAnimation_b__0__Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->startAngle;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->startAngle;
    stack2_0__ = 6.2831855f;
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack2_1__ = *Monocle_Ease_CubeIn_REF__;
    frame__.stack3_0__ = t;
    stack3_1__ = Monocle_Tween_get_Percent(frame__.stack3_0__);
    stack2_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack2_1__, stack3_1__);
    stack0_1__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack0_1__, stack1_1__, stack2_0__);
    angleRadians = stack0_1__;
    stack0_1__ = 25.0f;
    stack1_1__ = 0.0f;
    frame__.stack2_2__ = t;
    stack2_0__ = Monocle_Tween_get_Eased(frame__.stack2_2__);
    stack0_1__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack0_1__, stack1_1__, stack2_0__);
    length = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->__4__this;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->centerPos;
    stack2_0__ = angleRadians;
    stack3_1__ = length;
    stack2_3__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack2_0__, stack3_1__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_3__);
    frame__.stack0_2__->Position = stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.StrawberrySeed.<>c__DisplayClass33_0.<StartCombineAnimation>b__1(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StrawberrySeed___c__DisplayClass33_0__StartCombineAnimation_b__1__Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_StrawberrySeed___c__DisplayClass33_0* stack0_0__;
    Celeste_StrawberrySeed* stack0_1__;
    System_Random* stack0_3__;
    Monocle_ParticleSystem* stack0_5__;
    Monocle_ParticleType* stack1_2__;
    Celeste_StrawberrySeed___c__DisplayClass33_0* stack3_0__;
    Celeste_StrawberrySeed* stack3_1__;
} Celeste_StrawberrySeed___c__DisplayClass33_0__StartCombineAnimation_b__1__Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_StrawberrySeed___c__DisplayClass33_0__StartCombineAnimation_b__1__Monocle_Tween(Celeste_StrawberrySeed___c__DisplayClass33_0* this__, Monocle_Tween* _p0_)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    float num = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    float stack0_4__;
    int32_t stack1_0__;
    float stack1_1__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    float stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack4_1__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StrawberrySeed___c__DisplayClass33_0__StartCombineAnimation_b__1__Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    stack1_0__ = 0;
    frame__.stack0_1__->Visible = (bool)stack1_0__;
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_0056;
IL_0010:
    frame__.stack0_3__ = *Monocle_Calc_Random_REF__;
    stack1_1__ = 6.2831855f;
    stack0_4__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack0_3__, stack1_1__);
    num = stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->particleSystem;
    frame__.stack1_2__ = *Celeste_StrawberrySeed_P_Burst_REF__;
    stack2_0__ = 1;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->__4__this;
    stack3_2__ = frame__.stack3_1__->Position;
    stack4_0__ = num;
    stack5_0__ = 4.0f;
    stack4_1__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack4_0__, stack5_0__);
    stack3_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_2__, stack4_1__);
    stack4_1__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack5_0__ = num;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_5__, frame__.stack1_2__, stack2_0__, stack3_2__, stack4_1__, stack5_0__);
    stack0_2__ = i;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    i = stack0_2__;
IL_0056:
    stack0_2__ = i;
    stack1_0__ = 6;
    if (stack0_2__ < stack1_0__) goto IL_0010;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_StrawberrySeed___c__DisplayClass33_0, "Celeste.StrawberrySeed+<>c__DisplayClass33_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_StrawberrySeed___c__DisplayClass33_0), System_Object, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_StrawberrySeed___c__DisplayClass33_0, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_StrawberrySeed___c__DisplayClass33_0, Microsoft_Xna_Framework_Vector2, centerPos)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_StrawberrySeed___c__DisplayClass33_0, particleSystem)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.StrawberrySeed

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.StrawberrySeed.<ReturnRoutine>d__30

extern /* public sealed */ void Celeste_StrawberrySeed__ReturnRoutine_d__30__ctor__System_Int32(Celeste_StrawberrySeed__ReturnRoutine_d__30* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_StrawberrySeed__ReturnRoutine_d__30_System_IDisposable_Dispose(Celeste_StrawberrySeed__ReturnRoutine_d__30* this__);
extern /* private sealed */ System_Object* Celeste_StrawberrySeed__ReturnRoutine_d__30_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_StrawberrySeed__ReturnRoutine_d__30* this__);
extern /* private sealed */ void Celeste_StrawberrySeed__ReturnRoutine_d__30_System_Collections_IEnumerator_Reset(Celeste_StrawberrySeed__ReturnRoutine_d__30* this__);
extern /* private sealed */ System_Object* Celeste_StrawberrySeed__ReturnRoutine_d__30_System_Collections_IEnumerator_get_Current(Celeste_StrawberrySeed__ReturnRoutine_d__30* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.StrawberrySeed.<ReturnRoutine>d__30

///////////////////////////////////////
// [3] Celeste.StrawberrySeed.<ReturnRoutine>d__30..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StrawberrySeed__ReturnRoutine_d__30__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_StrawberrySeed__ReturnRoutine_d__30* stack0_0__;
} Celeste_StrawberrySeed__ReturnRoutine_d__30__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_StrawberrySeed__ReturnRoutine_d__30__ctor__System_Int32(Celeste_StrawberrySeed__ReturnRoutine_d__30* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StrawberrySeed__ReturnRoutine_d__30__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.StrawberrySeed.<ReturnRoutine>d__30.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_StrawberrySeed__ReturnRoutine_d__30_System_IDisposable_Dispose(Celeste_StrawberrySeed__ReturnRoutine_d__30* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.StrawberrySeed.<ReturnRoutine>d__30.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StrawberrySeed__ReturnRoutine_d__30_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_StrawberrySeed* local1__;
    Celeste_StrawberrySeed__ReturnRoutine_d__30* stack0_0__;
    Celeste_StrawberrySeed* stack0_2__;
    System_String* stack0_3__;
    FMOD_Studio_EventInstance* stack0_4__;
    Monocle_Sprite* stack0_5__;
    Celeste_Platform* stack0_6__;
    Monocle_Shaker* stack0_7__;
    Celeste_Level* stack0_8__;
    Celeste_DisplacementRenderer* stack0_9__;
    Celeste_DisplacementRenderer_Burst* stack0_10__;
    System_Random* stack0_11__;
    Monocle_ParticleSystem* stack0_13__;
    Celeste_StrawberrySeed* stack1_1__;
    il2c_boxedtype(System_Single)* stack1_4__;
    il2c_boxedtype(System_Single)* stack1_5__;
    Monocle_ParticleType* stack1_6__;
    System_String* stack2_1__;
    Celeste_StrawberrySeed* stack2_2__;
    Celeste_Platform* stack2_3__;
    Celeste_StrawberrySeed* stack3_0__;
} Celeste_StrawberrySeed__ReturnRoutine_d__30_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_StrawberrySeed__ReturnRoutine_d__30_MoveNext(Celeste_StrawberrySeed__ReturnRoutine_d__30* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t i = 0;
    float num = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_12__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack1_3__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    int32_t stack2_5__;
    int32_t stack3_1__;
    float stack3_2__;
    Microsoft_Xna_Framework_Vector2 stack3_3__;
    float stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack4_1__;
    float stack5_0__;
    untyped_ptr stack6_0__;
    untyped_ptr stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StrawberrySeed__ReturnRoutine_d__30_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 21 };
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_0074;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00fe;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_3__ = Scan_string4705__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_2__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->Collidable = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->sprite;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack2_0__ = 2.0f;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_2__, stack2_0__);
    frame__.stack0_5__->Scale = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.05f;
    frame__.stack1_4__ = il2c_box(&stack1_3__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0074:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    stack1_0__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_00cc;
IL_0086:
    frame__.stack0_11__ = *Monocle_Calc_Random_REF__;
    stack1_3__ = 6.2831855f;
    stack0_12__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack0_11__, stack1_3__);
    num = stack0_12__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->level;
    frame__.stack0_13__ = frame__.stack0_8__->ParticlesFG;
    frame__.stack1_6__ = *Celeste_StrawberrySeed_P_Burst_REF__;
    stack2_5__ = 1;
    frame__.stack3_0__ = frame__.local1__;
    stack3_3__ = frame__.stack3_0__->Position;
    stack4_0__ = num;
    stack5_0__ = 4.0f;
    stack4_1__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack4_0__, stack5_0__);
    stack3_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_3__, stack4_1__);
    stack4_1__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack5_0__ = num;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_13__, frame__.stack1_6__, stack2_5__, stack3_3__, stack4_1__, stack5_0__);
    stack0_1__ = i;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    i = stack0_1__;
IL_00cc:
    stack0_1__ = i;
    stack1_0__ = 6;
    if (stack0_1__ < stack1_0__) goto IL_0086;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->Visible = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.3f;
    frame__.stack2_2__ = frame__.local1__;
    stack2_5__ = frame__.stack2_2__->index;
    stack2_0__ = (float)stack2_5__;
    stack3_2__ = 0.1f;
    stack2_0__ = stack2_0__ * stack3_2__;
    stack1_3__ = stack1_3__ + stack2_0__;
    frame__.stack1_5__ = il2c_box(&stack1_3__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00fe:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_3__ = Scan_string4707__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack2_1__ = Scan_string3510__;
    frame__.stack3_0__ = frame__.local1__;
    stack3_1__ = frame__.stack3_0__->index;
    stack3_2__ = (float)stack3_1__;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2_System_String_System_Single(frame__.stack0_3__, stack1_2__, frame__.stack2_1__, stack3_2__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_2__ = frame__.stack1_1__->start;
    frame__.stack0_2__->Position = stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->attached;
    if (frame__.stack0_6__ == NULL) goto IL_0152;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack2_2__ = frame__.local1__;
    frame__.stack2_3__ = frame__.stack2_2__->attached;
    stack2_4__ = frame__.stack2_3__->Position;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_4__);
    frame__.stack0_2__->Position = stack1_2__;
IL_0152:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->shaker;
    stack1_3__ = 0.4f;
    stack2_5__ = 0;
    frame__.stack0_7__ = Monocle_Shaker_ShakeFor__System_Single_System_Boolean(frame__.stack0_7__, stack1_3__, (bool)stack2_5__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->sprite;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_get_One();
    frame__.stack0_5__->Scale = stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->Visible = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->Collidable = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->level;
    frame__.stack0_9__ = frame__.stack0_8__->Displacement;
    frame__.stack1_1__ = frame__.local1__;
    stack1_2__ = frame__.stack1_1__->Position;
    stack2_0__ = 0.2f;
    stack3_2__ = 8.0f;
    stack4_0__ = 28.0f;
    stack5_0__ = 0.2f;
    stack6_0__ = NULL;
    stack7_0__ = NULL;
    frame__.stack0_10__ = Celeste_DisplacementRenderer_AddBurst__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single_System_Single_Monocle_Ease_Easer_Monocle_Ease_Easer(frame__.stack0_9__, stack1_2__, stack2_0__, stack3_2__, stack4_0__, stack5_0__, (Monocle_Ease_Easer*)stack6_0__, (Monocle_Ease_Easer*)stack7_0__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.StrawberrySeed.<ReturnRoutine>d__30.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StrawberrySeed__ReturnRoutine_d__30_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_StrawberrySeed__ReturnRoutine_d__30* stack0_0__;
    System_Object* stack0_1__;
} Celeste_StrawberrySeed__ReturnRoutine_d__30_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_StrawberrySeed__ReturnRoutine_d__30_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_StrawberrySeed__ReturnRoutine_d__30* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StrawberrySeed__ReturnRoutine_d__30_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.StrawberrySeed.<ReturnRoutine>d__30.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StrawberrySeed__ReturnRoutine_d__30_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_StrawberrySeed__ReturnRoutine_d__30_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_StrawberrySeed__ReturnRoutine_d__30_System_Collections_IEnumerator_Reset(Celeste_StrawberrySeed__ReturnRoutine_d__30* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StrawberrySeed__ReturnRoutine_d__30_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.StrawberrySeed.<ReturnRoutine>d__30.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StrawberrySeed__ReturnRoutine_d__30_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_StrawberrySeed__ReturnRoutine_d__30* stack0_0__;
    System_Object* stack0_1__;
} Celeste_StrawberrySeed__ReturnRoutine_d__30_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_StrawberrySeed__ReturnRoutine_d__30_System_Collections_IEnumerator_get_Current(Celeste_StrawberrySeed__ReturnRoutine_d__30* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StrawberrySeed__ReturnRoutine_d__30_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_StrawberrySeed__ReturnRoutine_d__30_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_StrawberrySeed__ReturnRoutine_d__30, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_StrawberrySeed__ReturnRoutine_d__30_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_StrawberrySeed__ReturnRoutine_d__30_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_StrawberrySeed__ReturnRoutine_d__30, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_StrawberrySeed__ReturnRoutine_d__30_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_StrawberrySeed__ReturnRoutine_d__30_MoveNext,
    .Reset = (void (*)(void*))Celeste_StrawberrySeed__ReturnRoutine_d__30_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_StrawberrySeed__ReturnRoutine_d__30_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_StrawberrySeed__ReturnRoutine_d__30, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_StrawberrySeed__ReturnRoutine_d__30_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_StrawberrySeed__ReturnRoutine_d__30, "Celeste.StrawberrySeed+<ReturnRoutine>d__30", IL2C_TYPE_REFERENCE, sizeof(Celeste_StrawberrySeed__ReturnRoutine_d__30), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_StrawberrySeed__ReturnRoutine_d__30, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_StrawberrySeed__ReturnRoutine_d__30, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_StrawberrySeed__ReturnRoutine_d__30, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_StrawberrySeed__ReturnRoutine_d__30, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_StrawberrySeed__ReturnRoutine_d__30, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
