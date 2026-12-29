// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.Input.GamePadButtons

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.Input.GamePadButtons

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.Input.GamePadButtons.Equals(System.Object)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Input_GamePadButtons_Equals__System_Object_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* stack0_0__;
    System_ValueType* stack0_1__;
    System_Object* stack1_0__;
} Microsoft_Xna_Framework_Input_GamePadButtons_Equals__System_Object_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Input_GamePadButtons_Equals__System_Object(Microsoft_Xna_Framework_Input_GamePadButtons* this__, System_Object* obj)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_GamePadButtons* stack0_2__;
    Microsoft_Xna_Framework_Input_GamePadButtons stack0_3__;
    bool stack0_4__;
    int32_t stack0_5__;
    Microsoft_Xna_Framework_Input_GamePadButtons stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Input_GamePadButtons_Equals__System_Object_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    frame__.stack0_1__ = il2c_isinst(frame__.stack0_0__, Microsoft_Xna_Framework_Input_GamePadButtons);
    if (frame__.stack0_1__ == NULL) goto IL_001a;
    stack0_2__ = this__;
    stack0_3__ = *stack0_2__;
    frame__.stack1_0__ = obj;
    stack1_1__ = *il2c_unbox(frame__.stack1_0__, Microsoft_Xna_Framework_Input_GamePadButtons);
    stack0_4__ = Microsoft_Xna_Framework_Input_GamePadButtons_op_Equality__Microsoft_Xna_Framework_Input_GamePadButtons_Microsoft_Xna_Framework_Input_GamePadButtons(stack0_3__, stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_4__);
IL_001a:
    stack0_5__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_5__);
}

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.Input.GamePadButtons.GetHashCode()

//-------------------
// [3-2] Function body:

int32_t Microsoft_Xna_Framework_Input_GamePadButtons_GetHashCode(Microsoft_Xna_Framework_Input_GamePadButtons* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_GamePadButtons* stack0_0__;
    Microsoft_Xna_Framework_Input_Buttons stack0_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->buttons;
    il2c_return_with_value((int32_t)stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Input.GamePadButtons.op_Inequality(Microsoft.Xna.Framework.Input.GamePadButtons,Microsoft.Xna.Framework.Input.GamePadButtons)

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Input_GamePadButtons_op_Inequality__Microsoft_Xna_Framework_Input_GamePadButtons_Microsoft_Xna_Framework_Input_GamePadButtons(Microsoft_Xna_Framework_Input_GamePadButtons a, Microsoft_Xna_Framework_Input_GamePadButtons b)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_GamePadButtons stack0_0__;
    bool stack0_1__;
    int32_t stack0_2__;
    Microsoft_Xna_Framework_Input_GamePadButtons stack1_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = a;
    stack1_0__ = b;
    stack0_1__ = Microsoft_Xna_Framework_Input_GamePadButtons_op_Equality__Microsoft_Xna_Framework_Input_GamePadButtons_Microsoft_Xna_Framework_Input_GamePadButtons(stack0_0__, stack1_0__);
    stack1_1__ = 0;
    stack0_2__ = (int32_t)stack0_1__ == (int32_t)stack1_1__;
    il2c_return_with_value((bool)stack0_2__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Input.GamePadButtons.op_Equality(Microsoft.Xna.Framework.Input.GamePadButtons,Microsoft.Xna.Framework.Input.GamePadButtons)

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Input_GamePadButtons_op_Equality__Microsoft_Xna_Framework_Input_GamePadButtons_Microsoft_Xna_Framework_Input_GamePadButtons(Microsoft_Xna_Framework_Input_GamePadButtons a, Microsoft_Xna_Framework_Input_GamePadButtons b)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_GamePadButtons stack0_0__;
    Microsoft_Xna_Framework_Input_Buttons stack0_1__;
    int32_t stack0_2__;
    Microsoft_Xna_Framework_Input_GamePadButtons stack1_0__;
    Microsoft_Xna_Framework_Input_Buttons stack1_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = a;
    stack0_1__ = stack0_0__.buttons;
    stack1_0__ = b;
    stack1_1__ = stack1_0__.buttons;
    stack0_2__ = (int32_t)stack0_1__ == (int32_t)stack1_1__;
    il2c_return_with_value((bool)stack0_2__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Input.GamePadButtons..ctor(Microsoft.Xna.Framework.Input.Buttons)

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Input_GamePadButtons__ctor__Microsoft_Xna_Framework_Input_Buttons(Microsoft_Xna_Framework_Input_GamePadButtons* this__, Microsoft_Xna_Framework_Input_Buttons buttons)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_GamePadButtons* stack0_0__;
    Microsoft_Xna_Framework_Input_Buttons stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack1_0__ = buttons;
    stack0_0__->buttons = stack1_0__;
    il2c_return();
}

//////////////////////
// [7] Runtime helpers:

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Input.GamePadButtons.Equals(System.Object)
static bool Microsoft_Xna_Framework_Input_GamePadButtons_Equals__System_Object__Trampoline_VFunc__(System_ValueType* this__, System_Object* obj)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Input_GamePadButtons* pUnboxedValue__ =  // unbox without copy because it's truly objref
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Input_GamePadButtons);
    return Microsoft_Xna_Framework_Input_GamePadButtons_Equals__System_Object(pUnboxedValue__, obj);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Input.GamePadButtons.GetHashCode()
static int32_t Microsoft_Xna_Framework_Input_GamePadButtons_GetHashCode__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Input_GamePadButtons* pUnboxedValue__ =  // unbox without copy because it's truly objref
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Input_GamePadButtons);
    return Microsoft_Xna_Framework_Input_GamePadButtons_GetHashCode(pUnboxedValue__);
}

// [7-10-2] VTable
Microsoft_Xna_Framework_Input_GamePadButtons_VTABLE_DECL__ Microsoft_Xna_Framework_Input_GamePadButtons_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))Microsoft_Xna_Framework_Input_GamePadButtons_Equals__System_Object__Trampoline_VFunc__,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))Microsoft_Xna_Framework_Input_GamePadButtons_GetHashCode__Trampoline_VFunc__,
    (System_String* (*)(void*))System_ValueType_ToString,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_Input_GamePadButtons, "Microsoft.Xna.Framework.Input.GamePadButtons", IL2C_TYPE_VALUE, sizeof(Microsoft_Xna_Framework_Input_GamePadButtons), System_ValueType, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Input_GamePadButtons, Microsoft_Xna_Framework_Input_Buttons, buttons)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
