// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.DisconnectedControllerUI

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.DisconnectedControllerUI

extern /* private */ void Celeste_DisconnectedControllerUI_OnClose(Celeste_DisconnectedControllerUI* this__);
extern /* private static */ bool Celeste_DisconnectedControllerUI_IsGamepadConnected(void);
extern /* private static */ bool Celeste_DisconnectedControllerUI_RequiresGamepad(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.DisconnectedControllerUI

///////////////////////////////////////
// [3] Celeste.DisconnectedControllerUI..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DisconnectedControllerUI__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DisconnectedControllerUI* stack0_0__;
    System_Action* stack0_1__;
} Celeste_DisconnectedControllerUI__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DisconnectedControllerUI__ctor(Celeste_DisconnectedControllerUI* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    intptr_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DisconnectedControllerUI__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    *Celeste_Celeste_DisconnectUI_REF__ = frame__.stack0_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = (intptr_t)Celeste_DisconnectedControllerUI_Update;
    frame__.stack0_1__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack0_0__, stack1_0__);
    *Monocle_Engine_OverloadGameLoop_REF__ = frame__.stack0_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.DisconnectedControllerUI.OnClose()

//-------------------
// [3-2] Function body:

void Celeste_DisconnectedControllerUI_OnClose(Celeste_DisconnectedControllerUI* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = NULL;
    *Celeste_Celeste_DisconnectUI_REF__ = (Celeste_DisconnectedControllerUI*)stack0_0__;
    stack0_0__ = NULL;
    *Monocle_Engine_OverloadGameLoop_REF__ = (System_Action*)stack0_0__;
    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.DisconnectedControllerUI.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DisconnectedControllerUI_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DisconnectedControllerUI* stack1_1__;
    Celeste_DisconnectedControllerUI* stack2_0__;
    Celeste_DisconnectedControllerUI* stack3_0__;
} Celeste_DisconnectedControllerUI_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DisconnectedControllerUI_Update(Celeste_DisconnectedControllerUI* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t gamepadIndex = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;
    int32_t stack1_0__;
    bool stack1_2__;
    int32_t* stack1_3__;
    float stack1_4__;
    float stack2_1__;
    int32_t stack2_2__;
    bool stack3_1__;
    int32_t stack3_2__;
    float stack3_3__;
    int32_t stack4_0__;
    float stack4_1__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DisconnectedControllerUI_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Monocle_MInput_Disabled_REF__;
    stack1_0__ = 0;
    *Monocle_MInput_Disabled_REF__ = (bool)stack1_0__;
    frame__.stack1_1__ = this__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->fade;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->closing;
    stack4_0__ = 0;
    stack3_2__ = (int32_t)stack3_1__ == (int32_t)stack4_0__;
    stack3_3__ = (float)stack3_2__;
    stack4_1__ = Monocle_Engine_get_DeltaTime();
    stack5_0__ = 8.0f;
    stack4_1__ = stack4_1__ * stack5_0__;
    stack2_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack2_1__, stack3_3__, stack4_1__);
    frame__.stack1_1__->fade = stack2_1__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->closing;
    if (stack1_2__ != false) goto IL_0053;
    stack1_0__ = -1;
    gamepadIndex = stack1_0__;
    stack1_3__ = &gamepadIndex;
    stack1_2__ = Celeste_Input_AnyGamepadConfirmPressed__System_Int32_REF(stack1_3__);
    if (stack1_2__ == false) goto IL_0066;
    stack1_0__ = gamepadIndex;
    Celeste_Input_set_Gamepad__System_Int32(stack1_0__);
    frame__.stack1_1__ = this__;
    stack2_2__ = 1;
    frame__.stack1_1__->closing = (bool)stack2_2__;
    goto IL_0066;
IL_0053:
    frame__.stack1_1__ = this__;
    stack1_4__ = frame__.stack1_1__->fade;
    stack2_1__ = 0.0f;
    if (!(stack1_4__ <= stack2_1__)) goto IL_0066;
    frame__.stack1_1__ = this__;
    Celeste_DisconnectedControllerUI_OnClose(frame__.stack1_1__);
