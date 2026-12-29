// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.VirtualJoystick

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.VirtualJoystick

extern /* private */ void Monocle_VirtualJoystick_set_Value__Microsoft_Xna_Framework_Vector2(Monocle_VirtualJoystick* this__, Microsoft_Xna_Framework_Vector2 value);
extern /* private */ void Monocle_VirtualJoystick_set_PreviousValue__Microsoft_Xna_Framework_Vector2(Monocle_VirtualJoystick* this__, Microsoft_Xna_Framework_Vector2 value);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.VirtualJoystick

///////////////////////////////////////
// [3] Monocle.VirtualJoystick.get_Value()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualJoystick_get_Value_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualJoystick* stack0_0__;
} Monocle_VirtualJoystick_get_Value_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_VirtualJoystick_get_Value(Monocle_VirtualJoystick* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualJoystick_get_Value_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_Value_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.VirtualJoystick.set_Value(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualJoystick_set_Value__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualJoystick* stack0_0__;
} Monocle_VirtualJoystick_set_Value__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_VirtualJoystick_set_Value__Microsoft_Xna_Framework_Vector2(Monocle_VirtualJoystick* this__, Microsoft_Xna_Framework_Vector2 value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualJoystick_set_Value__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_Value_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.VirtualJoystick.get_PreviousValue()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualJoystick_get_PreviousValue_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_VirtualJoystick_get_PreviousValue_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_VirtualJoystick_get_PreviousValue(Monocle_VirtualJoystick* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualJoystick_get_PreviousValue_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string738__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.VirtualJoystick.set_PreviousValue(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualJoystick_set_PreviousValue__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualJoystick* stack0_0__;
} Monocle_VirtualJoystick_set_PreviousValue__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_VirtualJoystick_set_PreviousValue__Microsoft_Xna_Framework_Vector2(Monocle_VirtualJoystick* this__, Microsoft_Xna_Framework_Vector2 value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualJoystick_set_PreviousValue__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_PreviousValue_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.VirtualJoystick..ctor(Monocle.Binding,Monocle.Binding,Monocle.Binding,Monocle.Binding,System.Int32,System.Single,Monocle.VirtualInput.OverlapBehaviors)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualJoystick__ctor__Monocle_Binding_Monocle_Binding_Monocle_Binding_Monocle_Binding_System_Int32_System_Single_Monocle_VirtualInput_OverlapBehaviors_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualJoystick* stack0_0__;
    Monocle_Binding* stack1_0__;
} Monocle_VirtualJoystick__ctor__Monocle_Binding_Monocle_Binding_Monocle_Binding_Monocle_Binding_System_Int32_System_Single_Monocle_VirtualInput_OverlapBehaviors_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_VirtualJoystick__ctor__Monocle_Binding_Monocle_Binding_Monocle_Binding_Monocle_Binding_System_Int32_System_Single_Monocle_VirtualInput_OverlapBehaviors(Monocle_VirtualJoystick* this__, Monocle_Binding* up, Monocle_Binding* down, Monocle_Binding* left, Monocle_Binding* right, int32_t gamepadIndex, float threshold, Monocle_VirtualInput_OverlapBehaviors overlapBehavior)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    float stack1_2__;
    Monocle_VirtualInput_OverlapBehaviors stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualJoystick__ctor__Monocle_Binding_Monocle_Binding_Monocle_Binding_Monocle_Binding_System_Int32_System_Single_Monocle_VirtualInput_OverlapBehaviors_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_VirtualInput__ctor((Monocle_VirtualInput*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = up;
    frame__.stack0_0__->Up = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = down;
    frame__.stack0_0__->Down = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = left;
    frame__.stack0_0__->Left = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = right;
    frame__.stack0_0__->Right = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = gamepadIndex;
    frame__.stack0_0__->GamepadIndex = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = threshold;
    frame__.stack0_0__->Threshold = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = overlapBehavior;
    frame__.stack0_0__->OverlapBehavior = stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.VirtualJoystick..ctor(Monocle.Binding,Monocle.Binding,Monocle.Binding,Monocle.Binding,Monocle.Binding,Monocle.Binding,Monocle.Binding,Monocle.Binding,System.Int32,System.Single,Monocle.VirtualInput.OverlapBehaviors)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualJoystick__ctor__Monocle_Binding_Monocle_Binding_Monocle_Binding_Monocle_Binding_Monocle_Binding_Monocle_Binding_Monocle_Binding_Monocle_Binding_System_Int32_System_Single_Monocle_VirtualInput_OverlapBehaviors_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualJoystick* stack0_0__;
    Monocle_Binding* stack1_0__;
} Monocle_VirtualJoystick__ctor__Monocle_Binding_Monocle_Binding_Monocle_Binding_Monocle_Binding_Monocle_Binding_Monocle_Binding_Monocle_Binding_Monocle_Binding_System_Int32_System_Single_Monocle_VirtualInput_OverlapBehaviors_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_VirtualJoystick__ctor__Monocle_Binding_Monocle_Binding_Monocle_Binding_Monocle_Binding_Monocle_Binding_Monocle_Binding_Monocle_Binding_Monocle_Binding_System_Int32_System_Single_Monocle_VirtualInput_OverlapBehaviors(Monocle_VirtualJoystick* this__, Monocle_Binding* up, Monocle_Binding* upAlt, Monocle_Binding* down, Monocle_Binding* downAlt, Monocle_Binding* left, Monocle_Binding* leftAlt, Monocle_Binding* right, Monocle_Binding* rightAlt, int32_t gamepadIndex, float threshold, Monocle_VirtualInput_OverlapBehaviors overlapBehavior)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    float stack1_2__;
    Monocle_VirtualInput_OverlapBehaviors stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualJoystick__ctor__Monocle_Binding_Monocle_Binding_Monocle_Binding_Monocle_Binding_Monocle_Binding_Monocle_Binding_Monocle_Binding_Monocle_Binding_System_Int32_System_Single_Monocle_VirtualInput_OverlapBehaviors_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_VirtualInput__ctor((Monocle_VirtualInput*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = up;
    frame__.stack0_0__->Up = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = down;
    frame__.stack0_0__->Down = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = left;
    frame__.stack0_0__->Left = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = right;
    frame__.stack0_0__->Right = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = upAlt;
    frame__.stack0_0__->UpAlt = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = downAlt;
    frame__.stack0_0__->DownAlt = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = leftAlt;
    frame__.stack0_0__->LeftAlt = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = rightAlt;
    frame__.stack0_0__->RightAlt = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = gamepadIndex;
    frame__.stack0_0__->GamepadIndex = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = threshold;
    frame__.stack0_0__->Threshold = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = overlapBehavior;
    frame__.stack0_0__->OverlapBehavior = stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.VirtualJoystick.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualJoystick_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualJoystick* stack0_0__;
    Monocle_Binding* stack0_3__;
    Monocle_VirtualJoystick* stack1_0__;
    Monocle_VirtualJoystick* stack2_1__;
} Monocle_VirtualJoystick_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_VirtualJoystick_Update(Monocle_VirtualJoystick* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 zero;
    memset(&zero, 0x00, sizeof zero);
    float num = 0.0f;
    float num2 = 0.0f;
    float num3 = 0.0f;
    float num4 = 0.0f;
    Monocle_VirtualInput_OverlapBehaviors local5__;
    memset(&local5__, 0x00, sizeof local5__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_2__;
    float stack0_4__;
    Monocle_VirtualInput_OverlapBehaviors stack0_5__;
    Microsoft_Xna_Framework_Vector2* stack0_6__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_2__;
    float stack1_3__;
    bool stack1_4__;
    Microsoft_Xna_Framework_Vector2* stack1_5__;
    float stack2_0__;
    bool stack2_2__;
    Microsoft_Xna_Framework_Vector2* stack2_3__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualJoystick_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->value;
    frame__.stack0_0__->previousValue = stack1_1__;
    stack0_1__ = *Monocle_MInput_Disabled_REF__;
    if (stack0_1__ != false) goto IL_03f5;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->value;
    zero = stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Right;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->GamepadIndex;
    stack2_0__ = 0.0f;
    stack0_4__ = Monocle_Binding_Axis__System_Int32_System_Single(frame__.stack0_3__, stack1_2__, stack2_0__);
    num = stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Left;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->GamepadIndex;
    stack2_0__ = 0.0f;
    stack0_4__ = Monocle_Binding_Axis__System_Int32_System_Single(frame__.stack0_3__, stack1_2__, stack2_0__);
    num2 = stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Down;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->GamepadIndex;
    stack2_0__ = 0.0f;
    stack0_4__ = Monocle_Binding_Axis__System_Int32_System_Single(frame__.stack0_3__, stack1_2__, stack2_0__);
    num3 = stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Up;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->GamepadIndex;
    stack2_0__ = 0.0f;
    stack0_4__ = Monocle_Binding_Axis__System_Int32_System_Single(frame__.stack0_3__, stack1_2__, stack2_0__);
    num4 = stack0_4__;
    stack0_4__ = num;
    stack1_3__ = 0.0f;
    if (stack0_4__ != stack1_3__) goto IL_00a1;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->RightAlt;
    if (frame__.stack0_3__ == NULL) goto IL_00a1;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->RightAlt;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->GamepadIndex;
    stack2_0__ = 0.0f;
    stack0_4__ = Monocle_Binding_Axis__System_Int32_System_Single(frame__.stack0_3__, stack1_2__, stack2_0__);
    num = stack0_4__;
IL_00a1:
    stack0_4__ = num2;
    stack1_3__ = 0.0f;
    if (stack0_4__ != stack1_3__) goto IL_00c8;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->LeftAlt;
    if (frame__.stack0_3__ == NULL) goto IL_00c8;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->LeftAlt;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->GamepadIndex;
    stack2_0__ = 0.0f;
    stack0_4__ = Monocle_Binding_Axis__System_Int32_System_Single(frame__.stack0_3__, stack1_2__, stack2_0__);
    num2 = stack0_4__;
IL_00c8:
    stack0_4__ = num3;
    stack1_3__ = 0.0f;
    if (stack0_4__ != stack1_3__) goto IL_00ef;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->DownAlt;
    if (frame__.stack0_3__ == NULL) goto IL_00ef;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->DownAlt;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->GamepadIndex;
    stack2_0__ = 0.0f;
    stack0_4__ = Monocle_Binding_Axis__System_Int32_System_Single(frame__.stack0_3__, stack1_2__, stack2_0__);
    num3 = stack0_4__;
IL_00ef:
    stack0_4__ = num4;
    stack1_3__ = 0.0f;
    if (stack0_4__ != stack1_3__) goto IL_0118;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->UpAlt;
    if (frame__.stack0_3__ == NULL) goto IL_0118;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->UpAlt;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->GamepadIndex;
    stack2_0__ = 0.0f;
    stack0_4__ = Monocle_Binding_Axis__System_Int32_System_Single(frame__.stack0_3__, stack1_2__, stack2_0__);
    num4 = stack0_4__;
IL_0118:
    stack0_4__ = num;
    stack1_3__ = num2;
    if (!(stack0_4__ > stack1_3__)) goto IL_0124;
    stack0_4__ = 0.0f;
    num2 = stack0_4__;
    goto IL_012e;
IL_0124:
    stack0_4__ = num2;
    stack1_3__ = num;
    if (!(stack0_4__ > stack1_3__)) goto IL_012e;
    stack0_4__ = 0.0f;
    num = stack0_4__;
IL_012e:
    stack0_4__ = num3;
    stack1_3__ = num4;
    if (!(stack0_4__ > stack1_3__)) goto IL_013c;
    stack0_4__ = 0.0f;
    num4 = stack0_4__;
    goto IL_0147;
IL_013c:
    stack0_4__ = num4;
    stack1_3__ = num3;
    if (!(stack0_4__ > stack1_3__)) goto IL_0147;
    stack0_4__ = 0.0f;
    num3 = stack0_4__;
IL_0147:
    stack0_4__ = num;
    stack1_3__ = 0.0f;
    if (stack0_4__ == stack1_3__) goto IL_023f;
    stack0_4__ = num2;
    stack1_3__ = 0.0f;
    if (stack0_4__ == stack1_3__) goto IL_023f;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->OverlapBehavior;
    local5__ = stack0_5__;
    stack0_5__ = local5__;
    if ((uint32_t)stack0_5__ == 0u) goto IL_017d;
    if ((uint32_t)stack0_5__ == 1u) goto IL_0211;
    if ((uint32_t)stack0_5__ == 2u) goto IL_018e;
    goto IL_028a;
IL_017d:
    stack0_6__ = &zero;
    stack1_3__ = 0.0f;
    stack0_6__->X = stack1_3__;
    goto IL_028a;
IL_018e:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->hTurned;
    if (stack0_1__ != false) goto IL_01d4;
    stack0_2__ = zero;
    stack0_4__ = stack0_2__.X;
    stack1_3__ = 0.0f;
    if (!(stack0_4__ > stack1_3__)) goto IL_01b3;
    stack0_6__ = &zero;
    stack1_3__ = 0.0f;
    stack2_0__ = num2;
    stack1_3__ = stack1_3__ - stack2_0__;
    stack0_6__->X = stack1_3__;
    goto IL_01c8;
IL_01b3:
    stack0_2__ = zero;
    stack0_4__ = stack0_2__.X;
    stack1_3__ = 0.0f;
    if (!(stack0_4__ < stack1_3__)) goto IL_01c8;
    stack0_6__ = &zero;
    stack1_3__ = num;
    stack0_6__->X = stack1_3__;
IL_01c8:
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    frame__.stack0_0__->hTurned = (bool)stack1_2__;
    goto IL_028a;
IL_01d4:
    stack0_2__ = zero;
    stack0_4__ = stack0_2__.X;
    stack1_3__ = 0.0f;
    if (!(stack0_4__ > stack1_3__)) goto IL_01ee;
    stack0_6__ = &zero;
    stack1_3__ = num;
    stack0_6__->X = stack1_3__;
    goto IL_028a;
IL_01ee:
    stack0_2__ = zero;
    stack0_4__ = stack0_2__.X;
    stack1_3__ = 0.0f;
    if (!(stack0_4__ < stack1_3__)) goto IL_028a;
    stack0_6__ = &zero;
    stack1_3__ = 0.0f;
    stack2_0__ = num2;
    stack1_3__ = stack1_3__ - stack2_0__;
    stack0_6__->X = stack1_3__;
    goto IL_028a;
IL_0211:
    stack0_2__ = zero;
    stack0_4__ = stack0_2__.X;
    stack1_3__ = 0.0f;
    if (!(stack0_4__ > stack1_3__)) goto IL_0228;
    stack0_6__ = &zero;
    stack1_3__ = num;
    stack0_6__->X = stack1_3__;
    goto IL_028a;
IL_0228:
    stack0_2__ = zero;
    stack0_4__ = stack0_2__.X;
    stack1_3__ = 0.0f;
    if (!(stack0_4__ < stack1_3__)) goto IL_028a;
    stack0_6__ = &zero;
    stack1_3__ = num2;
    stack0_6__->X = stack1_3__;
    goto IL_028a;
IL_023f:
    stack0_4__ = num;
    stack1_3__ = 0.0f;
    if (stack0_4__ == stack1_3__) goto IL_0258;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    frame__.stack0_0__->hTurned = (bool)stack1_2__;
    stack0_6__ = &zero;
    stack1_3__ = num;
    stack0_6__->X = stack1_3__;
    goto IL_028a;
IL_0258:
    stack0_4__ = num2;
    stack1_3__ = 0.0f;
    if (stack0_4__ == stack1_3__) goto IL_0277;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    frame__.stack0_0__->hTurned = (bool)stack1_2__;
    stack0_6__ = &zero;
    stack1_3__ = 0.0f;
    stack2_0__ = num2;
    stack1_3__ = stack1_3__ - stack2_0__;
    stack0_6__->X = stack1_3__;
    goto IL_028a;
IL_0277:
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    frame__.stack0_0__->hTurned = (bool)stack1_2__;
    stack0_6__ = &zero;
    stack1_3__ = 0.0f;
    stack0_6__->X = stack1_3__;
IL_028a:
    stack0_4__ = num3;
    stack1_3__ = 0.0f;
    if (stack0_4__ == stack1_3__) goto IL_038c;
    stack0_4__ = num4;
    stack1_3__ = 0.0f;
    if (stack0_4__ == stack1_3__) goto IL_038c;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->OverlapBehavior;
    local5__ = stack0_5__;
    stack0_5__ = local5__;
    if ((uint32_t)stack0_5__ == 0u) goto IL_02c1;
    if ((uint32_t)stack0_5__ == 1u) goto IL_0357;
    if ((uint32_t)stack0_5__ == 2u) goto IL_02d2;
    goto IL_03d9;
IL_02c1:
    stack0_6__ = &zero;
    stack1_3__ = 0.0f;
    stack0_6__->Y = stack1_3__;
    goto IL_03d9;
IL_02d2:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->vTurned;
    if (stack0_1__ != false) goto IL_0319;
    stack0_2__ = zero;
    stack0_4__ = stack0_2__.Y;
    stack1_3__ = 0.0f;
    if (!(stack0_4__ > stack1_3__)) goto IL_02f8;
    stack0_6__ = &zero;
    stack1_3__ = 0.0f;
    stack2_0__ = num4;
    stack1_3__ = stack1_3__ - stack2_0__;
    stack0_6__->Y = stack1_3__;
    goto IL_030d;
IL_02f8:
    stack0_2__ = zero;
    stack0_4__ = stack0_2__.Y;
    stack1_3__ = 0.0f;
    if (!(stack0_4__ < stack1_3__)) goto IL_030d;
    stack0_6__ = &zero;
    stack1_3__ = num3;
    stack0_6__->Y = stack1_3__;
IL_030d:
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    frame__.stack0_0__->vTurned = (bool)stack1_2__;
    goto IL_03d9;
IL_0319:
    stack0_2__ = zero;
    stack0_4__ = stack0_2__.Y;
    stack1_3__ = 0.0f;
    if (!(stack0_4__ > stack1_3__)) goto IL_0333;
    stack0_6__ = &zero;
    stack1_3__ = num3;
    stack0_6__->Y = stack1_3__;
    goto IL_03d9;
IL_0333:
    stack0_2__ = zero;
    stack0_4__ = stack0_2__.Y;
    stack1_3__ = 0.0f;
    if (!(stack0_4__ < stack1_3__)) goto IL_03d9;
    stack0_6__ = &zero;
    stack1_3__ = 0.0f;
    stack2_0__ = num4;
    stack1_3__ = stack1_3__ - stack2_0__;
    stack0_6__->Y = stack1_3__;
    goto IL_03d9;
IL_0357:
    stack0_2__ = zero;
    stack0_4__ = stack0_2__.Y;
    stack1_3__ = 0.0f;
    if (!(stack0_4__ > stack1_3__)) goto IL_036e;
    stack0_6__ = &zero;
    stack1_3__ = num3;
    stack0_6__->Y = stack1_3__;
    goto IL_03d9;
IL_036e:
    stack0_2__ = zero;
    stack0_4__ = stack0_2__.Y;
    stack1_3__ = 0.0f;
    if (!(stack0_4__ < stack1_3__)) goto IL_03d9;
    stack0_6__ = &zero;
    stack1_3__ = 0.0f;
    stack2_0__ = num4;
    stack1_3__ = stack1_3__ - stack2_0__;
    stack0_6__->Y = stack1_3__;
    goto IL_03d9;
IL_038c:
    stack0_4__ = num3;
    stack1_3__ = 0.0f;
    if (stack0_4__ == stack1_3__) goto IL_03a5;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    frame__.stack0_0__->vTurned = (bool)stack1_2__;
    stack0_6__ = &zero;
    stack1_3__ = num3;
    stack0_6__->Y = stack1_3__;
    goto IL_03d9;
IL_03a5:
    stack0_4__ = num4;
    stack1_3__ = 0.0f;
    if (stack0_4__ == stack1_3__) goto IL_03c6;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    frame__.stack0_0__->vTurned = (bool)stack1_2__;
    stack0_6__ = &zero;
    stack1_3__ = 0.0f;
    stack2_0__ = num4;
    stack1_3__ = stack1_3__ - stack2_0__;
    stack0_6__->Y = stack1_3__;
    goto IL_03d9;
IL_03c6:
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    frame__.stack0_0__->vTurned = (bool)stack1_2__;
    stack0_6__ = &zero;
    stack1_3__ = 0.0f;
    stack0_6__->Y = stack1_3__;
IL_03d9:
    stack0_6__ = &zero;
    stack0_4__ = Microsoft_Xna_Framework_Vector2_Length(stack0_6__);
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->Threshold;
    if (!(stack0_4__ < stack1_3__)) goto IL_03ee;
    stack0_2__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    zero = stack0_2__;
IL_03ee:
    frame__.stack0_0__ = this__;
    stack1_1__ = zero;
    frame__.stack0_0__->value = stack1_1__;
IL_03f5:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_4__ = frame__.stack1_0__->InvertedX;
    if (stack1_4__ != false) goto IL_040b;
    frame__.stack1_0__ = this__;
    stack1_5__ = &frame__.stack1_0__->value;
    stack1_3__ = stack1_5__->X;
    goto IL_041c;
IL_040b:
    frame__.stack1_0__ = this__;
    stack1_5__ = &frame__.stack1_0__->value;
    stack1_3__ = stack1_5__->X;
    stack2_0__ = -1.0f;
    stack1_3__ = stack1_3__ * stack2_0__;
IL_041c:
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->InvertedY;
    if (stack2_2__ != false) goto IL_0431;
    frame__.stack2_1__ = this__;
    stack2_3__ = &frame__.stack2_1__->value;
    stack2_0__ = stack2_3__->Y;
    goto IL_0442;
IL_0431:
    frame__.stack2_1__ = this__;
    stack2_3__ = &frame__.stack2_1__->value;
    stack2_0__ = stack2_3__->Y;
    stack3_0__ = -1.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
IL_0442:
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_3__, stack2_0__);
    Monocle_VirtualJoystick_set_Value__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_4__ = frame__.stack1_0__->InvertedX;
    if (stack1_4__ != false) goto IL_0462;
    frame__.stack1_0__ = this__;
    stack1_5__ = &frame__.stack1_0__->previousValue;
    stack1_3__ = stack1_5__->X;
    goto IL_0473;
IL_0462:
    frame__.stack1_0__ = this__;
    stack1_5__ = &frame__.stack1_0__->previousValue;
    stack1_3__ = stack1_5__->X;
    stack2_0__ = -1.0f;
    stack1_3__ = stack1_3__ * stack2_0__;
IL_0473:
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->InvertedY;
    if (stack2_2__ != false) goto IL_0488;
    frame__.stack2_1__ = this__;
    stack2_3__ = &frame__.stack2_1__->previousValue;
    stack2_0__ = stack2_3__->Y;
    goto IL_0499;
IL_0488:
    frame__.stack2_1__ = this__;
    stack2_3__ = &frame__.stack2_1__->previousValue;
    stack2_0__ = stack2_3__->Y;
    stack3_0__ = -1.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
IL_0499:
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_3__, stack2_0__);
    Monocle_VirtualJoystick_set_PreviousValue__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.VirtualJoystick.op_Implicit(Monocle.VirtualJoystick)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualJoystick_op_Implicit__Monocle_VirtualJoystick_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_VirtualJoystick_op_Implicit__Monocle_VirtualJoystick_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_VirtualJoystick_op_Implicit__Monocle_VirtualJoystick(Monocle_VirtualJoystick* joystick)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualJoystick_op_Implicit__Monocle_VirtualJoystick_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string739__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Monocle_VirtualJoystick_VTABLE_DECL__ Monocle_VirtualJoystick_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*))Monocle_VirtualJoystick_Update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_VirtualJoystick, "Monocle.VirtualJoystick", IL2C_TYPE_REFERENCE, sizeof(Monocle_VirtualJoystick), Monocle_VirtualInput, 13, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_VirtualJoystick, Up)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_VirtualJoystick, Down)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_VirtualJoystick, Left)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_VirtualJoystick, Right)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_VirtualJoystick, UpAlt)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_VirtualJoystick, DownAlt)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_VirtualJoystick, LeftAlt)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_VirtualJoystick, RightAlt)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Monocle_VirtualJoystick, Monocle_VirtualInput_OverlapBehaviors, OverlapBehavior)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Monocle_VirtualJoystick, Microsoft_Xna_Framework_Vector2, value)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Monocle_VirtualJoystick, Microsoft_Xna_Framework_Vector2, previousValue)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Monocle_VirtualJoystick, Microsoft_Xna_Framework_Vector2, _Value_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Monocle_VirtualJoystick, Microsoft_Xna_Framework_Vector2, _PreviousValue_k__BackingField)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
