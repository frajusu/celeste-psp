// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.InputMappingInfo

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.InputMappingInfo

///////////////////////////////////////
// [3] Celeste.InputMappingInfo..ctor(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_InputMappingInfo__ctor__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_String)* array;
    Celeste_InputMappingInfo* stack0_0__;
    System_String* stack0_1__;
    il2c_arraytype(System_String)* stack0_2__;
    System_Collections_Generic_List_Object_* stack0_5__;
    System_Collections_Generic_List_Object_* stack1_0__;
    il2c_arraytype(System_String)* stack1_3__;
    System_String* stack1_4__;
    Monocle_VirtualButton* stack1_5__;
} Celeste_InputMappingInfo__ctor__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_InputMappingInfo__ctor__System_Boolean(Celeste_InputMappingInfo* this__, bool controllerMode)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    uintptr_t stack0_3__;
    int32_t stack0_4__;
    untyped_ptr stack1_1__;
    int32_t stack1_2__;
    bool stack1_6__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_InputMappingInfo__ctor__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Object_);
    System_Collections_Generic_List_Object___ctor(frame__.stack1_0__);
    frame__.stack0_0__->info = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    Celeste_TextMenu_Item__ctor((Celeste_TextMenu_Item*)frame__.stack0_0__);
    frame__.stack0_1__ = Scan_string2984__;
    stack1_1__ = NULL;
    frame__.stack0_1__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack0_1__, (Celeste_Language*)stack1_1__);
    stack1_2__ = 124;
    stack2_0__ = 0;
    frame__.stack0_2__ = System_String_Split__System_Char_System_StringSplitOptions(frame__.stack0_1__, (wchar_t)stack1_2__, (System_StringSplitOptions)stack2_0__);
    frame__.array = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.array;
    stack0_3__ = (uintptr_t)frame__.stack0_2__->Length;
    stack0_4__ = (int32_t)stack0_3__;
    stack1_2__ = 3;
    if (stack0_4__ != stack1_2__) goto IL_0075;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->info;
    frame__.stack1_3__ = frame__.array;
    stack2_0__ = 0;
    frame__.stack1_4__ = il2c_array_item(frame__.stack1_3__, System_String*, stack2_0__);
    System_Collections_Generic_List_Object__Add__System_Object(frame__.stack0_5__, (System_Object*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->info;
    frame__.stack1_5__ = *Celeste_Input_MenuConfirm_REF__;
    System_Collections_Generic_List_Object__Add__System_Object(frame__.stack0_5__, (System_Object*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->info;
    frame__.stack1_3__ = frame__.array;
    stack2_0__ = 1;
    frame__.stack1_4__ = il2c_array_item(frame__.stack1_3__, System_String*, stack2_0__);
    System_Collections_Generic_List_Object__Add__System_Object(frame__.stack0_5__, (System_Object*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->info;
    frame__.stack1_5__ = *Celeste_Input_MenuJournal_REF__;
    System_Collections_Generic_List_Object__Add__System_Object(frame__.stack0_5__, (System_Object*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->info;
    frame__.stack1_3__ = frame__.array;
    stack2_0__ = 2;
    frame__.stack1_4__ = il2c_array_item(frame__.stack1_3__, System_String*, stack2_0__);
    System_Collections_Generic_List_Object__Add__System_Object(frame__.stack0_5__, (System_Object*)frame__.stack1_4__);
IL_0075:
    frame__.stack0_0__ = this__;
    stack1_6__ = controllerMode;
    frame__.stack0_0__->controllerMode = stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    frame__.stack0_0__->AboveAll = (bool)stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.InputMappingInfo.LeftWidth()

//-------------------
// [3-2] Function body:

float Celeste_InputMappingInfo_LeftWidth(Celeste_InputMappingInfo* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 100.0f;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.InputMappingInfo.Height()

//-------------------
// [3-2] Function body:

float Celeste_InputMappingInfo_Height(Celeste_InputMappingInfo* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    float stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = Celeste_ActiveFont_get_LineHeight();
    stack1_0__ = 2.0f;
    stack0_0__ = stack0_0__ * stack1_0__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.InputMappingInfo.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_InputMappingInfo_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_InputMappingInfo* stack0_0__;
    Celeste_InputMappingInfo* stack1_0__;
    Celeste_InputMappingInfo* stack2_0__;
} Celeste_InputMappingInfo_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_InputMappingInfo_Update(Celeste_InputMappingInfo* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_1__;
    bool stack2_1__;
    float stack2_2__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_InputMappingInfo_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->borderEase;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->fixedPosition;
    if (stack2_1__ != false) goto IL_0016;
    stack2_2__ = 0.0f;
    goto IL_001b;
IL_0016:
    stack2_2__ = 1.0f;
IL_001b:
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 4.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_2__, stack3_0__);
    frame__.stack0_0__->borderEase = stack1_1__;
    frame__.stack0_0__ = this__;
    Celeste_TextMenu_Item_Update((Celeste_TextMenu_Item*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.InputMappingInfo.Render(Microsoft.Xna.Framework.Vector2,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_InputMappingInfo_Render__Microsoft_Xna_Framework_Vector2_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* text;
    Monocle_VirtualButton* virtualButton;
    Monocle_MTexture* mTexture;
    Monocle_MTexture* mTexture2;
    Monocle_MTexture* mTexture3;
    System_String* text2;
    Monocle_VirtualButton* virtualButton2;
    Monocle_MTexture* mTexture4;
    Monocle_MTexture* mTexture5;
    Monocle_MTexture* mTexture6;
    Celeste_InputMappingInfo* stack0_0__;
    System_Collections_Generic_List_Object_* stack0_6__;
    System_Object* stack0_7__;
    System_String* stack0_8__;
    Monocle_VirtualButton* stack0_9__;
    Monocle_MTexture* stack0_11__;
    Monocle_Binding* stack0_13__;
    System_Collections_Generic_List_Keys_* stack0_14__;
    Monocle_Ease_Easer* stack1_2__;
    Celeste_InputMappingInfo* stack1_3__;
    System_Collections_Generic_List_Object_* stack1_4__;
    Celeste_TextMenu* stack1_5__;
    System_String* stack1_7__;
    Monocle_MTexture* stack1_8__;
    Celeste_InputMappingInfo* stack2_0__;
    Celeste_TextMenu* stack2_1__;
    System_String* stack2_3__;
    Monocle_MTexture* stack2_5__;
    Monocle_Ease_Easer* stack5_0__;
    Celeste_InputMappingInfo* stack5_2__;
    Celeste_InputMappingInfo* stack6_0__;
    Celeste_TextMenu* stack6_1__;
} Celeste_InputMappingInfo_Render__Microsoft_Xna_Framework_Vector2_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_InputMappingInfo_Render__Microsoft_Xna_Framework_Vector2_System_Boolean(Celeste_InputMappingInfo* this__, Microsoft_Xna_Framework_Vector2 position, bool highlighted)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Color color;
    memset(&color, 0x00, sizeof color);
    Microsoft_Xna_Framework_Color strokeColor;
    memset(&strokeColor, 0x00, sizeof strokeColor);
    Microsoft_Xna_Framework_Color color2;
    memset(&color2, 0x00, sizeof color2);
    float num = 0.0f;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    int32_t i = 0;
    int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    float stack0_2__;
    Microsoft_Xna_Framework_Vector2* stack0_3__;
    Microsoft_Xna_Framework_Color stack0_4__;
    int32_t stack0_5__;
    bool stack0_10__;
    float* stack0_12__;
    Microsoft_Xna_Framework_Input_Keys stack0_15__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_6__;
    float* stack1_9__;
    float stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    int32_t stack2_6__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    Microsoft_Xna_Framework_Color stack3_2__;
    Microsoft_Xna_Framework_Color stack4_0__;
    float stack4_1__;
    float stack5_1__;
    float stack6_2__;
    Microsoft_Xna_Framework_Color stack6_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_InputMappingInfo_Render__Microsoft_Xna_Framework_Vector2_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 32 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->fixedPosition = (bool)stack1_0__;
    stack0_1__ = position;
    stack0_2__ = stack0_1__.Y;
    stack1_1__ = 100.0f;
    if (!(stack0_2__ < stack1_1__)) goto IL_0027;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->fixedPosition = (bool)stack1_0__;
    stack0_3__ = &position;
    stack1_1__ = 100.0f;
    stack0_3__->Y = stack1_1__;
IL_0027:
    stack0_4__ = Microsoft_Xna_Framework_Color_get_Gray();
    frame__.stack1_2__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->Container;
    stack2_2__ = frame__.stack2_1__->Alpha;
    stack1_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack1_2__, stack2_2__);
    stack0_4__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_4__, stack1_1__);
    color = stack0_4__;
    stack0_4__ = Microsoft_Xna_Framework_Color_get_Black();
    frame__.stack1_2__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->Container;
    stack2_2__ = frame__.stack2_1__->Alpha;
    stack1_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack1_2__, stack2_2__);
    stack0_4__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_4__, stack1_1__);
    strokeColor = stack0_4__;
    stack0_4__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack1_2__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->Container;
    stack2_2__ = frame__.stack2_1__->Alpha;
    stack1_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack1_2__, stack2_2__);
    stack0_4__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_4__, stack1_1__);
    color2 = stack0_4__;
    stack0_2__ = 0.0f;
    num = stack0_2__;
    stack0_5__ = 0;
    i = stack0_5__;
    goto IL_0195;
IL_0095:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->info;
    stack1_0__ = i;
    frame__.stack0_7__ = System_Collections_Generic_List_Object__get_Item__System_Int32(frame__.stack0_6__, stack1_0__);
    frame__.stack0_8__ = il2c_isinst(frame__.stack0_7__, System_String);
    if (frame__.stack0_8__ == NULL) goto IL_00d7;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->info;
    stack1_0__ = i;
    frame__.stack0_7__ = System_Collections_Generic_List_Object__get_Item__System_Int32(frame__.stack0_6__, stack1_0__);
    frame__.stack0_8__ = il2c_isinst(frame__.stack0_7__, System_String);
    frame__.text = frame__.stack0_8__;
    stack0_2__ = num;
    frame__.stack1_7__ = frame__.text;
    stack1_6__ = Celeste_ActiveFont_Measure__System_String(frame__.stack1_7__);
    stack1_1__ = stack1_6__.X;
    stack2_2__ = 0.6f;
    stack1_1__ = stack1_1__ * stack2_2__;
    stack0_2__ = stack0_2__ + stack1_1__;
    num = stack0_2__;
    goto IL_018f;
IL_00d7:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->info;
    stack1_0__ = i;
    frame__.stack0_7__ = System_Collections_Generic_List_Object__get_Item__System_Int32(frame__.stack0_6__, stack1_0__);
    frame__.stack0_9__ = il2c_isinst(frame__.stack0_7__, Monocle_VirtualButton);
    if (frame__.stack0_9__ == NULL) goto IL_018f;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->info;
    stack1_0__ = i;
    frame__.stack0_7__ = System_Collections_Generic_List_Object__get_Item__System_Int32(frame__.stack0_6__, stack1_0__);
    frame__.stack0_9__ = il2c_isinst(frame__.stack0_7__, Monocle_VirtualButton);
    frame__.virtualButton = frame__.stack0_9__;
    frame__.stack0_0__ = this__;
    stack0_10__ = frame__.stack0_0__->controllerMode;
    if (stack0_10__ == false) goto IL_012c;
    frame__.stack0_9__ = frame__.virtualButton;
    stack1_0__ = 1;
    frame__.stack2_3__ = Scan_string1250__;
    frame__.stack0_11__ = Celeste_Input_GuiButton__Monocle_VirtualButton_Celeste_Input_PrefixMode_System_String(frame__.stack0_9__, (Celeste_Input_PrefixMode)stack1_0__, frame__.stack2_3__);
    frame__.mTexture = frame__.stack0_11__;
    stack0_2__ = num;
    frame__.stack1_8__ = frame__.mTexture;
    stack1_0__ = Monocle_MTexture_get_Width(frame__.stack1_8__);
    stack1_1__ = (float)stack1_0__;
    stack2_2__ = 0.6f;
    stack1_1__ = stack1_1__ * stack2_2__;
    stack0_2__ = stack0_2__ + stack1_1__;
    num = stack0_2__;
    goto IL_018f;
IL_012c:
    frame__.stack0_9__ = frame__.virtualButton;
    frame__.stack0_13__ = frame__.stack0_9__->Binding;
    frame__.stack0_14__ = frame__.stack0_13__->Keyboard;
    stack0_5__ = System_Collections_Generic_List_Keys__get_Count(frame__.stack0_14__);
    stack1_0__ = 0;
    if (stack0_5__ <= stack1_0__) goto IL_0171;
    frame__.stack0_9__ = frame__.virtualButton;
    frame__.stack0_13__ = frame__.stack0_9__->Binding;
    frame__.stack0_14__ = frame__.stack0_13__->Keyboard;
    stack1_0__ = 0;
    stack0_15__ = System_Collections_Generic_List_Keys__get_Item__System_Int32(frame__.stack0_14__, stack1_0__);
    frame__.stack1_7__ = Scan_string1250__;
    frame__.stack0_11__ = Celeste_Input_GuiKey__Microsoft_Xna_Framework_Input_Keys_System_String(stack0_15__, frame__.stack1_7__);
    frame__.mTexture2 = frame__.stack0_11__;
    stack0_2__ = num;
    frame__.stack1_8__ = frame__.mTexture2;
    stack1_0__ = Monocle_MTexture_get_Width(frame__.stack1_8__);
    stack1_1__ = (float)stack1_0__;
    stack2_2__ = 0.6f;
    stack1_1__ = stack1_1__ * stack2_2__;
    stack0_2__ = stack0_2__ + stack1_1__;
    num = stack0_2__;
    goto IL_018f;
IL_0171:
    stack0_5__ = 0;
    frame__.stack1_7__ = Scan_string1250__;
    frame__.stack0_11__ = Celeste_Input_GuiKey__Microsoft_Xna_Framework_Input_Keys_System_String((Microsoft_Xna_Framework_Input_Keys)stack0_5__, frame__.stack1_7__);
    frame__.mTexture3 = frame__.stack0_11__;
    stack0_2__ = num;
    frame__.stack1_8__ = frame__.mTexture3;
    stack1_0__ = Monocle_MTexture_get_Width(frame__.stack1_8__);
    stack1_1__ = (float)stack1_0__;
    stack2_2__ = 0.6f;
    stack1_1__ = stack1_1__ * stack2_2__;
    stack0_2__ = stack0_2__ + stack1_1__;
    num = stack0_2__;
IL_018f:
    stack0_5__ = i;
    stack1_0__ = 1;
    stack0_5__ = stack0_5__ + stack1_0__;
    i = stack0_5__;
IL_0195:
    stack0_5__ = i;
    frame__.stack1_3__ = this__;
    frame__.stack1_4__ = frame__.stack1_3__->info;
    stack1_0__ = System_Collections_Generic_List_Object__get_Count(frame__.stack1_4__);
    if (stack0_5__ < stack1_0__) goto IL_0095;
    stack0_1__ = position;
    frame__.stack1_3__ = this__;
    frame__.stack1_5__ = frame__.stack1_3__->Container;
    stack1_1__ = Celeste_TextMenu_get_Width(frame__.stack1_5__);
    stack2_2__ = num;
    stack1_1__ = stack1_1__ - stack2_2__;
    stack2_2__ = 0.0f;
    memset(&stack1_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_6__, stack1_1__, stack2_2__);
    stack2_2__ = 2.0f;
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack1_6__, stack2_2__);
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_6__);
    val = stack0_1__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->borderEase;
    stack1_1__ = 0.0f;
    if (!(stack0_2__ > stack1_1__)) goto IL_02d4;
    stack0_1__ = val;
    stack0_2__ = stack0_1__.X;
    stack1_1__ = 22.0f;
    stack0_2__ = stack0_2__ - stack1_1__;
    stack1_6__ = val;
    stack1_1__ = stack1_6__.Y;
    stack2_2__ = 42.0f;
    stack1_1__ = stack1_1__ - stack2_2__;
    stack2_2__ = num;
    stack3_0__ = 44.0f;
    stack2_2__ = stack2_2__ + stack3_0__;
    stack3_0__ = 84.0f;
    stack4_0__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack5_0__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack6_0__ = this__;
    frame__.stack6_1__ = frame__.stack6_0__->Container;
    stack6_2__ = frame__.stack6_1__->Alpha;
    stack5_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack5_0__, stack6_2__);
    stack4_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_0__, stack5_1__);
    frame__.stack5_2__ = this__;
    stack5_1__ = frame__.stack5_2__->borderEase;
    stack4_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_0__, stack5_1__);
    Monocle_Draw_HollowRect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_2__, stack1_1__, stack2_2__, stack3_0__, stack4_0__);
    stack0_1__ = val;
    stack0_2__ = stack0_1__.X;
    stack1_1__ = 21.0f;
    stack0_2__ = stack0_2__ - stack1_1__;
    stack1_6__ = val;
    stack1_1__ = stack1_6__.Y;
    stack2_2__ = 41.0f;
    stack1_1__ = stack1_1__ - stack2_2__;
    stack2_2__ = num;
    stack3_0__ = 42.0f;
    stack2_2__ = stack2_2__ + stack3_0__;
    stack3_0__ = 82.0f;
    stack4_0__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack5_0__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack6_0__ = this__;
    frame__.stack6_1__ = frame__.stack6_0__->Container;
    stack6_2__ = frame__.stack6_1__->Alpha;
    stack5_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack5_0__, stack6_2__);
    stack4_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_0__, stack5_1__);
    frame__.stack5_2__ = this__;
    stack5_1__ = frame__.stack5_2__->borderEase;
    stack4_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_0__, stack5_1__);
    Monocle_Draw_HollowRect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_2__, stack1_1__, stack2_2__, stack3_0__, stack4_0__);
    stack0_1__ = val;
    stack0_2__ = stack0_1__.X;
    stack1_1__ = 20.0f;
    stack0_2__ = stack0_2__ - stack1_1__;
    stack1_6__ = val;
    stack1_1__ = stack1_6__.Y;
    stack2_2__ = 40.0f;
    stack1_1__ = stack1_1__ - stack2_2__;
    stack2_2__ = num;
    stack3_0__ = 40.0f;
    stack2_2__ = stack2_2__ + stack3_0__;
    stack3_0__ = 80.0f;
    stack4_0__ = Microsoft_Xna_Framework_Color_get_Black();
    frame__.stack5_0__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack6_0__ = this__;
    frame__.stack6_1__ = frame__.stack6_0__->Container;
    stack6_2__ = frame__.stack6_1__->Alpha;
    stack5_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack5_0__, stack6_2__);
    stack4_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_0__, stack5_1__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_2__, stack1_1__, stack2_2__, stack3_0__, stack4_0__);
