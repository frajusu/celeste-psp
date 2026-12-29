// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Actor

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Actor

///////////////////////////////////////
// [3] Celeste.Actor.get_ExactPosition()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Actor_get_ExactPosition_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Actor* stack0_0__;
    Celeste_Actor* stack1_0__;
} Celeste_Actor_get_ExactPosition_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Celeste_Actor_get_ExactPosition(Celeste_Actor* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Actor_get_ExactPosition_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Position;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->movementCounter;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Actor.get_PositionRemainder()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Actor_get_PositionRemainder_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Actor_get_PositionRemainder_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Celeste_Actor_get_PositionRemainder(Celeste_Actor* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Actor_get_PositionRemainder_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string766__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Actor.get_LiftSpeed()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Actor_get_LiftSpeed_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Actor* stack0_0__;
} Celeste_Actor_get_LiftSpeed_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Celeste_Actor_get_LiftSpeed(Celeste_Actor* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    bool stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Actor_get_LiftSpeed_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->currentLiftSpeed;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Equality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_0__);
    if (stack0_2__ == false) goto IL_0019;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->lastLiftSpeed;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
IL_0019:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->currentLiftSpeed;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Actor.set_LiftSpeed(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Actor_set_LiftSpeed__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Actor* stack0_0__;
    Celeste_Actor* stack1_2__;
} Celeste_Actor_set_LiftSpeed__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Actor_set_LiftSpeed__Microsoft_Xna_Framework_Vector2(Celeste_Actor* this__, Microsoft_Xna_Framework_Vector2 value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    bool stack0_2__;
    float stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Actor_set_LiftSpeed__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->currentLiftSpeed = stack1_0__;
    stack0_1__ = value;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Inequality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_0__);
    if (stack0_2__ == false) goto IL_0034;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->LiftSpeedGraceTime;
    stack1_1__ = 0.0f;
    if (!(stack0_3__ > stack1_1__)) goto IL_0034;
    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->lastLiftSpeed = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->LiftSpeedGraceTime;
    frame__.stack0_0__->liftSpeedTimer = stack1_1__;
IL_0034:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Actor..ctor(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Actor__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Actor* stack0_0__;
    Celeste_Actor* stack1_3__;
    Celeste_Collision* stack1_4__;
    Celeste_Actor* stack2_0__;
} Celeste_Actor__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Actor__ctor__Microsoft_Xna_Framework_Vector2(Celeste_Actor* this__, Microsoft_Xna_Framework_Vector2 position)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    intptr_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Actor__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->AllowPushing = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.16f;
    frame__.stack0_0__->LiftSpeedGraceTime = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = position;
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack2_0__ = frame__.stack1_3__;
    stack2_1__ = (intptr_t)frame__.stack2_0__->vptr0__->OnSquish__Celeste_CollisionData;
    frame__.stack1_4__ = il2c_new_delegate(Celeste_Collision, (System_Object*)frame__.stack1_3__, stack2_1__);
    frame__.stack0_0__->SquishCallback = frame__.stack1_4__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Actor.OnSquish(Celeste.CollisionData)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Actor_OnSquish__Celeste_CollisionData_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Actor* stack0_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_0___type__;
    const Celeste_CollisionData* stack1_0___value_ptr__;
} Celeste_Actor_OnSquish__Celeste_CollisionData_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Actor_OnSquish__Celeste_CollisionData(Celeste_Actor* this__, Celeste_CollisionData data)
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

    Celeste_Actor_OnSquish__Celeste_CollisionData_EXECUTION_FRAME__ frame__ =
        { NULL, 1, 1, NULL, il2c_typeof(Celeste_CollisionData), NULL };
    frame__.stack1_0___value_ptr__ = &stack1_0__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = data;
    stack2_0__ = 3;
    stack3_0__ = 3;
    stack0_1__ = Celeste_Actor_TrySquishWiggle__Celeste_CollisionData_System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__, stack3_0__);
    if (stack0_1__ != false) goto IL_0011;
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
IL_0011:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Actor.TrySquishWiggle(Celeste.CollisionData,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Actor_TrySquishWiggle__Celeste_CollisionData_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Solid* stack0_1__;
    Celeste_Actor* stack0_4__;
    Celeste_Actor* stack1_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_0___type__;
    const Celeste_CollisionData* stack0_0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack1_4___type__;
    const Celeste_CollisionData* stack1_4___value_ptr__;
} Celeste_Actor_TrySquishWiggle__Celeste_CollisionData_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Actor_TrySquishWiggle__Celeste_CollisionData_System_Int32_System_Int32(Celeste_Actor* this__, Celeste_CollisionData data, int32_t wiggleX, int32_t wiggleY)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);
    int32_t i = 0;
    int32_t j = 0;
    int32_t num = 0;
    int32_t num2 = 0;
    int32_t k = 0;
    int32_t l = 0;
    int32_t num3 = 0;
    int32_t num4 = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_CollisionData stack0_0__;
    memset(&stack0_0__, 0, sizeof stack0_0__);
    Microsoft_Xna_Framework_Vector2* stack0_2__;
    int32_t stack0_3__;
    bool stack0_5__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    Celeste_CollisionData stack1_4__;
    memset(&stack1_4__, 0, sizeof stack1_4__);
    int32_t stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Actor_TrySquishWiggle__Celeste_CollisionData_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 3, 2, NULL, NULL, NULL, il2c_typeof(Celeste_CollisionData), NULL, il2c_typeof(Celeste_CollisionData), NULL };
    frame__.stack0_0___value_ptr__ = &stack0_0__;
    frame__.stack1_4___value_ptr__ = &stack1_4__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = data;
    frame__.stack0_1__ = stack0_0__.Pusher;
    stack1_0__ = 1;
    frame__.stack0_1__->Collidable = (bool)stack1_0__;
    stack0_2__ = &val;
    memset(stack0_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_3__ = 0;
    i = stack0_3__;
    goto IL_0099;
IL_001b:
    stack0_3__ = 0;
    j = stack0_3__;
    goto IL_0091;
IL_0022:
    stack0_3__ = i;
    if (stack0_3__ != 0) goto IL_0028;
    stack0_3__ = j;
    if (stack0_3__ == 0) goto IL_008d;
IL_0028:
    stack0_3__ = 1;
    num = stack0_3__;
    goto IL_0088;
IL_002d:
    stack0_3__ = 1;
    num2 = stack0_3__;
    goto IL_007d;
IL_0032:
    stack0_2__ = &val;
    stack1_0__ = i;
    stack2_0__ = num;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack1_1__ = (float)stack1_0__;
    stack2_0__ = j;
    stack3_0__ = num2;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack2_1__ = (float)stack2_0__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_2__, stack1_1__, stack2_1__);
    frame__.stack0_4__ = this__;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->Position;
    stack2_2__ = val;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_2__);
    stack0_5__ = Monocle_Entity_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_4__, stack1_3__);
    if (stack0_5__ != false) goto IL_0077;
    frame__.stack0_4__ = this__;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->Position;
    stack2_2__ = val;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_2__);
    frame__.stack0_4__->Position = stack1_3__;
    stack0_0__ = data;
    frame__.stack0_1__ = stack0_0__.Pusher;
    stack1_0__ = 0;
    frame__.stack0_1__->Collidable = (bool)stack1_0__;
    stack0_3__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_0077:
    stack0_3__ = num2;
    stack1_0__ = 2;
    stack0_3__ = stack0_3__ - stack1_0__;
    num2 = stack0_3__;
