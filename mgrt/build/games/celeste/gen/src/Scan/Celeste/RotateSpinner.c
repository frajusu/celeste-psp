// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.RotateSpinner

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.RotateSpinner

extern float* Celeste_RotateSpinner_RotationTime_HANDLER__(void);
/* private const */ #define Celeste_RotateSpinner_RotationTime_REF__ (Celeste_RotateSpinner_RotationTime_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.RotateSpinner

extern /* private */ void Celeste_RotateSpinner_set_Clockwise__System_Boolean(Celeste_RotateSpinner* this__, bool value);
extern /* private */ float Celeste_RotateSpinner_Easer__System_Single(Celeste_RotateSpinner* this__, float v);
extern /* private */ float Celeste_RotateSpinner_EaserInverse__System_Single(Celeste_RotateSpinner* this__, float v);
extern /* private */ bool Celeste_RotateSpinner___ctor_b__12_0__Celeste_Solid(Celeste_RotateSpinner* this__, Celeste_Solid* s);
extern /* private */ bool Celeste_RotateSpinner___ctor_b__12_1__Celeste_JumpThru(Celeste_RotateSpinner* this__, Celeste_JumpThru* jt);
extern /* private */ void Celeste_RotateSpinner___ctor_b__12_2__Microsoft_Xna_Framework_Vector2(Celeste_RotateSpinner* this__, Microsoft_Xna_Framework_Vector2 v);
extern /* private */ void Celeste_RotateSpinner___ctor_b__12_3(Celeste_RotateSpinner* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_RotateSpinner_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Celeste_RotateSpinner_RotationTime = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_RotateSpinner__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_RotateSpinner_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

float* Celeste_RotateSpinner_RotationTime_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_RotateSpinner_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_RotateSpinner__TryIntialize__();
    }
    return &Celeste_RotateSpinner_RotationTime;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.RotateSpinner

