// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.MoonCreature

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.MoonCreature

extern float* Celeste_MoonCreature_Acceleration_HANDLER__(void);
/* private const */ #define Celeste_MoonCreature_Acceleration_REF__ (Celeste_MoonCreature_Acceleration_HANDLER__())

extern float* Celeste_MoonCreature_FollowAcceleration_HANDLER__(void);
/* private const */ #define Celeste_MoonCreature_FollowAcceleration_REF__ (Celeste_MoonCreature_FollowAcceleration_HANDLER__())

extern float* Celeste_MoonCreature_MaxSpeed_HANDLER__(void);
/* private const */ #define Celeste_MoonCreature_MaxSpeed_REF__ (Celeste_MoonCreature_MaxSpeed_HANDLER__())

extern float* Celeste_MoonCreature_MaxFollowSpeed_HANDLER__(void);
/* private const */ #define Celeste_MoonCreature_MaxFollowSpeed_REF__ (Celeste_MoonCreature_MaxFollowSpeed_HANDLER__())

extern float* Celeste_MoonCreature_MaxFollowDistance_HANDLER__(void);
/* private const */ #define Celeste_MoonCreature_MaxFollowDistance_REF__ (Celeste_MoonCreature_MaxFollowDistance_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.MoonCreature

extern /* private */ void Celeste_MoonCreature_OnPlayer__Celeste_Player(Celeste_MoonCreature* this__, Celeste_Player* player);
extern /* private */ void Celeste_MoonCreature_GetFollowOffset(Celeste_MoonCreature* this__);
extern /* private */ void Celeste_MoonCreature_GetRandomTarget(Celeste_MoonCreature* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_MoonCreature_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Celeste_MoonCreature_Acceleration = 0.0f;
static float Celeste_MoonCreature_FollowAcceleration = 0.0f;
static float Celeste_MoonCreature_MaxSpeed = 0.0f;
static float Celeste_MoonCreature_MaxFollowSpeed = 0.0f;
static float Celeste_MoonCreature_MaxFollowDistance = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_MoonCreature__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_MoonCreature_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

float* Celeste_MoonCreature_Acceleration_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MoonCreature_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MoonCreature__TryIntialize__();
    }
    return &Celeste_MoonCreature_Acceleration;
}

float* Celeste_MoonCreature_FollowAcceleration_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MoonCreature_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MoonCreature__TryIntialize__();
    }
    return &Celeste_MoonCreature_FollowAcceleration;
}

float* Celeste_MoonCreature_MaxSpeed_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MoonCreature_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MoonCreature__TryIntialize__();
    }
    return &Celeste_MoonCreature_MaxSpeed;
}

float* Celeste_MoonCreature_MaxFollowSpeed_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MoonCreature_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MoonCreature__TryIntialize__();
    }
    return &Celeste_MoonCreature_MaxFollowSpeed;
}

float* Celeste_MoonCreature_MaxFollowDistance_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MoonCreature_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MoonCreature__TryIntialize__();
    }
    return &Celeste_MoonCreature_MaxFollowDistance;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.MoonCreature

