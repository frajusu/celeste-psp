// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiAssistMode

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.OuiAssistMode

extern float* Celeste_OuiAssistMode_textScale_HANDLER__(void);
/* private const */ #define Celeste_OuiAssistMode_textScale_REF__ (Celeste_OuiAssistMode_textScale_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiAssistMode

extern /* private */ System_Collections_IEnumerator* Celeste_OuiAssistMode_InputRoutine(Celeste_OuiAssistMode* this__);
extern /* private */ Microsoft_Xna_Framework_Color Celeste_OuiAssistMode_SelectionColor__System_Boolean(Celeste_OuiAssistMode* this__, bool selected);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_OuiAssistMode_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Celeste_OuiAssistMode_textScale = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_OuiAssistMode__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_OuiAssistMode_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

float* Celeste_OuiAssistMode_textScale_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_OuiAssistMode_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_OuiAssistMode__TryIntialize__();
    }
    return &Celeste_OuiAssistMode_textScale;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiAssistMode

///////////////////////////////////////
// [3] Celeste.OuiAssistMode..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiAssistMode__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Wiggler* local0__;
    Celeste_OuiAssistMode* stack0_0__;
    System_Collections_Generic_List_OuiAssistMode_Page_* stack1_0__;
    System_String* stack1_2__;
    Celeste_OuiAssistMode* stack1_4__;
    Monocle_Wiggler* stack1_5__;
    Monocle_Wiggler* stack2_1__;
    Monocle_Wiggler* stack3_1__;
} Celeste_OuiAssistMode__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiAssistMode__ctor(Celeste_OuiAssistMode* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    Microsoft_Xna_Framework_Color stack1_3__;
    float stack2_0__;
    float stack3_0__;
    untyped_ptr stack4_0__;
    int32_t stack5_0__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiAssistMode__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_OuiAssistMode_Page_);
    System_Collections_Generic_List_OuiAssistMode_Page___ctor(frame__.stack1_0__);
    frame__.stack0_0__->pages = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    frame__.stack0_0__->questionIndex = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = Scan_string3751__;
    stack1_3__ = Monocle_Calc_HexToColor__System_String(frame__.stack1_2__);
    frame__.stack0_0__->iconColor = stack1_3__;
    frame__.stack0_0__ = this__;
    Celeste_Oui__ctor((Celeste_Oui*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    frame__.stack0_0__->Visible = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack2_0__ = 0.4f;
    stack3_0__ = 4.0f;
    stack4_0__ = NULL;
    stack5_0__ = 0;
    stack6_0__ = 0;
    frame__.stack2_1__ = Monocle_Wiggler_Create__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean(stack2_0__, stack3_0__, (System_Action_Single_*)stack4_0__, (bool)stack5_0__, (bool)stack6_0__);
    frame__.stack3_1__ = frame__.stack2_1__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_4__->wiggler = frame__.stack2_1__;
    frame__.stack1_5__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_5__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.OuiAssistMode.Enter(Celeste.Oui)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiAssistMode_Enter__Celeste_Oui_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiAssistMode__Enter_d__16* stack0_1__;
    Celeste_OuiAssistMode__Enter_d__16* stack1_0__;
    Celeste_OuiAssistMode* stack2_0__;
} Celeste_OuiAssistMode_Enter__Celeste_Oui_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_OuiAssistMode_Enter__Celeste_Oui(Celeste_OuiAssistMode* this__, Celeste_Oui* from)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiAssistMode_Enter__Celeste_Oui_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_OuiAssistMode__Enter_d__16);
    Celeste_OuiAssistMode__Enter_d__16__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_OuiAssistMode__Enter_d__16, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.OuiAssistMode.Leave(Celeste.Oui)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiAssistMode_Leave__Celeste_Oui_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiAssistMode__Leave_d__17* stack0_1__;
    Celeste_OuiAssistMode__Leave_d__17* stack1_0__;
    Celeste_OuiAssistMode* stack2_0__;
} Celeste_OuiAssistMode_Leave__Celeste_Oui_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_OuiAssistMode_Leave__Celeste_Oui(Celeste_OuiAssistMode* this__, Celeste_Oui* next)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiAssistMode_Leave__Celeste_Oui_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_OuiAssistMode__Leave_d__17);
    Celeste_OuiAssistMode__Leave_d__17__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_OuiAssistMode__Leave_d__17, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.OuiAssistMode.InputRoutine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiAssistMode_InputRoutine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiAssistMode__InputRoutine_d__18* stack0_1__;
    Celeste_OuiAssistMode__InputRoutine_d__18* stack1_0__;
    Celeste_OuiAssistMode* stack2_0__;
} Celeste_OuiAssistMode_InputRoutine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_OuiAssistMode_InputRoutine(Celeste_OuiAssistMode* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiAssistMode_InputRoutine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_OuiAssistMode__InputRoutine_d__18);
    Celeste_OuiAssistMode__InputRoutine_d__18__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_OuiAssistMode__InputRoutine_d__18, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.OuiAssistMode.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiAssistMode_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiAssistMode* stack0_0__;
    Celeste_OuiAssistMode* stack1_0__;
    Celeste_OuiAssistMode* stack2_0__;
    Celeste_OuiAssistMode* stack3_2__;
    System_Collections_Generic_List_OuiAssistMode_Page_* stack3_3__;
} Celeste_OuiAssistMode_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiAssistMode_Update(Celeste_OuiAssistMode* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_1__;
    int32_t stack2_1__;
    float stack2_2__;
    float stack3_0__;
    int32_t stack3_1__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiAssistMode_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->dot;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->pageIndex;
    stack2_2__ = (float)stack2_1__;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 8.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_2__, stack3_0__);
    frame__.stack0_0__->dot = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->leftArrowEase;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->pageIndex;
    stack3_1__ = 0;
    stack2_1__ = (int32_t)stack2_1__ > (int32_t)stack3_1__;
    stack2_2__ = (float)stack2_1__;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 4.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_2__, stack3_0__);
    frame__.stack0_0__->leftArrowEase = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->rightArrowEase;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->pageIndex;
    frame__.stack3_2__ = this__;
    frame__.stack3_3__ = frame__.stack3_2__->pages;
    stack3_1__ = System_Collections_Generic_List_OuiAssistMode_Page__get_Count(frame__.stack3_3__);
    stack2_1__ = (int32_t)stack2_1__ < (int32_t)stack3_1__;
    stack2_2__ = (float)stack2_1__;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 4.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_2__, stack3_0__);
    frame__.stack0_0__->rightArrowEase = stack1_1__;
    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.OuiAssistMode.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiAssistMode_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiAssistMode_Page* page;
    Monocle_MTexture* mTexture;
    Celeste_OuiAssistMode* stack0_0__;
    Monocle_Ease_Easer* stack0_5__;
    Monocle_Wiggler* stack0_6__;
    Celeste_FancyText_Text* stack0_7__;
    System_String* stack0_8__;
    System_Collections_Generic_List_OuiAssistMode_Page_* stack0_9__;
    Celeste_OuiAssistMode_Page* stack0_10__;
    Monocle_Atlas* stack0_12__;
    Monocle_MTexture* stack0_13__;
    Celeste_OuiAssistMode* stack1_1__;
    System_Collections_Generic_List_OuiAssistMode_Page_* stack1_2__;
    Celeste_OuiAssistMode_Page* stack1_6__;
    System_String* stack1_8__;
    Celeste_OuiAssistMode* stack2_2__;
    Celeste_OuiAssistMode_Page* stack2_4__;
    Celeste_OuiAssistMode* stack3_3__;
    Monocle_MTexture* stack3_5__;
    Monocle_Ease_Easer* stack4_2__;
    Celeste_OuiAssistMode* stack4_3__;
    Celeste_OuiAssistMode* stack5_0__;
    Monocle_Ease_Easer* stack5_3__;
    Celeste_OuiAssistMode* stack6_2__;
    Celeste_OuiAssistMode* stack7_1__;
} Celeste_OuiAssistMode_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiAssistMode_Render(Celeste_OuiAssistMode* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);
    int32_t i = 0;
    float num = 0.0f;
    float num2 = 0.0f;
    float num3 = 0.0f;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    float lineHeight = 0.0f;
    int32_t num4 = 0;
    int32_t num5 = 0;
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);
    float num6 = 0.0f;
    int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_2__;
    Microsoft_Xna_Framework_Vector2* stack0_3__;
    int32_t stack0_4__;
    float* stack0_11__;
    float stack1_0__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    untyped_ptr stack1_5__;
    float* stack1_7__;
    double stack1_9__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_3__;
    Microsoft_Xna_Framework_Color stack2_5__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    int32_t stack3_2__;
    Microsoft_Xna_Framework_Color stack3_4__;
    Microsoft_Xna_Framework_Color stack4_0__;
    float stack4_1__;
    int32_t stack4_4__;
    float stack5_1__;
    int32_t stack5_2__;
    int32_t stack6_0__;
    Microsoft_Xna_Framework_Color stack6_1__;
    float stack6_3__;
    float stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiAssistMode_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 25 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Visible;
    if (stack0_1__ != false) goto IL_0009;
    il2c_return_unlink(&frame__);