IL_02d4:
    stack0_5__ = 0;
    j = stack0_5__;
    goto IL_0487;
IL_02dc:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->info;
    stack1_0__ = j;
    frame__.stack0_7__ = System_Collections_Generic_List_Object__get_Item__System_Int32(frame__.stack0_6__, stack1_0__);
    frame__.stack0_8__ = il2c_isinst(frame__.stack0_7__, System_String);
    if (frame__.stack0_8__ == NULL) goto IL_0354;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->info;
    stack1_0__ = j;
    frame__.stack0_7__ = System_Collections_Generic_List_Object__get_Item__System_Int32(frame__.stack0_6__, stack1_0__);
    frame__.stack0_8__ = il2c_isinst(frame__.stack0_7__, System_String);
    frame__.text2 = frame__.stack0_8__;
    frame__.stack0_8__ = frame__.text2;
    stack1_6__ = val;
    stack2_2__ = 0.0f;
    stack3_0__ = 0.5f;
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_2__, stack3_0__);
    stack3_1__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_1__ = 0.6f;
    stack3_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_1__, stack4_1__);
    stack4_0__ = color;
    stack5_1__ = 2.0f;
    stack6_3__ = strokeColor;
    Celeste_ActiveFont_DrawOutline__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_8__, stack1_6__, stack2_4__, stack3_1__, stack4_0__, stack5_1__, stack6_3__);
    stack0_3__ = &val;
    stack0_12__ = &stack0_3__->X;
    stack1_9__ = stack0_12__;
    stack1_1__ = *stack1_9__;
    frame__.stack2_3__ = frame__.text2;
    stack2_4__ = Celeste_ActiveFont_Measure__System_String(frame__.stack2_3__);
    stack2_2__ = stack2_4__.X;
    stack3_0__ = 0.6f;
    stack2_2__ = stack2_2__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_2__;
    *stack0_12__ = stack1_1__;
    goto IL_0481;