IL_007d:
    stack0_3__ = num2;
    stack1_0__ = -1;
    if (stack0_3__ >= stack1_0__) goto IL_0032;
    stack0_3__ = num;
    stack1_0__ = 2;
    stack0_3__ = stack0_3__ - stack1_0__;
    num = stack0_3__;
IL_0088:
    stack0_3__ = num;
    stack1_0__ = -1;
    if (stack0_3__ >= stack1_0__) goto IL_002d;
IL_008d:
    stack0_3__ = j;
    stack1_0__ = 1;
    stack0_3__ = stack0_3__ + stack1_0__;
    j = stack0_3__;
IL_0091:
    stack0_3__ = j;
    stack1_0__ = wiggleY;
    if (stack0_3__ <= stack1_0__) goto IL_0022;
    stack0_3__ = i;
    stack1_0__ = 1;
    stack0_3__ = stack0_3__ + stack1_0__;
    i = stack0_3__;
IL_0099:
    stack0_3__ = i;
    stack1_0__ = wiggleX;
    if (stack0_3__ <= stack1_0__) goto IL_001b;
    stack0_2__ = &val2;
    memset(stack0_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_3__ = 0;
    k = stack0_3__;
    goto IL_0138;
IL_00b0:
    stack0_3__ = 0;
    l = stack0_3__;
    goto IL_012d;
IL_00b8:
    stack0_3__ = k;
    if (stack0_3__ != 0) goto IL_00c0;
    stack0_3__ = l;
    if (stack0_3__ == 0) goto IL_0127;
IL_00c0:
    stack0_3__ = 1;
    num3 = stack0_3__;
    goto IL_0122;
IL_00c5:
    stack0_3__ = 1;
    num4 = stack0_3__;
    goto IL_0117;
IL_00ca:
    stack0_2__ = &val2;
    stack1_0__ = k;
    stack2_0__ = num3;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack1_1__ = (float)stack1_0__;
    stack2_0__ = l;
    stack3_0__ = num4;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack2_1__ = (float)stack2_0__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_2__, stack1_1__, stack2_1__);
    frame__.stack0_4__ = this__;
    stack1_4__ = data;
    stack1_3__ = stack1_4__.TargetPosition;
    stack2_2__ = val2;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_2__);
    stack0_5__ = Monocle_Entity_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_4__, stack1_3__);
    if (stack0_5__ != false) goto IL_0111;
    frame__.stack0_4__ = this__;
    stack1_4__ = data;
    stack1_3__ = stack1_4__.TargetPosition;
    stack2_2__ = val2;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_2__);
    frame__.stack0_4__->Position = stack1_3__;
    stack0_0__ = data;
    frame__.stack0_1__ = stack0_0__.Pusher;
    stack1_0__ = 0;
    frame__.stack0_1__->Collidable = (bool)stack1_0__;
    stack0_3__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_0111:
    stack0_3__ = num4;
    stack1_0__ = 2;
    stack0_3__ = stack0_3__ - stack1_0__;
    num4 = stack0_3__;
