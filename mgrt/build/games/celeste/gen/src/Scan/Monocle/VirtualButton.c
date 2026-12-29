// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.VirtualButton

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.VirtualButton

extern /* private */ void Monocle_VirtualButton_set_Repeating__System_Boolean(Monocle_VirtualButton* this__, bool value);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.VirtualButton

///////////////////////////////////////
// [3] Monocle.VirtualButton.get_Repeating()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualButton_get_Repeating_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualButton* stack0_0__;
} Monocle_VirtualButton_get_Repeating_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_VirtualButton_get_Repeating(Monocle_VirtualButton* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualButton_get_Repeating_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_Repeating_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.VirtualButton.set_Repeating(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualButton_set_Repeating__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualButton* stack0_0__;
} Monocle_VirtualButton_set_Repeating__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_VirtualButton_set_Repeating__System_Boolean(Monocle_VirtualButton* this__, bool value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualButton_set_Repeating__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_Repeating_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.VirtualButton.get_Check()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualButton_get_Check_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualButton* stack0_2__;
    Monocle_Binding* stack0_3__;
    Monocle_VirtualButton* stack1_0__;
    Monocle_VirtualButton* stack2_0__;
} Monocle_VirtualButton_get_Check_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_VirtualButton_get_Check(Monocle_VirtualButton* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;
    int32_t stack0_1__;
    int32_t stack1_1__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualButton_get_Check_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Monocle_MInput_Disabled_REF__;
    if (stack0_0__ == false) goto IL_0009;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0009:
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->Binding;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->GamepadIndex;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Threshold;
    stack0_0__ = Monocle_Binding_Check__System_Int32_System_Single(frame__.stack0_3__, stack1_1__, stack2_1__);
    il2c_return_unlink_with_value(&frame__, stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.VirtualButton.get_Pressed()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualButton_get_Pressed_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualButton* stack0_0__;
    Monocle_MInput_KeyboardData* stack0_3__;
    Monocle_Binding* stack0_6__;
    Monocle_VirtualButton* stack1_0__;
    Monocle_VirtualButton* stack2_0__;
} Monocle_VirtualButton_get_Pressed_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_VirtualButton_get_Pressed(Monocle_VirtualButton* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Nullable_Keys_* stack0_1__;
    bool stack0_2__;
    int32_t stack0_4__;
    float stack0_5__;
    System_Nullable_Keys_* stack1_1__;
    Microsoft_Xna_Framework_Input_Keys stack1_2__;
    float stack1_3__;
    int32_t stack1_4__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualButton_get_Pressed_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->DebugOverridePressed;
    stack0_2__ = System_Nullable_Keys__get_HasValue(stack0_1__);
    if (stack0_2__ == false) goto IL_0026;
    frame__.stack0_3__ = Monocle_MInput_get_Keyboard();
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->DebugOverridePressed;
    stack1_2__ = System_Nullable_Keys__get_Value(stack1_1__);
    stack0_2__ = Monocle_MInput_KeyboardData_Check__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_3__, stack1_2__);
    if (stack0_2__ == false) goto IL_0026;
    stack0_4__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_4__);
IL_0026:
    stack0_2__ = *Monocle_MInput_Disabled_REF__;
    if (stack0_2__ == false) goto IL_002f;
    stack0_4__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_4__);
IL_002f:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->consumed;
    if (stack0_2__ == false) goto IL_0039;
    stack0_4__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_4__);
IL_0039:
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->bufferCounter;
    stack1_3__ = 0.0f;
    if (stack0_5__ > stack1_3__) goto IL_004e;
    frame__.stack0_0__ = this__;
    stack0_2__ = Monocle_VirtualButton_get_Repeating(frame__.stack0_0__);
    if (stack0_2__ == false) goto IL_0050;
IL_004e:
    stack0_4__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_4__);
