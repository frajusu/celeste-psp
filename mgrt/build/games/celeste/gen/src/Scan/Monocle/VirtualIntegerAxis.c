// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.VirtualIntegerAxis

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.VirtualIntegerAxis

///////////////////////////////////////
// [3] Monocle.VirtualIntegerAxis..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualIntegerAxis__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualIntegerAxis* stack0_0__;
} Monocle_VirtualIntegerAxis__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_VirtualIntegerAxis__ctor(Monocle_VirtualIntegerAxis* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualIntegerAxis__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_VirtualInput__ctor((Monocle_VirtualInput*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.VirtualIntegerAxis..ctor(Monocle.Binding,Monocle.Binding,System.Int32,System.Single,Monocle.VirtualInput.OverlapBehaviors)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualIntegerAxis__ctor__Monocle_Binding_Monocle_Binding_System_Int32_System_Single_Monocle_VirtualInput_OverlapBehaviors_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_VirtualIntegerAxis__ctor__Monocle_Binding_Monocle_Binding_System_Int32_System_Single_Monocle_VirtualInput_OverlapBehaviors_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_VirtualIntegerAxis__ctor__Monocle_Binding_Monocle_Binding_System_Int32_System_Single_Monocle_VirtualInput_OverlapBehaviors(Monocle_VirtualIntegerAxis* this__, Monocle_Binding* negative, Monocle_Binding* positive, int32_t gamepadIndex, float threshold, Monocle_VirtualInput_OverlapBehaviors overlapBehavior)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualIntegerAxis__ctor__Monocle_Binding_Monocle_Binding_System_Int32_System_Single_Monocle_VirtualInput_OverlapBehaviors_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string737__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.VirtualIntegerAxis..ctor(Monocle.Binding,Monocle.Binding,Monocle.Binding,Monocle.Binding,System.Int32,System.Single,Monocle.VirtualInput.OverlapBehaviors)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualIntegerAxis__ctor__Monocle_Binding_Monocle_Binding_Monocle_Binding_Monocle_Binding_System_Int32_System_Single_Monocle_VirtualInput_OverlapBehaviors_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualIntegerAxis* stack0_0__;
    Monocle_Binding* stack1_0__;
} Monocle_VirtualIntegerAxis__ctor__Monocle_Binding_Monocle_Binding_Monocle_Binding_Monocle_Binding_System_Int32_System_Single_Monocle_VirtualInput_OverlapBehaviors_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_VirtualIntegerAxis__ctor__Monocle_Binding_Monocle_Binding_Monocle_Binding_Monocle_Binding_System_Int32_System_Single_Monocle_VirtualInput_OverlapBehaviors(Monocle_VirtualIntegerAxis* this__, Monocle_Binding* negative, Monocle_Binding* negativeAlt, Monocle_Binding* positive, Monocle_Binding* positiveAlt, int32_t gamepadIndex, float threshold, Monocle_VirtualInput_OverlapBehaviors overlapBehavior)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_1__;
    int32_t stack1_2__;
    Monocle_VirtualInput_OverlapBehaviors stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualIntegerAxis__ctor__Monocle_Binding_Monocle_Binding_Monocle_Binding_Monocle_Binding_System_Int32_System_Single_Monocle_VirtualInput_OverlapBehaviors_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_VirtualInput__ctor((Monocle_VirtualInput*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = positive;
    frame__.stack0_0__->Positive = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = negative;
    frame__.stack0_0__->Negative = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = positiveAlt;
    frame__.stack0_0__->PositiveAlt = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = negativeAlt;
    frame__.stack0_0__->NegativeAlt = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = threshold;
    frame__.stack0_0__->Threshold = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = gamepadIndex;
    frame__.stack0_0__->GamepadIndex = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = overlapBehavior;
    frame__.stack0_0__->OverlapBehavior = stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.VirtualIntegerAxis.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualIntegerAxis_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualIntegerAxis* stack0_0__;
    Monocle_Binding* stack0_2__;
    Monocle_VirtualIntegerAxis* stack1_0__;
    Monocle_VirtualIntegerAxis* stack2_0__;
} Monocle_VirtualIntegerAxis_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_VirtualIntegerAxis_Update(Monocle_VirtualIntegerAxis* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool flag = false;
    bool flag2 = false;
    Monocle_VirtualInput_OverlapBehaviors local2__;
    memset(&local2__, 0x00, sizeof local2__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_3__;
    int32_t stack0_4__;
    Monocle_VirtualInput_OverlapBehaviors stack0_5__;
    int32_t stack1_1__;
    float stack1_2__;
    bool stack1_3__;
    float stack2_1__;
    int32_t stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualIntegerAxis_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Value;
    frame__.stack0_0__->PreviousValue = stack1_1__;
    stack0_1__ = *Monocle_MInput_Disabled_REF__;
    if (stack0_1__ == false) goto IL_0014;
    il2c_return_unlink(&frame__);
IL_0014:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Positive;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->GamepadIndex;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Threshold;
    stack0_3__ = Monocle_Binding_Axis__System_Int32_System_Single(frame__.stack0_2__, stack1_1__, stack2_1__);
    stack1_2__ = 0.0f;
    if (stack0_3__ > stack1_2__) goto IL_005d;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->PositiveAlt;
    if (frame__.stack0_2__ == NULL) goto IL_005a;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->PositiveAlt;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->GamepadIndex;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Threshold;
    stack0_3__ = Monocle_Binding_Axis__System_Int32_System_Single(frame__.stack0_2__, stack1_1__, stack2_1__);
    stack1_2__ = 0.0f;
    stack0_4__ = ((float)stack0_3__ > (float)stack1_2__);
    goto IL_005e;
IL_005a:
    stack0_4__ = 0;
    goto IL_005e;
IL_005d:
    stack0_4__ = 1;
IL_005e:
    flag = (bool)stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Negative;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->GamepadIndex;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Threshold;
    stack0_3__ = Monocle_Binding_Axis__System_Int32_System_Single(frame__.stack0_2__, stack1_1__, stack2_1__);
    stack1_2__ = 0.0f;
    if (stack0_3__ > stack1_2__) goto IL_00a8;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->NegativeAlt;
    if (frame__.stack0_2__ == NULL) goto IL_00a5;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->NegativeAlt;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->GamepadIndex;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Threshold;
    stack0_3__ = Monocle_Binding_Axis__System_Int32_System_Single(frame__.stack0_2__, stack1_1__, stack2_1__);
    stack1_2__ = 0.0f;
    stack0_4__ = ((float)stack0_3__ > (float)stack1_2__);
    goto IL_00a9;
IL_00a5:
    stack0_4__ = 0;
    goto IL_00a9;
IL_00a8:
    stack0_4__ = 1;
IL_00a9:
    flag2 = (bool)stack0_4__;
    stack0_1__ = flag;
    stack1_3__ = flag2;
    stack0_4__ = stack0_1__ & stack1_3__;
    if (stack0_4__ == 0) goto IL_0103;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->OverlapBehavior;
    local2__ = stack0_5__;
    stack0_5__ = local2__;
    if ((uint32_t)stack0_5__ == 0u) goto IL_00cd;
    if ((uint32_t)stack0_5__ == 1u) goto IL_00f5;
    if ((uint32_t)stack0_5__ == 2u) goto IL_00d6;
    goto IL_0137;
IL_00cd:
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    frame__.stack0_0__->Value = stack1_1__;
    goto IL_0137;
IL_00d6:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->turned;
    if (stack0_1__ != false) goto IL_0137;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Value;
    stack2_2__ = -1;
    stack1_1__ = stack1_1__ * stack2_2__;
    frame__.stack0_0__->Value = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    frame__.stack0_0__->turned = (bool)stack1_1__;
    goto IL_0137;
IL_00f5:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->PreviousValue;
    frame__.stack0_0__->Value = stack1_1__;
    goto IL_0137;
IL_0103:
    stack0_1__ = flag;
    if (stack0_1__ == false) goto IL_0116;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    frame__.stack0_0__->turned = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    frame__.stack0_0__->Value = stack1_1__;
    goto IL_0137;
IL_0116:
    stack0_1__ = flag2;
    if (stack0_1__ == false) goto IL_0129;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    frame__.stack0_0__->turned = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = -1;
    frame__.stack0_0__->Value = stack1_1__;
    goto IL_0137;
IL_0129:
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    frame__.stack0_0__->turned = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    frame__.stack0_0__->Value = stack1_1__;
IL_0137:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Inverted;
    if (stack0_1__ == false) goto IL_014c;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Value;
    stack1_1__ = -stack1_1__;
    frame__.stack0_0__->Value = stack1_1__;
IL_014c:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.VirtualIntegerAxis.op_Implicit(Monocle.VirtualIntegerAxis)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualIntegerAxis_op_Implicit__Monocle_VirtualIntegerAxis_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualIntegerAxis* stack0_0__;
} Monocle_VirtualIntegerAxis_op_Implicit__Monocle_VirtualIntegerAxis_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_VirtualIntegerAxis_op_Implicit__Monocle_VirtualIntegerAxis(Monocle_VirtualIntegerAxis* axis)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualIntegerAxis_op_Implicit__Monocle_VirtualIntegerAxis_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = axis;
    stack0_1__ = frame__.stack0_0__->Value;
    stack0_2__ = (float)stack0_1__;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Monocle_VirtualIntegerAxis_VTABLE_DECL__ Monocle_VirtualIntegerAxis_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*))Monocle_VirtualIntegerAxis_Update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_VirtualIntegerAxis, "Monocle.VirtualIntegerAxis", IL2C_TYPE_REFERENCE, sizeof(Monocle_VirtualIntegerAxis), Monocle_VirtualInput, 5, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_VirtualIntegerAxis, Positive)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_VirtualIntegerAxis, Negative)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_VirtualIntegerAxis, PositiveAlt)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_VirtualIntegerAxis, NegativeAlt)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Monocle_VirtualIntegerAxis, Monocle_VirtualInput_OverlapBehaviors, OverlapBehavior)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