IL_0117:
    stack0_3__ = num4;
    stack1_0__ = -1;
    if (stack0_3__ >= stack1_0__) goto IL_00ca;
    stack0_3__ = num3;
    stack1_0__ = 2;
    stack0_3__ = stack0_3__ - stack1_0__;
    num3 = stack0_3__;
IL_0122:
    stack0_3__ = num3;
    stack1_0__ = -1;
    if (stack0_3__ >= stack1_0__) goto IL_00c5;
IL_0127:
    stack0_3__ = l;
    stack1_0__ = 1;
    stack0_3__ = stack0_3__ + stack1_0__;
    l = stack0_3__;
IL_012d:
    stack0_3__ = l;
    stack1_0__ = wiggleY;
    if (stack0_3__ <= stack1_0__) goto IL_00b8;
    stack0_3__ = k;
    stack1_0__ = 1;
    stack0_3__ = stack0_3__ + stack1_0__;
    k = stack0_3__;
IL_0138:
    stack0_3__ = k;
    stack1_0__ = wiggleX;
    if (stack0_3__ <= stack1_0__) goto IL_00b0;
    stack0_0__ = data;
    frame__.stack0_1__ = stack0_0__.Pusher;
    stack1_0__ = 0;
    frame__.stack0_1__->Collidable = (bool)stack1_0__;
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Actor.IsRiding(Celeste.JumpThru)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Actor_IsRiding__Celeste_JumpThru_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Actor* stack0_0__;
    Celeste_JumpThru* stack1_0__;
    Celeste_Actor* stack2_0__;
} Celeste_Actor_IsRiding__Celeste_JumpThru_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Actor_IsRiding__Celeste_JumpThru(Celeste_Actor* this__, Celeste_JumpThru* jumpThru)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Actor_IsRiding__Celeste_JumpThru_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->IgnoreJumpThrus;
    if (stack0_1__ == false) goto IL_000a;
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_000a:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = jumpThru;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Position;
    stack3_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_0__);
    stack0_1__ = Monocle_Entity_CollideCheckOutside__Monocle_Entity_Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_0__, stack2_1__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Actor.IsRiding(Celeste.Solid)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Actor_IsRiding__Celeste_Solid_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Actor* stack0_0__;
    Celeste_Solid* stack1_0__;
    Celeste_Actor* stack2_0__;
} Celeste_Actor_IsRiding__Celeste_Solid_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Actor_IsRiding__Celeste_Solid(Celeste_Actor* this__, Celeste_Solid* solid)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Actor_IsRiding__Celeste_Solid_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = solid;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Position;
    stack3_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_0__);
    stack0_1__ = Monocle_Entity_CollideCheck__Monocle_Entity_Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_0__, stack2_1__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Actor.OnGround(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Actor_OnGround__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Actor* stack0_0__;
    Celeste_Actor* stack1_0__;
} Celeste_Actor_OnGround__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Actor_OnGround__System_Int32(Celeste_Actor* this__, int32_t downCheck)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack3_0__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Actor_OnGround__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack3_0__ = downCheck;
    stack3_1__ = (float)stack3_0__;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_0__, stack3_1__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    stack0_1__ = Monocle_Entity_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    if (stack0_1__ != false) goto IL_0047;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->IgnoreJumpThrus;
    if (stack0_1__ != false) goto IL_0045;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack3_0__ = downCheck;
    stack3_1__ = (float)stack3_0__;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_0__, stack3_1__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    stack0_1__ = Monocle_Entity_CollideCheckOutside_JumpThru___Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