IL_0354:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->info;
    stack1_0__ = j;
    frame__.stack0_7__ = System_Collections_Generic_List_Object__get_Item__System_Int32(frame__.stack0_6__, stack1_0__);
    frame__.stack0_9__ = il2c_isinst(frame__.stack0_7__, Monocle_VirtualButton);
    if (frame__.stack0_9__ == NULL) goto IL_0481;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->info;
    stack1_0__ = j;
    frame__.stack0_7__ = System_Collections_Generic_List_Object__get_Item__System_Int32(frame__.stack0_6__, stack1_0__);
    frame__.stack0_9__ = il2c_isinst(frame__.stack0_7__, Monocle_VirtualButton);
    frame__.virtualButton2 = frame__.stack0_9__;
    frame__.stack0_0__ = this__;
    stack0_10__ = frame__.stack0_0__->controllerMode;
    if (stack0_10__ == false) goto IL_03d2;
    frame__.stack0_9__ = frame__.virtualButton2;
    stack1_0__ = 1;
    frame__.stack2_3__ = Scan_string1250__;
    frame__.stack0_11__ = Celeste_Input_GuiButton__Monocle_VirtualButton_Celeste_Input_PrefixMode_System_String(frame__.stack0_9__, (Celeste_Input_PrefixMode)stack1_0__, frame__.stack2_3__);
    frame__.mTexture4 = frame__.stack0_11__;
    frame__.stack0_11__ = frame__.mTexture4;
    stack1_6__ = val;
    stack2_2__ = 0.0f;
    stack3_0__ = 0.5f;
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_2__, stack3_0__);
    stack3_2__ = color2;
    stack4_1__ = 0.6f;
    Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(frame__.stack0_11__, stack1_6__, stack2_4__, stack3_2__, stack4_1__);
    stack0_3__ = &val;
    stack0_12__ = &stack0_3__->X;
    stack1_9__ = stack0_12__;
    stack1_1__ = *stack1_9__;
    frame__.stack2_5__ = frame__.mTexture4;
    stack2_6__ = Monocle_MTexture_get_Width(frame__.stack2_5__);
    stack2_2__ = (float)stack2_6__;
    stack3_0__ = 0.6f;
    stack2_2__ = stack2_2__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_2__;
    *stack0_12__ = stack1_1__;
    goto IL_0481;