IL_0009:
    stack0_2__ = -10.0f;
    stack1_0__ = -10.0f;
    stack2_0__ = 1940.0f;
    stack3_0__ = 1100.0f;
    stack4_0__ = Microsoft_Xna_Framework_Color_get_Black();
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->fade;
    stack4_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_0__, stack5_1__);
    stack5_1__ = 0.9f;
    stack4_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_0__, stack5_1__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_2__, stack1_0__, stack2_0__, stack3_0__, stack4_0__);
    stack0_3__ = &position;
    memset(stack0_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_4__ = 0;
    i = stack0_4__;
    goto IL_00dd;
IL_004b:
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->pages;
    stack1_3__ = i;
    frame__.stack0_10__ = System_Collections_Generic_List_OuiAssistMode_Page__get_Item__System_Int32(frame__.stack0_9__, stack1_3__);
    frame__.page = frame__.stack0_10__;
    frame__.stack0_5__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack1_6__ = frame__.page;
    stack1_0__ = frame__.stack1_6__->Ease;
    stack0_2__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack0_5__, stack1_0__);
    num = stack0_2__;
    stack0_2__ = num;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ > stack1_0__)) goto IL_00d9;
    stack0_3__ = &position;
    stack1_0__ = 960.0f;
    stack2_0__ = 620.0f;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_3__, stack1_0__, stack2_0__);
    stack0_3__ = &position;
    stack0_11__ = &stack0_3__->X;
    stack1_7__ = stack0_11__;
    stack1_0__ = *stack1_7__;
    frame__.stack2_4__ = frame__.page;
    stack2_0__ = frame__.stack2_4__->Direction;
    stack3_0__ = 1.0f;
    stack4_1__ = num;
    stack3_0__ = stack3_0__ - stack4_1__;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack3_0__ = 256.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_0__ = stack1_0__ + stack2_0__;
    *stack0_11__ = stack1_0__;
    frame__.stack0_10__ = frame__.page;
    frame__.stack0_7__ = frame__.stack0_10__->Text;
    stack1_4__ = position;
    stack2_0__ = 0.5f;
    stack3_0__ = 0.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack3_1__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_1__ = 0.8f;
    stack3_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_1__, stack4_1__);
    stack4_1__ = num;
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->fade;
    stack4_1__ = stack4_1__ * stack5_1__;
    stack5_2__ = 0;
    stack6_0__ = 2147483647;
    Celeste_FancyText_Text_DrawJustifyPerLine__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Int32_System_Int32(frame__.stack0_7__, stack1_4__, stack2_1__, stack3_1__, stack4_1__, stack5_2__, stack6_0__);
IL_00d9:
    stack0_4__ = i;
    stack1_3__ = 1;
    stack0_4__ = stack0_4__ + stack1_3__;
    i = stack0_4__;
IL_00dd:
    stack0_4__ = i;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->pages;
    stack1_3__ = System_Collections_Generic_List_OuiAssistMode_Page__get_Count(frame__.stack1_2__);
    if (stack0_4__ < stack1_3__) goto IL_004b;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->questionEase;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ > stack1_0__)) goto IL_029d;
    frame__.stack0_5__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->questionEase;
    stack0_2__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack0_5__, stack1_0__);
    num2 = stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->wiggler;
    stack0_2__ = Monocle_Wiggler_get_Value(frame__.stack0_6__);
    stack1_0__ = 8.0f;
    stack0_2__ = stack0_2__ * stack1_0__;
    num3 = stack0_2__;
    stack0_3__ = &val;
    memset(stack0_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_3__ = &val;
    stack1_0__ = 960.0f;
    stack2_0__ = 1.0f;
    stack3_0__ = num2;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack3_0__ = 256.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_0__ = 620.0f;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_3__, stack1_0__, stack2_0__);
    stack0_2__ = Celeste_ActiveFont_get_LineHeight();
    lineHeight = stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->questionText;
    stack1_4__ = val;
    stack2_0__ = 0.5f;
    stack3_0__ = 0.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack3_1__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_1__ = num2;
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->fade;
    stack4_1__ = stack4_1__ * stack5_1__;
    stack5_2__ = 0;
    stack6_0__ = 2147483647;
    Celeste_FancyText_Text_DrawJustifyPerLine__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Int32_System_Int32(frame__.stack0_7__, stack1_4__, stack2_1__, stack3_1__, stack4_1__, stack5_2__, stack6_0__);
    frame__.stack0_8__ = Scan_string3752__;
    stack1_5__ = NULL;
    frame__.stack0_8__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack0_8__, (Celeste_Language*)stack1_5__);
    stack1_4__ = val;
    frame__.stack2_2__ = this__;
    stack2_3__ = frame__.stack2_2__->questionIndex;
    if (stack2_3__ == 0) goto IL_019e;
    stack2_0__ = 0.0f;
    goto IL_01a0;
IL_019e:
    stack2_0__ = num3;
IL_01a0:
    stack3_0__ = 1.2f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack3_0__ = num2;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack3_0__ = lineHeight;
    stack4_1__ = 1.4f;
    stack3_0__ = stack3_0__ * stack4_1__;
    stack4_1__ = 10.0f;
    stack3_0__ = stack3_0__ + stack4_1__;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_1__);
    stack2_0__ = 0.5f;
    stack3_0__ = 0.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack3_1__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_1__ = 0.8f;
    stack3_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_1__, stack4_1__);
    frame__.stack4_3__ = this__;
    frame__.stack5_0__ = this__;
    stack5_2__ = frame__.stack5_0__->questionIndex;
    stack6_0__ = 0;
    stack5_2__ = (int32_t)stack5_2__ == (int32_t)stack6_0__;
    stack4_0__ = Celeste_OuiAssistMode_SelectionColor__System_Boolean(frame__.stack4_3__, (bool)stack5_2__);
    stack5_1__ = 2.0f;
    stack6_1__ = Microsoft_Xna_Framework_Color_get_Black();
    stack7_0__ = num2;
    stack6_1__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack6_1__, stack7_0__);
    frame__.stack7_1__ = this__;
    stack7_0__ = frame__.stack7_1__->fade;
    stack6_1__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack6_1__, stack7_0__);
    Celeste_ActiveFont_DrawOutline__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_8__, stack1_4__, stack2_1__, stack3_1__, stack4_0__, stack5_1__, stack6_1__);
    frame__.stack0_8__ = Scan_string3753__;
    stack1_5__ = NULL;
    frame__.stack0_8__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack0_8__, (Celeste_Language*)stack1_5__);
    stack1_4__ = val;
    frame__.stack2_2__ = this__;
    stack2_3__ = frame__.stack2_2__->questionIndex;
    stack3_2__ = 1;
    if (stack2_3__ == stack3_2__) goto IL_022c;
    stack2_0__ = 0.0f;
    goto IL_022e;