IL_0045:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_0047:
    stack0_2__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.Actor.OnGround(Microsoft.Xna.Framework.Vector2,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Actor_OnGround__Microsoft_Xna_Framework_Vector2_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Actor* stack0_0__;
    Celeste_Actor* stack1_2__;
} Celeste_Actor_OnGround__Microsoft_Xna_Framework_Vector2_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Actor_OnGround__Microsoft_Xna_Framework_Vector2_System_Int32(Celeste_Actor* this__, Microsoft_Xna_Framework_Vector2 at, int32_t downCheck)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    bool stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Actor_OnGround__Microsoft_Xna_Framework_Vector2_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Position;
    position = stack0_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = at;
    frame__.stack0_0__->Position = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = downCheck;
    stack0_2__ = Celeste_Actor_OnGround__System_Int32(frame__.stack0_0__, stack1_1__);
    frame__.stack1_2__ = this__;
    stack2_0__ = position;
    frame__.stack1_2__->Position = stack2_0__;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.Actor.ZeroRemainderX()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Actor_ZeroRemainderX_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Actor* stack0_0__;
} Celeste_Actor_ZeroRemainderX_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Actor_ZeroRemainderX(Celeste_Actor* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Actor_ZeroRemainderX_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->movementCounter;
    stack1_0__ = 0.0f;
    stack0_1__->X = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Actor.ZeroRemainderY()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Actor_ZeroRemainderY_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Actor* stack0_0__;
} Celeste_Actor_ZeroRemainderY_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Actor_ZeroRemainderY(Celeste_Actor* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Actor_ZeroRemainderY_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->movementCounter;
    stack1_0__ = 0.0f;
    stack0_1__->Y = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Actor.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Actor_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Actor* stack0_0__;
    Celeste_Actor* stack1_2__;
} Celeste_Actor_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Actor_Update(Celeste_Actor* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_1__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Actor_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    Celeste_Actor_set_LiftSpeed__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->liftSpeedTimer;
    stack1_1__ = 0.0f;
    if (!(stack0_1__ > stack1_1__)) goto IL_0048;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->liftSpeedTimer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_0__->liftSpeedTimer = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->liftSpeedTimer;
    stack1_1__ = 0.0f;
    if (!(stack0_1__ <= stack1_1__)) goto IL_0048;
    frame__.stack0_0__ = this__;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_0__->lastLiftSpeed = stack1_0__;
IL_0048:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Actor.ResetLiftSpeed()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Actor_ResetLiftSpeed_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Actor_ResetLiftSpeed_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Actor_ResetLiftSpeed(Celeste_Actor* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Actor_ResetLiftSpeed_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string767__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Actor.MoveH(System.Single,Celeste.Collision,Celeste.Solid)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Actor_MoveH__System_Single_Celeste_Collision_Celeste_Solid_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Actor* stack0_0__;
    Celeste_Collision* stack2_2__;
    Celeste_Solid* stack3_0__;
} Celeste_Actor_MoveH__System_Single_Celeste_Collision_Celeste_Solid_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Actor_MoveH__System_Single_Celeste_Collision_Celeste_Solid(Celeste_Actor* this__, float moveH, Celeste_Collision* onCollide, Celeste_Solid* pusher)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float* stack0_2__;
    float stack0_3__;
    double stack0_4__;
    int32_t stack0_5__;
    bool stack0_6__;
    float* stack1_0__;
    float stack1_1__;
    int32_t stack1_2__;
    float stack2_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Actor_MoveH__System_Single_Celeste_Collision_Celeste_Solid_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->movementCounter;
    stack0_2__ = &stack0_1__->X;
    stack1_0__ = stack0_2__;
    stack1_1__ = *stack1_0__;
    stack2_0__ = moveH;
    stack1_1__ = stack1_1__ + stack2_0__;
    *stack0_2__ = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->movementCounter;
    stack0_3__ = stack0_1__->X;
    stack0_4__ = (double)stack0_3__;
    stack1_2__ = 0;
    stack0_4__ = System_Math_Round__System_Double_System_MidpointRounding(stack0_4__, (System_MidpointRounding)stack1_2__);
    stack0_5__ = (int32_t)stack0_4__;
    num = stack0_5__;
    stack0_5__ = num;
    if (stack0_5__ == 0) goto IL_0042;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->movementCounter;
    stack0_2__ = &stack0_1__->X;
    stack1_0__ = stack0_2__;
    stack1_1__ = *stack1_0__;
    stack2_1__ = num;
    stack2_0__ = (float)stack2_1__;
    stack1_1__ = stack1_1__ - stack2_0__;
    *stack0_2__ = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = num;
    frame__.stack2_2__ = onCollide;
    frame__.stack3_0__ = pusher;
    stack0_6__ = Celeste_Actor_MoveHExact__System_Int32_Celeste_Collision_Celeste_Solid(frame__.stack0_0__, stack1_2__, frame__.stack2_2__, frame__.stack3_0__);
    il2c_return_unlink_with_value(&frame__, stack0_6__);
IL_0042:
    stack0_5__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_5__);
}

///////////////////////////////////////
// [3] Celeste.Actor.MoveV(System.Single,Celeste.Collision,Celeste.Solid)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Actor_MoveV__System_Single_Celeste_Collision_Celeste_Solid_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Actor* stack0_0__;
    Celeste_Collision* stack2_2__;
    Celeste_Solid* stack3_0__;
} Celeste_Actor_MoveV__System_Single_Celeste_Collision_Celeste_Solid_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Actor_MoveV__System_Single_Celeste_Collision_Celeste_Solid(Celeste_Actor* this__, float moveV, Celeste_Collision* onCollide, Celeste_Solid* pusher)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float* stack0_2__;
    float stack0_3__;
    double stack0_4__;
    int32_t stack0_5__;
    bool stack0_6__;
    float* stack1_0__;
    float stack1_1__;
    int32_t stack1_2__;
    float stack2_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Actor_MoveV__System_Single_Celeste_Collision_Celeste_Solid_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->movementCounter;
    stack0_2__ = &stack0_1__->Y;
    stack1_0__ = stack0_2__;
    stack1_1__ = *stack1_0__;
    stack2_0__ = moveV;
    stack1_1__ = stack1_1__ + stack2_0__;
    *stack0_2__ = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->movementCounter;
    stack0_3__ = stack0_1__->Y;
    stack0_4__ = (double)stack0_3__;
    stack1_2__ = 0;
    stack0_4__ = System_Math_Round__System_Double_System_MidpointRounding(stack0_4__, (System_MidpointRounding)stack1_2__);
    stack0_5__ = (int32_t)stack0_4__;
    num = stack0_5__;
    stack0_5__ = num;
    if (stack0_5__ == 0) goto IL_0042;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->movementCounter;
    stack0_2__ = &stack0_1__->Y;
    stack1_0__ = stack0_2__;
    stack1_1__ = *stack1_0__;
    stack2_1__ = num;
    stack2_0__ = (float)stack2_1__;
    stack1_1__ = stack1_1__ - stack2_0__;
    *stack0_2__ = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = num;
    frame__.stack2_2__ = onCollide;
    frame__.stack3_0__ = pusher;
    stack0_6__ = Celeste_Actor_MoveVExact__System_Int32_Celeste_Collision_Celeste_Solid(frame__.stack0_0__, stack1_2__, frame__.stack2_2__, frame__.stack3_0__);
    il2c_return_unlink_with_value(&frame__, stack0_6__);