///////////////////////////////////////
// [3] Celeste.RotateSpinner.get_Angle()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_RotateSpinner_get_Angle_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_RotateSpinner* stack2_0__;
    Celeste_RotateSpinner* stack3_0__;
} Celeste_RotateSpinner_get_Angle_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_RotateSpinner_get_Angle(Celeste_RotateSpinner* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    float stack1_0__;
    float stack2_1__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_RotateSpinner_get_Angle_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 4.712389f;
    stack1_0__ = -1.5707964f;
    frame__.stack2_0__ = this__;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->rotationPercent;
    stack2_1__ = Celeste_RotateSpinner_Easer__System_Single(frame__.stack2_0__, stack3_1__);
    stack0_0__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack0_0__, stack1_0__, stack2_1__);
    il2c_return_unlink_with_value(&frame__, stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.RotateSpinner.get_Clockwise()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_RotateSpinner_get_Clockwise_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_RotateSpinner* stack0_0__;
} Celeste_RotateSpinner_get_Clockwise_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_RotateSpinner_get_Clockwise(Celeste_RotateSpinner* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_RotateSpinner_get_Clockwise_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_Clockwise_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.RotateSpinner.set_Clockwise(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_RotateSpinner_set_Clockwise__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_RotateSpinner* stack0_0__;
} Celeste_RotateSpinner_set_Clockwise__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_RotateSpinner_set_Clockwise__System_Boolean(Celeste_RotateSpinner* this__, bool value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_RotateSpinner_set_Clockwise__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_Clockwise_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.RotateSpinner..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_RotateSpinner__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_RotateSpinner* stack0_0__;
    Celeste_EntityData* stack1_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_3__;
    Monocle_Circle* stack1_6__;
    Celeste_RotateSpinner* stack1_7__;
    System_Action_Player_* stack1_8__;
    Celeste_PlayerCollider* stack1_9__;
    Celeste_StaticMover* stack1_10__;
    System_String* stack2_2__;
    Celeste_RotateSpinner* stack2_4__;
    Celeste_StaticMover* stack2_7__;
    Celeste_RotateSpinner* stack3_3__;
    System_Func_Solid_Boolean_* stack3_4__;
    System_Func_JumpThru_Boolean_* stack3_5__;
    System_Action_Vector2_* stack3_6__;
    System_Action* stack3_7__;
} Celeste_RotateSpinner__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_RotateSpinner__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_RotateSpinner* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float angleRadians = 0.0f;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    float stack0_2__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    bool stack1_4__;
    float stack1_5__;
    Microsoft_Xna_Framework_Vector2* stack1_11__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack2_1__;
    float stack2_3__;
    intptr_t stack2_5__;
    untyped_ptr stack2_6__;
    int32_t stack3_0__;
    float stack3_1__;
    untyped_ptr stack3_2__;
    intptr_t stack4_0__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_RotateSpinner__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 16 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->Moving = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = data;
    stack1_2__ = frame__.stack1_1__->Position;
    stack2_0__ = offset;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_0__);
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_0__ = -50;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = data;
    frame__.stack1_3__ = frame__.stack1_1__->Nodes;
    stack2_1__ = 0;
    stack1_2__ = il2c_array_item(frame__.stack1_3__, Microsoft_Xna_Framework_Vector2, stack2_1__);
    stack2_0__ = offset;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_0__);
    frame__.stack0_0__->center = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = data;
    frame__.stack2_2__ = Scan_string3111__;
    stack3_0__ = 0;
    stack1_4__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack1_1__, frame__.stack2_2__, (bool)stack3_0__);
    Celeste_RotateSpinner_set_Clockwise__System_Boolean(frame__.stack0_0__, stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_5__ = 6.0f;
    stack2_3__ = 0.0f;
    stack3_1__ = 0.0f;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Monocle_Circle);
    Monocle_Circle__ctor__System_Single_System_Single_System_Single(frame__.stack1_6__, stack1_5__, stack2_3__, stack3_1__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = this__;
    frame__.stack2_4__ = frame__.stack1_7__;
    stack2_5__ = (intptr_t)frame__.stack2_4__->vptr0__->OnPlayer__Celeste_Player;
    frame__.stack1_8__ = il2c_new_delegate(System_Action_Player_, (System_Object*)frame__.stack1_7__, stack2_5__);
    stack2_6__ = NULL;
    stack3_2__ = NULL;
    frame__.stack1_9__ = il2c_get_uninitialized_object(Celeste_PlayerCollider);
    Celeste_PlayerCollider__ctor__System_Action_Player__Monocle_Collider_Monocle_Collider(frame__.stack1_9__, frame__.stack1_8__, (Monocle_Collider*)stack2_6__, (Monocle_Collider*)stack3_2__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_9__);
    frame__.stack0_0__ = this__;
    frame__.stack1_10__ = il2c_get_uninitialized_object(Celeste_StaticMover);
    Celeste_StaticMover__ctor(frame__.stack1_10__);
    frame__.stack2_7__ = frame__.stack1_10__;
    frame__.stack3_3__ = this__;
    stack4_0__ = (intptr_t)Celeste_RotateSpinner___ctor_b__12_0__Celeste_Solid;
    frame__.stack3_4__ = il2c_new_delegate(System_Func_Solid_Boolean_, (System_Object*)frame__.stack3_3__, stack4_0__);
    frame__.stack2_7__->SolidChecker = frame__.stack3_4__;
    frame__.stack2_7__ = frame__.stack1_10__;
    frame__.stack3_3__ = this__;
    stack4_0__ = (intptr_t)Celeste_RotateSpinner___ctor_b__12_1__Celeste_JumpThru;
    frame__.stack3_5__ = il2c_new_delegate(System_Func_JumpThru_Boolean_, (System_Object*)frame__.stack3_3__, stack4_0__);
    frame__.stack2_7__->JumpThruChecker = frame__.stack3_5__;
    frame__.stack2_7__ = frame__.stack1_10__;
    frame__.stack3_3__ = this__;
    stack4_0__ = (intptr_t)Celeste_RotateSpinner___ctor_b__12_2__Microsoft_Xna_Framework_Vector2;
    frame__.stack3_6__ = il2c_new_delegate(System_Action_Vector2_, (System_Object*)frame__.stack3_3__, stack4_0__);
    frame__.stack2_7__->OnMove = frame__.stack3_6__;
    frame__.stack2_7__ = frame__.stack1_10__;
    frame__.stack3_3__ = this__;
    stack4_0__ = (intptr_t)Celeste_RotateSpinner___ctor_b__12_3;
    frame__.stack3_7__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack3_3__, stack4_0__);
    frame__.stack2_7__->OnDestroy = frame__.stack3_7__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->center;
    frame__.stack1_7__ = this__;
    stack1_2__ = frame__.stack1_7__->Position;
    stack0_2__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_2__);
    angleRadians = stack0_2__;
    stack0_2__ = angleRadians;
    stack0_2__ = Monocle_Calc_WrapAngle__System_Single(stack0_2__);
    angleRadians = stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = this__;
    stack2_3__ = angleRadians;
    stack3_1__ = -1.5707964f;
    stack4_1__ = 4.712389f;
    stack2_3__ = Monocle_Calc_Percent__System_Single_System_Single_System_Single(stack2_3__, stack3_1__, stack4_1__);
    stack1_5__ = Celeste_RotateSpinner_EaserInverse__System_Single(frame__.stack1_7__, stack2_3__);
    frame__.stack0_0__->rotationPercent = stack1_5__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Position;
    frame__.stack1_7__ = this__;
    stack1_2__ = frame__.stack1_7__->center;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_2__);
    val = stack0_1__;
    frame__.stack0_0__ = this__;
    stack1_11__ = &val;
    stack1_5__ = Microsoft_Xna_Framework_Vector2_Length(stack1_11__);
    frame__.stack0_0__->length = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = this__;
    stack1_2__ = frame__.stack1_7__->center;
    frame__.stack2_4__ = this__;
    stack2_3__ = Celeste_RotateSpinner_get_Angle(frame__.stack2_4__);
    frame__.stack3_3__ = this__;
    stack3_1__ = frame__.stack3_3__->length;
    stack2_0__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack2_3__, stack3_1__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_0__);
    frame__.stack0_0__->Position = stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.RotateSpinner.Easer(System.Single)