IL_0066:
    *Monocle_MInput_Disabled_REF__ = stack0_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.DisconnectedControllerUI.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DisconnectedControllerUI_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_0__;
    System_String* stack0_2__;
    Monocle_VirtualButton* stack0_3__;
    Monocle_MTexture* stack0_4__;
    Microsoft_Xna_Framework_Graphics_BlendState* stack2_0__;
    System_String* stack2_3__;
    Microsoft_Xna_Framework_Graphics_SamplerState* stack3_0__;
    Celeste_DisconnectedControllerUI* stack3_3__;
    Microsoft_Xna_Framework_Graphics_DepthStencilState* stack4_0__;
    Microsoft_Xna_Framework_Graphics_RasterizerState* stack5_0__;
    Celeste_DisconnectedControllerUI* stack5_1__;
    Celeste_DisconnectedControllerUI* stack7_2__;
} Celeste_DisconnectedControllerUI_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DisconnectedControllerUI_Render(Celeste_DisconnectedControllerUI* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    int32_t stack1_0__;
    float stack1_1__;
    untyped_ptr stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    Microsoft_Xna_Framework_Color stack2_4__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    Microsoft_Xna_Framework_Color stack4_1__;
    float stack5_2__;
    untyped_ptr stack6_0__;
    Microsoft_Xna_Framework_Color stack6_1__;
    Microsoft_Xna_Framework_Matrix stack7_0__;
    System_Nullable_Matrix_ stack7_1__;
    float stack7_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DisconnectedControllerUI_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Monocle_Draw_get_SpriteBatch();
    stack1_0__ = 0;
    frame__.stack2_0__ = *Microsoft_Xna_Framework_Graphics_BlendState_AlphaBlend_REF__;
    frame__.stack3_0__ = *Microsoft_Xna_Framework_Graphics_SamplerState_LinearClamp_REF__;
    frame__.stack4_0__ = *Microsoft_Xna_Framework_Graphics_DepthStencilState_Default_REF__;
    frame__.stack5_0__ = *Microsoft_Xna_Framework_Graphics_RasterizerState_CullNone_REF__;
    stack6_0__ = NULL;
    stack7_0__ = *Monocle_Engine_ScreenMatrix_REF__;
    memset(&stack7_1__, 0x00, sizeof(System_Nullable_Matrix_));
    System_Nullable_Matrix___ctor__Microsoft_Xna_Framework_Matrix(&stack7_1__, stack7_0__);
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Begin__Microsoft_Xna_Framework_Graphics_SpriteSortMode_Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState_Microsoft_Xna_Framework_Graphics_DepthStencilState_Microsoft_Xna_Framework_Graphics_RasterizerState_Microsoft_Xna_Framework_Graphics_Effect_System_Nullable_Matrix_(frame__.stack0_0__, (Microsoft_Xna_Framework_Graphics_SpriteSortMode)stack1_0__, frame__.stack2_0__, frame__.stack3_0__, frame__.stack4_0__, frame__.stack5_0__, (Microsoft_Xna_Framework_Graphics_Effect*)stack6_0__, stack7_1__);
    stack0_1__ = -10.0f;
    stack1_1__ = -10.0f;
    stack2_1__ = 1940.0f;
    stack3_1__ = 1100.0f;
    stack4_1__ = Microsoft_Xna_Framework_Color_get_Black();
    frame__.stack5_1__ = this__;
    stack5_2__ = frame__.stack5_1__->fade;
    stack4_1__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_1__, stack5_2__);
    stack5_2__ = 0.8f;
    stack4_1__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_1__, stack5_2__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_1__, stack1_1__, stack2_1__, stack3_1__, stack4_1__);
    frame__.stack0_2__ = Scan_string2515__;
    stack1_2__ = NULL;
    frame__.stack0_2__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack0_2__, (Celeste_Language*)stack1_2__);
    stack1_3__ = Celeste_Celeste_get_TargetCenter();
    stack2_1__ = 0.5f;
    stack3_1__ = 0.5f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_1__);
    stack3_2__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_1__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack5_1__ = this__;
    stack5_2__ = frame__.stack5_1__->fade;
    stack4_1__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_1__, stack5_2__);
    stack5_2__ = 2.0f;
    stack6_1__ = Microsoft_Xna_Framework_Color_get_Black();
    frame__.stack7_2__ = this__;
    stack7_3__ = frame__.stack7_2__->fade;
    stack6_1__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack6_1__, stack7_3__);
    frame__.stack7_2__ = this__;
    stack7_3__ = frame__.stack7_2__->fade;
    stack6_1__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack6_1__, stack7_3__);
    Celeste_ActiveFont_DrawOutline__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_2__, stack1_3__, stack2_2__, stack3_2__, stack4_1__, stack5_2__, stack6_1__);
    frame__.stack0_3__ = *Celeste_Input_MenuConfirm_REF__;
    stack1_0__ = 0;
    frame__.stack2_3__ = Scan_string1250__;
    frame__.stack0_4__ = Celeste_Input_GuiButton__Monocle_VirtualButton_Celeste_Input_PrefixMode_System_String(frame__.stack0_3__, (Celeste_Input_PrefixMode)stack1_0__, frame__.stack2_3__);
    stack1_3__ = Celeste_Celeste_get_TargetCenter();
    stack2_1__ = 0.0f;
    stack3_1__ = 128.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_1__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_2__);
    stack2_4__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack3_3__ = this__;
    stack3_1__ = frame__.stack3_3__->fade;
    stack2_4__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack2_4__, stack3_1__);
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_4__, stack1_3__, stack2_4__);
    frame__.stack0_0__ = Monocle_Draw_get_SpriteBatch();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_End(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.DisconnectedControllerUI.IsGamepadConnected()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DisconnectedControllerUI_IsGamepadConnected_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_DisconnectedControllerUI_IsGamepadConnected_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_DisconnectedControllerUI_IsGamepadConnected(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DisconnectedControllerUI_IsGamepadConnected_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2516__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.DisconnectedControllerUI.RequiresGamepad()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DisconnectedControllerUI_RequiresGamepad_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_DisconnectedControllerUI_RequiresGamepad_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_DisconnectedControllerUI_RequiresGamepad(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DisconnectedControllerUI_RequiresGamepad_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2517__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.DisconnectedControllerUI.CheckGamepadDisconnect()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DisconnectedControllerUI_CheckGamepadDisconnect_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_DisconnectedControllerUI_CheckGamepadDisconnect_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DisconnectedControllerUI_CheckGamepadDisconnect(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DisconnectedControllerUI_CheckGamepadDisconnect_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2518__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_DisconnectedControllerUI, "Celeste.DisconnectedControllerUI", IL2C_TYPE_REFERENCE, sizeof(Celeste_DisconnectedControllerUI), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