IL_0042:
    stack0_5__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_5__);
}

///////////////////////////////////////
// [3] Celeste.Actor.MoveHExact(System.Int32,Celeste.Collision,Celeste.Solid)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Actor_MoveHExact__System_Int32_Celeste_Collision_Celeste_Solid_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Solid* solid;
    Celeste_Actor* stack0_1__;
    Celeste_Solid* stack0_3__;
    Celeste_Collision* stack0_5__;
    Celeste_Actor* stack1_1__;
    Celeste_Solid* stack2_3__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local4___type__;
    const Celeste_CollisionData* local4___value_ptr__;
    const IL2C_RUNTIME_TYPE stack1_4___type__;
    const Celeste_CollisionData* stack1_4___value_ptr__;
} Celeste_Actor_MoveHExact__System_Int32_Celeste_Collision_Celeste_Solid_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Actor_MoveHExact__System_Int32_Celeste_Collision_Celeste_Solid(Celeste_Actor* this__, int32_t moveH, Celeste_Collision* onCollide, Celeste_Solid* pusher)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 targetPosition;
    memset(&targetPosition, 0x00, sizeof targetPosition);
    int32_t num = 0;
    int32_t num2 = 0;
    Celeste_CollisionData local4__;
    memset(&local4__, 0x00, sizeof local4__);
    int32_t local5__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack0_2__;
    Microsoft_Xna_Framework_Vector2* stack0_4__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_2__;
    Celeste_CollisionData* stack1_3__;
    Celeste_CollisionData stack1_4__;
    memset(&stack1_4__, 0, sizeof stack1_4__);
    int32_t stack1_5__;
    int32_t stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    int32_t stack3_0__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Actor_MoveHExact__System_Int32_Celeste_Collision_Celeste_Solid_EXECUTION_FRAME__ frame__ =
        { NULL, 6, 2, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_CollisionData), NULL, il2c_typeof(Celeste_CollisionData), NULL };
    frame__.local4___value_ptr__ = &local4__;
    frame__.stack1_4___value_ptr__ = &stack1_4__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = moveH;
    local5__ = stack0_0__;
    frame__.stack0_1__ = this__;
    stack0_2__ = frame__.stack0_1__->Position;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack2_0__ = local5__;
    stack2_1__ = (float)stack2_0__;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_0__, stack2_1__);
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_0__);
    targetPosition = stack0_2__;
    stack0_0__ = local5__;
    stack0_0__ = System_Math_Sign__System_Int32(stack0_0__);
    num = stack0_0__;
    stack0_0__ = 0;
    num2 = stack0_0__;
    goto IL_00c8;
IL_002b:
    frame__.stack0_1__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->Position;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack3_0__ = num;
    stack3_1__ = (float)stack3_0__;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_1__);
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_0__, stack2_2__);
    frame__.stack0_3__ = Monocle_Entity_CollideFirst_Solid___Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_1__, stack1_0__);
    frame__.solid = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.solid;
    if (frame__.stack0_3__ == NULL) goto IL_00af;
    frame__.stack0_1__ = this__;
    stack0_4__ = &frame__.stack0_1__->movementCounter;
    stack1_2__ = 0.0f;
    stack0_4__->X = stack1_2__;
    frame__.stack0_5__ = onCollide;
    if (frame__.stack0_5__ == NULL) goto IL_00ad;
    frame__.stack0_5__ = onCollide;
    stack1_3__ = &local4__;
    memset(stack1_3__, 0x00, sizeof(Celeste_CollisionData));
    stack1_3__ = &local4__;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack3_0__ = num;
    stack3_1__ = (float)stack3_0__;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_1__);
    stack1_3__->Direction = stack2_2__;
    stack1_3__ = &local4__;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack3_0__ = num2;
    stack3_1__ = (float)stack3_0__;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_1__);
    stack1_3__->Moved = stack2_2__;
    stack1_3__ = &local4__;
    stack2_2__ = targetPosition;
    stack1_3__->TargetPosition = stack2_2__;
    stack1_3__ = &local4__;
    frame__.stack2_3__ = frame__.solid;
    stack1_3__->Hit = (Celeste_Platform*)frame__.stack2_3__;
    stack1_3__ = &local4__;
    frame__.stack2_3__ = pusher;
    stack1_3__->Pusher = frame__.stack2_3__;
    stack1_4__ = local4__;
    Celeste_Collision_Invoke__Celeste_CollisionData(frame__.stack0_5__, stack1_4__);
IL_00ad:
    stack0_0__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_0__);