IL_022c:
    stack2_0__ = num3;
IL_022e:
    stack3_0__ = 1.2f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack3_0__ = num2;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack3_0__ = lineHeight;
    stack4_1__ = 2.2f;
    stack3_0__ = stack3_0__ * stack4_1__;
    stack4_1__ = 20.0f;
    stack3_0__ = stack3_0__ + stack4_1__;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_1__);
    stack2_0__ = 0.5f;
    stack3_0__ = 0.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack3_1__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_1__ = 0.8f;
    stack3_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_1__, stack4_1__);
    frame__.stack4_3__ = this__;
    frame__.stack5_0__ = this__;
    stack5_2__ = frame__.stack5_0__->questionIndex;
    stack6_0__ = 1;
    stack5_2__ = (int32_t)stack5_2__ == (int32_t)stack6_0__;
    stack4_0__ = Celeste_OuiAssistMode_SelectionColor__System_Boolean(frame__.stack4_3__, (bool)stack5_2__);
    stack5_1__ = 2.0f;
    stack6_1__ = Microsoft_Xna_Framework_Color_get_Black();
    stack7_0__ = num2;
    stack6_1__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack6_1__, stack7_0__);
    frame__.stack7_1__ = this__;
    stack7_0__ = frame__.stack7_1__->fade;
    stack6_1__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack6_1__, stack7_0__);
    Celeste_ActiveFont_DrawOutline__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_8__, stack1_4__, stack2_1__, stack3_1__, stack4_0__, stack5_1__, stack6_1__);
IL_029d:
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->pages;
    stack0_4__ = System_Collections_Generic_List_OuiAssistMode_Page__get_Count(frame__.stack0_9__);
    stack1_3__ = 0;
    if (stack0_4__ <= stack1_3__) goto IL_047a;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->pages;
    stack0_4__ = System_Collections_Generic_List_OuiAssistMode_Page__get_Count(frame__.stack0_9__);
    stack1_3__ = 1;
    stack0_4__ = stack0_4__ + stack1_3__;
    num4 = stack0_4__;
    frame__.stack0_12__ = *Celeste_GFX_Gui_REF__;
    frame__.stack1_8__ = Scan_string2871__;
    frame__.stack0_13__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_12__, frame__.stack1_8__);
    frame__.mTexture = frame__.stack0_13__;
    frame__.stack0_13__ = frame__.mTexture;
    stack0_4__ = Monocle_MTexture_get_Width(frame__.stack0_13__);
    stack1_3__ = num4;
    stack0_4__ = stack0_4__ * stack1_3__;
    num5 = stack0_4__;
    stack0_3__ = &val2;
    memset(stack0_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_3__ = &val2;
    stack1_0__ = 960.0f;
    stack2_0__ = 960.0f;
    stack3_0__ = 40.0f;
    frame__.stack4_2__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->fade;
    stack4_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack4_2__, stack5_1__);
    stack3_0__ = stack3_0__ * stack4_1__;
    stack2_0__ = stack2_0__ - stack3_0__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_3__, stack1_0__, stack2_0__);
    stack0_4__ = 0;
    j = stack0_4__;
    goto IL_0355;
IL_030f:
    frame__.stack0_13__ = frame__.mTexture;
    stack1_4__ = val2;
    stack2_3__ = num5;
    stack2_3__ = -stack2_3__;
    stack3_2__ = 2;
    stack2_3__ = stack2_3__ / stack3_2__;
    stack2_0__ = (float)stack2_3__;
    frame__.stack3_5__ = frame__.mTexture;
    stack3_2__ = Monocle_MTexture_get_Width(frame__.stack3_5__);
    stack3_0__ = (float)stack3_2__;
    stack4_4__ = j;
    stack4_1__ = (float)stack4_4__;
    stack5_1__ = 0.5f;
    stack4_1__ = stack4_1__ + stack5_1__;
    stack3_0__ = stack3_0__ * stack4_1__;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack3_0__ = 0.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_1__);
    stack2_5__ = Microsoft_Xna_Framework_Color_get_White();
    stack3_0__ = 0.25f;
    stack2_5__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack2_5__, stack3_0__);
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_13__, stack1_4__, stack2_5__);
    stack0_4__ = j;
    stack1_3__ = 1;
    stack0_4__ = stack0_4__ + stack1_3__;
    j = stack0_4__;
IL_0355:
    stack0_4__ = j;
    stack1_3__ = num4;
    if (stack0_4__ < stack1_3__) goto IL_030f;
    stack0_2__ = 1.0f;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->dot;
    stack2_0__ = 1.0f;
    stack1_9__ = il2c_fmod(stack1_0__, stack2_0__);
    stack1_0__ = Monocle_Calc_YoYo__System_Single((float)stack1_9__);
    stack2_0__ = 4.0f;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack0_2__ = stack0_2__ + stack1_0__;
    num6 = stack0_2__;
    frame__.stack0_13__ = frame__.mTexture;
    stack1_4__ = val2;
    stack2_3__ = num5;
    stack2_3__ = -stack2_3__;
    stack3_2__ = 2;
    stack2_3__ = stack2_3__ / stack3_2__;
    stack2_0__ = (float)stack2_3__;
    frame__.stack3_5__ = frame__.mTexture;
    stack3_2__ = Monocle_MTexture_get_Width(frame__.stack3_5__);
    stack3_0__ = (float)stack3_2__;
    frame__.stack4_3__ = this__;
    stack4_1__ = frame__.stack4_3__->dot;
    stack5_1__ = 0.5f;
    stack4_1__ = stack4_1__ + stack5_1__;
    stack3_0__ = stack3_0__ * stack4_1__;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack3_0__ = 0.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_1__);
    frame__.stack2_2__ = this__;
    stack2_5__ = frame__.stack2_2__->iconColor;
    stack3_0__ = num6;
    stack4_1__ = 1.0f;
    memset(&stack3_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_1__, stack3_0__, stack4_1__);
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2(frame__.stack0_13__, stack1_4__, stack2_5__, stack3_1__);
    frame__.stack0_12__ = *Celeste_GFX_Gui_REF__;
    frame__.stack1_8__ = Scan_string3755__;
    frame__.stack0_13__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_12__, frame__.stack1_8__);
    stack1_4__ = val2;
    stack2_3__ = num5;
    stack2_3__ = -stack2_3__;
    stack3_2__ = 2;
    stack2_3__ = stack2_3__ / stack3_2__;
    stack3_2__ = 50;
    stack2_3__ = stack2_3__ - stack3_2__;
    stack2_0__ = (float)stack2_3__;
    stack3_0__ = 32.0f;
    stack4_1__ = 1.0f;
    frame__.stack5_3__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack6_2__ = this__;
    stack6_3__ = frame__.stack6_2__->leftArrowEase;
    stack5_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack5_3__, stack6_3__);
    stack4_1__ = stack4_1__ - stack5_1__;
    stack3_0__ = stack3_0__ * stack4_1__;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_1__);
    frame__.stack2_2__ = this__;
    stack2_5__ = frame__.stack2_2__->iconColor;
    frame__.stack3_3__ = this__;
    stack3_0__ = frame__.stack3_3__->leftArrowEase;
    stack2_5__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack2_5__, stack3_0__);
    stack3_0__ = -1.0f;
    stack4_1__ = 1.0f;
    memset(&stack3_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_1__, stack3_0__, stack4_1__);
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2(frame__.stack0_13__, stack1_4__, stack2_5__, stack3_1__);
    frame__.stack0_12__ = *Celeste_GFX_Gui_REF__;
    frame__.stack1_8__ = Scan_string3755__;
    frame__.stack0_13__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_12__, frame__.stack1_8__);
    stack1_4__ = val2;
    stack2_3__ = num5;
    stack3_2__ = 2;
    stack2_3__ = stack2_3__ / stack3_2__;
    stack3_2__ = 50;
    stack2_3__ = stack2_3__ + stack3_2__;
    stack2_0__ = (float)stack2_3__;
    stack3_0__ = 32.0f;
    stack4_1__ = 1.0f;
    frame__.stack5_3__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack6_2__ = this__;
    stack6_3__ = frame__.stack6_2__->rightArrowEase;
    stack5_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack5_3__, stack6_3__);
    stack4_1__ = stack4_1__ - stack5_1__;
    stack3_0__ = stack3_0__ * stack4_1__;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_1__);
    frame__.stack2_2__ = this__;
    stack2_5__ = frame__.stack2_2__->iconColor;
    frame__.stack3_3__ = this__;
    stack3_0__ = frame__.stack3_3__->rightArrowEase;
    stack2_5__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack2_5__, stack3_0__);
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_13__, stack1_4__, stack2_5__);
IL_047a:
    frame__.stack0_12__ = *Celeste_GFX_Gui_REF__;
    frame__.stack1_8__ = Scan_string3754__;
    frame__.stack0_13__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_12__, frame__.stack1_8__);
    stack1_0__ = 960.0f;
    stack2_0__ = 540.0f;
    stack3_0__ = 64.0f;
    frame__.stack4_2__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->fade;
    stack4_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack4_2__, stack5_1__);
    stack3_0__ = stack3_0__ * stack4_1__;
    stack2_0__ = stack2_0__ + stack3_0__;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_4__, stack1_0__, stack2_0__);
    stack2_0__ = 0.5f;
    stack3_0__ = 1.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    frame__.stack3_3__ = this__;
    stack3_4__ = frame__.stack3_3__->iconColor;
    frame__.stack4_3__ = this__;
    stack4_1__ = frame__.stack4_3__->fade;
    stack3_4__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack3_4__, stack4_1__);
    Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_13__, stack1_4__, stack2_1__, stack3_4__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiAssistMode.SelectionColor(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiAssistMode_SelectionColor__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Settings* stack0_1__;
    Celeste_OuiAssistMode* stack0_2__;
    Monocle_Scene* stack0_3__;
    Celeste_OuiAssistMode* stack1_1__;
} Celeste_OuiAssistMode_SelectionColor__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Color Celeste_OuiAssistMode_SelectionColor__System_Boolean(Celeste_OuiAssistMode* this__, bool selected)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;
    Microsoft_Xna_Framework_Color stack0_4__;
    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiAssistMode_SelectionColor__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = selected;
    if (stack0_0__ == false) goto IL_0039;
    frame__.stack0_1__ = *Celeste_Settings_Instance_REF__;
    stack0_0__ = frame__.stack0_1__->DisableFlashes;
    if (stack0_0__ != false) goto IL_0028;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    stack1_0__ = 0.1f;
    stack0_0__ = Monocle_Scene_BetweenInterval__System_Single(frame__.stack0_3__, stack1_0__);
    if (stack0_0__ != false) goto IL_0028;
    stack0_4__ = *Celeste_TextMenu_HighlightColorB_REF__;
    goto IL_002d;
