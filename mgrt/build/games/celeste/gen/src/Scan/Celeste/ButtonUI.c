// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.ButtonUI

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ButtonUI

extern /* private static sealed */ void Celeste_ButtonUI_DrawText__System_String_Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single(System_String* text, Microsoft_Xna_Framework_Vector2 position, float justify, float scale, float alpha);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.ButtonUI

///////////////////////////////////////
// [3] Celeste.ButtonUI.Width(System.String,Monocle.VirtualButton)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ButtonUI_Width__System_String_Monocle_VirtualButton_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* mTexture;
    Monocle_VirtualButton* stack0_0__;
    Monocle_MTexture* stack0_1__;
    System_String* stack0_2__;
    Monocle_MTexture* stack1_2__;
    System_String* stack2_0__;
} Celeste_ButtonUI_Width__System_String_Monocle_VirtualButton_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_ButtonUI_Width__System_String_Monocle_VirtualButton(System_String* label, Monocle_VirtualButton* button)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_3__;
    float stack0_4__;
    int32_t stack1_0__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ButtonUI_Width__System_String_Monocle_VirtualButton_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = button;
    stack1_0__ = 0;
    frame__.stack2_0__ = Scan_string1250__;
    frame__.stack0_1__ = Celeste_Input_GuiButton__Monocle_VirtualButton_Celeste_Input_PrefixMode_System_String(frame__.stack0_0__, (Celeste_Input_PrefixMode)stack1_0__, frame__.stack2_0__);
    frame__.mTexture = frame__.stack0_1__;
    frame__.stack0_2__ = label;
    stack0_3__ = Celeste_ActiveFont_Measure__System_String(frame__.stack0_2__);
    stack0_4__ = stack0_3__.X;
    stack1_1__ = 8.0f;
    stack0_4__ = stack0_4__ + stack1_1__;
    frame__.stack1_2__ = frame__.mTexture;
    stack1_0__ = Monocle_MTexture_get_Width(frame__.stack1_2__);
    stack1_1__ = (float)stack1_0__;
    stack0_4__ = stack0_4__ + stack1_1__;
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