///////////////////////////////////////
// [3] Celeste.MoonCreature..ctor(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MoonCreature__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* local4__;
    Celeste_MoonCreature* stack0_0__;
    il2c_arraytype(Celeste_MoonCreature_TrailNode)* stack0_3__;
    Monocle_BitTag* stack1_0__;
    Monocle_Hitbox* stack1_3__;
    Celeste_MoonCreature* stack1_5__;
    System_Action_Player_* stack1_6__;
    Celeste_PlayerCollider* stack1_7__;
    System_String* stack1_8__;
    System_Random* stack1_10__;
    il2c_arraytype(Celeste_MoonCreature_TrailNode)* stack1_11__;
    Monocle_Sprite* stack1_12__;
    System_String* stack2_3__;
    Monocle_SpriteBank* stack2_5__;
    Monocle_Sprite* stack2_6__;
    System_String* stack3_2__;
    Monocle_Sprite* stack3_4__;
    Celeste_MoonCreature* stack3_5__;
    System_String* stack4_1__;
} Celeste_MoonCreature__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MoonCreature__ctor__Microsoft_Xna_Framework_Vector2(Celeste_MoonCreature* this__, Microsoft_Xna_Framework_Vector2 position)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Color val;
    memset(&val, 0x00, sizeof val);
    Microsoft_Xna_Framework_Color val2;
    memset(&val2, 0x00, sizeof val2);
    int32_t i = 0;
    Celeste_MoonCreature_TrailNode local3__;
    memset(&local3__, 0x00, sizeof local3__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack0_1__;
    int32_t stack0_2__;
    int32_t stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    Microsoft_Xna_Framework_Color stack1_9__;
    float stack2_0__;
    intptr_t stack2_1__;
    untyped_ptr stack2_2__;
    Microsoft_Xna_Framework_Color stack2_4__;
    Celeste_MoonCreature_TrailNode* stack2_7__;
    Celeste_MoonCreature_TrailNode stack2_8__;
    float stack3_0__;
    untyped_ptr stack3_1__;
    Microsoft_Xna_Framework_Color stack3_3__;
    Microsoft_Xna_Framework_Vector2 stack3_6__;
    float stack4_0__;
    Microsoft_Xna_Framework_Color stack4_2__;
    int32_t stack5_0__;
    float stack5_1__;
    float stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MoonCreature__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 19 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = *Celeste_Tags_TransitionUpdate_REF__;
    stack1_1__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_0__);
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_1__ = -13010;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 20.0f;
    stack2_0__ = 20.0f;
    stack3_0__ = -10.0f;
    stack4_0__ = -10.0f;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_3__, stack1_2__, stack2_0__, stack3_0__, stack4_0__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_4__ = position;
    frame__.stack0_0__->start = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.0f;
    frame__.stack0_0__->targetTimer = stack1_2__;
    frame__.stack0_0__ = this__;
    Celeste_MoonCreature_GetRandomTarget(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack1_4__ = frame__.stack1_5__->target;
    frame__.stack0_0__->Position = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack2_1__ = (intptr_t)Celeste_MoonCreature_OnPlayer__Celeste_Player;
    frame__.stack1_6__ = il2c_new_delegate(System_Action_Player_, (System_Object*)frame__.stack1_5__, stack2_1__);
    stack2_2__ = NULL;
    stack3_1__ = NULL;
    frame__.stack1_7__ = il2c_get_uninitialized_object(Celeste_PlayerCollider);
    Celeste_PlayerCollider__ctor__System_Action_Player__Monocle_Collider_Monocle_Collider(frame__.stack1_7__, frame__.stack1_6__, (Monocle_Collider*)stack2_2__, (Monocle_Collider*)stack3_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_7__);
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = Scan_string3577__;
    stack1_9__ = Monocle_Calc_HexToColor__System_String(frame__.stack1_8__);
    frame__.stack0_0__->OrbColor = stack1_9__;
    frame__.stack0_0__ = this__;
    frame__.stack1_10__ = *Monocle_Calc_Random_REF__;
    frame__.stack2_3__ = Scan_string3578__;
    stack2_4__ = Monocle_Calc_HexToColor__System_String(frame__.stack2_3__);
    frame__.stack3_2__ = Scan_string3579__;
    stack3_3__ = Monocle_Calc_HexToColor__System_String(frame__.stack3_2__);
    frame__.stack4_1__ = Scan_string3580__;
    stack4_2__ = Monocle_Calc_HexToColor__System_String(frame__.stack4_1__);
    stack1_9__ = Monocle_Calc_Choose_Color___System_Random_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color(frame__.stack1_10__, stack2_4__, stack3_3__, stack4_2__);
    frame__.stack0_0__->CenterColor = stack1_9__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->CenterColor;
    frame__.stack1_8__ = Scan_string3581__;
    stack1_9__ = Monocle_Calc_HexToColor__System_String(frame__.stack1_8__);
    stack2_0__ = 0.5f;
    stack0_1__ = Microsoft_Xna_Framework_Color_Lerp__Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_System_Single(stack0_1__, stack1_9__, stack2_0__);
    val = stack0_1__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->CenterColor;
    frame__.stack1_8__ = Scan_string3582__;
    stack1_9__ = Monocle_Calc_HexToColor__System_String(frame__.stack1_8__);
    stack2_0__ = 0.5f;
    stack0_1__ = Microsoft_Xna_Framework_Color_Lerp__Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_System_Single(stack0_1__, stack1_9__, stack2_0__);
    val2 = stack0_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 10;
    frame__.stack1_11__ = il2c_new_array(Celeste_MoonCreature_TrailNode, stack1_1__);
    frame__.stack0_0__->trail = frame__.stack1_11__;
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_013e;
IL_0102:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->trail;
    stack1_1__ = i;
    stack2_7__ = &local3__;
    memset(stack2_7__, 0x00, sizeof(Celeste_MoonCreature_TrailNode));
    stack2_7__ = &local3__;
    frame__.stack3_5__ = this__;
    stack3_6__ = frame__.stack3_5__->Position;
    stack2_7__->Position = stack3_6__;
    stack2_7__ = &local3__;
    stack3_3__ = val;
    stack4_2__ = val2;
    stack5_0__ = i;
    stack5_1__ = (float)stack5_0__;
    stack6_0__ = 9.0f;
    stack5_1__ = stack5_1__ / stack6_0__;
    stack3_3__ = Microsoft_Xna_Framework_Color_Lerp__Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_System_Single(stack3_3__, stack4_2__, stack5_1__);
    stack2_7__->Color = stack3_3__;
    stack2_8__ = local3__;
    il2c_array_item(frame__.stack0_3__, Celeste_MoonCreature_TrailNode, stack1_1__) = stack2_8__;
    stack0_2__ = i;
    stack1_1__ = 1;
    stack0_2__ = stack0_2__ + stack1_1__;
    i = stack0_2__;
IL_013e:
    stack0_2__ = i;
    stack1_1__ = 10;
    if (stack0_2__ < stack1_1__) goto IL_0102;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    frame__.stack2_5__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack3_2__ = Scan_string3583__;
    frame__.stack2_6__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_5__, frame__.stack3_2__);
    frame__.stack3_4__ = frame__.stack2_6__;
    frame__.local4__ = frame__.stack3_4__;
    frame__.stack1_5__->Sprite = frame__.stack2_6__;
    frame__.stack1_12__ = frame__.local4__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_12__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MoonCreature..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MoonCreature__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MoonCreature* stack0_0__;
    Celeste_EntityData* stack1_0__;
    System_String* stack2_1__;
} Celeste_MoonCreature__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MoonCreature__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_MoonCreature* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack2_2__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MoonCreature__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    Celeste_MoonCreature__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    frame__.stack2_1__ = Scan_string3190__;
    stack3_0__ = 1;
    stack1_2__ = Celeste_EntityData_Int__System_String_System_Int32(frame__.stack1_0__, frame__.stack2_1__, stack3_0__);
    stack2_2__ = 1;
    stack1_2__ = stack1_2__ - stack2_2__;
    frame__.stack0_0__->spawn = stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.MoonCreature.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MoonCreature_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MoonCreature* stack0_0__;
    Monocle_Scene* stack0_2__;
    Monocle_Scene* stack1_0__;
    Celeste_MoonCreature* stack1_1__;
    Celeste_Level* stack1_3__;
    System_Random* stack2_0__;
    System_Random* stack3_1__;
} Celeste_MoonCreature_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MoonCreature_Added__Monocle_Scene(Celeste_MoonCreature* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Rectangle stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    int32_t stack2_1__;
    float stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    int32_t stack3_0__;
    float stack3_2__;
    int32_t stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MoonCreature_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_0046;
IL_000b:
    frame__.stack0_2__ = scene;
    frame__.stack1_1__ = this__;
    stack1_5__ = frame__.stack1_1__->Position;
    frame__.stack2_0__ = *Monocle_Calc_Random_REF__;
    stack3_0__ = -4;
    stack4_0__ = 4;
    stack2_1__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack2_0__, stack3_0__, stack4_0__);
    stack2_2__ = (float)stack2_1__;
    frame__.stack3_1__ = *Monocle_Calc_Random_REF__;
    stack4_0__ = -4;
    stack5_0__ = 4;
    stack3_0__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack3_1__, stack4_0__, stack5_0__);
    stack3_2__ = (float)stack3_0__;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_2__, stack3_2__);
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_3__);
    frame__.stack1_1__ = il2c_get_uninitialized_object(Celeste_MoonCreature);
    Celeste_MoonCreature__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack1_1__, stack1_5__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_2__, (Monocle_Entity*)frame__.stack1_1__);
    stack0_1__ = i;
    stack1_2__ = 1;
    stack0_1__ = stack0_1__ + stack1_2__;
    i = stack0_1__;