IL_0028:
    stack0_4__ = *Celeste_TextMenu_HighlightColorA_REF__;
IL_002d:
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->fade;
    stack0_4__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_4__, stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_4__);
IL_0039:
    stack0_4__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->fade;
    stack0_4__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_4__, stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_OuiAssistMode_VTABLE_DECL__ Celeste_OuiAssistMode_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_OuiAssistMode_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_OuiAssistMode_Update,
    (System_Collections_IEnumerator* (*)(void*, Celeste_Oui*))Celeste_OuiAssistMode_Enter__Celeste_Oui,
    (bool (*)(void*, Celeste_Overworld*, Celeste_Overworld_StartMode))Celeste_Oui_IsStart__Celeste_Overworld_Celeste_Overworld_StartMode,
    (System_Collections_IEnumerator* (*)(void*, Celeste_Oui*))Celeste_OuiAssistMode_Leave__Celeste_Oui,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_OuiAssistMode_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiAssistMode, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_OuiAssistMode_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiAssistMode, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiAssistMode, "Celeste.OuiAssistMode", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiAssistMode), Celeste_Oui, 6, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiAssistMode, FileSlot)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiAssistMode, pages)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiAssistMode, wiggler)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiAssistMode, questionText)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_OuiAssistMode, Microsoft_Xna_Framework_Color, iconColor)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiAssistMode, mainSfx)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiAssistMode, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiAssistMode, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiAssistMode

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiAssistMode.Page

extern /* public */ void Celeste_OuiAssistMode_Page__ctor(Celeste_OuiAssistMode_Page* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiAssistMode.Page

///////////////////////////////////////
// [3] Celeste.OuiAssistMode.Page..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiAssistMode_Page__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiAssistMode_Page* stack0_0__;
} Celeste_OuiAssistMode_Page__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiAssistMode_Page__ctor(Celeste_OuiAssistMode_Page* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiAssistMode_Page__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiAssistMode_Page, "Celeste.OuiAssistMode+Page", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiAssistMode_Page), System_Object, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiAssistMode_Page, Text)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiAssistMode

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiAssistMode.<Enter>d__16

