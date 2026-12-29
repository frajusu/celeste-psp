// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.WaveDashPage00

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.WaveDashPage00

extern /* private */ System_Collections_IEnumerator* Celeste_WaveDashPage00_MoveCursor__Microsoft_Xna_Framework_Vector2_System_Single(Celeste_WaveDashPage00* this__, Microsoft_Xna_Framework_Vector2 to, float time);
extern /* private */ void Celeste_WaveDashPage00_DrawIcon__Microsoft_Xna_Framework_Vector2_System_String_System_String(Celeste_WaveDashPage00* this__, Microsoft_Xna_Framework_Vector2 position, System_String* icon, System_String* text);
extern /* private */ void Celeste_WaveDashPage00_DrawDottedRect__System_Single_System_Single_System_Single_System_Single(Celeste_WaveDashPage00* this__, float x, float y, float w, float h);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.WaveDashPage00

///////////////////////////////////////
// [3] Celeste.WaveDashPage00..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage00__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage00* stack0_0__;
    System_String* stack1_0__;
    System_String* stack2_0__;
    System_String* stack3_0__;
    System_Globalization_CultureInfo* stack3_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_DateTime* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack1_3___type__;
    const System_DateTime* stack1_3___value_ptr__;
} Celeste_WaveDashPage00__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPage00__ctor(Celeste_WaveDashPage00* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    System_DateTime local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack1_1__;
    int32_t stack1_2__;
    System_DateTime stack1_3__;
    memset(&stack1_3__, 0, sizeof stack1_3__);
    System_DateTime* stack1_4__;
    float stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack1_6__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage00__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 5, 2, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_DateTime), NULL, il2c_typeof(System_DateTime), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack1_3___value_ptr__ = &stack1_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string5600__;
    stack1_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack1_0__);
    frame__.stack0_0__->taskbarColor = stack1_1__;
    frame__.stack0_0__ = this__;
    Celeste_WaveDashPage__ctor((Celeste_WaveDashPage*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    frame__.stack0_0__->AutoProgress = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string5601__;
    stack1_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack1_0__);
    frame__.stack0_0__->ClearColor = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_3__ = System_DateTime_get_Now();
    local0__ = stack1_3__;
    stack1_4__ = &local0__;
    frame__.stack2_0__ = Scan_string5602__;
    frame__.stack3_0__ = Scan_string5603__;
    frame__.stack3_1__ = System_Globalization_CultureInfo_CreateSpecificCulture__System_String(frame__.stack3_0__);
    frame__.stack1_0__ = System_DateTime_ToString__System_String_System_IFormatProvider(stack1_4__, frame__.stack2_0__, il2c_cast_to_interface(System_IFormatProvider, System_Globalization_CultureInfo, frame__.stack3_1__));
    frame__.stack0_0__->time = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 600.0f;
    stack2_1__ = 500.0f;
    memset(&stack1_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_6__, stack1_5__, stack2_1__);
    frame__.stack0_0__->pptIcon = stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 1000.0f;
    stack2_1__ = 700.0f;
    memset(&stack1_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_6__, stack1_5__, stack2_1__);
    frame__.stack0_0__->cursor = stack1_6__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.WaveDashPage00.Routine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage00_Routine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage00__Routine_d__6* stack0_1__;
    Celeste_WaveDashPage00__Routine_d__6* stack1_0__;
    Celeste_WaveDashPage00* stack2_0__;
} Celeste_WaveDashPage00_Routine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_WaveDashPage00_Routine(Celeste_WaveDashPage00* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage00_Routine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_WaveDashPage00__Routine_d__6);
    Celeste_WaveDashPage00__Routine_d__6__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_WaveDashPage00__Routine_d__6, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.WaveDashPage00.MoveCursor(Microsoft.Xna.Framework.Vector2,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage00_MoveCursor__Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage00__MoveCursor_d__7* stack0_1__;
    Celeste_WaveDashPage00__MoveCursor_d__7* stack1_0__;
    Celeste_WaveDashPage00* stack2_0__;
} Celeste_WaveDashPage00_MoveCursor__Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_WaveDashPage00_MoveCursor__Microsoft_Xna_Framework_Vector2_System_Single(Celeste_WaveDashPage00* this__, Microsoft_Xna_Framework_Vector2 to, float time)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage00_MoveCursor__Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_WaveDashPage00__MoveCursor_d__7);
    Celeste_WaveDashPage00__MoveCursor_d__7__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = to;
    frame__.stack1_0__->to = stack2_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_2__ = time;
    frame__.stack1_0__->time = stack2_2__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_WaveDashPage00__MoveCursor_d__7, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.WaveDashPage00.Update()

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPage00_Update(Celeste_WaveDashPage00* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Virtual: Celeste.WaveDashPage00.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage00_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage00* stack0_0__;
    Celeste_WaveDashPresentation* stack0_1__;
    Monocle_Atlas* stack0_2__;
    Monocle_MTexture* stack0_3__;
    Celeste_WaveDashPage00* stack1_2__;
    System_String* stack1_3__;
    System_String* stack2_1__;
    System_String* stack3_0__;
} Celeste_WaveDashPage00_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPage00_Render(Celeste_WaveDashPage00* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack2_0__;
    untyped_ptr stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage00_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 160.0f;
    stack2_0__ = 120.0f;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_0__, stack2_0__);
    frame__.stack2_1__ = Scan_string5604__;
    frame__.stack3_0__ = Scan_string5605__;
    stack4_0__ = NULL;
    frame__.stack3_0__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack3_0__, (Celeste_Language*)stack4_0__);
    Celeste_WaveDashPage00_DrawIcon__Microsoft_Xna_Framework_Vector2_System_String_System_String(frame__.stack0_0__, stack1_1__, frame__.stack2_1__, frame__.stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 160.0f;
    stack2_0__ = 320.0f;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_0__, stack2_0__);
    frame__.stack2_1__ = Scan_string5606__;
    frame__.stack3_0__ = Scan_string5607__;
    stack4_0__ = NULL;
    frame__.stack3_0__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack3_0__, (Celeste_Language*)stack4_0__);
    Celeste_WaveDashPage00_DrawIcon__Microsoft_Xna_Framework_Vector2_System_String_System_String(frame__.stack0_0__, stack1_1__, frame__.stack2_1__, frame__.stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->pptIcon;
    frame__.stack2_1__ = Scan_string5608__;
    frame__.stack3_0__ = Scan_string5609__;
    stack4_0__ = NULL;
    frame__.stack3_0__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack3_0__, (Celeste_Language*)stack4_0__);
    Celeste_WaveDashPage00_DrawIcon__Microsoft_Xna_Framework_Vector2_System_String_System_String(frame__.stack0_0__, stack1_1__, frame__.stack2_1__, frame__.stack3_0__);
    frame__.stack0_0__ = this__;
    Celeste_WaveDashPage00_DrawTaskbar(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Presentation;
    frame__.stack0_2__ = Celeste_WaveDashPresentation_get_Gfx(frame__.stack0_1__);
    frame__.stack1_3__ = Scan_string5610__;
    frame__.stack0_3__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_2__, frame__.stack1_3__);
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->cursor;
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.WaveDashPage00.DrawTaskbar()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage00_DrawTaskbar_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* mTexture;
    System_String* text;
    Celeste_WaveDashPage00* stack0_1__;
    Celeste_WaveDashPresentation* stack0_2__;
    Monocle_Atlas* stack0_3__;
    Monocle_MTexture* stack0_4__;
    System_String* stack0_5__;
    Celeste_WaveDashPage00* stack1_0__;
    System_String* stack1_3__;
    Monocle_MTexture* stack1_4__;
    Celeste_WaveDashPage00* stack2_1__;
    Monocle_MTexture* stack2_4__;
    Celeste_WaveDashPage00* stack4_0__;
} Celeste_WaveDashPage00_DrawTaskbar_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPage00_DrawTaskbar(Celeste_WaveDashPage00* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    float num2 = 0.0f;
    float num3 = 0.0f;
    float width = 0.0f;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    int32_t stack0_6__;
    Microsoft_Xna_Framework_Vector2* stack0_7__;
    Microsoft_Xna_Framework_Vector2 stack0_8__;
    int32_t stack1_1__;
    float stack1_2__;
    untyped_ptr stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack1_6__;
    float stack2_0__;
    int32_t stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    float stack3_0__;
    Microsoft_Xna_Framework_Color stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    Microsoft_Xna_Framework_Color stack4_1__;
    float stack4_2__;
    Microsoft_Xna_Framework_Vector2 stack4_3__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage00_DrawTaskbar_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0.0f;
    frame__.stack1_0__ = this__;
    stack1_1__ = Celeste_WaveDashPage_get_Height((Celeste_WaveDashPage*)frame__.stack1_0__);
    stack1_2__ = (float)stack1_1__;
    stack2_0__ = 80.0f;
    stack1_2__ = stack1_2__ - stack2_0__;
    frame__.stack2_1__ = this__;
    stack2_2__ = Celeste_WaveDashPage_get_Width((Celeste_WaveDashPage*)frame__.stack2_1__);
    stack2_0__ = (float)stack2_2__;
    stack3_0__ = 80.0f;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->taskbarColor;
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_0__, stack1_2__, stack2_0__, stack3_0__, stack4_1__);
    stack0_0__ = 0.0f;
    frame__.stack1_0__ = this__;
    stack1_1__ = Celeste_WaveDashPage_get_Height((Celeste_WaveDashPage*)frame__.stack1_0__);
    stack1_2__ = (float)stack1_1__;
    stack2_0__ = 80.0f;
    stack1_2__ = stack1_2__ - stack2_0__;
    frame__.stack2_1__ = this__;
    stack2_2__ = Celeste_WaveDashPage_get_Width((Celeste_WaveDashPage*)frame__.stack2_1__);
    stack2_0__ = (float)stack2_2__;
    stack3_0__ = 4.0f;
    stack4_1__ = Microsoft_Xna_Framework_Color_get_White();
    stack5_0__ = 0.5f;
    stack4_1__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_1__, stack5_0__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_0__, stack1_2__, stack2_0__, stack3_0__, stack4_1__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Presentation;
    frame__.stack0_3__ = Celeste_WaveDashPresentation_get_Gfx(frame__.stack0_2__);
    frame__.stack1_3__ = Scan_string5611__;
    frame__.stack0_4__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_3__, frame__.stack1_3__);
    frame__.mTexture = frame__.stack0_4__;
    stack0_0__ = 64.0f;
    num = stack0_0__;
    stack0_0__ = num;
    frame__.stack1_4__ = frame__.mTexture;
    stack1_1__ = Monocle_MTexture_get_Height(frame__.stack1_4__);
    stack1_2__ = (float)stack1_1__;
    stack0_0__ = stack0_0__ / stack1_2__;
    stack1_2__ = 0.7f;
    stack0_0__ = stack0_0__ * stack1_2__;
    num2 = stack0_0__;
    frame__.stack0_5__ = Scan_string5612__;
    stack1_5__ = NULL;
    frame__.stack0_5__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack0_5__, (Celeste_Language*)stack1_5__);
    frame__.text = frame__.stack0_5__;
    stack0_0__ = 0.6f;
    num3 = stack0_0__;
    frame__.stack0_4__ = frame__.mTexture;
    stack0_6__ = Monocle_MTexture_get_Width(frame__.stack0_4__);
    stack0_0__ = (float)stack0_6__;
    stack1_2__ = num2;
    stack0_0__ = stack0_0__ * stack1_2__;
    frame__.stack1_3__ = frame__.text;
    stack1_6__ = Celeste_ActiveFont_Measure__System_String(frame__.stack1_3__);
    stack1_2__ = stack1_6__.X;
    stack2_0__ = num3;
    stack1_2__ = stack1_2__ * stack2_0__;
    stack0_0__ = stack0_0__ + stack1_2__;
    stack1_2__ = 32.0f;
    stack0_0__ = stack0_0__ + stack1_2__;
    width = stack0_0__;
    stack0_7__ = &val;
    memset(stack0_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_7__ = &val;
    stack1_2__ = 8.0f;
    frame__.stack2_1__ = this__;
    stack2_2__ = Celeste_WaveDashPage_get_Height((Celeste_WaveDashPage*)frame__.stack2_1__);
    stack2_0__ = (float)stack2_2__;
    stack3_0__ = 80.0f;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack3_0__ = 8.0f;
    stack2_0__ = stack2_0__ + stack3_0__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_7__, stack1_2__, stack2_0__);
    stack0_8__ = val;
    stack0_0__ = stack0_8__.X;
    stack1_6__ = val;
    stack1_2__ = stack1_6__.Y;
    stack2_0__ = width;
    stack3_0__ = num;
    stack4_1__ = Microsoft_Xna_Framework_Color_get_White();
    stack5_0__ = 0.5f;
    stack4_1__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_1__, stack5_0__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_0__, stack1_2__, stack2_0__, stack3_0__, stack4_1__);
    frame__.stack0_4__ = frame__.mTexture;
    stack1_6__ = val;
    stack2_0__ = 8.0f;
    stack3_0__ = num;
    stack4_2__ = 2.0f;
    stack3_0__ = stack3_0__ / stack4_2__;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_0__, stack3_0__);
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_3__);
    stack2_0__ = 0.0f;
    stack3_0__ = 0.5f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_0__, stack3_0__);
    stack3_1__ = Microsoft_Xna_Framework_Color_get_White();
    stack4_3__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack5_0__ = num2;
    stack4_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_3__, stack5_0__);
    Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_6__, stack2_3__, stack3_1__, stack4_3__);
    frame__.stack0_5__ = frame__.text;
    stack1_6__ = val;
    frame__.stack2_4__ = frame__.mTexture;
    stack2_2__ = Monocle_MTexture_get_Width(frame__.stack2_4__);
    stack2_0__ = (float)stack2_2__;
    stack3_0__ = num2;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack3_0__ = 16.0f;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack3_0__ = num;
    stack4_2__ = 2.0f;
    stack3_0__ = stack3_0__ / stack4_2__;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_0__, stack3_0__);
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_3__);
    stack2_0__ = 0.0f;
    stack3_0__ = 0.5f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_0__, stack3_0__);
    stack3_2__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_2__ = num3;
    stack3_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_2__, stack4_2__);
    stack4_1__ = Microsoft_Xna_Framework_Color_get_Black();
    stack5_0__ = 0.8f;
    stack4_1__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_1__, stack5_0__);
    Celeste_ActiveFont_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_5__, stack1_6__, stack2_3__, stack3_2__, stack4_1__);
    frame__.stack0_1__ = this__;
    frame__.stack0_5__ = frame__.stack0_1__->time;
    frame__.stack1_0__ = this__;
    stack1_1__ = Celeste_WaveDashPage_get_Width((Celeste_WaveDashPage*)frame__.stack1_0__);
    stack1_2__ = (float)stack1_1__;
    stack2_0__ = 24.0f;
    stack1_2__ = stack1_2__ - stack2_0__;
    frame__.stack2_1__ = this__;
    stack2_2__ = Celeste_WaveDashPage_get_Height((Celeste_WaveDashPage*)frame__.stack2_1__);
    stack2_0__ = (float)stack2_2__;
    stack3_0__ = 40.0f;
    stack2_0__ = stack2_0__ - stack3_0__;
    memset(&stack1_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_6__, stack1_2__, stack2_0__);
    stack2_0__ = 1.0f;
    stack3_0__ = 0.5f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_0__, stack3_0__);
    stack3_2__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_2__ = 0.6f;
    stack3_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_2__, stack4_2__);
    stack4_1__ = Microsoft_Xna_Framework_Color_get_Black();
    stack5_0__ = 0.8f;
    stack4_1__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_1__, stack5_0__);
    Celeste_ActiveFont_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_5__, stack1_6__, stack2_3__, stack3_2__, stack4_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.WaveDashPage00.DrawIcon(Microsoft.Xna.Framework.Vector2,System.String,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage00_DrawIcon__Microsoft_Xna_Framework_Vector2_System_String_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* mTexture;
    Celeste_WaveDashPage00* stack0_0__;
    Celeste_WaveDashPresentation* stack0_6__;
    Monocle_Atlas* stack0_7__;
    Monocle_MTexture* stack0_8__;
    System_String* stack0_9__;
    System_String* stack1_3__;
    Monocle_MTexture* stack1_4__;
    Celeste_WaveDashPage00* stack4_2__;
} Celeste_WaveDashPage00_DrawIcon__Microsoft_Xna_Framework_Vector2_System_String_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPage00_DrawIcon__Microsoft_Xna_Framework_Vector2_System_String_System_String(Celeste_WaveDashPage00* this__, Microsoft_Xna_Framework_Vector2 position, System_String* icon, System_String* text)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool flag = false;
    float scale = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float stack0_2__;
    int32_t stack0_3__;
    bool stack0_4__;
    Microsoft_Xna_Framework_Vector2 stack0_5__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_1__;
    bool stack1_2__;
    int32_t stack1_5__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    Microsoft_Xna_Framework_Color stack2_2__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    Microsoft_Xna_Framework_Color stack4_0__;
    float stack4_1__;
    bool stack4_3__;
    int32_t stack4_4__;
    float stack5_0__;
    bool stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage00_DrawIcon__Microsoft_Xna_Framework_Vector2_System_String_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->cursor;
    stack0_2__ = stack0_1__->X;
    stack1_0__ = position;
    stack1_1__ = stack1_0__.X;
    stack2_0__ = 64.0f;
    stack1_1__ = stack1_1__ - stack2_0__;
    if (!(stack0_2__ > stack1_1__)) goto IL_0066;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->cursor;
    stack0_2__ = stack0_1__->Y;
    stack1_0__ = position;
    stack1_1__ = stack1_0__.Y;
    stack2_0__ = 64.0f;
    stack1_1__ = stack1_1__ - stack2_0__;
    if (!(stack0_2__ > stack1_1__)) goto IL_0066;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->cursor;
    stack0_2__ = stack0_1__->X;
    stack1_0__ = position;
    stack1_1__ = stack1_0__.X;
    stack2_0__ = 64.0f;
    stack1_1__ = stack1_1__ + stack2_0__;
    if (!(stack0_2__ < stack1_1__)) goto IL_0066;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->cursor;
    stack0_2__ = stack0_1__->Y;
    stack1_0__ = position;
    stack1_1__ = stack1_0__.Y;
    stack2_0__ = 80.0f;
    stack1_1__ = stack1_1__ + stack2_0__;
    stack0_3__ = ((float)stack0_2__ < (float)stack1_1__);
    goto IL_0067;
