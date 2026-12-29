// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Slider

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Slider

extern float* Celeste_Slider_MaxSpeed_HANDLER__(void);
/* private const */ #define Celeste_Slider_MaxSpeed_REF__ (Celeste_Slider_MaxSpeed_HANDLER__())

extern float* Celeste_Slider_Accel_HANDLER__(void);
/* private const */ #define Celeste_Slider_Accel_REF__ (Celeste_Slider_Accel_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Slider

extern /* private */ void Celeste_Slider_OnPlayer__Celeste_Player(Celeste_Slider* this__, Celeste_Player* Player);
extern /* private */ bool Celeste_Slider_OnSurfaceCheck(Celeste_Slider* this__);
extern /* private */ bool Celeste_Slider_InWallCheck(Celeste_Slider* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_Slider_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Celeste_Slider_MaxSpeed = 0.0f;
static float Celeste_Slider_Accel = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_Slider__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_Slider_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

float* Celeste_Slider_MaxSpeed_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Slider_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Slider__TryIntialize__();
    }
    return &Celeste_Slider_MaxSpeed;
}

float* Celeste_Slider_Accel_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Slider_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Slider__TryIntialize__();
    }
    return &Celeste_Slider_Accel;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Slider

///////////////////////////////////////
// [3] Celeste.Slider..ctor(Microsoft.Xna.Framework.Vector2,System.Boolean,Celeste.Slider.Surfaces)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Slider__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean_Celeste_Slider_Surfaces_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Slider* stack0_0__;
    Monocle_Circle* stack1_2__;
    Celeste_StaticMover* stack1_3__;
    Celeste_Slider* stack1_5__;
    System_Action_Player_* stack1_7__;
    Celeste_PlayerCollider* stack1_8__;
} Celeste_Slider__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean_Celeste_Slider_Surfaces_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Slider__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean_Celeste_Slider_Surfaces(Celeste_Slider* this__, Microsoft_Xna_Framework_Vector2 position, bool clockwise, Celeste_Slider_Surfaces surface)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool local0__ = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Slider_Surfaces stack0_1__;
    int32_t stack0_2__;
    bool stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_1__;
    int32_t stack1_4__;
    bool stack1_6__;
    float stack2_0__;
    int32_t stack2_1__;
    intptr_t stack2_2__;
    untyped_ptr stack2_3__;
    float stack3_0__;
    int32_t stack3_1__;
    untyped_ptr stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Slider__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean_Celeste_Slider_Surfaces_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 10.0f;
    stack2_0__ = 0.0f;
    stack3_0__ = 0.0f;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Circle);
    Monocle_Circle__ctor__System_Single_System_Single_System_Single(frame__.stack1_2__, stack1_1__, stack2_0__, stack3_0__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Celeste_StaticMover);
    Celeste_StaticMover__ctor(frame__.stack1_3__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_3__);
    stack0_1__ = surface;
    stack1_4__ = 1;
    stack0_2__ = stack0_1__ - stack1_4__;
    if ((uint32_t)stack0_2__ == 0u) goto IL_0058;
    if ((uint32_t)stack0_2__ == 1u) goto IL_007a;
    if ((uint32_t)stack0_2__ == 2u) goto IL_009c;
    frame__.stack0_0__ = this__;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    frame__.stack0_0__->dir = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    frame__.stack0_0__->surface = stack1_0__;
    goto IL_00b2;
IL_0058:
    frame__.stack0_0__ = this__;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack1_0__);
    frame__.stack0_0__->dir = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack1_0__);
    frame__.stack0_0__->surface = stack1_0__;
    goto IL_00b2;
IL_007a:
    frame__.stack0_0__ = this__;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack1_0__);
    frame__.stack0_0__->dir = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack1_0__);
    frame__.stack0_0__->surface = stack1_0__;
    goto IL_00b2;
IL_009c:
    frame__.stack0_0__ = this__;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    frame__.stack0_0__->dir = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    frame__.stack0_0__->surface = stack1_0__;