extern /* public sealed */ void Celeste_OuiAssistMode__Enter_d__16__ctor__System_Int32(Celeste_OuiAssistMode__Enter_d__16* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiAssistMode__Enter_d__16_System_IDisposable_Dispose(Celeste_OuiAssistMode__Enter_d__16* this__);
extern /* private sealed */ System_Object* Celeste_OuiAssistMode__Enter_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiAssistMode__Enter_d__16* this__);
extern /* private sealed */ void Celeste_OuiAssistMode__Enter_d__16_System_Collections_IEnumerator_Reset(Celeste_OuiAssistMode__Enter_d__16* this__);
extern /* private sealed */ System_Object* Celeste_OuiAssistMode__Enter_d__16_System_Collections_IEnumerator_get_Current(Celeste_OuiAssistMode__Enter_d__16* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiAssistMode.<Enter>d__16

///////////////////////////////////////
// [3] Celeste.OuiAssistMode.<Enter>d__16..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiAssistMode__Enter_d__16__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiAssistMode__Enter_d__16* stack0_0__;
} Celeste_OuiAssistMode__Enter_d__16__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiAssistMode__Enter_d__16__ctor__System_Int32(Celeste_OuiAssistMode__Enter_d__16* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiAssistMode__Enter_d__16__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.OuiAssistMode.<Enter>d__16.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_OuiAssistMode__Enter_d__16_System_IDisposable_Dispose(Celeste_OuiAssistMode__Enter_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.OuiAssistMode.<Enter>d__16.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiAssistMode__Enter_d__16_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiAssistMode* local1__;
    Celeste_OuiAssistMode_Page* page;
    Celeste_OuiAssistMode__Enter_d__16* stack0_0__;
    Celeste_OuiAssistMode* stack0_2__;
    Celeste_OuiFileSelectSlot* stack0_3__;
    System_String* stack0_6__;
    System_Collections_Generic_List_OuiAssistMode_Page_* stack0_7__;
    Celeste_OuiAssistMode_Page* stack0_8__;
    System_String* stack1_2__;
    Celeste_FancyText_Text* stack1_3__;
    Celeste_OuiAssistMode* stack1_4__;
    System_Collections_IEnumerator* stack1_5__;
    Monocle_Coroutine* stack1_6__;
    FMOD_Studio_EventInstance* stack1_9__;
    Celeste_OuiAssistMode_Page* stack1_10__;
    System_String* stack2_4__;
} Celeste_OuiAssistMode__Enter_d__16_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_OuiAssistMode__Enter_d__16_MoveNext(Celeste_OuiAssistMode__Enter_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_4__;
    float stack0_5__;
    int32_t stack1_0__;
    float stack1_1__;
    int32_t* stack1_7__;
    untyped_ptr stack1_8__;
    untyped_ptr stack2_0__;
    int32_t stack2_1__;
    float stack2_2__;
    int32_t* stack2_3__;
    int32_t stack3_0__;
    float stack3_1__;
    float stack4_0__;
    Microsoft_Xna_Framework_Color stack5_0__;
    System_Nullable_Color_ stack5_1__;
    untyped_ptr stack6_0__;
    float stack6_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiAssistMode__Enter_d__16_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if (stack0_1__ == 0) goto IL_001a;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_016c;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->Focused = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->Visible = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->pageIndex = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->questionIndex = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_1__ = 0.0f;
    frame__.stack0_2__->questionEase = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_1__ = 0.0f;
    frame__.stack0_2__->dot = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_2__ = Scan_string3756__;
    stack2_0__ = NULL;
    frame__.stack1_2__ = Celeste_Dialog_Get__System_String_Celeste_Language(frame__.stack1_2__, (Celeste_Language*)stack2_0__);
    stack2_1__ = 1600;
    stack3_0__ = -1;
    stack4_0__ = 1.0f;
    stack5_0__ = Microsoft_Xna_Framework_Color_get_White();
    memset(&stack5_1__, 0x00, sizeof(System_Nullable_Color_));
    System_Nullable_Color___ctor__Microsoft_Xna_Framework_Color(&stack5_1__, stack5_0__);
    stack6_0__ = NULL;
    frame__.stack1_3__ = Celeste_FancyText_Parse__System_String_System_Int32_System_Int32_System_Single_System_Nullable_Color__Celeste_Language(frame__.stack1_2__, stack2_1__, stack3_0__, stack4_0__, stack5_1__, (Celeste_Language*)stack6_0__);
    frame__.stack0_2__->questionText = frame__.stack1_3__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->FileSlot;
    stack0_4__ = frame__.stack0_3__->AssistModeEnabled;
    if (stack0_4__ != false) goto IL_0137;
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_00f6;
IL_0093:
    frame__.stack0_8__ = il2c_get_uninitialized_object(Celeste_OuiAssistMode_Page);
    Celeste_OuiAssistMode_Page__ctor(frame__.stack0_8__);
    frame__.page = frame__.stack0_8__;
    frame__.stack0_8__ = frame__.page;
    frame__.stack1_2__ = Scan_string3757__;
    stack2_3__ = &i;
    frame__.stack2_4__ = System_Int32_ToString(stack2_3__);
    frame__.stack1_2__ = System_String_Concat__System_String_System_String(frame__.stack1_2__, frame__.stack2_4__);
    stack2_0__ = NULL;
    frame__.stack1_2__ = Celeste_Dialog_Get__System_String_Celeste_Language(frame__.stack1_2__, (Celeste_Language*)stack2_0__);
    stack2_1__ = 2000;
    stack3_0__ = -1;
    stack4_0__ = 1.0f;
    stack5_0__ = Microsoft_Xna_Framework_Color_get_White();
    stack6_1__ = 0.9f;
    stack5_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack5_0__, stack6_1__);
    memset(&stack5_1__, 0x00, sizeof(System_Nullable_Color_));
    System_Nullable_Color___ctor__Microsoft_Xna_Framework_Color(&stack5_1__, stack5_0__);
    stack6_0__ = NULL;
    frame__.stack1_3__ = Celeste_FancyText_Parse__System_String_System_Int32_System_Int32_System_Single_System_Nullable_Color__Celeste_Language(frame__.stack1_2__, stack2_1__, stack3_0__, stack4_0__, stack5_1__, (Celeste_Language*)stack6_0__);
    frame__.stack0_8__->Text = frame__.stack1_3__;
    frame__.stack0_8__ = frame__.page;
    stack1_1__ = 0.0f;
    frame__.stack0_8__->Ease = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->pages;
    frame__.stack1_10__ = frame__.page;
    System_Collections_Generic_List_OuiAssistMode_Page__Add__Celeste_OuiAssistMode_Page(frame__.stack0_7__, frame__.stack1_10__);
    stack0_1__ = i;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    i = stack0_1__;
IL_00f6:
    frame__.stack0_6__ = Scan_string3757__;
    stack1_7__ = &i;
    frame__.stack1_2__ = System_Int32_ToString(stack1_7__);
    frame__.stack0_6__ = System_String_Concat__System_String_System_String(frame__.stack0_6__, frame__.stack1_2__);
    stack1_8__ = NULL;
    stack0_4__ = Celeste_Dialog_Has__System_String_Celeste_Language(frame__.stack0_6__, (Celeste_Language*)stack1_8__);
    if (stack0_4__ != false) goto IL_0093;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->pages;
    stack1_0__ = 0;
    frame__.stack0_8__ = System_Collections_Generic_List_OuiAssistMode_Page__get_Item__System_Int32(frame__.stack0_7__, stack1_0__);
    stack1_1__ = 1.0f;
    frame__.stack0_8__->Ease = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_2__ = Scan_string3758__;
    frame__.stack1_9__ = Celeste_Audio_Play__System_String(frame__.stack1_2__);
    frame__.stack0_2__->mainSfx = frame__.stack1_9__;
    goto IL_0173;
IL_0137:
    frame__.stack0_2__ = frame__.local1__;
    stack1_1__ = 1.0f;
    frame__.stack0_2__->questionEase = stack1_1__;
    goto IL_0173;
IL_0144:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_4__ = frame__.local1__;
    stack1_1__ = frame__.stack1_4__->fade;
    stack2_2__ = Monocle_Engine_get_DeltaTime();
    stack3_1__ = 4.0f;
    stack2_2__ = stack2_2__ * stack3_1__;
    stack1_1__ = stack1_1__ + stack2_2__;
    frame__.stack0_2__->fade = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_8__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_016c:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0173:
    frame__.stack0_2__ = frame__.local1__;
    stack0_5__ = frame__.stack0_2__->fade;
    stack1_1__ = 1.0f;
    if (stack0_5__ < stack1_1__) goto IL_0144;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->Focused = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_4__ = frame__.local1__;
    frame__.stack1_5__ = Celeste_OuiAssistMode_InputRoutine(frame__.stack1_4__);
    stack2_1__ = 1;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_6__, frame__.stack1_5__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_6__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiAssistMode.<Enter>d__16.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiAssistMode__Enter_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiAssistMode__Enter_d__16* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiAssistMode__Enter_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiAssistMode__Enter_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiAssistMode__Enter_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiAssistMode__Enter_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiAssistMode.<Enter>d__16.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiAssistMode__Enter_d__16_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_OuiAssistMode__Enter_d__16_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiAssistMode__Enter_d__16_System_Collections_IEnumerator_Reset(Celeste_OuiAssistMode__Enter_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiAssistMode__Enter_d__16_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.OuiAssistMode.<Enter>d__16.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiAssistMode__Enter_d__16_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiAssistMode__Enter_d__16* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiAssistMode__Enter_d__16_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiAssistMode__Enter_d__16_System_Collections_IEnumerator_get_Current(Celeste_OuiAssistMode__Enter_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiAssistMode__Enter_d__16_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_OuiAssistMode__Enter_d__16_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiAssistMode__Enter_d__16, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_OuiAssistMode__Enter_d__16_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_OuiAssistMode__Enter_d__16_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiAssistMode__Enter_d__16, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiAssistMode__Enter_d__16_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_OuiAssistMode__Enter_d__16_MoveNext,
    .Reset = (void (*)(void*))Celeste_OuiAssistMode__Enter_d__16_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_OuiAssistMode__Enter_d__16_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiAssistMode__Enter_d__16, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiAssistMode__Enter_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiAssistMode__Enter_d__16, "Celeste.OuiAssistMode+<Enter>d__16", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiAssistMode__Enter_d__16), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiAssistMode__Enter_d__16, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiAssistMode__Enter_d__16, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiAssistMode__Enter_d__16, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiAssistMode__Enter_d__16, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiAssistMode__Enter_d__16, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiAssistMode

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiAssistMode.<InputRoutine>d__18

extern /* public sealed */ void Celeste_OuiAssistMode__InputRoutine_d__18__ctor__System_Int32(Celeste_OuiAssistMode__InputRoutine_d__18* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiAssistMode__InputRoutine_d__18_System_IDisposable_Dispose(Celeste_OuiAssistMode__InputRoutine_d__18* this__);
extern /* private sealed */ System_Object* Celeste_OuiAssistMode__InputRoutine_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiAssistMode__InputRoutine_d__18* this__);
extern /* private sealed */ void Celeste_OuiAssistMode__InputRoutine_d__18_System_Collections_IEnumerator_Reset(Celeste_OuiAssistMode__InputRoutine_d__18* this__);
extern /* private sealed */ System_Object* Celeste_OuiAssistMode__InputRoutine_d__18_System_Collections_IEnumerator_get_Current(Celeste_OuiAssistMode__InputRoutine_d__18* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiAssistMode.<InputRoutine>d__18

///////////////////////////////////////
// [3] Celeste.OuiAssistMode.<InputRoutine>d__18..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiAssistMode__InputRoutine_d__18__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiAssistMode__InputRoutine_d__18* stack0_0__;
} Celeste_OuiAssistMode__InputRoutine_d__18__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiAssistMode__InputRoutine_d__18__ctor__System_Int32(Celeste_OuiAssistMode__InputRoutine_d__18* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiAssistMode__InputRoutine_d__18__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.OuiAssistMode.<InputRoutine>d__18.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_OuiAssistMode__InputRoutine_d__18_System_IDisposable_Dispose(Celeste_OuiAssistMode__InputRoutine_d__18* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.OuiAssistMode.<InputRoutine>d__18.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiAssistMode__InputRoutine_d__18_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiAssistMode* local1__;
    Celeste_OuiAssistMode__InputRoutine_d__18* stack0_0__;
    Celeste_OuiAssistMode* stack0_2__;
    Monocle_VirtualButton* stack0_3__;
    Celeste_Overworld* stack0_5__;
    Celeste_OuiFileSelect* stack0_6__;
    System_String* stack0_7__;
    FMOD_Studio_EventInstance* stack0_8__;
    System_Collections_Generic_List_OuiAssistMode_Page_* stack0_9__;
    Celeste_OuiAssistMode_Page* stack0_10__;
    Monocle_Wiggler* stack0_12__;
    Celeste_OuiFileSelectSlot* stack0_13__;
    System_String* stack1_1__;
    Celeste_OuiAssistMode__InputRoutine_d__18* stack1_2__;
    Celeste_OuiAssistMode* stack1_3__;
    System_Collections_Generic_List_OuiAssistMode_Page_* stack1_4__;
    Celeste_OuiAssistMode_Page* stack1_5__;
    Celeste_OuiAssistMode__InputRoutine_d__18* stack2_1__;
    Celeste_OuiAssistMode* stack2_3__;
} Celeste_OuiAssistMode__InputRoutine_d__18_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_OuiAssistMode__InputRoutine_d__18_MoveNext(Celeste_OuiAssistMode__InputRoutine_d__18* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    float local2__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_4__;
    float stack0_11__;
    int32_t stack1_0__;
    float stack1_6__;
    untyped_ptr stack1_7__;
    float stack2_0__;
    int32_t stack2_2__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiAssistMode__InputRoutine_d__18_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 19 };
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_002e;
    if ((uint32_t)stack0_1__ == 1u) goto IL_016f;
    if ((uint32_t)stack0_1__ == 2u) goto IL_01d3;
    if ((uint32_t)stack0_1__ == 3u) goto IL_0256;
    if ((uint32_t)stack0_1__ == 4u) goto IL_02ba;
    if ((uint32_t)stack0_1__ == 5u) goto IL_0395;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0035:
    frame__.stack0_3__ = *Celeste_Input_MenuCancel_REF__;
    stack0_4__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_3__);
    if (stack0_4__ == false) goto IL_0076;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->Focused = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack0_2__);
    frame__.stack0_6__ = Celeste_Overworld_Goto_OuiFileSelect_(frame__.stack0_5__);
    frame__.stack0_7__ = Scan_string3310__;
    frame__.stack0_8__ = Celeste_Audio_Play__System_String(frame__.stack0_7__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->mainSfx;
    frame__.stack1_1__ = Scan_string3759__;
    stack2_0__ = 6.0f;
    Celeste_Audio_SetParameter__FMOD_Studio_EventInstance_System_String_System_Single(frame__.stack0_8__, frame__.stack1_1__, stack2_0__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0076:
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_0__ = frame__.stack1_3__->pageIndex;
    frame__.stack0_0__->_was_5__2 = stack1_0__;
    frame__.stack0_3__ = *Celeste_Input_MenuConfirm_REF__;
    stack0_4__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_3__);
    if (stack0_4__ != false) goto IL_009a;
    frame__.stack0_3__ = *Celeste_Input_MenuRight_REF__;
    stack0_4__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_3__);
    if (stack0_4__ == false) goto IL_00df;
IL_009a:
    frame__.stack0_2__ = frame__.local1__;
    stack0_1__ = frame__.stack0_2__->pageIndex;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_3__->pages;
    stack1_0__ = System_Collections_Generic_List_OuiAssistMode_Page__get_Count(frame__.stack1_4__);
    if (stack0_1__ >= stack1_0__) goto IL_00df;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_0__ = frame__.stack1_3__->pageIndex;
    stack2_2__ = 1;
    stack1_0__ = stack1_0__ + stack2_2__;
    frame__.stack0_2__->pageIndex = stack1_0__;
    frame__.stack0_7__ = Scan_string3536__;
    frame__.stack0_8__ = Celeste_Audio_Play__System_String(frame__.stack0_7__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->mainSfx;
    frame__.stack1_1__ = Scan_string3759__;
    frame__.stack2_3__ = frame__.local1__;
    stack2_2__ = frame__.stack2_3__->pageIndex;
    stack2_0__ = (float)stack2_2__;
    Celeste_Audio_SetParameter__FMOD_Studio_EventInstance_System_String_System_Single(frame__.stack0_8__, frame__.stack1_1__, stack2_0__);
    goto IL_010d;
IL_00df:
    frame__.stack0_3__ = *Celeste_Input_MenuLeft_REF__;
    stack0_4__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_3__);
    if (stack0_4__ == false) goto IL_010d;
    frame__.stack0_2__ = frame__.local1__;
    stack0_1__ = frame__.stack0_2__->pageIndex;
    stack1_0__ = 0;
    if (stack0_1__ <= stack1_0__) goto IL_010d;
    frame__.stack0_7__ = Scan_string3535__;
    frame__.stack0_8__ = Celeste_Audio_Play__System_String(frame__.stack0_7__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_0__ = frame__.stack1_3__->pageIndex;
    stack2_2__ = 1;
    stack1_0__ = stack1_0__ - stack2_2__;
    frame__.stack0_2__->pageIndex = stack1_0__;
IL_010d:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_was_5__2;
    frame__.stack1_3__ = frame__.local1__;
    stack1_0__ = frame__.stack1_3__->pageIndex;
    if (stack0_1__ == stack1_0__) goto IL_02ec;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_was_5__2;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_3__->pages;
    stack1_0__ = System_Collections_Generic_List_OuiAssistMode_Page__get_Count(frame__.stack1_4__);
    if (stack0_1__ >= stack1_0__) goto IL_01da;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->pages;
    frame__.stack1_2__ = this__;
    stack1_0__ = frame__.stack1_2__->_was_5__2;
    frame__.stack0_10__ = System_Collections_Generic_List_OuiAssistMode_Page__get_Item__System_Int32(frame__.stack0_9__, stack1_0__);
    frame__.stack1_2__ = this__;
    stack1_0__ = frame__.stack1_2__->_was_5__2;
    frame__.stack2_3__ = frame__.local1__;
    stack2_2__ = frame__.stack2_3__->pageIndex;
    stack1_0__ = stack1_0__ - stack2_2__;
    stack1_0__ = System_Math_Sign__System_Int32(stack1_0__);
    stack1_6__ = (float)stack1_0__;
    frame__.stack0_10__->Direction = stack1_6__;
    goto IL_0176;
IL_015f:
    frame__.stack0_0__ = this__;
    stack1_7__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_016f:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0176:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->pages;
    frame__.stack1_2__ = this__;
    stack1_0__ = frame__.stack1_2__->_was_5__2;
    frame__.stack0_10__ = System_Collections_Generic_List_OuiAssistMode_Page__get_Item__System_Int32(frame__.stack0_9__, stack1_0__);
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_3__->pages;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->_was_5__2;
    frame__.stack1_5__ = System_Collections_Generic_List_OuiAssistMode_Page__get_Item__System_Int32(frame__.stack1_4__, stack2_2__);
    stack1_6__ = frame__.stack1_5__->Ease;
    stack2_0__ = 0.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 8.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_6__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_6__, stack2_0__, stack3_0__);
    stack2_0__ = stack1_6__;
    local2__ = stack2_0__;
    frame__.stack0_10__->Ease = stack1_6__;
    stack0_11__ = local2__;
    stack1_6__ = 0.0f;
    if (stack0_11__ != stack1_6__) goto IL_015f;
    goto IL_0205;
IL_01c3:
    frame__.stack0_0__ = this__;
    stack1_7__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01d3:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_01da:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_6__ = frame__.stack1_3__->questionEase;
    stack2_0__ = 0.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 8.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_6__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_6__, stack2_0__, stack3_0__);
    stack2_0__ = stack1_6__;
    local2__ = stack2_0__;
    frame__.stack0_2__->questionEase = stack1_6__;
    stack0_11__ = local2__;
    stack1_6__ = 0.0f;
    if (stack0_11__ != stack1_6__) goto IL_01c3;
