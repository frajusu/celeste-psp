// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.Input.GamePadState

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Input.GamePadState

static void Microsoft_Xna_Framework_Input_GamePadState__cctor(void);
extern /* private sealed */ void Microsoft_Xna_Framework_Input_GamePadState_set_IsConnected__System_Boolean(Microsoft_Xna_Framework_Input_GamePadState* this__, bool value);
extern /* private sealed */ void Microsoft_Xna_Framework_Input_GamePadState_set_ThumbSticks__Microsoft_Xna_Framework_Input_GamePadThumbSticks(Microsoft_Xna_Framework_Input_GamePadState* this__, Microsoft_Xna_Framework_Input_GamePadThumbSticks value);
extern /* private sealed */ void Microsoft_Xna_Framework_Input_GamePadState_set_Triggers__Microsoft_Xna_Framework_Input_GamePadTriggers(Microsoft_Xna_Framework_Input_GamePadState* this__, Microsoft_Xna_Framework_Input_GamePadTriggers value);
extern /* private sealed */ void Microsoft_Xna_Framework_Input_GamePadState_set_PacketNumber__System_Int32(Microsoft_Xna_Framework_Input_GamePadState* this__, int32_t value);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Microsoft_Xna_Framework_Input_GamePadState_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static Microsoft_Xna_Framework_Input_GamePadState Microsoft_Xna_Framework_Input_GamePadState_Default = { };

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Microsoft_Xna_Framework_Input_GamePadState__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Microsoft_Xna_Framework_Input_GamePadState_TYPE_INITIALIZER_INFORMATION__, NULL, Microsoft_Xna_Framework_Input_GamePadState__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Microsoft_Xna_Framework_Input_GamePadState* Microsoft_Xna_Framework_Input_GamePadState_Default_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Input_GamePadState_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Input_GamePadState__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Input_GamePadState_Default;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.Input.GamePadState

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Input.GamePadState..cctor()

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Input_GamePadState__cctor(void)
{
    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.Input.GamePadState.Equals(System.Object)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Input_GamePadState_Equals__System_Object_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* stack0_0__;
    System_ValueType* stack0_1__;
    System_Object* stack1_0__;
} Microsoft_Xna_Framework_Input_GamePadState_Equals__System_Object_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Input_GamePadState_Equals__System_Object(Microsoft_Xna_Framework_Input_GamePadState* this__, System_Object* obj)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_GamePadState* stack0_2__;
    Microsoft_Xna_Framework_Input_GamePadState stack0_3__;
    bool stack0_4__;
    int32_t stack0_5__;
    Microsoft_Xna_Framework_Input_GamePadState stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Input_GamePadState_Equals__System_Object_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    frame__.stack0_1__ = il2c_isinst(frame__.stack0_0__, Microsoft_Xna_Framework_Input_GamePadState);
    if (frame__.stack0_1__ == NULL) goto IL_001a;
    stack0_2__ = this__;
    stack0_3__ = *stack0_2__;
    frame__.stack1_0__ = obj;
    stack1_1__ = *il2c_unbox(frame__.stack1_0__, Microsoft_Xna_Framework_Input_GamePadState);
    stack0_4__ = Microsoft_Xna_Framework_Input_GamePadState_op_Equality__Microsoft_Xna_Framework_Input_GamePadState_Microsoft_Xna_Framework_Input_GamePadState(stack0_3__, stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_4__);
IL_001a:
    stack0_5__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_5__);
}

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.Input.GamePadState.GetHashCode()

//-------------------
// [3-2] Function body:

int32_t Microsoft_Xna_Framework_Input_GamePadState_GetHashCode(Microsoft_Xna_Framework_Input_GamePadState* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_GamePadState* stack0_0__;
    Microsoft_Xna_Framework_Input_Buttons stack0_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->buttons;
    il2c_return_with_value((int32_t)stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Input.GamePadState.get_IsConnected()

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Input_GamePadState_get_IsConnected(Microsoft_Xna_Framework_Input_GamePadState* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_GamePadState* stack0_0__;
    bool stack0_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->_IsConnected_k__BackingField;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Input.GamePadState.get_Buttons()

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Input_GamePadButtons Microsoft_Xna_Framework_Input_GamePadState_get_Buttons(Microsoft_Xna_Framework_Input_GamePadState* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_GamePadState* stack0_0__;
    Microsoft_Xna_Framework_Input_Buttons stack0_1__;
    Microsoft_Xna_Framework_Input_GamePadButtons stack0_2__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->buttons;
    memset(&stack0_2__, 0x00, sizeof(Microsoft_Xna_Framework_Input_GamePadButtons));
    Microsoft_Xna_Framework_Input_GamePadButtons__ctor__Microsoft_Xna_Framework_Input_Buttons(&stack0_2__, stack0_1__);
    il2c_return_with_value(stack0_2__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Input.GamePadState.get_DPad()

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Input_GamePadDPad Microsoft_Xna_Framework_Input_GamePadState_get_DPad(Microsoft_Xna_Framework_Input_GamePadState* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_GamePadState* stack0_0__;
    Microsoft_Xna_Framework_Input_Buttons stack0_1__;
    Microsoft_Xna_Framework_Input_GamePadDPad stack0_2__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->buttons;
    memset(&stack0_2__, 0x00, sizeof(Microsoft_Xna_Framework_Input_GamePadDPad));
    Microsoft_Xna_Framework_Input_GamePadDPad__ctor__Microsoft_Xna_Framework_Input_Buttons(&stack0_2__, stack0_1__);
    il2c_return_with_value(stack0_2__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Input.GamePadState.get_Triggers()

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Input_GamePadTriggers Microsoft_Xna_Framework_Input_GamePadState_get_Triggers(Microsoft_Xna_Framework_Input_GamePadState* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_GamePadState* stack0_0__;
    Microsoft_Xna_Framework_Input_GamePadTriggers stack0_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->_Triggers_k__BackingField;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Input.GamePadState.get_ThumbSticks()

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Input_GamePadThumbSticks Microsoft_Xna_Framework_Input_GamePadState_get_ThumbSticks(Microsoft_Xna_Framework_Input_GamePadState* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_GamePadState* stack0_0__;
    Microsoft_Xna_Framework_Input_GamePadThumbSticks stack0_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->_ThumbSticks_k__BackingField;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Input.GamePadState.IsButtonDown(Microsoft.Xna.Framework.Input.Buttons)

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Input_GamePadState_IsButtonDown__Microsoft_Xna_Framework_Input_Buttons(Microsoft_Xna_Framework_Input_GamePadState* this__, Microsoft_Xna_Framework_Input_Buttons button)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_Buttons stack0_0__;
    Microsoft_Xna_Framework_Input_GamePadState* stack0_1__;
    int32_t stack0_2__;
    Microsoft_Xna_Framework_Input_Buttons stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = button;
    if (stack0_0__ == 0) goto IL_000f;
    stack0_1__ = this__;
    stack0_0__ = stack0_1__->buttons;
    stack1_0__ = button;
    stack0_2__ = stack0_0__ & stack1_0__;
    stack1_0__ = button;
    stack0_2__ = (int32_t)stack0_2__ == (int32_t)stack1_0__;
    il2c_return_with_value((bool)stack0_2__);
IL_000f:
    stack0_2__ = 0;
    il2c_return_with_value((bool)stack0_2__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Input.GamePadState.IsButtonUp(Microsoft.Xna.Framework.Input.Buttons)

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Input_GamePadState_IsButtonUp__Microsoft_Xna_Framework_Input_Buttons(Microsoft_Xna_Framework_Input_GamePadState* this__, Microsoft_Xna_Framework_Input_Buttons button)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_Buttons stack0_0__;
    Microsoft_Xna_Framework_Input_GamePadState* stack0_1__;
    int32_t stack0_2__;
    Microsoft_Xna_Framework_Input_Buttons stack1_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = button;
    if (stack0_0__ == 0) goto IL_0012;
    stack0_1__ = this__;
    stack0_0__ = stack0_1__->buttons;
    stack1_0__ = button;
    stack0_2__ = stack0_0__ & stack1_0__;
    stack1_0__ = button;
    stack0_2__ = (int32_t)stack0_2__ == (int32_t)stack1_0__;
    stack1_1__ = 0;
    stack0_2__ = (int32_t)stack0_2__ == (int32_t)stack1_1__;
    il2c_return_with_value((bool)stack0_2__);
IL_0012:
    stack0_2__ = 1;
    il2c_return_with_value((bool)stack0_2__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Input.GamePadState.op_Equality(Microsoft.Xna.Framework.Input.GamePadState,Microsoft.Xna.Framework.Input.GamePadState)

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Input_GamePadState_op_Equality__Microsoft_Xna_Framework_Input_GamePadState_Microsoft_Xna_Framework_Input_GamePadState(Microsoft_Xna_Framework_Input_GamePadState a, Microsoft_Xna_Framework_Input_GamePadState b)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_GamePadState* stack0_0__;
    bool stack0_1__;
    Microsoft_Xna_Framework_Input_GamePadState stack0_2__;
    Microsoft_Xna_Framework_Input_Buttons stack0_3__;
    Microsoft_Xna_Framework_Input_GamePadThumbSticks stack0_4__;
    Microsoft_Xna_Framework_Input_GamePadTriggers stack0_5__;
    int32_t stack0_6__;
    Microsoft_Xna_Framework_Input_GamePadState* stack1_0__;
    bool stack1_1__;
    Microsoft_Xna_Framework_Input_GamePadState stack1_2__;
    Microsoft_Xna_Framework_Input_Buttons stack1_3__;
    Microsoft_Xna_Framework_Input_GamePadThumbSticks stack1_4__;
    Microsoft_Xna_Framework_Input_GamePadTriggers stack1_5__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &a;
    stack0_1__ = Microsoft_Xna_Framework_Input_GamePadState_get_IsConnected(stack0_0__);
    stack1_0__ = &b;
    stack1_1__ = Microsoft_Xna_Framework_Input_GamePadState_get_IsConnected(stack1_0__);
    if (stack0_1__ != stack1_1__) goto IL_0047;
    stack0_2__ = a;
    stack0_3__ = stack0_2__.buttons;
    stack1_2__ = b;
    stack1_3__ = stack1_2__.buttons;
    if (stack0_3__ != stack1_3__) goto IL_0047;
    stack0_0__ = &a;
    stack0_4__ = Microsoft_Xna_Framework_Input_GamePadState_get_ThumbSticks(stack0_0__);
    stack1_0__ = &b;
    stack1_4__ = Microsoft_Xna_Framework_Input_GamePadState_get_ThumbSticks(stack1_0__);
    stack0_1__ = Microsoft_Xna_Framework_Input_GamePadThumbSticks_op_Equality__Microsoft_Xna_Framework_Input_GamePadThumbSticks_Microsoft_Xna_Framework_Input_GamePadThumbSticks(stack0_4__, stack1_4__);
    if (stack0_1__ == false) goto IL_0047;
    stack0_0__ = &a;
    stack0_5__ = Microsoft_Xna_Framework_Input_GamePadState_get_Triggers(stack0_0__);
    stack1_0__ = &b;
    stack1_5__ = Microsoft_Xna_Framework_Input_GamePadState_get_Triggers(stack1_0__);
    stack0_1__ = Microsoft_Xna_Framework_Input_GamePadTriggers_op_Equality__Microsoft_Xna_Framework_Input_GamePadTriggers_Microsoft_Xna_Framework_Input_GamePadTriggers(stack0_5__, stack1_5__);
    il2c_return_with_value(stack0_1__);
IL_0047:
    stack0_6__ = 0;
    il2c_return_with_value((bool)stack0_6__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Input.GamePadState..ctor(System.Boolean,Microsoft.Xna.Framework.Input.Buttons,Microsoft.Xna.Framework.Input.GamePadThumbSticks,Microsoft.Xna.Framework.Input.GamePadTriggers)

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Input_GamePadState__ctor__System_Boolean_Microsoft_Xna_Framework_Input_Buttons_Microsoft_Xna_Framework_Input_GamePadThumbSticks_Microsoft_Xna_Framework_Input_GamePadTriggers(Microsoft_Xna_Framework_Input_GamePadState* this__, bool connected, Microsoft_Xna_Framework_Input_Buttons buttons, Microsoft_Xna_Framework_Input_GamePadThumbSticks thumbSticks, Microsoft_Xna_Framework_Input_GamePadTriggers triggers)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_GamePadState* stack0_0__;
    bool stack1_0__;
    Microsoft_Xna_Framework_Input_Buttons stack1_1__;
    Microsoft_Xna_Framework_Input_GamePadThumbSticks stack1_2__;
    Microsoft_Xna_Framework_Input_GamePadTriggers stack1_3__;
    int32_t stack1_4__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack1_0__ = connected;
    Microsoft_Xna_Framework_Input_GamePadState_set_IsConnected__System_Boolean(stack0_0__, stack1_0__);
    stack0_0__ = this__;
    stack1_1__ = buttons;
    stack0_0__->buttons = stack1_1__;
    stack0_0__ = this__;
    stack1_2__ = thumbSticks;
    Microsoft_Xna_Framework_Input_GamePadState_set_ThumbSticks__Microsoft_Xna_Framework_Input_GamePadThumbSticks(stack0_0__, stack1_2__);
    stack0_0__ = this__;
    stack1_3__ = triggers;
    Microsoft_Xna_Framework_Input_GamePadState_set_Triggers__Microsoft_Xna_Framework_Input_GamePadTriggers(stack0_0__, stack1_3__);
    stack0_0__ = this__;
    stack1_4__ = 0;
    Microsoft_Xna_Framework_Input_GamePadState_set_PacketNumber__System_Int32(stack0_0__, stack1_4__);
    il2c_return();
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Input.GamePadState.set_IsConnected(System.Boolean)

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Input_GamePadState_set_IsConnected__System_Boolean(Microsoft_Xna_Framework_Input_GamePadState* this__, bool value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_GamePadState* stack0_0__;
    bool stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack1_0__ = value;
    stack0_0__->_IsConnected_k__BackingField = stack1_0__;
    il2c_return();
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Input.GamePadState.set_ThumbSticks(Microsoft.Xna.Framework.Input.GamePadThumbSticks)

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Input_GamePadState_set_ThumbSticks__Microsoft_Xna_Framework_Input_GamePadThumbSticks(Microsoft_Xna_Framework_Input_GamePadState* this__, Microsoft_Xna_Framework_Input_GamePadThumbSticks value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_GamePadState* stack0_0__;
    Microsoft_Xna_Framework_Input_GamePadThumbSticks stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack1_0__ = value;
    stack0_0__->_ThumbSticks_k__BackingField = stack1_0__;
    il2c_return();
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Input.GamePadState.set_Triggers(Microsoft.Xna.Framework.Input.GamePadTriggers)

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Input_GamePadState_set_Triggers__Microsoft_Xna_Framework_Input_GamePadTriggers(Microsoft_Xna_Framework_Input_GamePadState* this__, Microsoft_Xna_Framework_Input_GamePadTriggers value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_GamePadState* stack0_0__;
    Microsoft_Xna_Framework_Input_GamePadTriggers stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack1_0__ = value;
    stack0_0__->_Triggers_k__BackingField = stack1_0__;
    il2c_return();
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Input.GamePadState.set_PacketNumber(System.Int32)

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Input_GamePadState_set_PacketNumber__System_Int32(Microsoft_Xna_Framework_Input_GamePadState* this__, int32_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_GamePadState* stack0_0__;
    int32_t stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack1_0__ = value;
    stack0_0__->_PacketNumber_k__BackingField = stack1_0__;
    il2c_return();
}

//////////////////////
// [7] Runtime helpers:

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Input.GamePadState.Equals(System.Object)
static bool Microsoft_Xna_Framework_Input_GamePadState_Equals__System_Object__Trampoline_VFunc__(System_ValueType* this__, System_Object* obj)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Input_GamePadState* pUnboxedValue__ =  // unbox without copy because it's truly objref
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Input_GamePadState);
    return Microsoft_Xna_Framework_Input_GamePadState_Equals__System_Object(pUnboxedValue__, obj);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Input.GamePadState.GetHashCode()
static int32_t Microsoft_Xna_Framework_Input_GamePadState_GetHashCode__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Input_GamePadState* pUnboxedValue__ =  // unbox without copy because it's truly objref
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Input_GamePadState);
    return Microsoft_Xna_Framework_Input_GamePadState_GetHashCode(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Input.GamePadState.get_IsConnected()
static bool Microsoft_Xna_Framework_Input_GamePadState_get_IsConnected__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Input_GamePadState* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Input_GamePadState);
    return Microsoft_Xna_Framework_Input_GamePadState_get_IsConnected(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Input.GamePadState.get_Buttons()
static Microsoft_Xna_Framework_Input_GamePadButtons Microsoft_Xna_Framework_Input_GamePadState_get_Buttons__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Input_GamePadState* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Input_GamePadState);
    return Microsoft_Xna_Framework_Input_GamePadState_get_Buttons(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Input.GamePadState.get_DPad()
static Microsoft_Xna_Framework_Input_GamePadDPad Microsoft_Xna_Framework_Input_GamePadState_get_DPad__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Input_GamePadState* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Input_GamePadState);
    return Microsoft_Xna_Framework_Input_GamePadState_get_DPad(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Input.GamePadState.get_Triggers()
static Microsoft_Xna_Framework_Input_GamePadTriggers Microsoft_Xna_Framework_Input_GamePadState_get_Triggers__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Input_GamePadState* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Input_GamePadState);
    return Microsoft_Xna_Framework_Input_GamePadState_get_Triggers(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Input.GamePadState.get_ThumbSticks()
static Microsoft_Xna_Framework_Input_GamePadThumbSticks Microsoft_Xna_Framework_Input_GamePadState_get_ThumbSticks__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Input_GamePadState* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Input_GamePadState);
    return Microsoft_Xna_Framework_Input_GamePadState_get_ThumbSticks(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Input.GamePadState.IsButtonDown(Microsoft.Xna.Framework.Input.Buttons)
static bool Microsoft_Xna_Framework_Input_GamePadState_IsButtonDown__Microsoft_Xna_Framework_Input_Buttons__Trampoline_VFunc__(System_ValueType* this__, Microsoft_Xna_Framework_Input_Buttons button)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Input_GamePadState* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Input_GamePadState);
    return Microsoft_Xna_Framework_Input_GamePadState_IsButtonDown__Microsoft_Xna_Framework_Input_Buttons(pUnboxedValue__, button);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Input.GamePadState.IsButtonUp(Microsoft.Xna.Framework.Input.Buttons)
static bool Microsoft_Xna_Framework_Input_GamePadState_IsButtonUp__Microsoft_Xna_Framework_Input_Buttons__Trampoline_VFunc__(System_ValueType* this__, Microsoft_Xna_Framework_Input_Buttons button)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Input_GamePadState* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Input_GamePadState);
    return Microsoft_Xna_Framework_Input_GamePadState_IsButtonUp__Microsoft_Xna_Framework_Input_Buttons(pUnboxedValue__, button);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Input.GamePadState.set_IsConnected(System.Boolean)
static void Microsoft_Xna_Framework_Input_GamePadState_set_IsConnected__System_Boolean__Trampoline_VFunc__(System_ValueType* this__, bool value)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Input_GamePadState* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Input_GamePadState);
    return Microsoft_Xna_Framework_Input_GamePadState_set_IsConnected__System_Boolean(pUnboxedValue__, value);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Input.GamePadState.set_ThumbSticks(Microsoft.Xna.Framework.Input.GamePadThumbSticks)
static void Microsoft_Xna_Framework_Input_GamePadState_set_ThumbSticks__Microsoft_Xna_Framework_Input_GamePadThumbSticks__Trampoline_VFunc__(System_ValueType* this__, Microsoft_Xna_Framework_Input_GamePadThumbSticks value)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Input_GamePadState* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Input_GamePadState);
    return Microsoft_Xna_Framework_Input_GamePadState_set_ThumbSticks__Microsoft_Xna_Framework_Input_GamePadThumbSticks(pUnboxedValue__, value);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Input.GamePadState.set_Triggers(Microsoft.Xna.Framework.Input.GamePadTriggers)
static void Microsoft_Xna_Framework_Input_GamePadState_set_Triggers__Microsoft_Xna_Framework_Input_GamePadTriggers__Trampoline_VFunc__(System_ValueType* this__, Microsoft_Xna_Framework_Input_GamePadTriggers value)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Input_GamePadState* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Input_GamePadState);
    return Microsoft_Xna_Framework_Input_GamePadState_set_Triggers__Microsoft_Xna_Framework_Input_GamePadTriggers(pUnboxedValue__, value);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Input.GamePadState.set_PacketNumber(System.Int32)
static void Microsoft_Xna_Framework_Input_GamePadState_set_PacketNumber__System_Int32__Trampoline_VFunc__(System_ValueType* this__, int32_t value)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Input_GamePadState* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Input_GamePadState);
    return Microsoft_Xna_Framework_Input_GamePadState_set_PacketNumber__System_Int32(pUnboxedValue__, value);
}

// [7-10-2] VTable
Microsoft_Xna_Framework_Input_GamePadState_VTABLE_DECL__ Microsoft_Xna_Framework_Input_GamePadState_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))Microsoft_Xna_Framework_Input_GamePadState_Equals__System_Object__Trampoline_VFunc__,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))Microsoft_Xna_Framework_Input_GamePadState_GetHashCode__Trampoline_VFunc__,
    (System_String* (*)(void*))System_ValueType_ToString,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_Input_GamePadState, "Microsoft.Xna.Framework.Input.GamePadState", IL2C_TYPE_VALUE, sizeof(Microsoft_Xna_Framework_Input_GamePadState), System_ValueType, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Input_GamePadState, Microsoft_Xna_Framework_Input_Buttons, buttons)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Input_GamePadState, Microsoft_Xna_Framework_Input_GamePadThumbSticks, _ThumbSticks_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Input_GamePadState, Microsoft_Xna_Framework_Input_GamePadTriggers, _Triggers_k__BackingField)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