IL_0050:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->Binding;
    frame__.stack1_0__ = this__;
    stack1_4__ = frame__.stack1_0__->GamepadIndex;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Threshold;
    stack0_2__ = Monocle_Binding_Pressed__System_Int32_System_Single(frame__.stack0_6__, stack1_4__, stack2_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.VirtualButton.get_Released()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualButton_get_Released_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_VirtualButton_get_Released_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_VirtualButton_get_Released(Monocle_VirtualButton* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualButton_get_Released_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string731__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.VirtualButton..ctor(Monocle.Binding,System.Int32,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualButton__ctor__Monocle_Binding_System_Int32_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualButton* stack0_0__;
    Monocle_Binding* stack1_0__;
} Monocle_VirtualButton__ctor__Monocle_Binding_System_Int32_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_VirtualButton__ctor__Monocle_Binding_System_Int32_System_Single_System_Single(Monocle_VirtualButton* this__, Monocle_Binding* binding, int32_t gamepadIndex, float bufferTime, float triggerThreshold)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    float stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualButton__ctor__Monocle_Binding_System_Int32_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_VirtualInput__ctor((Monocle_VirtualInput*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = binding;
    frame__.stack0_0__->Binding = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = gamepadIndex;
    frame__.stack0_0__->GamepadIndex = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = bufferTime;
    frame__.stack0_0__->BufferTime = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = triggerThreshold;
    frame__.stack0_0__->Threshold = stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.VirtualButton..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualButton__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualButton* stack0_0__;
} Monocle_VirtualButton__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_VirtualButton__ctor(Monocle_VirtualButton* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualButton__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_VirtualInput__ctor((Monocle_VirtualInput*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.VirtualButton.SetRepeat(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualButton_SetRepeat__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_VirtualButton_SetRepeat__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_VirtualButton_SetRepeat__System_Single(Monocle_VirtualButton* this__, float repeatTime)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualButton_SetRepeat__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string732__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.VirtualButton.SetRepeat(System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualButton_SetRepeat__System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualButton* stack0_0__;
    Monocle_VirtualButton* stack1_1__;
} Monocle_VirtualButton_SetRepeat__System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_VirtualButton_SetRepeat__System_Single_System_Single(Monocle_VirtualButton* this__, float firstRepeatTime, float multiRepeatTime)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack1_0__;
    int32_t stack1_2__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualButton_SetRepeat__System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = firstRepeatTime;
    frame__.stack0_0__->firstRepeatTime = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = multiRepeatTime;
    frame__.stack0_0__->multiRepeatTime = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->firstRepeatTime;
    stack2_0__ = 0.0f;
    stack1_2__ = ((float)stack1_0__ > (float)stack2_0__);
    frame__.stack0_0__->canRepeat = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->canRepeat;
    if (stack0_1__ != false) goto IL_0030;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    Monocle_VirtualButton_set_Repeating__System_Boolean(frame__.stack0_0__, (bool)stack1_2__);
IL_0030:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.VirtualButton.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualButton_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualButton* stack0_0__;
    Monocle_Binding* stack0_2__;
    Monocle_VirtualButton* stack1_1__;
    Monocle_VirtualButton* stack2_1__;
} Monocle_VirtualButton_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_VirtualButton_Update(Monocle_VirtualButton* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool flag = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_3__;
    float stack0_4__;
    int32_t stack1_0__;
    float stack1_2__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualButton_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->consumed = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->bufferCounter;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_2__ = stack1_2__ - stack2_0__;
    frame__.stack0_0__->bufferCounter = stack1_2__;
    stack0_1__ = 0;
    flag = (bool)stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Binding;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->GamepadIndex;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->Threshold;
    stack0_3__ = Monocle_Binding_Pressed__System_Int32_System_Single(frame__.stack0_2__, stack1_0__, stack2_0__);
    if (stack0_3__ == false) goto IL_0044;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->BufferTime;
    frame__.stack0_0__->bufferCounter = stack1_2__;
    stack0_1__ = 1;
    flag = (bool)stack0_1__;
    goto IL_005f;
IL_0044:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Binding;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->GamepadIndex;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->Threshold;
    stack0_3__ = Monocle_Binding_Check__System_Int32_System_Single(frame__.stack0_2__, stack1_0__, stack2_0__);
    if (stack0_3__ == false) goto IL_005f;
    stack0_1__ = 1;
    flag = (bool)stack0_1__;
IL_005f:
    stack0_3__ = flag;
    if (stack0_3__ != false) goto IL_0080;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    Monocle_VirtualButton_set_Repeating__System_Boolean(frame__.stack0_0__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.0f;
    frame__.stack0_0__->repeatCounter = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.0f;
    frame__.stack0_0__->bufferCounter = stack1_2__;
    il2c_return_unlink(&frame__);
IL_0080:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->canRepeat;
    if (stack0_3__ != false) goto IL_0089;
    il2c_return_unlink(&frame__);
IL_0089:
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    Monocle_VirtualButton_set_Repeating__System_Boolean(frame__.stack0_0__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->repeatCounter;
    stack1_2__ = 0.0f;
    if (stack0_4__ != stack1_2__) goto IL_00aa;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->firstRepeatTime;
    frame__.stack0_0__->repeatCounter = stack1_2__;
    il2c_return_unlink(&frame__);
IL_00aa:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->repeatCounter;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_2__ = stack1_2__ - stack2_0__;
    frame__.stack0_0__->repeatCounter = stack1_2__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->repeatCounter;
    stack1_2__ = 0.0f;
    if (!(stack0_4__ <= stack1_2__)) goto IL_00dc;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    Monocle_VirtualButton_set_Repeating__System_Boolean(frame__.stack0_0__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->multiRepeatTime;
    frame__.stack0_0__->repeatCounter = stack1_2__;
IL_00dc:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.VirtualButton.ConsumeBuffer()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualButton_ConsumeBuffer_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualButton* stack0_0__;
} Monocle_VirtualButton_ConsumeBuffer_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_VirtualButton_ConsumeBuffer(Monocle_VirtualButton* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualButton_ConsumeBuffer_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0.0f;
    frame__.stack0_0__->bufferCounter = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.VirtualButton.ConsumePress()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualButton_ConsumePress_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualButton* stack0_0__;
} Monocle_VirtualButton_ConsumePress_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_VirtualButton_ConsumePress(Monocle_VirtualButton* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualButton_ConsumePress_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0.0f;
    frame__.stack0_0__->bufferCounter = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    frame__.stack0_0__->consumed = (bool)stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.VirtualButton.op_Implicit(Monocle.VirtualButton)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualButton_op_Implicit__Monocle_VirtualButton_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_VirtualButton_op_Implicit__Monocle_VirtualButton_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_VirtualButton_op_Implicit__Monocle_VirtualButton(Monocle_VirtualButton* button)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualButton_op_Implicit__Monocle_VirtualButton_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string733__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Monocle_VirtualButton_VTABLE_DECL__ Monocle_VirtualButton_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*))Monocle_VirtualButton_Update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_VirtualButton, "Monocle.VirtualButton", IL2C_TYPE_REFERENCE, sizeof(Monocle_VirtualButton), Monocle_VirtualInput, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_VirtualButton, Binding)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Monocle_VirtualButton, System_Nullable_Keys_, DebugOverridePressed)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