IL_03d2:
    frame__.stack0_9__ = frame__.virtualButton2;
    frame__.stack0_13__ = frame__.stack0_9__->Binding;
    frame__.stack0_14__ = frame__.stack0_13__->Keyboard;
    stack0_5__ = System_Collections_Generic_List_Keys__get_Count(frame__.stack0_14__);
    stack1_0__ = 0;
    if (stack0_5__ <= stack1_0__) goto IL_043d;
    frame__.stack0_9__ = frame__.virtualButton2;
    frame__.stack0_13__ = frame__.stack0_9__->Binding;
    frame__.stack0_14__ = frame__.stack0_13__->Keyboard;
    stack1_0__ = 0;
    stack0_15__ = System_Collections_Generic_List_Keys__get_Item__System_Int32(frame__.stack0_14__, stack1_0__);
    frame__.stack1_7__ = Scan_string1250__;
    frame__.stack0_11__ = Celeste_Input_GuiKey__Microsoft_Xna_Framework_Input_Keys_System_String(stack0_15__, frame__.stack1_7__);
    frame__.mTexture5 = frame__.stack0_11__;
    frame__.stack0_11__ = frame__.mTexture5;
    stack1_6__ = val;
    stack2_2__ = 0.0f;
    stack3_0__ = 0.5f;
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_2__, stack3_0__);
    stack3_2__ = color2;
    stack4_1__ = 0.6f;
    Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(frame__.stack0_11__, stack1_6__, stack2_4__, stack3_2__, stack4_1__);
    stack0_3__ = &val;
    stack0_12__ = &stack0_3__->X;
    stack1_9__ = stack0_12__;
    stack1_1__ = *stack1_9__;
    frame__.stack2_5__ = frame__.mTexture5;
    stack2_6__ = Monocle_MTexture_get_Width(frame__.stack2_5__);
    stack2_2__ = (float)stack2_6__;
    stack3_0__ = 0.6f;
    stack2_2__ = stack2_2__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_2__;
    *stack0_12__ = stack1_1__;
    goto IL_0481;