IL_0066:
    stack0_3__ = 0;
IL_0067:
    flag = (bool)stack0_3__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->selected;
    stack1_2__ = flag;
    stack0_3__ = stack0_4__ & stack1_2__;
    if (stack0_3__ == 0) goto IL_00a8;
    stack0_5__ = position;
    stack0_2__ = stack0_5__.X;
    stack1_1__ = 80.0f;
    stack0_2__ = stack0_2__ - stack1_1__;
    stack1_0__ = position;
    stack1_1__ = stack1_0__.Y;
    stack2_0__ = 80.0f;
    stack1_1__ = stack1_1__ - stack2_0__;
    stack2_0__ = 160.0f;
    stack3_0__ = 200.0f;
    stack4_0__ = Microsoft_Xna_Framework_Color_get_White();
    stack5_0__ = 0.25f;
    stack4_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_0__, stack5_0__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_2__, stack1_1__, stack2_0__, stack3_0__, stack4_0__);
IL_00a8:
    stack0_4__ = flag;
    if (stack0_4__ == false) goto IL_00d3;
    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    stack1_1__ = stack1_0__.X;
    stack2_0__ = 80.0f;
    stack1_1__ = stack1_1__ - stack2_0__;
    stack2_1__ = position;
    stack2_0__ = stack2_1__.Y;
    stack3_0__ = 80.0f;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack3_0__ = 160.0f;
    stack4_1__ = 200.0f;
    Celeste_WaveDashPage00_DrawDottedRect__System_Single_System_Single_System_Single_System_Single(frame__.stack0_0__, stack1_1__, stack2_0__, stack3_0__, stack4_1__);