IL_0046:
    stack0_1__ = i;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->spawn;
    if (stack0_1__ < stack1_2__) goto IL_000b;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    frame__.stack1_3__ = il2c_isinst(frame__.stack1_0__, Celeste_Level);
    stack1_4__ = Celeste_Level_get_Bounds(frame__.stack1_3__);
    frame__.stack0_0__->originLevelBounds = stack1_4__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MoonCreature.OnPlayer(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MoonCreature_OnPlayer__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MoonCreature* stack0_0__;
    Celeste_Player* stack0_4__;
    Celeste_Player* stack1_0__;
    Celeste_MoonCreature* stack1_4__;
    System_Random* stack1_5__;
} Celeste_MoonCreature_OnPlayer__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MoonCreature_OnPlayer__Celeste_Player(Celeste_MoonCreature* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_2__;
    float stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2* stack1_2__;
    float stack1_3__;
    float stack2_0__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MoonCreature_OnPlayer__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Position;
    frame__.stack1_0__ = player;
    stack1_1__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_0__);
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_1__);
    frame__.stack1_0__ = player;
    stack1_2__ = &frame__.stack1_0__->Speed;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_Length(stack1_2__);
    stack2_0__ = 0.3f;
    stack1_3__ = stack1_3__ * stack2_0__;
    stack0_1__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2_System_Single(stack0_1__, stack1_3__);
    val = stack0_1__;
    stack0_2__ = &val;
    stack0_3__ = Microsoft_Xna_Framework_Vector2_LengthSquared(stack0_2__);
    frame__.stack1_4__ = this__;
    stack1_2__ = &frame__.stack1_4__->bump;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_LengthSquared(stack1_2__);
    if (!(stack0_3__ > stack1_3__)) goto IL_008a;
    frame__.stack0_0__ = this__;
    stack1_1__ = val;
    frame__.stack0_0__->bump = stack1_1__;
    frame__.stack0_4__ = player;
    stack0_1__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack0_4__);
    frame__.stack1_4__ = this__;
    stack1_1__ = frame__.stack1_4__->start;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_1__);
    val2 = stack0_1__;
    stack0_2__ = &val2;
    stack0_3__ = Microsoft_Xna_Framework_Vector2_Length(stack0_2__);
    stack1_3__ = 200.0f;
    if (!(stack0_3__ < stack1_3__)) goto IL_008a;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = player;
    frame__.stack0_0__->following = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = *Monocle_Calc_Random_REF__;
    stack2_0__ = 6.0f;
    stack3_0__ = 12.0f;
    stack1_3__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack1_5__, stack2_0__, stack3_0__);
    frame__.stack0_0__->followingTime = stack1_3__;
    frame__.stack0_0__ = this__;
    Celeste_MoonCreature_GetFollowOffset(frame__.stack0_0__);