IL_00af:
    stack0_0__ = num2;
    stack1_5__ = num;
    stack0_0__ = stack0_0__ + stack1_5__;
    num2 = stack0_0__;
    stack0_0__ = local5__;
    stack1_5__ = num;
    stack0_0__ = stack0_0__ - stack1_5__;
    local5__ = stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = num;
    stack2_1__ = (float)stack2_0__;
    stack1_2__ = stack1_2__ + stack2_1__;
    Monocle_Entity_set_X__System_Single((Monocle_Entity*)frame__.stack0_1__, stack1_2__);
IL_00c8:
    stack0_0__ = local5__;
    if (stack0_0__ != 0) goto IL_002b;
    stack0_0__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Actor.MoveVExact(System.Int32,Celeste.Collision,Celeste.Solid)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Actor_MoveVExact__System_Int32_Celeste_Collision_Celeste_Solid_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Platform* platform;
    Celeste_Actor* stack0_1__;
    Celeste_Solid* stack0_3__;
    Celeste_Platform* stack0_4__;
    Celeste_Collision* stack0_6__;
    Celeste_JumpThru* stack0_8__;
    Celeste_Actor* stack1_1__;
    Celeste_Platform* stack2_3__;
    Celeste_Solid* stack2_4__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local4___type__;
    const Celeste_CollisionData* local4___value_ptr__;
    const IL2C_RUNTIME_TYPE stack1_4___type__;
    const Celeste_CollisionData* stack1_4___value_ptr__;
} Celeste_Actor_MoveVExact__System_Int32_Celeste_Collision_Celeste_Solid_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Actor_MoveVExact__System_Int32_Celeste_Collision_Celeste_Solid(Celeste_Actor* this__, int32_t moveV, Celeste_Collision* onCollide, Celeste_Solid* pusher)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 targetPosition;
    memset(&targetPosition, 0x00, sizeof targetPosition);
    int32_t num = 0;
    int32_t num2 = 0;
    Celeste_CollisionData local4__;
    memset(&local4__, 0x00, sizeof local4__);
    int32_t local5__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack0_2__;
    Microsoft_Xna_Framework_Vector2* stack0_5__;
    bool stack0_7__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_2__;
    Celeste_CollisionData* stack1_3__;
    Celeste_CollisionData stack1_4__;
    memset(&stack1_4__, 0, sizeof stack1_4__);
    int32_t stack1_5__;
    int32_t stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    int32_t stack3_0__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Actor_MoveVExact__System_Int32_Celeste_Collision_Celeste_Solid_EXECUTION_FRAME__ frame__ =
        { NULL, 9, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_CollisionData), NULL, il2c_typeof(Celeste_CollisionData), NULL };
    frame__.local4___value_ptr__ = &local4__;
    frame__.stack1_4___value_ptr__ = &stack1_4__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = moveV;
    local5__ = stack0_0__;
    frame__.stack0_1__ = this__;
    stack0_2__ = frame__.stack0_1__->Position;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack2_0__ = local5__;
    stack2_1__ = (float)stack2_0__;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_0__, stack2_1__);
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_0__);
    targetPosition = stack0_2__;
    stack0_0__ = local5__;
    stack0_0__ = System_Math_Sign__System_Int32(stack0_0__);
    num = stack0_0__;
    stack0_0__ = 0;
    num2 = stack0_0__;
    goto IL_015f;
IL_002b:
    frame__.stack0_1__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->Position;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack3_0__ = num;
    stack3_1__ = (float)stack3_0__;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_1__);
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_0__, stack2_2__);
    frame__.stack0_3__ = Monocle_Entity_CollideFirst_Solid___Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_1__, stack1_0__);
    frame__.platform = (Celeste_Platform*)frame__.stack0_3__;
    frame__.stack0_4__ = frame__.platform;
    if (frame__.stack0_4__ == NULL) goto IL_00af;
    frame__.stack0_1__ = this__;
    stack0_5__ = &frame__.stack0_1__->movementCounter;
    stack1_2__ = 0.0f;
    stack0_5__->Y = stack1_2__;
    frame__.stack0_6__ = onCollide;
    if (frame__.stack0_6__ == NULL) goto IL_00ad;
    frame__.stack0_6__ = onCollide;
    stack1_3__ = &local4__;
    memset(stack1_3__, 0x00, sizeof(Celeste_CollisionData));
    stack1_3__ = &local4__;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack3_0__ = num;
    stack3_1__ = (float)stack3_0__;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_1__);
    stack1_3__->Direction = stack2_2__;
    stack1_3__ = &local4__;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack3_0__ = num2;
    stack3_1__ = (float)stack3_0__;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_1__);
    stack1_3__->Moved = stack2_2__;
    stack1_3__ = &local4__;
    stack2_2__ = targetPosition;
    stack1_3__->TargetPosition = stack2_2__;
    stack1_3__ = &local4__;
    frame__.stack2_3__ = frame__.platform;
    stack1_3__->Hit = frame__.stack2_3__;
    stack1_3__ = &local4__;
    frame__.stack2_4__ = pusher;
    stack1_3__->Pusher = frame__.stack2_4__;
    stack1_4__ = local4__;
    Celeste_Collision_Invoke__Celeste_CollisionData(frame__.stack0_6__, stack1_4__);
