// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.Input.MouseState

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.Input.MouseState

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.Input.MouseState.Equals(System.Object)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Input_MouseState_Equals__System_Object_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* stack0_0__;
    System_ValueType* stack0_1__;
    System_Object* stack1_0__;
} Microsoft_Xna_Framework_Input_MouseState_Equals__System_Object_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Input_MouseState_Equals__System_Object(Microsoft_Xna_Framework_Input_MouseState* this__, System_Object* obj)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_MouseState* stack0_2__;
    Microsoft_Xna_Framework_Input_MouseState stack0_3__;
    bool stack0_4__;
    int32_t stack0_5__;
    Microsoft_Xna_Framework_Input_MouseState stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Input_MouseState_Equals__System_Object_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    frame__.stack0_1__ = il2c_isinst(frame__.stack0_0__, Microsoft_Xna_Framework_Input_MouseState);
    if (frame__.stack0_1__ == NULL) goto IL_001a;
    stack0_2__ = this__;
    stack0_3__ = *stack0_2__;
    frame__.stack1_0__ = obj;
    stack1_1__ = *il2c_unbox(frame__.stack1_0__, Microsoft_Xna_Framework_Input_MouseState);
    stack0_4__ = Microsoft_Xna_Framework_Input_MouseState_op_Equality__Microsoft_Xna_Framework_Input_MouseState_Microsoft_Xna_Framework_Input_MouseState(stack0_3__, stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_4__);
IL_001a:
    stack0_5__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_5__);
}

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.Input.MouseState.GetHashCode()

//-------------------
// [3-2] Function body:

int32_t Microsoft_Xna_Framework_Input_MouseState_GetHashCode(Microsoft_Xna_Framework_Input_MouseState* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_MouseState* stack0_0__;
    int32_t stack0_1__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Input_MouseState* stack1_1__;
    Microsoft_Xna_Framework_Input_ButtonState stack1_2__;
    int32_t stack2_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->_x;
    stack1_0__ = 397;
    stack0_1__ = stack0_1__ * stack1_0__;
    stack1_1__ = this__;
    stack1_0__ = stack1_1__->_y;
    stack0_1__ = stack0_1__ ^ stack1_0__;
    stack1_0__ = 397;
    stack0_1__ = stack0_1__ * stack1_0__;
    stack1_1__ = this__;
    stack1_0__ = stack1_1__->_scrollWheelValue;
    stack0_1__ = stack0_1__ ^ stack1_0__;
    stack1_0__ = 397;
    stack0_1__ = stack0_1__ * stack1_0__;
    stack1_1__ = this__;
    stack1_0__ = stack1_1__->_horizontalScrollWheelValue;
    stack0_1__ = stack0_1__ ^ stack1_0__;
    stack1_0__ = 397;
    stack0_1__ = stack0_1__ * stack1_0__;
    stack1_1__ = this__;
    stack1_2__ = stack1_1__->_left;
    stack0_1__ = stack0_1__ ^ stack1_2__;
    stack1_1__ = this__;
    stack1_2__ = stack1_1__->_middle;
    stack2_0__ = 1;
    stack1_0__ = (int32_t)((uint32_t)stack1_2__ << (int32_t)stack2_0__);
    stack0_1__ = stack0_1__ ^ stack1_0__;
    stack1_1__ = this__;
    stack1_2__ = stack1_1__->_right;
    stack2_0__ = 2;
    stack1_0__ = (int32_t)((uint32_t)stack1_2__ << (int32_t)stack2_0__);
    stack0_1__ = stack0_1__ ^ stack1_0__;
    stack1_1__ = this__;
    stack1_2__ = stack1_1__->_x1;
    stack2_0__ = 3;
    stack1_0__ = (int32_t)((uint32_t)stack1_2__ << (int32_t)stack2_0__);
    stack0_1__ = stack0_1__ ^ stack1_0__;
    stack1_1__ = this__;
    stack1_2__ = stack1_1__->_x2;
    stack2_0__ = 4;
    stack1_0__ = (int32_t)((uint32_t)stack1_2__ << (int32_t)stack2_0__);
    stack0_1__ = stack0_1__ ^ stack1_0__;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.Input.MouseState.ToString()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Input_MouseState_ToString_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_String)* stack0_1__;
    System_String* stack0_2__;
    il2c_arraytype(System_String)* stack1_0__;
    System_String* stack3_0__;
} Microsoft_Xna_Framework_Input_MouseState_ToString_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Microsoft_Xna_Framework_Input_MouseState_ToString(Microsoft_Xna_Framework_Input_MouseState* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Input_MouseState* stack3_1__;
    int32_t* stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Input_MouseState_ToString_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 7;
    frame__.stack0_1__ = il2c_new_array(System_String, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 0;
    frame__.stack3_0__ = Scan_string5887__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 1;
    stack3_1__ = this__;
    stack3_2__ = &stack3_1__->_x;
    frame__.stack3_0__ = System_Int32_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 2;
    frame__.stack3_0__ = Scan_string5888__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 3;
    stack3_1__ = this__;
    stack3_2__ = &stack3_1__->_y;
    frame__.stack3_0__ = System_Int32_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 4;
    frame__.stack3_0__ = Scan_string5889__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 5;
    stack3_1__ = this__;
    stack3_2__ = &stack3_1__->_scrollWheelValue;
    frame__.stack3_0__ = System_Int32_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 6;
    frame__.stack3_0__ = Scan_string256__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack0_2__ = System_String_Concat__System_Array__System_String(frame__.stack0_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Input.MouseState.get_X()

//-------------------
// [3-2] Function body:

int32_t Microsoft_Xna_Framework_Input_MouseState_get_X(Microsoft_Xna_Framework_Input_MouseState* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_MouseState* stack0_0__;
    int32_t stack0_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->_x;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Input.MouseState.get_Y()

//-------------------
// [3-2] Function body:

int32_t Microsoft_Xna_Framework_Input_MouseState_get_Y(Microsoft_Xna_Framework_Input_MouseState* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_MouseState* stack0_0__;
    int32_t stack0_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->_y;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Input.MouseState.get_LeftButton()

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Input_ButtonState Microsoft_Xna_Framework_Input_MouseState_get_LeftButton(Microsoft_Xna_Framework_Input_MouseState* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_MouseState* stack0_0__;
    Microsoft_Xna_Framework_Input_ButtonState stack0_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->_left;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Input.MouseState.get_MiddleButton()

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Input_ButtonState Microsoft_Xna_Framework_Input_MouseState_get_MiddleButton(Microsoft_Xna_Framework_Input_MouseState* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_MouseState* stack0_0__;
    Microsoft_Xna_Framework_Input_ButtonState stack0_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->_middle;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Input.MouseState.get_RightButton()

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Input_ButtonState Microsoft_Xna_Framework_Input_MouseState_get_RightButton(Microsoft_Xna_Framework_Input_MouseState* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_MouseState* stack0_0__;
    Microsoft_Xna_Framework_Input_ButtonState stack0_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->_right;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Input.MouseState.get_ScrollWheelValue()

//-------------------
// [3-2] Function body:

int32_t Microsoft_Xna_Framework_Input_MouseState_get_ScrollWheelValue(Microsoft_Xna_Framework_Input_MouseState* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_MouseState* stack0_0__;
    int32_t stack0_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->_scrollWheelValue;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Input.MouseState.op_Equality(Microsoft.Xna.Framework.Input.MouseState,Microsoft.Xna.Framework.Input.MouseState)

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Input_MouseState_op_Equality__Microsoft_Xna_Framework_Input_MouseState_Microsoft_Xna_Framework_Input_MouseState(Microsoft_Xna_Framework_Input_MouseState left, Microsoft_Xna_Framework_Input_MouseState right)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_MouseState stack0_0__;
    int32_t stack0_1__;
    Microsoft_Xna_Framework_Input_ButtonState stack0_2__;
    Microsoft_Xna_Framework_Input_MouseState stack1_0__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Input_ButtonState stack1_2__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = left;
    stack0_1__ = stack0_0__._x;
    stack1_0__ = right;
    stack1_1__ = stack1_0__._x;
    if (stack0_1__ != stack1_1__) goto IL_0082;
    stack0_0__ = left;
    stack0_1__ = stack0_0__._y;
    stack1_0__ = right;
    stack1_1__ = stack1_0__._y;
    if (stack0_1__ != stack1_1__) goto IL_0082;
    stack0_0__ = left;
    stack0_2__ = stack0_0__._left;
    stack1_0__ = right;
    stack1_2__ = stack1_0__._left;
    if (stack0_2__ != stack1_2__) goto IL_0082;
    stack0_0__ = left;
    stack0_2__ = stack0_0__._middle;
    stack1_0__ = right;
    stack1_2__ = stack1_0__._middle;
    if (stack0_2__ != stack1_2__) goto IL_0082;
    stack0_0__ = left;
    stack0_2__ = stack0_0__._right;
    stack1_0__ = right;
    stack1_2__ = stack1_0__._right;
    if (stack0_2__ != stack1_2__) goto IL_0082;
    stack0_0__ = left;
    stack0_1__ = stack0_0__._scrollWheelValue;
    stack1_0__ = right;
    stack1_1__ = stack1_0__._scrollWheelValue;
    if (stack0_1__ != stack1_1__) goto IL_0082;
    stack0_0__ = left;
    stack0_1__ = stack0_0__._horizontalScrollWheelValue;
    stack1_0__ = right;
    stack1_1__ = stack1_0__._horizontalScrollWheelValue;
    if (stack0_1__ != stack1_1__) goto IL_0082;
    stack0_0__ = left;
    stack0_2__ = stack0_0__._x1;
    stack1_0__ = right;
    stack1_2__ = stack1_0__._x1;
    if (stack0_2__ != stack1_2__) goto IL_0082;
    stack0_0__ = left;
    stack0_2__ = stack0_0__._x2;
    stack1_0__ = right;
    stack1_2__ = stack1_0__._x2;
    stack0_1__ = (int32_t)stack0_2__ == (int32_t)stack1_2__;
    il2c_return_with_value((bool)stack0_1__);
IL_0082:
    stack0_1__ = 0;
    il2c_return_with_value((bool)stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Input.MouseState..ctor(System.Int32,System.Int32,System.Int32,Microsoft.Xna.Framework.Input.ButtonState,Microsoft.Xna.Framework.Input.ButtonState,Microsoft.Xna.Framework.Input.ButtonState,Microsoft.Xna.Framework.Input.ButtonState,Microsoft.Xna.Framework.Input.ButtonState,System.Int32)

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Input_MouseState__ctor__System_Int32_System_Int32_System_Int32_Microsoft_Xna_Framework_Input_ButtonState_Microsoft_Xna_Framework_Input_ButtonState_Microsoft_Xna_Framework_Input_ButtonState_Microsoft_Xna_Framework_Input_ButtonState_Microsoft_Xna_Framework_Input_ButtonState_System_Int32(Microsoft_Xna_Framework_Input_MouseState* this__, int32_t x, int32_t y, int32_t scrollWheel, Microsoft_Xna_Framework_Input_ButtonState leftButton, Microsoft_Xna_Framework_Input_ButtonState middleButton, Microsoft_Xna_Framework_Input_ButtonState rightButton, Microsoft_Xna_Framework_Input_ButtonState xButton1, Microsoft_Xna_Framework_Input_ButtonState xButton2, int32_t horizontalScrollWheel)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_MouseState* stack0_0__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Input_ButtonState stack1_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack1_0__ = x;
    stack0_0__->_x = stack1_0__;
    stack0_0__ = this__;
    stack1_0__ = y;
    stack0_0__->_y = stack1_0__;
    stack0_0__ = this__;
    stack1_0__ = scrollWheel;
    stack0_0__->_scrollWheelValue = stack1_0__;
    stack0_0__ = this__;
    stack1_0__ = horizontalScrollWheel;
    stack0_0__->_horizontalScrollWheelValue = stack1_0__;
    stack0_0__ = this__;
    stack1_1__ = leftButton;
    stack0_0__->_left = stack1_1__;
    stack0_0__ = this__;
    stack1_1__ = middleButton;
    stack0_0__->_middle = stack1_1__;
    stack0_0__ = this__;
    stack1_1__ = rightButton;
    stack0_0__->_right = stack1_1__;
    stack0_0__ = this__;
    stack1_1__ = xButton1;
    stack0_0__->_x1 = stack1_1__;
    stack0_0__ = this__;
    stack1_1__ = xButton2;
    stack0_0__->_x2 = stack1_1__;
    il2c_return();
}

//////////////////////
// [7] Runtime helpers:

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Input.MouseState.Equals(System.Object)
static bool Microsoft_Xna_Framework_Input_MouseState_Equals__System_Object__Trampoline_VFunc__(System_ValueType* this__, System_Object* obj)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Input_MouseState* pUnboxedValue__ =  // unbox without copy because it's truly objref
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Input_MouseState);
    return Microsoft_Xna_Framework_Input_MouseState_Equals__System_Object(pUnboxedValue__, obj);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Input.MouseState.GetHashCode()
static int32_t Microsoft_Xna_Framework_Input_MouseState_GetHashCode__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Input_MouseState* pUnboxedValue__ =  // unbox without copy because it's truly objref
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Input_MouseState);
    return Microsoft_Xna_Framework_Input_MouseState_GetHashCode(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Input.MouseState.ToString()
static System_String* Microsoft_Xna_Framework_Input_MouseState_ToString__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Input_MouseState* pUnboxedValue__ =  // unbox without copy because it's truly objref
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Input_MouseState);
    return Microsoft_Xna_Framework_Input_MouseState_ToString(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Input.MouseState.get_X()
static int32_t Microsoft_Xna_Framework_Input_MouseState_get_X__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Input_MouseState* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Input_MouseState);
    return Microsoft_Xna_Framework_Input_MouseState_get_X(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Input.MouseState.get_Y()
static int32_t Microsoft_Xna_Framework_Input_MouseState_get_Y__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Input_MouseState* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Input_MouseState);
    return Microsoft_Xna_Framework_Input_MouseState_get_Y(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Input.MouseState.get_LeftButton()
static Microsoft_Xna_Framework_Input_ButtonState Microsoft_Xna_Framework_Input_MouseState_get_LeftButton__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Input_MouseState* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Input_MouseState);
    return Microsoft_Xna_Framework_Input_MouseState_get_LeftButton(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Input.MouseState.get_MiddleButton()
static Microsoft_Xna_Framework_Input_ButtonState Microsoft_Xna_Framework_Input_MouseState_get_MiddleButton__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Input_MouseState* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Input_MouseState);
    return Microsoft_Xna_Framework_Input_MouseState_get_MiddleButton(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Input.MouseState.get_RightButton()
static Microsoft_Xna_Framework_Input_ButtonState Microsoft_Xna_Framework_Input_MouseState_get_RightButton__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Input_MouseState* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Input_MouseState);
    return Microsoft_Xna_Framework_Input_MouseState_get_RightButton(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Input.MouseState.get_ScrollWheelValue()
static int32_t Microsoft_Xna_Framework_Input_MouseState_get_ScrollWheelValue__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Input_MouseState* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Input_MouseState);
    return Microsoft_Xna_Framework_Input_MouseState_get_ScrollWheelValue(pUnboxedValue__);
}

// [7-10-2] VTable
Microsoft_Xna_Framework_Input_MouseState_VTABLE_DECL__ Microsoft_Xna_Framework_Input_MouseState_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))Microsoft_Xna_Framework_Input_MouseState_Equals__System_Object__Trampoline_VFunc__,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))Microsoft_Xna_Framework_Input_MouseState_GetHashCode__Trampoline_VFunc__,
    (System_String* (*)(void*))Microsoft_Xna_Framework_Input_MouseState_ToString__Trampoline_VFunc__,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_Input_MouseState, "Microsoft.Xna.Framework.Input.MouseState", IL2C_TYPE_VALUE, sizeof(Microsoft_Xna_Framework_Input_MouseState), System_ValueType, 5, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Input_MouseState, Microsoft_Xna_Framework_Input_ButtonState, _left)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Input_MouseState, Microsoft_Xna_Framework_Input_ButtonState, _middle)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Input_MouseState, Microsoft_Xna_Framework_Input_ButtonState, _right)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Input_MouseState, Microsoft_Xna_Framework_Input_ButtonState, _x1)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Input_MouseState, Microsoft_Xna_Framework_Input_ButtonState, _x2)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