IL_008a:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MoonCreature.GetFollowOffset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MoonCreature_GetFollowOffset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MoonCreature* stack0_0__;
    System_Random* stack1_0__;
    System_Random* stack2_1__;
} Celeste_MoonCreature_GetFollowOffset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MoonCreature_GetFollowOffset(Celeste_MoonCreature* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    int32_t stack2_0__;
    float stack2_2__;
    int32_t stack3_0__;
    float stack3_1__;
    int32_t stack4_0__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MoonCreature_GetFollowOffset_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = *Monocle_Calc_Random_REF__;
    stack2_0__ = -1;
    stack3_0__ = 1;
    stack1_1__ = Monocle_Calc_Choose_Int32___System_Random_System_Int32_System_Int32(frame__.stack1_0__, stack2_0__, stack3_0__);
    frame__.stack2_1__ = *Monocle_Calc_Random_REF__;
    stack3_0__ = 8;
    stack4_0__ = 16;
    stack2_0__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack2_1__, stack3_0__, stack4_0__);
    stack1_1__ = stack1_1__ * stack2_0__;
    stack1_2__ = (float)stack1_1__;
    frame__.stack2_1__ = *Monocle_Calc_Random_REF__;
    stack3_1__ = -20.0f;
    stack4_1__ = 0.0f;
    stack2_2__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack2_1__, stack3_1__, stack4_1__);
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_2__, stack2_2__);
    frame__.stack0_0__->followingOffset = stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MoonCreature.GetRandomTarget()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MoonCreature_GetRandomTarget_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MoonCreature* stack0_0__;
    System_Random* stack0_2__;
    Celeste_MoonCreature* stack1_1__;
} Celeste_MoonCreature_GetRandomTarget_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MoonCreature_GetRandomTarget(Celeste_MoonCreature* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);
    float length = 0.0f;
    float angleRadians = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    float stack0_3__;
    Microsoft_Xna_Framework_Vector2* stack0_4__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MoonCreature_GetRandomTarget_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->target;
    val = stack0_1__;
