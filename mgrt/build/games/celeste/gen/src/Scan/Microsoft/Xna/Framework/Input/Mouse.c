// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.Input.Mouse

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Microsoft.Xna.Framework.Input.Mouse

extern intptr_t* Microsoft_Xna_Framework_Input_Mouse__WindowHandle_k__BackingField_HANDLER__(void);
/* private static */ #define Microsoft_Xna_Framework_Input_Mouse__WindowHandle_k__BackingField_REF__ (Microsoft_Xna_Framework_Input_Mouse__WindowHandle_k__BackingField_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Input.Mouse

extern /* private static sealed */ Microsoft_Xna_Framework_Input_ButtonState Microsoft_Xna_Framework_Input_Mouse_Button__System_Int32_System_Int32(int32_t buttons, int32_t bit);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Microsoft_Xna_Framework_Input_Mouse_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static intptr_t Microsoft_Xna_Framework_Input_Mouse__WindowHandle_k__BackingField = 0;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Microsoft_Xna_Framework_Input_Mouse__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Microsoft_Xna_Framework_Input_Mouse_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

intptr_t* Microsoft_Xna_Framework_Input_Mouse__WindowHandle_k__BackingField_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Input_Mouse_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Input_Mouse__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Input_Mouse__WindowHandle_k__BackingField;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.Input.Mouse

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Input.Mouse.GetState()

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Input_MouseState Microsoft_Xna_Framework_Input_Mouse_GetState(void)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    Microsoft_Xna_Framework_Input_MouseState stack0_1__;
    int32_t stack1_0__;
    int32_t stack2_0__;
    int32_t stack3_0__;
    Microsoft_Xna_Framework_Input_ButtonState stack3_1__;
    int32_t stack4_0__;
    Microsoft_Xna_Framework_Input_ButtonState stack4_1__;
    int32_t stack5_0__;
    Microsoft_Xna_Framework_Input_ButtonState stack5_1__;
    int32_t stack6_0__;
    Microsoft_Xna_Framework_Input_ButtonState stack6_1__;
    int32_t stack7_0__;
    Microsoft_Xna_Framework_Input_ButtonState stack7_1__;
    int32_t stack8_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 2;
    stack0_0__ = Microsoft_Xna_Framework_Native_mgrt_core_mouse__System_Int32(stack0_0__);
    local0__ = stack0_0__;
    stack0_0__ = 0;
    stack0_0__ = Microsoft_Xna_Framework_Native_mgrt_core_mouse__System_Int32(stack0_0__);
    stack1_0__ = 1;
    stack1_0__ = Microsoft_Xna_Framework_Native_mgrt_core_mouse__System_Int32(stack1_0__);
    stack2_0__ = 3;
    stack2_0__ = Microsoft_Xna_Framework_Native_mgrt_core_mouse__System_Int32(stack2_0__);
    stack3_0__ = local0__;
    stack4_0__ = 1;
    stack3_1__ = Microsoft_Xna_Framework_Input_Mouse_Button__System_Int32_System_Int32(stack3_0__, stack4_0__);
    stack4_0__ = local0__;
    stack5_0__ = 4;
    stack4_1__ = Microsoft_Xna_Framework_Input_Mouse_Button__System_Int32_System_Int32(stack4_0__, stack5_0__);
    stack5_0__ = local0__;
    stack6_0__ = 2;
    stack5_1__ = Microsoft_Xna_Framework_Input_Mouse_Button__System_Int32_System_Int32(stack5_0__, stack6_0__);
    stack6_0__ = local0__;
    stack7_0__ = 8;
    stack6_1__ = Microsoft_Xna_Framework_Input_Mouse_Button__System_Int32_System_Int32(stack6_0__, stack7_0__);
    stack7_0__ = local0__;
    stack8_0__ = 16;
    stack7_1__ = Microsoft_Xna_Framework_Input_Mouse_Button__System_Int32_System_Int32(stack7_0__, stack8_0__);
    stack8_0__ = 4;
    stack8_0__ = Microsoft_Xna_Framework_Native_mgrt_core_mouse__System_Int32(stack8_0__);
    memset(&stack0_1__, 0x00, sizeof(Microsoft_Xna_Framework_Input_MouseState));
    Microsoft_Xna_Framework_Input_MouseState__ctor__System_Int32_System_Int32_System_Int32_Microsoft_Xna_Framework_Input_ButtonState_Microsoft_Xna_Framework_Input_ButtonState_Microsoft_Xna_Framework_Input_ButtonState_Microsoft_Xna_Framework_Input_ButtonState_Microsoft_Xna_Framework_Input_ButtonState_System_Int32(&stack0_1__, stack0_0__, stack1_0__, stack2_0__, stack3_1__, stack4_1__, stack5_1__, stack6_1__, stack7_1__, stack8_0__);
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Input.Mouse.SetPosition(System.Int32,System.Int32)

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Input_Mouse_SetPosition__System_Int32_System_Int32(int32_t x, int32_t y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = x;
    stack1_0__ = y;
    Microsoft_Xna_Framework_Native_mgrt_core_mouse_set__System_Int32_System_Int32(stack0_0__, stack1_0__);
    il2c_return();
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Input.Mouse.Button(System.Int32,System.Int32)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Input_ButtonState Microsoft_Xna_Framework_Input_Mouse_Button__System_Int32_System_Int32(int32_t buttons, int32_t bit)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = buttons;
    stack1_0__ = bit;
    stack0_0__ = stack0_0__ & stack1_0__;
    if (stack0_0__ != 0) goto IL_0007;
    stack0_0__ = 0;
    il2c_return_with_value((Microsoft_Xna_Framework_Input_ButtonState)stack0_0__);
IL_0007:
    stack0_0__ = 1;
    il2c_return_with_value((Microsoft_Xna_Framework_Input_ButtonState)stack0_0__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_Input_Mouse, "Microsoft.Xna.Framework.Input.Mouse", IL2C_TYPE_REFERENCE, sizeof(Microsoft_Xna_Framework_Input_Mouse), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
