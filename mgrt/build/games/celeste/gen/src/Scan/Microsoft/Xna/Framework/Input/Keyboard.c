// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.Input.Keyboard

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.Input.Keyboard

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Input.Keyboard.GetState()

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Input_KeyboardState Microsoft_Xna_Framework_Input_Keyboard_GetState(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    uint32_t stack0_1__;
    Microsoft_Xna_Framework_Input_KeyboardState stack0_2__;
    int32_t stack1_0__;
    uint32_t stack1_1__;
    int32_t stack2_0__;
    uint32_t stack2_1__;
    int32_t stack3_0__;
    uint32_t stack3_1__;
    int32_t stack4_0__;
    uint32_t stack4_1__;
    int32_t stack5_0__;
    uint32_t stack5_1__;
    int32_t stack6_0__;
    uint32_t stack6_1__;
    int32_t stack7_0__;
    uint32_t stack7_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    stack0_1__ = Microsoft_Xna_Framework_Native_mgrt_core_keys__System_Int32(stack0_0__);
    stack1_0__ = 1;
    stack1_1__ = Microsoft_Xna_Framework_Native_mgrt_core_keys__System_Int32(stack1_0__);
    stack2_0__ = 2;
    stack2_1__ = Microsoft_Xna_Framework_Native_mgrt_core_keys__System_Int32(stack2_0__);
    stack3_0__ = 3;
    stack3_1__ = Microsoft_Xna_Framework_Native_mgrt_core_keys__System_Int32(stack3_0__);
    stack4_0__ = 4;
    stack4_1__ = Microsoft_Xna_Framework_Native_mgrt_core_keys__System_Int32(stack4_0__);
    stack5_0__ = 5;
    stack5_1__ = Microsoft_Xna_Framework_Native_mgrt_core_keys__System_Int32(stack5_0__);
    stack6_0__ = 6;
    stack6_1__ = Microsoft_Xna_Framework_Native_mgrt_core_keys__System_Int32(stack6_0__);
    stack7_0__ = 7;
    stack7_1__ = Microsoft_Xna_Framework_Native_mgrt_core_keys__System_Int32(stack7_0__);
    memset(&stack0_2__, 0x00, sizeof(Microsoft_Xna_Framework_Input_KeyboardState));
    Microsoft_Xna_Framework_Input_KeyboardState__ctor__System_UInt32_System_UInt32_System_UInt32_System_UInt32_System_UInt32_System_UInt32_System_UInt32_System_UInt32(&stack0_2__, stack0_1__, stack1_1__, stack2_1__, stack3_1__, stack4_1__, stack5_1__, stack6_1__, stack7_1__);
    il2c_return_with_value(stack0_2__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_Input_Keyboard, "Microsoft.Xna.Framework.Input.Keyboard", IL2C_TYPE_REFERENCE, sizeof(Microsoft_Xna_Framework_Input_Keyboard), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