IL_0007:
    frame__.stack0_2__ = *Monocle_Calc_Random_REF__;
    stack1_0__ = 32.0f;
    stack0_3__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack0_2__, stack1_0__);
    length = stack0_3__;
    frame__.stack0_2__ = *Monocle_Calc_Random_REF__;
    stack1_0__ = 6.2831855f;
    stack0_3__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack0_2__, stack1_0__);
    angleRadians = stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->start;
    stack2_0__ = angleRadians;
    stack3_0__ = length;
    stack2_1__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack2_0__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
    frame__.stack0_0__->target = stack1_2__;
    stack0_1__ = val;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->target;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_2__);
    val2 = stack0_1__;
    stack0_4__ = &val2;
    stack0_3__ = Microsoft_Xna_Framework_Vector2_Length(stack0_4__);
    stack1_0__ = 8.0f;
    if (stack0_3__ < stack1_0__) goto IL_0007;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.MoonCreature.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MoonCreature_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MoonCreature* stack0_0__;
    Celeste_Player* stack0_1__;
    il2c_arraytype(Celeste_MoonCreature_TrailNode)* stack0_6__;
    Celeste_MoonCreature* stack1_0__;
    System_Random* stack1_2__;
    Celeste_Player* stack1_3__;
    il2c_arraytype(Celeste_MoonCreature_TrailNode)* stack1_6__;
    Celeste_MoonCreature* stack2_1__;
    Celeste_MoonCreature* stack3_1__;
    Celeste_Player* stack3_2__;
} Celeste_MoonCreature_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MoonCreature_Update(Celeste_MoonCreature* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);
    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    int32_t i = 0;
    Microsoft_Xna_Framework_Vector2 val3;
    memset(&val3, 0x00, sizeof val3);
    Microsoft_Xna_Framework_Vector2 val4;
    memset(&val4, 0x00, sizeof val4);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack0_3__;
    Microsoft_Xna_Framework_Vector2* stack0_4__;
    int32_t stack0_5__;
    Celeste_MoonCreature_TrailNode* stack0_7__;
    bool stack0_8__;
    float* stack0_9__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    untyped_ptr stack1_5__;
    uintptr_t stack1_7__;
    int32_t stack1_8__;
    float* stack1_9__;
    Celeste_MoonCreature_TrailNode* stack1_10__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    Microsoft_Xna_Framework_Vector2* stack2_3__;
    Microsoft_Xna_Framework_Rectangle* stack2_4__;
    int32_t stack2_5__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_3__;
    int32_t stack3_4__;
    Microsoft_Xna_Framework_Rectangle* stack3_5__;
    float stack4_0__;
    int32_t stack4_1__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MoonCreature_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->following;
    if (frame__.stack0_1__ != NULL) goto IL_0055;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->targetTimer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_0__->targetTimer = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->targetTimer;
    stack1_1__ = 0.0f;
    if (!(stack0_2__ <= stack1_1__)) goto IL_0101;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = *Monocle_Calc_Random_REF__;
    stack2_0__ = 0.8f;
    stack3_0__ = 4.0f;
    stack1_1__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack1_2__, stack2_0__, stack3_0__);
    frame__.stack0_0__->targetTimer = stack1_1__;
    frame__.stack0_0__ = this__;
    Celeste_MoonCreature_GetRandomTarget(frame__.stack0_0__);
    goto IL_0101;
IL_0055:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->followingTime;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_0__->followingTime = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->targetTimer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_0__->targetTimer = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->targetTimer;
    stack1_1__ = 0.0f;
    if (!(stack0_2__ <= stack1_1__)) goto IL_00a6;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = *Monocle_Calc_Random_REF__;
    stack2_0__ = 0.8f;
    stack3_0__ = 2.0f;
    stack1_1__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack1_2__, stack2_0__, stack3_0__);
    frame__.stack0_0__->targetTimer = stack1_1__;
    frame__.stack0_0__ = this__;
    Celeste_MoonCreature_GetFollowOffset(frame__.stack0_0__);