IL_00d3:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->Presentation;
    frame__.stack0_7__ = Celeste_WaveDashPresentation_get_Gfx(frame__.stack0_6__);
    frame__.stack1_3__ = icon;
    frame__.stack0_8__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_7__, frame__.stack1_3__);
    frame__.mTexture = frame__.stack0_8__;
    stack0_2__ = 128.0f;
    frame__.stack1_4__ = frame__.mTexture;
    stack1_5__ = Monocle_MTexture_get_Height(frame__.stack1_4__);
    stack1_1__ = (float)stack1_5__;
    stack0_2__ = stack0_2__ / stack1_1__;
    scale = stack0_2__;
    frame__.stack0_8__ = frame__.mTexture;
    stack1_0__ = position;
    stack2_2__ = Microsoft_Xna_Framework_Color_get_White();
    stack3_0__ = scale;
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(frame__.stack0_8__, stack1_0__, stack2_2__, stack3_0__);
    frame__.stack0_9__ = text;
    stack1_0__ = position;
    stack2_0__ = 0.0f;
    stack3_0__ = 80.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_0__, stack2_1__);
    stack2_0__ = 0.5f;
    stack3_0__ = 0.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack3_1__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_1__ = 0.6f;
    stack3_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_1__, stack4_1__);
    frame__.stack4_2__ = this__;
    stack4_3__ = frame__.stack4_2__->selected;
    stack5_1__ = flag;
    stack4_4__ = stack4_3__ & stack5_1__;
    if (stack4_4__ != 0) goto IL_0145;
    stack4_0__ = Microsoft_Xna_Framework_Color_get_White();
    goto IL_014a;