IL_0205:
    frame__.stack0_2__ = frame__.local1__;
    stack0_1__ = frame__.stack0_2__->pageIndex;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_3__->pages;
    stack1_0__ = System_Collections_Generic_List_OuiAssistMode_Page__get_Count(frame__.stack1_4__);
    if (stack0_1__ >= stack1_0__) goto IL_02c1;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->pages;
    frame__.stack1_3__ = frame__.local1__;
    stack1_0__ = frame__.stack1_3__->pageIndex;
    frame__.stack0_10__ = System_Collections_Generic_List_OuiAssistMode_Page__get_Item__System_Int32(frame__.stack0_9__, stack1_0__);
    frame__.stack1_3__ = frame__.local1__;
    stack1_0__ = frame__.stack1_3__->pageIndex;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->_was_5__2;
    stack1_0__ = stack1_0__ - stack2_2__;
    stack1_0__ = System_Math_Sign__System_Int32(stack1_0__);
    stack1_6__ = (float)stack1_0__;
    frame__.stack0_10__->Direction = stack1_6__;
    goto IL_025d;
IL_0246:
    frame__.stack0_0__ = this__;
    stack1_7__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0256:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_025d:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->pages;
    frame__.stack1_3__ = frame__.local1__;
    stack1_0__ = frame__.stack1_3__->pageIndex;
    frame__.stack0_10__ = System_Collections_Generic_List_OuiAssistMode_Page__get_Item__System_Int32(frame__.stack0_9__, stack1_0__);
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_3__->pages;
    frame__.stack2_3__ = frame__.local1__;
    stack2_2__ = frame__.stack2_3__->pageIndex;
    frame__.stack1_5__ = System_Collections_Generic_List_OuiAssistMode_Page__get_Item__System_Int32(frame__.stack1_4__, stack2_2__);
    stack1_6__ = frame__.stack1_5__->Ease;
    stack2_0__ = 1.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 8.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_6__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_6__, stack2_0__, stack3_0__);
    stack2_0__ = stack1_6__;
    local2__ = stack2_0__;
    frame__.stack0_10__->Ease = stack1_6__;
    stack0_11__ = local2__;
    stack1_6__ = 1.0f;
    if (stack0_11__ != stack1_6__) goto IL_0246;
    goto IL_02ec;