IL_00a6:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_3__ = frame__.stack1_0__->following;
    stack1_4__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_3__);
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->followingOffset;
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_2__);
    frame__.stack0_0__->target = stack1_4__;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->Position;
    frame__.stack1_0__ = this__;
    stack1_4__ = frame__.stack1_0__->start;
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_3__, stack1_4__);
    val = stack0_3__;
    stack0_4__ = &val;
    stack0_2__ = Microsoft_Xna_Framework_Vector2_Length(stack0_4__);
    stack1_1__ = 200.0f;
    if (stack0_2__ > stack1_1__) goto IL_00ef;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->followingTime;
    stack1_1__ = 0.0f;
    if (!(stack0_2__ <= stack1_1__)) goto IL_0101;
IL_00ef:
    frame__.stack0_0__ = this__;
    stack1_5__ = NULL;
    frame__.stack0_0__->following = (Celeste_Player*)stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->targetTimer = stack1_1__;
IL_0101:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->target;
    frame__.stack1_0__ = this__;
    stack1_4__ = frame__.stack1_0__->Position;
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_3__, stack1_4__);
    stack0_3__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack0_3__);
    val2 = stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_4__ = frame__.stack1_0__->speed;
    stack2_2__ = val2;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->following;
    if (frame__.stack3_2__ == NULL) goto IL_012f;
    stack3_0__ = 120.0f;
    goto IL_0134;
IL_012f:
    stack3_0__ = 90.0f;
IL_0134:
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_0__);
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_0__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_2__);
    frame__.stack0_0__->speed = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_4__ = frame__.stack1_0__->speed;
    stack1_4__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack1_4__);
    frame__.stack2_1__ = this__;
    stack2_3__ = &frame__.stack2_1__->speed;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_Length(stack2_3__);
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->following;
    if (frame__.stack3_2__ == NULL) goto IL_0173;
    stack3_0__ = 70.0f;
    goto IL_0178;
IL_0173:
    stack3_0__ = 40.0f;
IL_0178:
    stack2_0__ = System_Math_Min__System_Single_System_Single(stack2_0__, stack3_0__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_4__, stack2_0__);
    frame__.stack0_0__->speed = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_4__ = frame__.stack1_0__->bump;
    stack1_4__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack1_4__);
    frame__.stack2_1__ = this__;
    stack2_3__ = &frame__.stack2_1__->bump;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_Length(stack2_3__);
    stack3_0__ = 0.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack5_0__ = 80.0f;
    stack4_0__ = stack4_0__ * stack5_0__;
    stack2_0__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack2_0__, stack3_0__, stack4_0__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_4__, stack2_0__);
    frame__.stack0_0__->bump = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_4__ = frame__.stack1_0__->Position;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->speed;
    frame__.stack3_1__ = this__;
    stack3_3__ = frame__.stack3_1__->bump;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_3__);
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_0__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_2__);
    frame__.stack0_0__->Position = stack1_4__;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->Position;
    position = stack0_3__;
    stack0_5__ = 0;
    i = stack0_5__;
    goto IL_02a2;
IL_01f7:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->trail;
    stack1_8__ = i;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Celeste_MoonCreature_TrailNode, stack1_8__);
    stack0_3__ = stack0_7__->Position;
    stack1_4__ = position;
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_3__, stack1_4__);
    stack0_3__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack0_3__);
    val3 = stack0_3__;
    stack0_3__ = val3;
    stack1_4__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack0_8__ = Microsoft_Xna_Framework_Vector2_op_Equality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_3__, stack1_4__);
    if (stack0_8__ == false) goto IL_0234;
    stack0_4__ = &val3;
    stack1_1__ = 0.0f;
    stack2_0__ = 1.0f;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_4__, stack1_1__, stack2_0__);