IL_0145:
    stack4_0__ = Microsoft_Xna_Framework_Color_get_Black();
IL_014a:
    Celeste_ActiveFont_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_9__, stack1_0__, stack2_1__, stack3_1__, stack4_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.WaveDashPage00.DrawDottedRect(System.Single,System.Single,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage00_DrawDottedRect__System_Single_System_Single_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage00* stack0_1__;
    Celeste_WaveDashPage00* stack4_1__;
} Celeste_WaveDashPage00_DrawDottedRect__System_Single_System_Single_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPage00_DrawDottedRect__System_Single_System_Single_System_Single_System_Single(Celeste_WaveDashPage00* this__, float x, float y, float w, float h)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    float num2 = 0.0f;
    float num3 = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    bool stack0_2__;
    float stack1_0__;
    float stack2_0__;
    float stack3_0__;
    Microsoft_Xna_Framework_Color stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage00_DrawDottedRect__System_Single_System_Single_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 4.0f;
    num = stack0_0__;
    stack0_0__ = x;
    stack1_0__ = y;
    stack2_0__ = w;
    stack3_0__ = num;
    stack4_0__ = Microsoft_Xna_Framework_Color_get_White();
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_0__, stack1_0__, stack2_0__, stack3_0__, stack4_0__);
    stack0_0__ = x;
    stack1_0__ = w;
    stack0_0__ = stack0_0__ + stack1_0__;
    stack1_0__ = num;
    stack0_0__ = stack0_0__ - stack1_0__;
    stack1_0__ = y;
    stack2_0__ = num;
    stack3_0__ = h;
    stack4_0__ = Microsoft_Xna_Framework_Color_get_White();
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_0__, stack1_0__, stack2_0__, stack3_0__, stack4_0__);
    stack0_0__ = x;
    stack1_0__ = y;
    stack2_0__ = num;
    stack3_0__ = h;
    stack4_0__ = Microsoft_Xna_Framework_Color_get_White();
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_0__, stack1_0__, stack2_0__, stack3_0__, stack4_0__);
    stack0_0__ = x;
    stack1_0__ = y;
    stack2_0__ = h;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_0__ = num;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack2_0__ = w;
    stack3_0__ = num;
    stack4_0__ = Microsoft_Xna_Framework_Color_get_White();
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_0__, stack1_0__, stack2_0__, stack3_0__, stack4_0__);
    frame__.stack0_1__ = this__;
    stack0_2__ = frame__.stack0_1__->selected;
    if (stack0_2__ != false) goto IL_00d3;
    stack0_0__ = 4.0f;
    num2 = stack0_0__;
    goto IL_008f;