IL_00b2:
    stack0_3__ = clockwise;
    if (stack0_3__ != false) goto IL_00cb;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack1_0__ = frame__.stack1_5__->dir;
    stack2_0__ = -1.0f;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_0__, stack2_0__);
    frame__.stack0_0__->dir = stack1_0__;
IL_00cb:
    frame__.stack0_0__ = this__;
    stack1_4__ = 1;
    frame__.stack0_0__->moving = (bool)stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack2_1__ = 1;
    stack3_1__ = stack2_1__;
    local0__ = (bool)stack3_1__;
    frame__.stack1_5__->gotOutOfWall = (bool)stack2_1__;
    stack1_6__ = local0__;
    frame__.stack0_0__->foundSurfaceAfterCorner = stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 80.0f;
    frame__.stack0_0__->speed = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack2_2__ = (intptr_t)Celeste_Slider_OnPlayer__Celeste_Player;
    frame__.stack1_7__ = il2c_new_delegate(System_Action_Player_, (System_Object*)frame__.stack1_5__, stack2_2__);
    stack2_3__ = NULL;
    stack3_2__ = NULL;
    frame__.stack1_8__ = il2c_get_uninitialized_object(Celeste_PlayerCollider);
    Celeste_PlayerCollider__ctor__System_Action_Player__Monocle_Collider_Monocle_Collider(frame__.stack1_8__, frame__.stack1_7__, (Monocle_Collider*)stack2_3__, (Monocle_Collider*)stack3_2__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Slider..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Slider__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Slider* stack0_0__;
    Celeste_EntityData* stack1_0__;
    Celeste_EntityData* stack2_1__;
    System_String* stack3_0__;
    Celeste_EntityData* stack3_1__;
    System_String* stack4_1__;
} Celeste_Slider__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Slider__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_Slider* this__, Celeste_EntityData* e, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    bool stack2_2__;
    Celeste_Slider_Surfaces stack3_2__;
    int32_t stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Slider__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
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
    frame__.stack3_0__ = Scan_string3111__;
    stack4_0__ = 1;
    stack2_2__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack2_1__, frame__.stack3_0__, (bool)stack4_0__);
    frame__.stack3_1__ = e;
    frame__.stack4_1__ = Scan_string5389__;
    stack5_0__ = 0;
    stack3_2__ = Celeste_EntityData_Enum_Slider_Surfaces___System_String_Celeste_Slider_Surfaces(frame__.stack3_1__, frame__.stack4_1__, (Celeste_Slider_Surfaces)stack5_0__);
    Celeste_Slider__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean_Celeste_Slider_Surfaces(frame__.stack0_0__, stack1_1__, stack2_2__, stack3_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Slider.Awake(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Slider_Awake__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Slider* stack0_0__;
    Monocle_Scene* stack0_2__;
    System_String* stack0_4__;
    System_Exception* stack0_5__;
    Monocle_Scene* stack1_0__;
    Celeste_Slider* stack1_1__;
    Celeste_Slider* stack2_0__;
} Celeste_Slider_Awake__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Slider_Awake__Monocle_Scene(Celeste_Slider* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Slider_Awake__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Awake__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    stack0_1__ = 0;
    num = stack0_1__;
    goto IL_0032;
IL_000b:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->surface;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
    frame__.stack0_0__->Position = stack1_2__;
    stack0_1__ = num;
    stack1_3__ = 100;
    if (stack0_1__ < stack1_3__) goto IL_0032;
    frame__.stack0_4__ = Scan_string5390__;
    frame__.stack0_5__ = il2c_get_uninitialized_object(System_Exception);
    System_Exception__ctor__System_String(frame__.stack0_5__, frame__.stack0_4__);
    il2c_throw(frame__.stack0_5__);
IL_0032:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    stack0_3__ = Monocle_Scene_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_2__);
    if (stack0_3__ == false) goto IL_000b;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Slider.OnPlayer(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Slider_OnPlayer__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* stack0_0__;
    Celeste_PlayerDeadBody* stack0_1__;
    Celeste_Slider* stack0_2__;
    Celeste_Player* stack1_0__;
    Celeste_Slider* stack2_0__;
} Celeste_Slider_OnPlayer__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Slider_OnPlayer__Celeste_Player(Celeste_Slider* this__, Celeste_Player* Player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_2__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Slider_OnPlayer__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Player;
    frame__.stack1_0__ = Player;
    stack1_1__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_0__);
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack2_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_1__);
    stack2_1__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack2_1__);
    stack1_1__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_1__);
    stack2_2__ = 0;
    stack3_0__ = 1;
    frame__.stack0_1__ = Celeste_Player_Die__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean(frame__.stack0_0__, stack1_1__, (bool)stack2_2__, (bool)stack3_0__);
    frame__.stack0_2__ = this__;
    stack1_2__ = 0;
    frame__.stack0_2__->moving = (bool)stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Slider.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Slider_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Slider* stack0_0__;
    System_String* stack0_4__;
    System_Exception* stack0_5__;
    Celeste_Slider* stack1_0__;
    Celeste_Slider* stack2_1__;
    Celeste_Slider* stack3_1__;
} Celeste_Slider_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Slider_Update(Celeste_Slider* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    int32_t num2 = 0;
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack0_3__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    int32_t stack1_3__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Slider_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->moving;
    if (stack0_1__ != false) goto IL_000f;
    il2c_return_unlink(&frame__);
IL_000f:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->speed;
    stack2_0__ = 80.0f;
    stack3_0__ = 400.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_0__);
    frame__.stack0_0__->speed = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->Position;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->dir;
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->speed;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_0__);
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_2__);
    frame__.stack0_0__->Position = stack1_2__;
    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_Slider_OnSurfaceCheck(frame__.stack0_0__);
    if (stack0_1__ != false) goto IL_00df;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->foundSurfaceAfterCorner;
    if (stack0_1__ != false) goto IL_0070;
    il2c_return_unlink(&frame__);