IL_0234:
    stack0_4__ = &val3;
    stack0_9__ = &stack0_4__->Y;
    stack1_9__ = stack0_9__;
    stack1_1__ = *stack1_9__;
    stack2_0__ = 0.05f;
    stack1_1__ = stack1_1__ + stack2_0__;
    *stack0_9__ = stack1_1__;
    stack0_3__ = position;
    stack1_4__ = val3;
    stack2_0__ = 2.0f;
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_4__, stack2_0__);
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_3__, stack1_4__);
    val4 = stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->trail;
    stack1_8__ = i;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Celeste_MoonCreature_TrailNode, stack1_8__);
    frame__.stack1_0__ = this__;
    frame__.stack1_6__ = frame__.stack1_0__->trail;
    stack2_5__ = i;
    stack1_10__ = il2c_array_itemptr(frame__.stack1_6__, Celeste_MoonCreature_TrailNode, stack2_5__);
    stack1_4__ = stack1_10__->Position;
    stack2_2__ = val4;
    stack3_0__ = 128.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_4__ = Monocle_Calc_Approach__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_4__, stack2_2__, stack3_0__);
    stack0_7__->Position = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->trail;
    stack1_8__ = i;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Celeste_MoonCreature_TrailNode, stack1_8__);
    stack0_3__ = stack0_7__->Position;
    position = stack0_3__;
    stack0_5__ = i;
    stack1_8__ = 1;
    stack0_5__ = stack0_5__ + stack1_8__;
    i = stack0_5__;
IL_02a2:
    stack0_5__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_6__ = frame__.stack1_0__->trail;
    stack1_7__ = (uintptr_t)frame__.stack1_6__->Length;
    stack1_8__ = (int32_t)stack1_7__;
    if (stack0_5__ < stack1_8__) goto IL_01f7;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_0__);
    frame__.stack2_1__ = this__;
    stack2_4__ = &frame__.stack2_1__->originLevelBounds;
    stack2_5__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack2_4__);
    stack3_4__ = 4;
    stack2_5__ = stack2_5__ + stack3_4__;
    stack2_0__ = (float)stack2_5__;
    frame__.stack3_1__ = this__;
    stack3_5__ = &frame__.stack3_1__->originLevelBounds;
    stack3_4__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack3_5__);
    stack4_1__ = 4;
    stack3_4__ = stack3_4__ - stack4_1__;
    stack3_0__ = (float)stack3_4__;
    stack1_1__ = Monocle_Calc_Clamp__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_0__);
    Monocle_Entity_set_X__System_Single((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_0__);
    frame__.stack2_1__ = this__;
    stack2_4__ = &frame__.stack2_1__->originLevelBounds;
    stack2_5__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack2_4__);
    stack3_4__ = 4;
    stack2_5__ = stack2_5__ + stack3_4__;
    stack2_0__ = (float)stack2_5__;
    frame__.stack3_1__ = this__;
    stack3_5__ = &frame__.stack3_1__->originLevelBounds;
    stack3_4__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack3_5__);
    stack4_1__ = 4;
    stack3_4__ = stack3_4__ - stack4_1__;
    stack3_0__ = (float)stack3_4__;
    stack1_1__ = Monocle_Calc_Clamp__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_0__);
    Monocle_Entity_set_Y__System_Single((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.MoonCreature.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MoonCreature_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MoonCreature* stack0_0__;
    il2c_arraytype(Celeste_MoonCreature_TrailNode)* stack0_2__;
    Celeste_MoonCreature* stack1_0__;
    Celeste_MoonCreature* stack2_0__;
    il2c_arraytype(Celeste_MoonCreature_TrailNode)* stack2_1__;
    Celeste_MoonCreature* stack4_1__;
    il2c_arraytype(Celeste_MoonCreature_TrailNode)* stack4_2__;
} Celeste_MoonCreature_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MoonCreature_Render(Celeste_MoonCreature* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);
    int32_t num = 0;
    Microsoft_Xna_Framework_Vector2 position2;
    memset(&position2, 0x00, sizeof position2);
    float num2 = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    uintptr_t stack0_3__;
    int32_t stack0_4__;
    Celeste_MoonCreature_TrailNode* stack0_5__;
    float stack0_6__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_2__;
    float stack1_3__;
    uintptr_t stack2_2__;
    int32_t stack2_3__;
    float stack2_4__;
    int32_t stack3_0__;
    float stack3_1__;
    float stack4_0__;
    Celeste_MoonCreature_TrailNode* stack4_3__;
    Microsoft_Xna_Framework_Color stack4_4__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MoonCreature_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Position;
    position = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    stack1_1__ = _VectorCompat_FloorVec__Microsoft_Xna_Framework_Vector2(stack1_1__);
    frame__.stack0_0__->Position = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->trail;
    stack0_3__ = (uintptr_t)frame__.stack0_2__->Length;
    stack0_4__ = (int32_t)stack0_3__;
    stack1_2__ = 1;
    stack0_4__ = stack0_4__ - stack1_2__;
    num = stack0_4__;
    goto IL_0091;
IL_0025:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->trail;
    stack1_2__ = num;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_2__, Celeste_MoonCreature_TrailNode, stack1_2__);
    stack0_1__ = stack0_5__->Position;
    position2 = stack0_1__;
    stack0_4__ = num;
    stack0_6__ = (float)stack0_4__;
    stack1_3__ = 0.0f;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->trail;
    stack2_2__ = (uintptr_t)frame__.stack2_1__->Length;
    stack2_3__ = (int32_t)stack2_2__;
    stack3_0__ = 1;
    stack2_3__ = stack2_3__ - stack3_0__;
    stack2_4__ = (float)stack2_3__;
    stack3_1__ = 3.0f;
    stack4_0__ = 1.0f;
    stack0_6__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack0_6__, stack1_3__, stack2_4__, stack3_1__, stack4_0__);
    num2 = stack0_6__;
    stack0_1__ = position2;
    stack0_6__ = stack0_1__.X;
    stack1_3__ = num2;
    stack2_4__ = 2.0f;
    stack1_3__ = stack1_3__ / stack2_4__;
    stack0_6__ = stack0_6__ - stack1_3__;
    stack1_1__ = position2;
    stack1_3__ = stack1_1__.Y;
    stack2_4__ = num2;
    stack3_1__ = 2.0f;
    stack2_4__ = stack2_4__ / stack3_1__;
    stack1_3__ = stack1_3__ - stack2_4__;
    stack2_4__ = num2;
    stack3_1__ = num2;
    frame__.stack4_1__ = this__;
    frame__.stack4_2__ = frame__.stack4_1__->trail;
    stack5_0__ = num;
    stack4_3__ = il2c_array_itemptr(frame__.stack4_2__, Celeste_MoonCreature_TrailNode, stack5_0__);
    stack4_4__ = stack4_3__->Color;
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_6__, stack1_3__, stack2_4__, stack3_1__, stack4_4__);
    stack0_4__ = num;
    stack1_2__ = 1;
    stack0_4__ = stack0_4__ - stack1_2__;
    num = stack0_4__;