//-------------------
// [3-2] Function body:

float Celeste_RotateSpinner_Easer__System_Single(Celeste_RotateSpinner* this__, float v)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = v;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.RotateSpinner.EaserInverse(System.Single)

//-------------------
// [3-2] Function body:

float Celeste_RotateSpinner_EaserInverse__System_Single(Celeste_RotateSpinner* this__, float v)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = v;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.RotateSpinner.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_RotateSpinner_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_RotateSpinner* stack0_0__;
    Celeste_RotateSpinner* stack1_0__;
    Monocle_Scene* stack1_3__;
    Celeste_Level* stack1_4__;
    Celeste_RotateSpinner* stack2_2__;
    Celeste_RotateSpinner* stack3_1__;
} Celeste_RotateSpinner_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_RotateSpinner_Update(Celeste_RotateSpinner* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_2__;
    float* stack0_3__;
    float stack0_4__;
    float stack1_1__;
    float* stack1_2__;
    Microsoft_Xna_Framework_Rectangle stack1_5__;
    Microsoft_Xna_Framework_Rectangle* stack1_6__;
    int32_t stack1_7__;
    double stack1_8__;
    Microsoft_Xna_Framework_Vector2 stack1_9__;
    float stack2_0__;
    int32_t stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_RotateSpinner_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Moving;
    if (stack0_1__ == false) goto IL_0091;
    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_RotateSpinner_get_Clockwise(frame__.stack0_0__);
    if (stack0_1__ == false) goto IL_0045;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->rotationPercent;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 1.8f;
    stack2_0__ = stack2_0__ / stack3_0__;
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_0__->rotationPercent = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->rotationPercent;
    stack2_0__ = 1.0f;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->rotationPercent = stack1_1__;
    goto IL_005d;
IL_0045:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->rotationPercent;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 1.8f;
    stack2_0__ = stack2_0__ / stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->rotationPercent = stack1_1__;
IL_005d:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->rotationPercent;
    stack2_0__ = 1.0f;
    stack1_8__ = il2c_fmod(stack1_1__, stack2_0__);
    frame__.stack0_0__->rotationPercent = (float)stack1_8__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_9__ = frame__.stack1_0__->center;
    frame__.stack2_2__ = this__;
    stack2_0__ = Celeste_RotateSpinner_get_Angle(frame__.stack2_2__);
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->length;
    stack2_3__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack2_0__, stack3_0__);
    stack1_9__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_9__, stack2_3__);
    frame__.stack0_0__->Position = stack1_9__;