IL_005c:
    stack0_0__ = x;
    stack1_0__ = num2;
    stack0_0__ = stack0_0__ + stack1_0__;
    stack1_0__ = y;
    stack2_0__ = num;
    stack3_0__ = num;
    frame__.stack4_1__ = this__;
    stack4_0__ = frame__.stack4_1__->ClearColor;
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_0__, stack1_0__, stack2_0__, stack3_0__, stack4_0__);
    stack0_0__ = x;
    stack1_0__ = w;
    stack0_0__ = stack0_0__ + stack1_0__;
    stack1_0__ = num2;
    stack0_0__ = stack0_0__ - stack1_0__;
    stack1_0__ = y;
    stack2_0__ = h;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_0__ = num;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack2_0__ = num;
    stack3_0__ = num;
    frame__.stack4_1__ = this__;
    stack4_0__ = frame__.stack4_1__->ClearColor;
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_0__, stack1_0__, stack2_0__, stack3_0__, stack4_0__);
    stack0_0__ = num2;
    stack1_0__ = num;
    stack2_0__ = 2.0f;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack0_0__ = stack0_0__ + stack1_0__;
    num2 = stack0_0__;
IL_008f:
    stack0_0__ = num2;
    stack1_0__ = w;
    if (stack0_0__ < stack1_0__) goto IL_005c;
    stack0_0__ = 4.0f;
    num3 = stack0_0__;
    goto IL_00ce;