///////////////////////////////////////
// [3] Celeste.ButtonUI.Render(Microsoft.Xna.Framework.Vector2,System.String,Monocle.VirtualButton,System.Single,System.Single,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ButtonUI_Render__Microsoft_Xna_Framework_Vector2_System_String_Monocle_VirtualButton_System_Single_System_Single_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* mTexture;
    Monocle_VirtualButton* stack0_0__;
    Monocle_MTexture* stack0_1__;
    System_String* stack0_2__;
    Monocle_VirtualButton* stack1_1__;
    System_String* stack2_0__;
    Monocle_MTexture* stack2_2__;
    Monocle_MTexture* stack3_1__;
} Celeste_ButtonUI_Render__Microsoft_Xna_Framework_Vector2_System_String_Monocle_VirtualButton_System_Single_System_Single_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ButtonUI_Render__Microsoft_Xna_Framework_Vector2_System_String_Monocle_VirtualButton_System_Single_System_Single_System_Single_System_Single(Microsoft_Xna_Framework_Vector2 position, System_String* label, Monocle_VirtualButton* button, float scale, float justifyX, float wiggle, float alpha)
{
    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_3__;
    Microsoft_Xna_Framework_Vector2* stack0_4__;
    float* stack0_5__;
    int32_t stack1_0__;
    float* stack1_2__;
    float stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    float stack2_1__;
    int32_t stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    float stack3_0__;
    int32_t stack3_2__;
    Microsoft_Xna_Framework_Color stack3_3__;
    float stack4_0__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ButtonUI_Render__Microsoft_Xna_Framework_Vector2_System_String_Monocle_VirtualButton_System_Single_System_Single_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = button;
    stack1_0__ = 0;
    frame__.stack2_0__ = Scan_string1250__;
    frame__.stack0_1__ = Celeste_Input_GuiButton__Monocle_VirtualButton_Celeste_Input_PrefixMode_System_String(frame__.stack0_0__, (Celeste_Input_PrefixMode)stack1_0__, frame__.stack2_0__);
    frame__.mTexture = frame__.stack0_1__;
    frame__.stack0_2__ = label;
    frame__.stack1_1__ = button;
    stack0_3__ = Celeste_ButtonUI_Width__System_String_Monocle_VirtualButton(frame__.stack0_2__, frame__.stack1_1__);
    num = stack0_3__;
    stack0_4__ = &position;
    stack0_5__ = &stack0_4__->X;
    stack1_2__ = stack0_5__;
    stack1_3__ = *stack1_2__;
    stack2_1__ = scale;
    stack3_0__ = num;
    stack2_1__ = stack2_1__ * stack3_0__;
    stack3_0__ = justifyX;
    stack4_0__ = 0.5f;
    stack3_0__ = stack3_0__ - stack4_0__;
    stack2_1__ = stack2_1__ * stack3_0__;
    stack1_3__ = stack1_3__ - stack2_1__;
    *stack0_5__ = stack1_3__;
    frame__.stack0_1__ = frame__.mTexture;
    stack1_4__ = position;
    frame__.stack2_2__ = frame__.mTexture;
    stack2_3__ = Monocle_MTexture_get_Width(frame__.stack2_2__);
    stack2_1__ = (float)stack2_3__;
    stack3_0__ = num;
    stack4_0__ = 2.0f;
    stack3_0__ = stack3_0__ / stack4_0__;
    stack2_1__ = stack2_1__ - stack3_0__;
    frame__.stack3_1__ = frame__.mTexture;
    stack3_2__ = Monocle_MTexture_get_Height(frame__.stack3_1__);
    stack3_0__ = (float)stack3_2__;
    stack4_0__ = 2.0f;
    stack3_0__ = stack3_0__ / stack4_0__;
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_1__, stack3_0__);
    stack3_3__ = Microsoft_Xna_Framework_Color_get_White();
    stack4_0__ = alpha;
    stack3_3__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack3_3__, stack4_0__);
    stack4_0__ = scale;
    stack5_0__ = wiggle;
    stack4_0__ = stack4_0__ + stack5_0__;
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(frame__.stack0_1__, stack1_4__, stack2_4__, stack3_3__, stack4_0__);
    frame__.stack0_2__ = label;
    stack1_4__ = position;
    stack2_1__ = num;
    stack3_0__ = 2.0f;
    stack2_1__ = stack2_1__ / stack3_0__;
    stack3_0__ = scale;
    stack4_0__ = wiggle;
    stack3_0__ = stack3_0__ + stack4_0__;
    stack4_0__ = alpha;
    Celeste_ButtonUI_DrawText__System_String_Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single(frame__.stack0_2__, stack1_4__, stack2_1__, stack3_0__, stack4_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ButtonUI.DrawText(System.String,Microsoft.Xna.Framework.Vector2,System.Single,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ButtonUI_DrawText__System_String_Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
} Celeste_ButtonUI_DrawText__System_String_Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ButtonUI_DrawText__System_String_Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single(System_String* text, Microsoft_Xna_Framework_Vector2 position, float justify, float scale, float alpha)
{
    //-------------------
    // [3-3] Local variables (!objref):

    float x = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    float stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    float stack4_0__;
    Microsoft_Xna_Framework_Color stack4_1__;
    float stack5_0__;
    Microsoft_Xna_Framework_Color stack6_0__;
    float stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ButtonUI_DrawText__System_String_Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = text;
    stack0_1__ = Celeste_ActiveFont_Measure__System_String(frame__.stack0_0__);
    stack0_2__ = stack0_1__.X;
    x = stack0_2__;
    frame__.stack0_0__ = text;
    stack1_0__ = position;
    stack2_0__ = justify;
    stack3_0__ = x;
    stack2_0__ = stack2_0__ / stack3_0__;
    stack3_0__ = 0.5f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack3_1__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_0__ = scale;
    stack3_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_1__, stack4_0__);
    stack4_1__ = Microsoft_Xna_Framework_Color_get_White();
    stack5_0__ = alpha;
    stack4_1__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_1__, stack5_0__);
    stack5_0__ = 2.0f;
    stack6_0__ = Microsoft_Xna_Framework_Color_get_Black();
    stack7_0__ = alpha;
    stack6_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack6_0__, stack7_0__);
    Celeste_ActiveFont_DrawOutline__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_0__, stack1_0__, stack2_1__, stack3_1__, stack4_1__, stack5_0__, stack6_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_ButtonUI, "Celeste.ButtonUI", IL2C_TYPE_REFERENCE, sizeof(Celeste_ButtonUI), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