IL_0091:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->fallOutOfScreen;
    if (stack0_1__ == false) goto IL_00dd;
    frame__.stack0_0__ = this__;
    stack0_2__ = &frame__.stack0_0__->center;
    stack0_3__ = &stack0_2__->Y;
    stack1_2__ = stack0_3__;
    stack1_1__ = *stack1_2__;
    stack2_0__ = 160.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    *stack0_3__ = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_4__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    frame__.stack1_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_0__);
    frame__.stack1_4__ = il2c_isinst(frame__.stack1_3__, Celeste_Level);
    stack1_5__ = Celeste_Level_get_Bounds(frame__.stack1_4__);
    bounds = stack1_5__;
    stack1_6__ = &bounds;
    stack1_7__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack1_6__);
    stack2_1__ = 32;
    stack1_7__ = stack1_7__ + stack2_1__;
    stack1_1__ = (float)stack1_7__;
    if (!(stack0_4__ > stack1_1__)) goto IL_00dd;
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
IL_00dd:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.RotateSpinner.OnPlayer(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_RotateSpinner_OnPlayer__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* stack0_0__;
    Celeste_PlayerDeadBody* stack0_1__;
    Celeste_RotateSpinner* stack0_2__;
    Celeste_Player* stack1_0__;
    Celeste_RotateSpinner* stack2_0__;
} Celeste_RotateSpinner_OnPlayer__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_RotateSpinner_OnPlayer__Celeste_Player(Celeste_RotateSpinner* this__, Celeste_Player* player)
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

    Celeste_RotateSpinner_OnPlayer__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = player;
    frame__.stack1_0__ = player;
    stack1_1__ = frame__.stack1_0__->Position;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Position;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_1__);
    stack1_1__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack1_1__);
    stack2_2__ = 0;
    stack3_0__ = 1;
    frame__.stack0_1__ = Celeste_Player_Die__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean(frame__.stack0_0__, stack1_1__, (bool)stack2_2__, (bool)stack3_0__);
    if (frame__.stack0_1__ == NULL) goto IL_0027;
    frame__.stack0_2__ = this__;
    stack1_2__ = 0;
    frame__.stack0_2__->Moving = (bool)stack1_2__;
IL_0027:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.RotateSpinner.<.ctor>b__12_0(Celeste.Solid)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_RotateSpinner___ctor_b__12_0__Celeste_Solid_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Solid* stack0_0__;
    Celeste_RotateSpinner* stack1_0__;
} Celeste_RotateSpinner___ctor_b__12_0__Celeste_Solid_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_RotateSpinner___ctor_b__12_0__Celeste_Solid(Celeste_RotateSpinner* this__, Celeste_Solid* s)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_RotateSpinner___ctor_b__12_0__Celeste_Solid_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = s;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->center;
    stack0_1__ = Monocle_Entity_CollidePoint__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.RotateSpinner.<.ctor>b__12_1(Celeste.JumpThru)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_RotateSpinner___ctor_b__12_1__Celeste_JumpThru_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_JumpThru* stack0_0__;
    Celeste_RotateSpinner* stack1_0__;
} Celeste_RotateSpinner___ctor_b__12_1__Celeste_JumpThru_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_RotateSpinner___ctor_b__12_1__Celeste_JumpThru(Celeste_RotateSpinner* this__, Celeste_JumpThru* jt)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_RotateSpinner___ctor_b__12_1__Celeste_JumpThru_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = jt;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->center;
    stack0_1__ = Monocle_Entity_CollidePoint__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.RotateSpinner.<.ctor>b__12_2(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_RotateSpinner___ctor_b__12_2__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_RotateSpinner* stack0_0__;
    Celeste_RotateSpinner* stack1_0__;
} Celeste_RotateSpinner___ctor_b__12_2__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_RotateSpinner___ctor_b__12_2__Microsoft_Xna_Framework_Vector2(Celeste_RotateSpinner* this__, Microsoft_Xna_Framework_Vector2 v)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_RotateSpinner___ctor_b__12_2__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->center;
    stack2_0__ = v;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    frame__.stack0_0__->center = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = v;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    frame__.stack0_0__->Position = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.RotateSpinner.<.ctor>b__12_3()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_RotateSpinner___ctor_b__12_3_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_RotateSpinner* stack0_0__;
} Celeste_RotateSpinner___ctor_b__12_3_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_RotateSpinner___ctor_b__12_3(Celeste_RotateSpinner* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_RotateSpinner___ctor_b__12_3_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->fallOutOfScreen = (bool)stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_RotateSpinner_VTABLE_DECL__ Celeste_RotateSpinner_VTABLE__ = {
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
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_RotateSpinner_Update,
    (void (*)(void*, Celeste_Player*))Celeste_RotateSpinner_OnPlayer__Celeste_Player,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_RotateSpinner_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_RotateSpinner, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_RotateSpinner_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_RotateSpinner, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_RotateSpinner, "Celeste.RotateSpinner", IL2C_TYPE_REFERENCE, sizeof(Celeste_RotateSpinner), Monocle_Entity, 1, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_RotateSpinner, Microsoft_Xna_Framework_Vector2, center)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_RotateSpinner, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_RotateSpinner, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