IL_009b:
    stack0_0__ = x;
    stack1_0__ = y;
    stack2_0__ = num3;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_0__ = num;
    stack3_0__ = num;
    frame__.stack4_1__ = this__;
    stack4_0__ = frame__.stack4_1__->ClearColor;
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_0__, stack1_0__, stack2_0__, stack3_0__, stack4_0__);
    stack0_0__ = x;
    stack1_0__ = w;
    stack0_0__ = stack0_0__ + stack1_0__;
    stack1_0__ = num;
    stack0_0__ = stack0_0__ - stack1_0__;
    stack1_0__ = y;
    stack2_0__ = h;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_0__ = num3;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack2_0__ = num;
    stack3_0__ = num;
    frame__.stack4_1__ = this__;
    stack4_0__ = frame__.stack4_1__->ClearColor;
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_0__, stack1_0__, stack2_0__, stack3_0__, stack4_0__);
    stack0_0__ = num3;
    stack1_0__ = num;
    stack2_0__ = 2.0f;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack0_0__ = stack0_0__ + stack1_0__;
    num3 = stack0_0__;
IL_00ce:
    stack0_0__ = num3;
    stack1_0__ = h;
    if (stack0_0__ < stack1_0__) goto IL_009b;
IL_00d3:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_WaveDashPage00_VTABLE_DECL__ Celeste_WaveDashPage00_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Celeste_WaveDashPresentation*))Celeste_WaveDashPage_Added__Celeste_WaveDashPresentation,
    (void (*)(void*))Celeste_WaveDashPage00_Render,
    (System_Collections_IEnumerator* (*)(void*))Celeste_WaveDashPage00_Routine,
    (void (*)(void*))Celeste_WaveDashPage00_Update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_WaveDashPage00, "Celeste.WaveDashPage00", IL2C_TYPE_REFERENCE, sizeof(Celeste_WaveDashPage00), Celeste_WaveDashPage, 4, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_WaveDashPage00, Microsoft_Xna_Framework_Color, taskbarColor)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WaveDashPage00, time)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_WaveDashPage00, Microsoft_Xna_Framework_Vector2, pptIcon)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_WaveDashPage00, Microsoft_Xna_Framework_Vector2, cursor)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.WaveDashPage00

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.WaveDashPage00.<MoveCursor>d__7

extern /* public sealed */ void Celeste_WaveDashPage00__MoveCursor_d__7__ctor__System_Int32(Celeste_WaveDashPage00__MoveCursor_d__7* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_WaveDashPage00__MoveCursor_d__7_System_IDisposable_Dispose(Celeste_WaveDashPage00__MoveCursor_d__7* this__);
extern /* private sealed */ System_Object* Celeste_WaveDashPage00__MoveCursor_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_WaveDashPage00__MoveCursor_d__7* this__);
extern /* private sealed */ void Celeste_WaveDashPage00__MoveCursor_d__7_System_Collections_IEnumerator_Reset(Celeste_WaveDashPage00__MoveCursor_d__7* this__);
extern /* private sealed */ System_Object* Celeste_WaveDashPage00__MoveCursor_d__7_System_Collections_IEnumerator_get_Current(Celeste_WaveDashPage00__MoveCursor_d__7* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.WaveDashPage00.<MoveCursor>d__7

///////////////////////////////////////
// [3] Celeste.WaveDashPage00.<MoveCursor>d__7..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage00__MoveCursor_d__7__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage00__MoveCursor_d__7* stack0_0__;
} Celeste_WaveDashPage00__MoveCursor_d__7__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPage00__MoveCursor_d__7__ctor__System_Int32(Celeste_WaveDashPage00__MoveCursor_d__7* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage00__MoveCursor_d__7__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = __1__state;
    frame__.stack0_0__->__1__state = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.WaveDashPage00.<MoveCursor>d__7.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPage00__MoveCursor_d__7_System_IDisposable_Dispose(Celeste_WaveDashPage00__MoveCursor_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.WaveDashPage00.<MoveCursor>d__7.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage00__MoveCursor_d__7_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage00* local1__;
    Celeste_WaveDashPage00__MoveCursor_d__7* stack0_0__;
    Celeste_WaveDashPage00* stack0_2__;
    Celeste_WaveDashPage00* stack1_1__;
    Celeste_WaveDashPage00__MoveCursor_d__7* stack1_4__;
    Celeste_WaveDashPage00__MoveCursor_d__7* stack2_1__;
    Celeste_WaveDashPage00__MoveCursor_d__7* stack3_0__;
    Monocle_Ease_Easer* stack3_3__;
    Celeste_WaveDashPage00__MoveCursor_d__7* stack4_0__;
} Celeste_WaveDashPage00__MoveCursor_d__7_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_WaveDashPage00__MoveCursor_d__7_MoveNext(Celeste_WaveDashPage00__MoveCursor_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_3__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack1_3__;
    untyped_ptr stack1_5__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage00__MoveCursor_d__7_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->__1__state;
    local0__ = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->__4__this;
    frame__.local1__ = frame__.stack0_2__;
    stack0_1__ = local0__;
    if (stack0_1__ == 0) goto IL_0017;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_007e;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_2__ = frame__.stack1_1__->cursor;
    frame__.stack0_0__->_from_5__2 = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.0f;
    frame__.stack0_0__->_t_5__3 = stack1_3__;
    goto IL_009e;
IL_0037:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_4__ = this__;
    stack1_2__ = frame__.stack1_4__->_from_5__2;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->to;
    frame__.stack3_0__ = this__;
    stack3_2__ = frame__.stack3_0__->_from_5__2;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_2__);
    frame__.stack3_3__ = *Monocle_Ease_SineOut_REF__;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->_t_5__3;
    stack3_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_3__, stack4_1__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_1__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_2__);
    frame__.stack0_2__->cursor = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_5__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_007e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack1_3__ = frame__.stack1_4__->_t_5__3;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->time;
    stack2_0__ = stack2_0__ / stack3_1__;
    stack1_3__ = stack1_3__ + stack2_0__;
    frame__.stack0_0__->_t_5__3 = stack1_3__;