IL_02aa:
    frame__.stack0_0__ = this__;
    stack1_7__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_02ba:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_02c1:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_6__ = frame__.stack1_3__->questionEase;
    stack2_0__ = 1.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 8.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_6__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_6__, stack2_0__, stack3_0__);
    stack2_0__ = stack1_6__;
    local2__ = stack2_0__;
    frame__.stack0_2__->questionEase = stack1_6__;
    stack0_11__ = local2__;
    stack1_6__ = 1.0f;
    if (stack0_11__ != stack1_6__) goto IL_02aa;
IL_02ec:
    frame__.stack0_2__ = frame__.local1__;
    stack0_1__ = frame__.stack0_2__->pageIndex;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_3__->pages;
    stack1_0__ = System_Collections_Generic_List_OuiAssistMode_Page__get_Count(frame__.stack1_4__);
    if (stack0_1__ < stack1_0__) goto IL_0385;
    frame__.stack0_3__ = *Celeste_Input_MenuConfirm_REF__;
    stack0_4__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_3__);
    if (stack0_4__ != false) goto IL_03a1;
    frame__.stack0_3__ = *Celeste_Input_MenuUp_REF__;
    stack0_4__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_3__);
    if (stack0_4__ == false) goto IL_034c;
    frame__.stack0_2__ = frame__.local1__;
    stack0_1__ = frame__.stack0_2__->questionIndex;
    stack1_0__ = 0;
    if (stack0_1__ <= stack1_0__) goto IL_034c;
    frame__.stack0_7__ = Scan_string3535__;
    frame__.stack0_8__ = Celeste_Audio_Play__System_String(frame__.stack0_7__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_0__ = frame__.stack1_3__->questionIndex;
    stack2_2__ = 1;
    stack1_0__ = stack1_0__ - stack2_2__;
    frame__.stack0_2__->questionIndex = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_12__ = frame__.stack0_2__->wiggler;
    Monocle_Wiggler_Start(frame__.stack0_12__);
    goto IL_0385;
IL_034c:
    frame__.stack0_3__ = *Celeste_Input_MenuDown_REF__;
    stack0_4__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_3__);
    if (stack0_4__ == false) goto IL_0385;
    frame__.stack0_2__ = frame__.local1__;
    stack0_1__ = frame__.stack0_2__->questionIndex;
    stack1_0__ = 1;
    if (stack0_1__ >= stack1_0__) goto IL_0385;
    frame__.stack0_7__ = Scan_string3536__;
    frame__.stack0_8__ = Celeste_Audio_Play__System_String(frame__.stack0_7__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_0__ = frame__.stack1_3__->questionIndex;
    stack2_2__ = 1;
    stack1_0__ = stack1_0__ + stack2_2__;
    frame__.stack0_2__->questionIndex = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_12__ = frame__.stack0_2__->wiggler;
    Monocle_Wiggler_Start(frame__.stack0_12__);
IL_0385:
    frame__.stack0_0__ = this__;
    stack1_7__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0395:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_0035;
IL_03a1:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_13__ = frame__.stack0_2__->FileSlot;
    frame__.stack1_3__ = frame__.local1__;
    stack1_0__ = frame__.stack1_3__->questionIndex;
    stack2_2__ = 0;
    stack1_0__ = (int32_t)stack1_0__ == (int32_t)stack2_2__;
    frame__.stack0_13__->AssistModeEnabled = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_13__ = frame__.stack0_2__->FileSlot;
    stack0_4__ = frame__.stack0_13__->AssistModeEnabled;
    if (stack0_4__ == false) goto IL_03ce;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_13__ = frame__.stack0_2__->FileSlot;
    stack1_0__ = 0;
    frame__.stack0_13__->VariantModeEnabled = (bool)stack1_0__;
IL_03ce:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_13__ = frame__.stack0_2__->FileSlot;
    Celeste_OuiFileSelectSlot_CreateButtons(frame__.stack0_13__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->Focused = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack0_2__);
    frame__.stack0_6__ = Celeste_Overworld_Goto_OuiFileSelect_(frame__.stack0_5__);
    frame__.stack0_2__ = frame__.local1__;
    stack0_1__ = frame__.stack0_2__->questionIndex;
    if (stack0_1__ == 0) goto IL_03fb;
    frame__.stack0_7__ = Scan_string3760__;
    goto IL_0400;
IL_03fb:
    frame__.stack0_7__ = Scan_string3761__;
IL_0400:
    frame__.stack0_8__ = Celeste_Audio_Play__System_String(frame__.stack0_7__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->mainSfx;
    frame__.stack1_1__ = Scan_string3759__;
    frame__.stack2_3__ = frame__.local1__;
    stack2_2__ = frame__.stack2_3__->questionIndex;
    if (stack2_2__ == 0) goto IL_041c;
    stack2_2__ = 5;
    goto IL_041d;
IL_041c:
    stack2_2__ = 4;
IL_041d:
    stack2_0__ = (float)stack2_2__;
    Celeste_Audio_SetParameter__FMOD_Studio_EventInstance_System_String_System_Single(frame__.stack0_8__, frame__.stack1_1__, stack2_0__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiAssistMode.<InputRoutine>d__18.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiAssistMode__InputRoutine_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiAssistMode__InputRoutine_d__18* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiAssistMode__InputRoutine_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiAssistMode__InputRoutine_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiAssistMode__InputRoutine_d__18* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiAssistMode__InputRoutine_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiAssistMode.<InputRoutine>d__18.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiAssistMode__InputRoutine_d__18_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_OuiAssistMode__InputRoutine_d__18_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiAssistMode__InputRoutine_d__18_System_Collections_IEnumerator_Reset(Celeste_OuiAssistMode__InputRoutine_d__18* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiAssistMode__InputRoutine_d__18_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.OuiAssistMode.<InputRoutine>d__18.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiAssistMode__InputRoutine_d__18_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiAssistMode__InputRoutine_d__18* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiAssistMode__InputRoutine_d__18_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiAssistMode__InputRoutine_d__18_System_Collections_IEnumerator_get_Current(Celeste_OuiAssistMode__InputRoutine_d__18* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiAssistMode__InputRoutine_d__18_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_OuiAssistMode__InputRoutine_d__18_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiAssistMode__InputRoutine_d__18, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_OuiAssistMode__InputRoutine_d__18_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_OuiAssistMode__InputRoutine_d__18_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiAssistMode__InputRoutine_d__18, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiAssistMode__InputRoutine_d__18_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_OuiAssistMode__InputRoutine_d__18_MoveNext,
    .Reset = (void (*)(void*))Celeste_OuiAssistMode__InputRoutine_d__18_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_OuiAssistMode__InputRoutine_d__18_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiAssistMode__InputRoutine_d__18, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiAssistMode__InputRoutine_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiAssistMode__InputRoutine_d__18, "Celeste.OuiAssistMode+<InputRoutine>d__18", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiAssistMode__InputRoutine_d__18), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiAssistMode__InputRoutine_d__18, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiAssistMode__InputRoutine_d__18, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiAssistMode__InputRoutine_d__18, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiAssistMode__InputRoutine_d__18, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiAssistMode__InputRoutine_d__18, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiAssistMode

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiAssistMode.<Leave>d__17

extern /* public sealed */ void Celeste_OuiAssistMode__Leave_d__17__ctor__System_Int32(Celeste_OuiAssistMode__Leave_d__17* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiAssistMode__Leave_d__17_System_IDisposable_Dispose(Celeste_OuiAssistMode__Leave_d__17* this__);
extern /* private sealed */ System_Object* Celeste_OuiAssistMode__Leave_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiAssistMode__Leave_d__17* this__);
extern /* private sealed */ void Celeste_OuiAssistMode__Leave_d__17_System_Collections_IEnumerator_Reset(Celeste_OuiAssistMode__Leave_d__17* this__);
extern /* private sealed */ System_Object* Celeste_OuiAssistMode__Leave_d__17_System_Collections_IEnumerator_get_Current(Celeste_OuiAssistMode__Leave_d__17* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiAssistMode.<Leave>d__17

///////////////////////////////////////
// [3] Celeste.OuiAssistMode.<Leave>d__17..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiAssistMode__Leave_d__17__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiAssistMode__Leave_d__17* stack0_0__;
} Celeste_OuiAssistMode__Leave_d__17__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiAssistMode__Leave_d__17__ctor__System_Int32(Celeste_OuiAssistMode__Leave_d__17* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiAssistMode__Leave_d__17__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.OuiAssistMode.<Leave>d__17.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_OuiAssistMode__Leave_d__17_System_IDisposable_Dispose(Celeste_OuiAssistMode__Leave_d__17* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.OuiAssistMode.<Leave>d__17.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiAssistMode__Leave_d__17_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiAssistMode* local1__;
    Celeste_OuiAssistMode__Leave_d__17* stack0_0__;
    Celeste_OuiAssistMode* stack0_2__;
    FMOD_Studio_EventInstance* stack0_4__;
    System_Collections_Generic_List_OuiAssistMode_Page_* stack0_7__;
    Celeste_OuiAssistMode* stack1_3__;
} Celeste_OuiAssistMode__Leave_d__17_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_OuiAssistMode__Leave_d__17_MoveNext(Celeste_OuiAssistMode__Leave_d__17* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_3__;
    bool stack0_5__;
    FMOD_RESULT stack0_6__;
    int32_t stack1_0__;
    float stack1_1__;
    untyped_ptr stack1_2__;
    float stack2_0__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiAssistMode__Leave_d__17_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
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
    if (stack0_1__ == stack1_0__) goto IL_004f;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->Focused = (bool)stack1_0__;
    goto IL_0056;
IL_0027:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_1__ = frame__.stack1_3__->fade;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 4.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_2__->fade = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_004f:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0056:
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->fade;
    stack1_1__ = 0.0f;
    if (stack0_3__ > stack1_1__) goto IL_0027;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->mainSfx;
    stack1_2__ = NULL;
    stack0_5__ = FMOD_Studio_HandleBase_op_Inequality__FMOD_Studio_HandleBase_FMOD_Studio_HandleBase((FMOD_Studio_HandleBase*)frame__.stack0_4__, (FMOD_Studio_HandleBase*)stack1_2__);
    if (stack0_5__ == false) goto IL_007d;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->mainSfx;
    stack0_6__ = FMOD_Studio_EventInstance_release(frame__.stack0_4__);
IL_007d:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->pages;
    System_Collections_Generic_List_OuiAssistMode_Page__Clear(frame__.stack0_7__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->Visible = (bool)stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiAssistMode.<Leave>d__17.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiAssistMode__Leave_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiAssistMode__Leave_d__17* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiAssistMode__Leave_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiAssistMode__Leave_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiAssistMode__Leave_d__17* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiAssistMode__Leave_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiAssistMode.<Leave>d__17.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiAssistMode__Leave_d__17_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_OuiAssistMode__Leave_d__17_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiAssistMode__Leave_d__17_System_Collections_IEnumerator_Reset(Celeste_OuiAssistMode__Leave_d__17* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiAssistMode__Leave_d__17_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.OuiAssistMode.<Leave>d__17.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiAssistMode__Leave_d__17_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiAssistMode__Leave_d__17* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiAssistMode__Leave_d__17_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiAssistMode__Leave_d__17_System_Collections_IEnumerator_get_Current(Celeste_OuiAssistMode__Leave_d__17* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiAssistMode__Leave_d__17_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_OuiAssistMode__Leave_d__17_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiAssistMode__Leave_d__17, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_OuiAssistMode__Leave_d__17_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_OuiAssistMode__Leave_d__17_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiAssistMode__Leave_d__17, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiAssistMode__Leave_d__17_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_OuiAssistMode__Leave_d__17_MoveNext,
    .Reset = (void (*)(void*))Celeste_OuiAssistMode__Leave_d__17_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_OuiAssistMode__Leave_d__17_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiAssistMode__Leave_d__17, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiAssistMode__Leave_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiAssistMode__Leave_d__17, "Celeste.OuiAssistMode+<Leave>d__17", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiAssistMode__Leave_d__17), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiAssistMode__Leave_d__17, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiAssistMode__Leave_d__17, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiAssistMode__Leave_d__17, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiAssistMode__Leave_d__17, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiAssistMode__Leave_d__17, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