IL_0070:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->Position;
    stack1_2__ = _VectorCompat_RoundVec__Microsoft_Xna_Framework_Vector2(stack1_2__);
    frame__.stack0_0__->Position = stack1_2__;
    stack0_2__ = 0;
    num = stack0_2__;
    goto IL_00b0;
IL_0085:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->Position;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->dir;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_2__);
    frame__.stack0_0__->Position = stack1_2__;
    stack0_2__ = num;
    stack1_3__ = 1;
    stack0_2__ = stack0_2__ + stack1_3__;
    num = stack0_2__;
    stack0_2__ = num;
    stack1_3__ = 100;
    if (stack0_2__ < stack1_3__) goto IL_00b0;
    frame__.stack0_4__ = Scan_string5391__;
    frame__.stack0_5__ = il2c_get_uninitialized_object(System_Exception);
    System_Exception__ctor__System_String(frame__.stack0_5__, frame__.stack0_4__);
    il2c_throw(frame__.stack0_5__);
IL_00b0:
    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_Slider_OnSurfaceCheck(frame__.stack0_0__);
    if (stack0_1__ == false) goto IL_0085;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0;
    frame__.stack0_0__->foundSurfaceAfterCorner = (bool)stack1_3__;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->dir;
    val = stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->surface;
    frame__.stack0_0__->dir = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = val;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack1_2__);
    frame__.stack0_0__->surface = stack1_2__;
    il2c_return_unlink(&frame__);
IL_00df:
    frame__.stack0_0__ = this__;
    stack1_3__ = 1;
    frame__.stack0_0__->foundSurfaceAfterCorner = (bool)stack1_3__;
    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_Slider_InWallCheck(frame__.stack0_0__);
    if (stack0_1__ == false) goto IL_018b;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->gotOutOfWall;
    if (stack0_1__ != false) goto IL_00fa;
    il2c_return_unlink(&frame__);
IL_00fa:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->Position;
    stack1_2__ = _VectorCompat_RoundVec__Microsoft_Xna_Framework_Vector2(stack1_2__);
    frame__.stack0_0__->Position = stack1_2__;
    stack0_2__ = 0;
    num2 = stack0_2__;
    goto IL_013a;