IL_009e:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->_t_5__3;
    stack1_3__ = 1.0f;
    if (stack0_3__ < stack1_3__) goto IL_0037;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.WaveDashPage00.<MoveCursor>d__7.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage00__MoveCursor_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage00__MoveCursor_d__7* stack0_0__;
    System_Object* stack0_1__;
} Celeste_WaveDashPage00__MoveCursor_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_WaveDashPage00__MoveCursor_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_WaveDashPage00__MoveCursor_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage00__MoveCursor_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.WaveDashPage00.<MoveCursor>d__7.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage00__MoveCursor_d__7_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_WaveDashPage00__MoveCursor_d__7_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPage00__MoveCursor_d__7_System_Collections_IEnumerator_Reset(Celeste_WaveDashPage00__MoveCursor_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage00__MoveCursor_d__7_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.WaveDashPage00.<MoveCursor>d__7.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage00__MoveCursor_d__7_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage00__MoveCursor_d__7* stack0_0__;
    System_Object* stack0_1__;
} Celeste_WaveDashPage00__MoveCursor_d__7_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_WaveDashPage00__MoveCursor_d__7_System_Collections_IEnumerator_get_Current(Celeste_WaveDashPage00__MoveCursor_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage00__MoveCursor_d__7_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ Celeste_WaveDashPage00__MoveCursor_d__7_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_WaveDashPage00__MoveCursor_d__7, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_WaveDashPage00__MoveCursor_d__7_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_WaveDashPage00__MoveCursor_d__7_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_WaveDashPage00__MoveCursor_d__7, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_WaveDashPage00__MoveCursor_d__7_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_WaveDashPage00__MoveCursor_d__7_MoveNext,
    .Reset = (void (*)(void*))Celeste_WaveDashPage00__MoveCursor_d__7_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_WaveDashPage00__MoveCursor_d__7_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_WaveDashPage00__MoveCursor_d__7, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_WaveDashPage00__MoveCursor_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_WaveDashPage00__MoveCursor_d__7, "Celeste.WaveDashPage00+<MoveCursor>d__7", IL2C_TYPE_REFERENCE, sizeof(Celeste_WaveDashPage00__MoveCursor_d__7), System_Object, 4, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WaveDashPage00__MoveCursor_d__7, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WaveDashPage00__MoveCursor_d__7, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_WaveDashPage00__MoveCursor_d__7, Microsoft_Xna_Framework_Vector2, to)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_WaveDashPage00__MoveCursor_d__7, Microsoft_Xna_Framework_Vector2, _from_5__2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_WaveDashPage00__MoveCursor_d__7, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_WaveDashPage00__MoveCursor_d__7, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_WaveDashPage00__MoveCursor_d__7, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.WaveDashPage00

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.WaveDashPage00.<Routine>d__6