IL_043d:
    stack0_5__ = 0;
    frame__.stack1_7__ = Scan_string1250__;
    frame__.stack0_11__ = Celeste_Input_GuiKey__Microsoft_Xna_Framework_Input_Keys_System_String((Microsoft_Xna_Framework_Input_Keys)stack0_5__, frame__.stack1_7__);
    frame__.mTexture6 = frame__.stack0_11__;
    frame__.stack0_11__ = frame__.mTexture6;
    stack1_6__ = val;
    stack2_2__ = 0.0f;
    stack3_0__ = 0.5f;
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_2__, stack3_0__);
    stack3_2__ = color2;
    stack4_1__ = 0.6f;
    Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(frame__.stack0_11__, stack1_6__, stack2_4__, stack3_2__, stack4_1__);
    stack0_3__ = &val;
    stack0_12__ = &stack0_3__->X;
    stack1_9__ = stack0_12__;
    stack1_1__ = *stack1_9__;
    frame__.stack2_5__ = frame__.mTexture6;
    stack2_6__ = Monocle_MTexture_get_Width(frame__.stack2_5__);
    stack2_2__ = (float)stack2_6__;
    stack3_0__ = 0.6f;
    stack2_2__ = stack2_2__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_2__;
    *stack0_12__ = stack1_1__;