IL_00ad:
    stack0_0__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_0__);
IL_00af:
    stack0_0__ = local5__;
    stack1_5__ = 0;
    if (stack0_0__ <= stack1_5__) goto IL_0146;
    frame__.stack0_1__ = this__;
    stack0_7__ = frame__.stack0_1__->IgnoreJumpThrus;
    if (stack0_7__ != false) goto IL_0146;
    frame__.stack0_1__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->Position;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack3_0__ = num;
    stack3_1__ = (float)stack3_0__;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_1__);
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_0__, stack2_2__);
    frame__.stack0_8__ = Monocle_Entity_CollideFirstOutside_JumpThru___Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_1__, stack1_0__);
    frame__.platform = (Celeste_Platform*)frame__.stack0_8__;
    frame__.stack0_4__ = frame__.platform;
    if (frame__.stack0_4__ == NULL) goto IL_0146;
    frame__.stack0_1__ = this__;
    stack0_5__ = &frame__.stack0_1__->movementCounter;
    stack1_2__ = 0.0f;
    stack0_5__->Y = stack1_2__;
    frame__.stack0_6__ = onCollide;
    if (frame__.stack0_6__ == NULL) goto IL_0144;
    frame__.stack0_6__ = onCollide;
    stack1_3__ = &local4__;
    memset(stack1_3__, 0x00, sizeof(Celeste_CollisionData));
    stack1_3__ = &local4__;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack3_0__ = num;
    stack3_1__ = (float)stack3_0__;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_1__);
    stack1_3__->Direction = stack2_2__;
    stack1_3__ = &local4__;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack3_0__ = num2;
    stack3_1__ = (float)stack3_0__;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_1__);
    stack1_3__->Moved = stack2_2__;
    stack1_3__ = &local4__;
    stack2_2__ = targetPosition;
    stack1_3__->TargetPosition = stack2_2__;
    stack1_3__ = &local4__;
    frame__.stack2_3__ = frame__.platform;
    stack1_3__->Hit = frame__.stack2_3__;
    stack1_3__ = &local4__;
    frame__.stack2_4__ = pusher;
    stack1_3__->Pusher = frame__.stack2_4__;
    stack1_4__ = local4__;
    Celeste_Collision_Invoke__Celeste_CollisionData(frame__.stack0_6__, stack1_4__);
IL_0144:
    stack0_0__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_0__);
IL_0146:
    stack0_0__ = num2;
    stack1_5__ = num;
    stack0_0__ = stack0_0__ + stack1_5__;
    num2 = stack0_0__;
    stack0_0__ = local5__;
    stack1_5__ = num;
    stack0_0__ = stack0_0__ - stack1_5__;
    local5__ = stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = num;
    stack2_1__ = (float)stack2_0__;
    stack1_2__ = stack1_2__ + stack2_1__;
    Monocle_Entity_set_Y__System_Single((Monocle_Entity*)frame__.stack0_1__, stack1_2__);