extern /* public sealed */ void Celeste_WaveDashPage00__Routine_d__6__ctor__System_Int32(Celeste_WaveDashPage00__Routine_d__6* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_WaveDashPage00__Routine_d__6_System_IDisposable_Dispose(Celeste_WaveDashPage00__Routine_d__6* this__);
extern /* private sealed */ System_Object* Celeste_WaveDashPage00__Routine_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_WaveDashPage00__Routine_d__6* this__);
extern /* private sealed */ void Celeste_WaveDashPage00__Routine_d__6_System_Collections_IEnumerator_Reset(Celeste_WaveDashPage00__Routine_d__6* this__);
extern /* private sealed */ System_Object* Celeste_WaveDashPage00__Routine_d__6_System_Collections_IEnumerator_get_Current(Celeste_WaveDashPage00__Routine_d__6* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.WaveDashPage00.<Routine>d__6

///////////////////////////////////////
// [3] Celeste.WaveDashPage00.<Routine>d__6..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage00__Routine_d__6__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage00__Routine_d__6* stack0_0__;
} Celeste_WaveDashPage00__Routine_d__6__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPage00__Routine_d__6__ctor__System_Int32(Celeste_WaveDashPage00__Routine_d__6* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage00__Routine_d__6__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = __1__state;
    frame__.stack0_0__->__1__state = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.WaveDashPage00.<Routine>d__6.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPage00__Routine_d__6_System_IDisposable_Dispose(Celeste_WaveDashPage00__Routine_d__6* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.WaveDashPage00.<Routine>d__6.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage00__Routine_d__6_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage00* local1__;
    Celeste_WaveDashPage00__Routine_d__6* stack0_0__;
    Celeste_WaveDashPage00* stack0_2__;
    System_String* stack0_3__;
    FMOD_Studio_EventInstance* stack0_4__;
    Celeste_WaveDashPresentation* stack0_5__;
    il2c_boxedtype(System_Single)* stack1_2__;
    Celeste_WaveDashPage00* stack1_3__;
    System_Collections_IEnumerator* stack1_4__;
    il2c_boxedtype(System_Single)* stack1_5__;
    il2c_boxedtype(System_Single)* stack1_6__;
    il2c_boxedtype(System_Single)* stack1_7__;
    il2c_boxedtype(System_Single)* stack1_8__;
    il2c_boxedtype(System_Single)* stack1_9__;
    il2c_boxedtype(System_Single)* stack1_10__;
    Celeste_WaveDashPage00* stack2_0__;
} Celeste_WaveDashPage00__Routine_d__6_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_WaveDashPage00__Routine_d__6_MoveNext(Celeste_WaveDashPage00__Routine_d__6* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_11__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage00__Routine_d__6_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 16 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->__1__state;
    local0__ = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->__4__this;
    frame__.local1__ = frame__.stack0_2__;
    stack0_1__ = local0__;
    if ((uint32_t)stack0_1__ == 0u) goto IL_003e;
    if ((uint32_t)stack0_1__ == 1u) goto IL_005e;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0099;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00b9;
    if ((uint32_t)stack0_1__ == 4u) goto IL_00e0;
    if ((uint32_t)stack0_1__ == 5u) goto IL_0100;
    if ((uint32_t)stack0_1__ == 6u) goto IL_0132;
    if ((uint32_t)stack0_1__ == 7u) goto IL_0159;
    if ((uint32_t)stack0_1__ == 8u) goto IL_0180;
    if ((uint32_t)stack0_1__ == 9u) goto IL_01a8;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_003e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.0f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_005e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack2_0__ = frame__.local1__;
    stack2_1__ = frame__.stack2_0__->cursor;
    stack3_0__ = 0.0f;
    stack4_0__ = -80.0f;
    memset(&stack3_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_1__, stack3_0__, stack4_0__);
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_1__);
    stack3_0__ = 0.3f;
    frame__.stack1_4__ = Celeste_WaveDashPage00_MoveCursor__Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack1_3__, stack2_1__, stack3_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0099:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.2f;
    frame__.stack1_5__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00b9:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack2_0__ = frame__.local1__;
    stack2_1__ = frame__.stack2_0__->pptIcon;
    stack3_0__ = 0.8f;
    frame__.stack1_4__ = Celeste_WaveDashPage00_MoveCursor__Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack1_3__, stack2_1__, stack3_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00e0:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.7f;
    frame__.stack1_6__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0100:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->selected = (bool)stack1_0__;
    frame__.stack0_3__ = Scan_string5120__;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String(frame__.stack0_3__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.1f;
    frame__.stack1_7__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0132:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->selected = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.1f;
    frame__.stack1_8__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 7;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0159:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->selected = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.08f;
    frame__.stack1_9__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 8;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0180:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->selected = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.5f;
    frame__.stack1_10__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 9;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01a8:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->Presentation;
    frame__.stack1_3__ = frame__.local1__;
    stack1_11__ = frame__.stack1_3__->pptIcon;
    frame__.stack0_5__->ScaleInPoint = stack1_11__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.WaveDashPage00.<Routine>d__6.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage00__Routine_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage00__Routine_d__6* stack0_0__;
    System_Object* stack0_1__;
} Celeste_WaveDashPage00__Routine_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_WaveDashPage00__Routine_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_WaveDashPage00__Routine_d__6* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage00__Routine_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.WaveDashPage00.<Routine>d__6.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage00__Routine_d__6_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_WaveDashPage00__Routine_d__6_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPage00__Routine_d__6_System_Collections_IEnumerator_Reset(Celeste_WaveDashPage00__Routine_d__6* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage00__Routine_d__6_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.WaveDashPage00.<Routine>d__6.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage00__Routine_d__6_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage00__Routine_d__6* stack0_0__;
    System_Object* stack0_1__;
} Celeste_WaveDashPage00__Routine_d__6_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_WaveDashPage00__Routine_d__6_System_Collections_IEnumerator_get_Current(Celeste_WaveDashPage00__Routine_d__6* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage00__Routine_d__6_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ Celeste_WaveDashPage00__Routine_d__6_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_WaveDashPage00__Routine_d__6, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_WaveDashPage00__Routine_d__6_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_WaveDashPage00__Routine_d__6_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_WaveDashPage00__Routine_d__6, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_WaveDashPage00__Routine_d__6_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_WaveDashPage00__Routine_d__6_MoveNext,
    .Reset = (void (*)(void*))Celeste_WaveDashPage00__Routine_d__6_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_WaveDashPage00__Routine_d__6_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_WaveDashPage00__Routine_d__6, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_WaveDashPage00__Routine_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_WaveDashPage00__Routine_d__6, "Celeste.WaveDashPage00+<Routine>d__6", IL2C_TYPE_REFERENCE, sizeof(Celeste_WaveDashPage00__Routine_d__6), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WaveDashPage00__Routine_d__6, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WaveDashPage00__Routine_d__6, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_WaveDashPage00__Routine_d__6, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_WaveDashPage00__Routine_d__6, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_WaveDashPage00__Routine_d__6, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