IL_0091:
    stack0_4__ = num;
    stack1_2__ = 0;
    if (stack0_4__ >= stack1_2__) goto IL_0025;
    frame__.stack0_0__ = this__;
    Monocle_Entity_Render((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = position;
    frame__.stack0_0__->Position = stack1_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_MoonCreature_VTABLE_DECL__ Celeste_MoonCreature_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_MoonCreature_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_MoonCreature_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_MoonCreature_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_MoonCreature_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_MoonCreature, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_MoonCreature_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_MoonCreature, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_MoonCreature, "Celeste.MoonCreature", IL2C_TYPE_REFERENCE, sizeof(Celeste_MoonCreature), Monocle_Entity, 11, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MoonCreature, trail)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_MoonCreature, Microsoft_Xna_Framework_Vector2, start)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_MoonCreature, Microsoft_Xna_Framework_Vector2, target)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_MoonCreature, Microsoft_Xna_Framework_Vector2, speed)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_MoonCreature, Microsoft_Xna_Framework_Vector2, bump)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MoonCreature, following)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_MoonCreature, Microsoft_Xna_Framework_Vector2, followingOffset)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_MoonCreature, Microsoft_Xna_Framework_Color, OrbColor)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_MoonCreature, Microsoft_Xna_Framework_Color, CenterColor)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MoonCreature, Sprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_MoonCreature, Microsoft_Xna_Framework_Rectangle, originLevelBounds)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_MoonCreature, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_MoonCreature, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.MoonCreature

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.MoonCreature.TrailNode

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.ValueType)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_MoonCreature_TrailNode, "Celeste.MoonCreature+TrailNode", IL2C_TYPE_VALUE, sizeof(Celeste_MoonCreature_TrailNode), System_ValueType, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_MoonCreature_TrailNode, Microsoft_Xna_Framework_Vector2, Position)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_MoonCreature_TrailNode, Microsoft_Xna_Framework_Color, Color)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