IL_0481:
    stack0_5__ = j;
    stack1_0__ = 1;
    stack0_5__ = stack0_5__ + stack1_0__;
    j = stack0_5__;
IL_0487:
    stack0_5__ = j;
    frame__.stack1_3__ = this__;
    frame__.stack1_4__ = frame__.stack1_3__->info;
    stack1_0__ = System_Collections_Generic_List_Object__get_Count(frame__.stack1_4__);
    if (stack0_5__ < stack1_0__) goto IL_02dc;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_InputMappingInfo_VTABLE_DECL__ Celeste_InputMappingInfo_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*))Celeste_TextMenu_Item_Added,
    (void (*)(void*))Celeste_TextMenu_Item_ConfirmPressed,
    (float (*)(void*))Celeste_InputMappingInfo_Height,
    (void (*)(void*))Celeste_TextMenu_Item_LeftPressed,
    (float (*)(void*))Celeste_InputMappingInfo_LeftWidth,
    (void (*)(void*, Microsoft_Xna_Framework_Vector2, bool))Celeste_InputMappingInfo_Render__Microsoft_Xna_Framework_Vector2_System_Boolean,
    (void (*)(void*))Celeste_TextMenu_Item_RightPressed,
    (float (*)(void*))Celeste_TextMenu_Item_RightWidth,
    (void (*)(void*))Celeste_InputMappingInfo_Update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_InputMappingInfo, "Celeste.InputMappingInfo", IL2C_TYPE_REFERENCE, sizeof(Celeste_InputMappingInfo), Celeste_TextMenu_Item, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_InputMappingInfo, info)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