IL_010f:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->Position;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->dir;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_2__);
    frame__.stack0_0__->Position = stack1_2__;
    stack0_2__ = num2;
    stack1_3__ = 1;
    stack0_2__ = stack0_2__ + stack1_3__;
    num2 = stack0_2__;
    stack0_2__ = num2;
    stack1_3__ = 100;
    if (stack0_2__ < stack1_3__) goto IL_013a;
    frame__.stack0_4__ = Scan_string5392__;
    frame__.stack0_5__ = il2c_get_uninitialized_object(System_Exception);
    System_Exception__ctor__System_String(frame__.stack0_5__, frame__.stack0_4__);
    il2c_throw(frame__.stack0_5__);
IL_013a:
    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_Slider_InWallCheck(frame__.stack0_0__);
    if (stack0_1__ != false) goto IL_010f;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->Position;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->dir;
    frame__.stack3_1__ = this__;
    stack3_2__ = frame__.stack3_1__->surface;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_2__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_2__);
    frame__.stack0_0__->Position = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0;
    frame__.stack0_0__->gotOutOfWall = (bool)stack1_3__;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->surface;
    val2 = stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->dir;
    frame__.stack0_0__->surface = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = val2;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack1_2__);
    frame__.stack0_0__->dir = stack1_2__;
    il2c_return_unlink(&frame__);
IL_018b:
    frame__.stack0_0__ = this__;
    stack1_3__ = 1;
    frame__.stack0_0__->gotOutOfWall = (bool)stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Slider.OnSurfaceCheck()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Slider_OnSurfaceCheck_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Slider* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Slider* stack1_0__;
    Celeste_Slider* stack2_0__;
} Celeste_Slider_OnSurfaceCheck_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Slider_OnSurfaceCheck(Celeste_Slider* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Slider_OnSurfaceCheck_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    stack1_1__ = _VectorCompat_RoundVec__Microsoft_Xna_Framework_Vector2(stack1_1__);
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->surface;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_1__);
    stack0_2__ = Monocle_Scene_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2(frame__.stack0_1__, stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.Slider.InWallCheck()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Slider_InWallCheck_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Slider* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Slider* stack1_0__;
    Celeste_Slider* stack2_0__;
} Celeste_Slider_InWallCheck_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Slider_InWallCheck(Celeste_Slider* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Slider_InWallCheck_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    stack1_1__ = _VectorCompat_RoundVec__Microsoft_Xna_Framework_Vector2(stack1_1__);
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->surface;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_1__);
    stack0_2__ = Monocle_Scene_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2(frame__.stack0_1__, stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Slider.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Slider_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Slider* stack0_0__;
} Celeste_Slider_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Slider_Render(Celeste_Slider* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    float stack1_0__;
    Microsoft_Xna_Framework_Color stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Slider_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Position;
    stack1_0__ = 12.0f;
    stack2_0__ = Microsoft_Xna_Framework_Color_get_Red();
    stack3_0__ = 8;
    Monocle_Draw_Circle__Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_System_Int32(stack0_1__, stack1_0__, stack2_0__, stack3_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Slider_VTABLE_DECL__ Celeste_Slider_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_Slider_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_Slider_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_Slider_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_Slider_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Slider, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_Slider_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Slider, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Slider, "Celeste.Slider", IL2C_TYPE_REFERENCE, sizeof(Celeste_Slider), Monocle_Entity, 2, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Slider, Microsoft_Xna_Framework_Vector2, dir)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Slider, Microsoft_Xna_Framework_Vector2, surface)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Slider, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Slider, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Slider

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Slider.Surfaces

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Enum)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Slider_Surfaces, "Celeste.Slider+Surfaces", IL2C_TYPE_INTEGER, sizeof(Celeste_Slider_Surfaces), System_Enum, 0, 0)
    (uintptr_t)4,
    (uintptr_t)(intptr_t)(0), (uintptr_t)"Floor",
    (uintptr_t)(intptr_t)(1), (uintptr_t)"Ceiling",
    (uintptr_t)(intptr_t)(2), (uintptr_t)"LeftWall",
    (uintptr_t)(intptr_t)(3), (uintptr_t)"RightWall",
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