IL_015f:
    stack0_0__ = local5__;
    if (stack0_0__ != 0) goto IL_002b;
    stack0_0__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Actor.MoveTowardsX(System.Single,System.Single,Celeste.Collision)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Actor_MoveTowardsX__System_Single_System_Single_Celeste_Collision_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Actor* stack0_0__;
    Celeste_Collision* stack2_1__;
} Celeste_Actor_MoveTowardsX__System_Single_System_Single_Celeste_Collision_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Actor_MoveTowardsX__System_Single_System_Single_Celeste_Collision(Celeste_Actor* this__, float targetX, float maxAmount, Celeste_Collision* onCollide)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float toX = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    float stack0_2__;
    float stack1_0__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Actor_MoveTowardsX__System_Single_System_Single_Celeste_Collision_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_Actor_get_ExactPosition(frame__.stack0_0__);
    stack0_2__ = stack0_1__.X;
    stack1_0__ = targetX;
    stack2_0__ = maxAmount;
    stack0_2__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack0_2__, stack1_0__, stack2_0__);
    toX = stack0_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = toX;
    frame__.stack2_1__ = onCollide;
    Celeste_Actor_MoveToX__System_Single_Celeste_Collision(frame__.stack0_0__, stack1_0__, frame__.stack2_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Actor.MoveTowardsY(System.Single,System.Single,Celeste.Collision)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Actor_MoveTowardsY__System_Single_System_Single_Celeste_Collision_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Actor* stack0_0__;
    Celeste_Collision* stack2_1__;
} Celeste_Actor_MoveTowardsY__System_Single_System_Single_Celeste_Collision_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Actor_MoveTowardsY__System_Single_System_Single_Celeste_Collision(Celeste_Actor* this__, float targetY, float maxAmount, Celeste_Collision* onCollide)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float toY = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    float stack0_2__;
    float stack1_0__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Actor_MoveTowardsY__System_Single_System_Single_Celeste_Collision_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_Actor_get_ExactPosition(frame__.stack0_0__);
    stack0_2__ = stack0_1__.Y;
    stack1_0__ = targetY;
    stack2_0__ = maxAmount;
    stack0_2__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack0_2__, stack1_0__, stack2_0__);
    toY = stack0_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = toY;
    frame__.stack2_1__ = onCollide;
    Celeste_Actor_MoveToY__System_Single_Celeste_Collision(frame__.stack0_0__, stack1_0__, frame__.stack2_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Actor.MoveToX(System.Single,Celeste.Collision)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Actor_MoveToX__System_Single_Celeste_Collision_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Actor* stack0_0__;
    Celeste_Actor* stack2_0__;
    Celeste_Collision* stack2_3__;
} Celeste_Actor_MoveToX__System_Single_Celeste_Collision_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Actor_MoveToX__System_Single_Celeste_Collision(Celeste_Actor* this__, float toX, Celeste_Collision* onCollide)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack2_2__;
    untyped_ptr stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Actor_MoveToX__System_Single_Celeste_Collision_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = toX;
    frame__.stack2_0__ = this__;
    stack2_1__ = Celeste_Actor_get_ExactPosition(frame__.stack2_0__);
    stack2_2__ = stack2_1__.X;
    stack1_0__ = stack1_0__ - stack2_2__;
    frame__.stack2_3__ = onCollide;
    stack3_0__ = NULL;
    stack0_1__ = Celeste_Actor_MoveH__System_Single_Celeste_Collision_Celeste_Solid(frame__.stack0_0__, stack1_0__, frame__.stack2_3__, (Celeste_Solid*)stack3_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Actor.MoveToY(System.Single,Celeste.Collision)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Actor_MoveToY__System_Single_Celeste_Collision_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Actor* stack0_0__;
    Celeste_Actor* stack2_0__;
    Celeste_Collision* stack2_3__;
} Celeste_Actor_MoveToY__System_Single_Celeste_Collision_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Actor_MoveToY__System_Single_Celeste_Collision(Celeste_Actor* this__, float toY, Celeste_Collision* onCollide)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack2_2__;
    untyped_ptr stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Actor_MoveToY__System_Single_Celeste_Collision_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = toY;
    frame__.stack2_0__ = this__;
    stack2_1__ = Celeste_Actor_get_ExactPosition(frame__.stack2_0__);
    stack2_2__ = stack2_1__.Y;
    stack1_0__ = stack1_0__ - stack2_2__;
    frame__.stack2_3__ = onCollide;
    stack3_0__ = NULL;
    stack0_1__ = Celeste_Actor_MoveV__System_Single_Celeste_Collision_Celeste_Solid(frame__.stack0_0__, stack1_0__, frame__.stack2_3__, (Celeste_Solid*)stack3_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Actor.NaiveMove(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Actor_NaiveMove__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Actor* stack0_0__;
    Celeste_Actor* stack1_0__;
} Celeste_Actor_NaiveMove__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Actor_NaiveMove__Microsoft_Xna_Framework_Vector2(Celeste_Actor* this__, Microsoft_Xna_Framework_Vector2 amount)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;
    int32_t num2 = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float stack0_2__;
    double stack0_3__;
    int32_t stack0_4__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack2_1__;
    float stack2_2__;
    int32_t stack3_0__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Actor_NaiveMove__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->movementCounter;
    stack2_0__ = amount;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    frame__.stack0_0__->movementCounter = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->movementCounter;
    stack0_2__ = stack0_1__->X;
    stack0_3__ = (double)stack0_2__;
    stack0_3__ = System_Math_Round__System_Double(stack0_3__);
    stack0_4__ = (int32_t)stack0_3__;
    num = stack0_4__;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->movementCounter;
    stack0_2__ = stack0_1__->Y;
    stack0_3__ = (double)stack0_2__;
    stack0_3__ = System_Math_Round__System_Double(stack0_3__);
    stack0_4__ = (int32_t)stack0_3__;
    num2 = stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_1__ = num;
    stack2_2__ = (float)stack2_1__;
    stack3_0__ = num2;
    stack3_1__ = (float)stack3_0__;
    memset(&stack2_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_0__, stack2_2__, stack3_1__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    frame__.stack0_0__->Position = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->movementCounter;
    stack2_1__ = num;
    stack2_2__ = (float)stack2_1__;
    stack3_0__ = num2;
    stack3_1__ = (float)stack3_0__;
    memset(&stack2_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_0__, stack2_2__, stack3_1__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    frame__.stack0_0__->movementCounter = stack1_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Actor_VTABLE_DECL__ Celeste_Actor_VTABLE__ = {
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
    (void (*)(void*))Celeste_Actor_Update,
    (bool (*)(void*, Celeste_JumpThru*))Celeste_Actor_IsRiding__Celeste_JumpThru,
    (bool (*)(void*, Celeste_Solid*))Celeste_Actor_IsRiding__Celeste_Solid,
    (void (*)(void*, Celeste_CollisionData))Celeste_Actor_OnSquish__Celeste_CollisionData,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_Actor_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Actor, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_Actor_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Actor, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Actor, "Celeste.Actor", IL2C_TYPE_REFERENCE, sizeof(Celeste_Actor), Monocle_Entity, 4, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Actor, SquishCallback)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Actor, Microsoft_Xna_Framework_Vector2, movementCounter)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Actor, Microsoft_Xna_Framework_Vector2, currentLiftSpeed)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Actor, Microsoft_Xna_Framework_Vector2, lastLiftSpeed)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Actor, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Actor, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
