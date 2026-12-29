// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.PreviewDialog

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.PreviewDialog

extern float* Celeste_PreviewDialog_scale_HANDLER__(void);
/* private const */ #define Celeste_PreviewDialog_scale_REF__ (Celeste_PreviewDialog_scale_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.PreviewDialog

extern /* private */ void Celeste_PreviewDialog_ClearTextboxes(Celeste_PreviewDialog* this__);
extern /* private */ void Celeste_PreviewDialog_SetCurrent__System_String(Celeste_PreviewDialog* this__, System_String* id);
extern /* private */ void Celeste_PreviewDialog_SetLanguage__Celeste_Language(Celeste_PreviewDialog* this__, Celeste_Language* lan);
extern /* private */ void Celeste_PreviewDialog_UnsetLanguage(Celeste_PreviewDialog* this__);
extern /* private */ void Celeste_PreviewDialog_RenderContent(Celeste_PreviewDialog* this__);
extern /* private */ bool Celeste_PreviewDialog_MouseOverOption__System_Int32(Celeste_PreviewDialog* this__, int32_t i);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_PreviewDialog_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Celeste_PreviewDialog_scale = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_PreviewDialog__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_PreviewDialog_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

float* Celeste_PreviewDialog_scale_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_PreviewDialog_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_PreviewDialog__TryIntialize__();
    }
    return &Celeste_PreviewDialog_scale;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.PreviewDialog

///////////////////////////////////////
// [3] Celeste.PreviewDialog.get_Mouse()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PreviewDialog_get_Mouse_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MInput_MouseData* stack0_0__;
    Monocle_MInput_MouseData* stack1_0__;
} Celeste_PreviewDialog_get_Mouse_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Celeste_PreviewDialog_get_Mouse(Celeste_PreviewDialog* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_MouseState* stack0_1__;
    int32_t stack0_2__;
    float stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack0_4__;
    Microsoft_Xna_Framework_Input_MouseState* stack1_1__;
    int32_t stack1_2__;
    float stack1_3__;
    Microsoft_Xna_Framework_Matrix stack1_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PreviewDialog_get_Mouse_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Monocle_MInput_get_Mouse();
    stack0_1__ = &frame__.stack0_0__->CurrentState;
    stack0_2__ = Microsoft_Xna_Framework_Input_MouseState_get_X(stack0_1__);
    stack0_3__ = (float)stack0_2__;
    frame__.stack1_0__ = Monocle_MInput_get_Mouse();
    stack1_1__ = &frame__.stack1_0__->CurrentState;
    stack1_2__ = Microsoft_Xna_Framework_Input_MouseState_get_Y(stack1_1__);
    stack1_3__ = (float)stack1_2__;
    memset(&stack0_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_4__, stack0_3__, stack1_3__);
    stack1_4__ = *Monocle_Engine_ScreenMatrix_REF__;
    stack1_4__ = Microsoft_Xna_Framework_Matrix_Invert__Microsoft_Xna_Framework_Matrix(stack1_4__);
    stack0_4__ = Microsoft_Xna_Framework_Vector2_Transform__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Matrix(stack0_4__, stack1_4__);
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

///////////////////////////////////////
// [3] Celeste.PreviewDialog..ctor(Celeste.Language,System.Single,System.Single,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PreviewDialog__ctor__Celeste_Language_System_Single_System_Single_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PreviewDialog* stack0_0__;
    Celeste_Language* stack0_2__;
    System_String* stack0_3__;
    System_Collections_Generic_List_String_* stack1_0__;
    System_Collections_Generic_List_Object_* stack1_3__;
    Celeste_Language* stack1_4__;
    System_String* stack1_5__;
    Celeste_PreviewDialog* stack1_6__;
    Celeste_PreviewDialog_Renderer* stack1_7__;
} Celeste_PreviewDialog__ctor__Celeste_Language_System_Single_System_Single_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PreviewDialog__ctor__Celeste_Language_System_Single_System_Single_System_String(Celeste_PreviewDialog* this__, Celeste_Language* language, float listScroll, float textboxScroll, System_String* dialog)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PreviewDialog__ctor__Celeste_Language_System_Single_System_Single_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_String_);
    System_Collections_Generic_List_String___ctor(frame__.stack1_0__);
    frame__.stack0_0__->list = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 64.0f;
    stack2_0__ = 64.0f;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_1__, stack2_0__);
    frame__.stack0_0__->listScroll = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Object_);
    System_Collections_Generic_List_Object___ctor(frame__.stack1_3__);
    frame__.stack0_0__->elements = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    stack2_0__ = 0.0f;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_1__, stack2_0__);
    frame__.stack0_0__->textboxScroll = stack1_2__;
    frame__.stack0_0__ = this__;
    Monocle_Scene__ctor((Monocle_Scene*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->listScroll;
    stack1_1__ = listScroll;
    stack0_1__->Y = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->textboxScroll;
    stack1_1__ = textboxScroll;
    stack0_1__->Y = stack1_1__;
    frame__.stack0_2__ = language;
    if (frame__.stack0_2__ == NULL) goto IL_0068;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = language;
    Celeste_PreviewDialog_SetLanguage__Celeste_Language(frame__.stack0_0__, frame__.stack1_4__);
IL_0068:
    frame__.stack0_3__ = dialog;
    if (frame__.stack0_3__ == NULL) goto IL_0074;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = dialog;
    Celeste_PreviewDialog_SetCurrent__System_String(frame__.stack0_0__, frame__.stack1_5__);
IL_0074:
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = il2c_get_uninitialized_object(Celeste_PreviewDialog_Renderer);
    Celeste_PreviewDialog_Renderer__ctor__Celeste_PreviewDialog(frame__.stack1_7__, frame__.stack1_6__);
    Monocle_Scene_Add__Monocle_Renderer((Monocle_Scene*)frame__.stack0_0__, (Monocle_Renderer*)frame__.stack1_7__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.PreviewDialog.End()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PreviewDialog_End_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PreviewDialog* stack0_0__;
} Celeste_PreviewDialog_End_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PreviewDialog_End(Celeste_PreviewDialog* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PreviewDialog_End_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Scene_End((Monocle_Scene*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    Celeste_PreviewDialog_UnsetLanguage(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.PreviewDialog.Update()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_PreviewDialog_Update_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_PreviewDialog_Update_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PreviewDialog_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Textbox* textbox;
    System_String* item;
    Monocle_Engine* stack0_0__;
    Celeste_PreviewDialog* stack0_2__;
    System_String* stack0_6__;
    System_Collections_Generic_List_Object_* stack0_7__;
    Celeste_Language* stack0_11__;
    Monocle_MInput_MouseData* stack0_12__;
    System_Collections_Generic_Dictionary_String_Language_* stack0_14__;
    Monocle_MInput_KeyboardData* stack0_16__;
    Monocle_VirtualButton* stack0_17__;
    System_Object* stack0_18__;
    Celeste_Textbox* stack0_19__;
    Monocle_Scene* stack0_20__;
    System_Collections_Generic_List_String_* stack0_21__;
    Celeste_PreviewDialog* stack1_1__;
    System_Collections_Generic_List_String_* stack1_6__;
    Celeste_Language* stack1_7__;
    System_String* stack1_8__;
    Monocle_PixelFontSize* stack1_9__;
    Monocle_MInput_MouseData* stack2_1__;
    Monocle_VirtualJoystick* stack2_3__;
    Celeste_PreviewDialog* stack2_5__;
    Celeste_PreviewDialog* stack3_1__;
    System_Collections_Generic_List_String_* stack3_2__;
    System_String* stack3_4__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_Object__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE local7___type__;
    const System_Collections_Generic_Dictionary_String_Language__Enumerator* local7___value_ptr__;
    const IL2C_RUNTIME_TYPE language_type__;
    const System_Collections_Generic_KeyValuePair_String_Language_* language_value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_8___type__;
    const System_Collections_Generic_List_Object__Enumerator* stack0_8___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_15___type__;
    const System_Collections_Generic_Dictionary_String_Language__Enumerator* stack0_15___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_22___type__;
    const System_Collections_Generic_KeyValuePair_String_Language_* stack0_22___value_ptr__;
} Celeste_PreviewDialog_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PreviewDialog_Update(Celeste_PreviewDialog* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile float num = 0.0f;
    volatile System_Collections_Generic_List_Object__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);
    volatile int32_t num2 = 0;
    volatile int32_t i = 0;
    volatile int32_t num3 = 0;
    volatile System_Collections_Generic_Dictionary_String_Language__Enumerator local7__;
    memset((void*)&local7__, 0x00, sizeof local7__);
    volatile System_Collections_Generic_KeyValuePair_String_Language_ language;
    memset((void*)&language, 0x00, sizeof language);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    System_Collections_Generic_List_Object__Enumerator* stack0_3__;
    System_Collections_Generic_Dictionary_String_Language__Enumerator* stack0_4__;
    float stack0_5__;
    System_Collections_Generic_List_Object__Enumerator stack0_8__;
    memset(&stack0_8__, 0, sizeof stack0_8__);
    Microsoft_Xna_Framework_Vector2* stack0_9__;
    float* stack0_10__;
    int32_t stack0_13__;
    System_Collections_Generic_Dictionary_String_Language__Enumerator stack0_15__;
    memset(&stack0_15__, 0, sizeof stack0_15__);
    System_Collections_Generic_KeyValuePair_String_Language_ stack0_22__;
    memset(&stack0_22__, 0, sizeof stack0_22__);
    float stack1_0__;
    float* stack1_2__;
    Microsoft_Xna_Framework_Vector2* stack1_3__;
    int32_t stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    System_Collections_Generic_KeyValuePair_String_Language_* stack1_10__;
    float stack2_0__;
    int32_t stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    Microsoft_Xna_Framework_Vector2* stack2_6__;
    float stack3_0__;
    int32_t stack3_3__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PreviewDialog_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 26, 6, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Object__Enumerator), NULL, il2c_typeof(System_Collections_Generic_Dictionary_String_Language__Enumerator), NULL, il2c_typeof(System_Collections_Generic_KeyValuePair_String_Language_), NULL, il2c_typeof(System_Collections_Generic_List_Object__Enumerator), NULL, il2c_typeof(System_Collections_Generic_Dictionary_String_Language__Enumerator), NULL, il2c_typeof(System_Collections_Generic_KeyValuePair_String_Language_), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.local7___value_ptr__ = &local7__;
    frame__.language_value_ptr__ = &language;
    frame__.stack0_8___value_ptr__ = &stack0_8__;
    frame__.stack0_15___value_ptr__ = &stack0_15__;
    frame__.stack0_22___value_ptr__ = &stack0_22__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Monocle_Engine_get_Instance();
    stack0_1__ = Microsoft_Xna_Framework_Game_get_IsActive((Microsoft_Xna_Framework_Game*)frame__.stack0_0__);
    if (stack0_1__ != false) goto IL_0018;
    frame__.stack0_2__ = this__;
    stack1_0__ = 0.1f;
    frame__.stack0_2__->delay = stack1_0__;
    il2c_return_unlink(&frame__);
IL_0018:
    frame__.stack0_2__ = this__;
    stack0_5__ = frame__.stack0_2__->delay;
    stack1_0__ = 0.0f;
    if (!(stack0_5__ > stack1_0__)) goto IL_0038;
    frame__.stack0_2__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->delay;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack0_2__->delay = stack1_0__;
    il2c_return_unlink(&frame__);
IL_0038:
    frame__.stack0_2__ = this__;
    frame__.stack0_6__ = frame__.stack0_2__->current;
    if (frame__.stack0_6__ == NULL) goto IL_01c5;
    stack0_5__ = 1.0f;
    num = stack0_5__;
    frame__.stack0_2__ = this__;
    frame__.stack0_7__ = frame__.stack0_2__->elements;
    stack0_8__ = System_Collections_Generic_List_Object__GetEnumerator(frame__.stack0_7__);
    local1__ = stack0_8__;
    il2c_try(nest0, Celeste_PreviewDialog_Update_ExceptionFilter0__)
    {
        goto IL_00b2;
    IL_0057:
        stack0_3__ = &local1__;
        frame__.stack0_18__ = System_Collections_Generic_List_Object__Enumerator_get_Current(stack0_3__);
        frame__.stack0_19__ = il2c_isinst(frame__.stack0_18__, Celeste_Textbox);
        frame__.textbox = frame__.stack0_19__;
        frame__.stack0_19__ = frame__.textbox;
        if (frame__.stack0_19__ == NULL) goto IL_009b;
        frame__.stack0_19__ = frame__.textbox;
        frame__.stack1_1__ = this__;
        stack1_5__ = frame__.stack1_1__->textboxScroll;
        stack2_4__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
        stack3_0__ = num;
        stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_4__, stack3_0__);
        stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_4__);
        frame__.stack0_19__->RenderOffset = stack1_5__;
        stack0_5__ = num;
        stack1_0__ = 300.0f;
        stack0_5__ = stack0_5__ + stack1_0__;
        num = stack0_5__;
        frame__.stack0_19__ = frame__.textbox;
        frame__.stack0_20__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_19__);
        if (frame__.stack0_20__ == NULL) goto IL_00b2;
        frame__.stack0_19__ = frame__.textbox;
        frame__.stack0_19__->vptr0__->Update((Monocle_Entity*)frame__.stack0_19__);
        goto IL_00b2;
    IL_009b:
        stack0_5__ = num;
        frame__.stack1_1__ = this__;
        frame__.stack1_7__ = frame__.stack1_1__->language;
        frame__.stack1_9__ = Celeste_Language_get_FontSize(frame__.stack1_7__);
        stack1_4__ = frame__.stack1_9__->LineHeight;
        stack2_2__ = 50;
        stack1_4__ = stack1_4__ + stack2_2__;
        stack1_0__ = (float)stack1_4__;
        stack0_5__ = stack0_5__ + stack1_0__;
        num = stack0_5__;
    IL_00b2:
        stack0_3__ = &local1__;
        stack0_1__ = System_Collections_Generic_List_Object__Enumerator_MoveNext(stack0_3__);
        if (stack0_1__ != false) goto IL_0057;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local1__;
        System_Collections_Generic_List_Object__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00cb);
    }
    il2c_end_try(nest0);
IL_00cb:
    frame__.stack0_2__ = this__;
    stack0_9__ = &frame__.stack0_2__->textboxScroll;
    stack0_10__ = &stack0_9__->Y;
    stack1_2__ = stack0_10__;
    stack1_0__ = *stack1_2__;
    frame__.stack2_1__ = Monocle_MInput_get_Mouse();
    stack2_2__ = Monocle_MInput_MouseData_get_WheelDelta(frame__.stack2_1__);
    stack2_0__ = (float)stack2_2__;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_0__ = stack2_0__ * stack3_0__;
    stack3_0__ = Celeste_ActiveFont_get_LineHeight();
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_0__ = stack1_0__ + stack2_0__;
    *stack0_10__ = stack1_0__;
    frame__.stack0_2__ = this__;
    stack0_9__ = &frame__.stack0_2__->textboxScroll;
    stack0_10__ = &stack0_9__->Y;
    stack1_2__ = stack0_10__;
    stack1_0__ = *stack1_2__;
    frame__.stack2_3__ = *Celeste_Input_Aim_REF__;
    stack2_4__ = Monocle_VirtualJoystick_get_Value(frame__.stack2_3__);
    stack2_0__ = stack2_4__.Y;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_0__ = stack2_0__ * stack3_0__;
    stack3_0__ = Celeste_ActiveFont_get_LineHeight();
    stack2_0__ = stack2_0__ * stack3_0__;
    stack3_0__ = 20.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_0__ = stack1_0__ - stack2_0__;
    *stack0_10__ = stack1_0__;
    frame__.stack0_2__ = this__;
    stack0_9__ = &frame__.stack0_2__->textboxScroll;
    frame__.stack1_1__ = this__;
    stack1_3__ = &frame__.stack1_1__->textboxScroll;
    stack1_0__ = stack1_3__->Y;
    stack2_0__ = 716.0f;
    stack3_0__ = num;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack3_0__ = 64.0f;
    stack1_0__ = Monocle_Calc_Clamp__System_Single_System_Single_System_Single(stack1_0__, stack2_0__, stack3_0__);
    stack0_9__->Y = stack1_0__;
    frame__.stack0_16__ = Monocle_MInput_get_Keyboard();
    stack1_4__ = 27;
    stack0_1__ = Monocle_MInput_KeyboardData_Pressed__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_16__, (Microsoft_Xna_Framework_Input_Keys)stack1_4__);
    if (stack0_1__ != false) goto IL_0162;
    frame__.stack0_17__ = *Celeste_Input_MenuConfirm_REF__;
    stack0_1__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_17__);
    if (stack0_1__ == false) goto IL_016d;
IL_0162:
    frame__.stack0_2__ = this__;
    Celeste_PreviewDialog_ClearTextboxes(frame__.stack0_2__);
    goto IL_0359;
IL_016d:
    frame__.stack0_16__ = Monocle_MInput_get_Keyboard();
    stack1_4__ = 32;
    stack0_1__ = Monocle_MInput_KeyboardData_Pressed__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_16__, (Microsoft_Xna_Framework_Input_Keys)stack1_4__);
    if (stack0_1__ == false) goto IL_0359;
    frame__.stack0_2__ = this__;
    frame__.stack0_6__ = frame__.stack0_2__->current;
    frame__.item = frame__.stack0_6__;
    frame__.stack0_2__ = this__;
    Celeste_PreviewDialog_ClearTextboxes(frame__.stack0_2__);
    frame__.stack0_2__ = this__;
    frame__.stack0_21__ = frame__.stack0_2__->list;
    frame__.stack1_8__ = frame__.item;
    stack0_13__ = System_Collections_Generic_List_String__IndexOf__System_String(frame__.stack0_21__, frame__.stack1_8__);
    stack1_4__ = 1;
    stack0_13__ = stack0_13__ + stack1_4__;
    num2 = stack0_13__;
    stack0_13__ = num2;
    frame__.stack1_1__ = this__;
    frame__.stack1_6__ = frame__.stack1_1__->list;
    stack1_4__ = System_Collections_Generic_List_String__get_Count(frame__.stack1_6__);
    if (stack0_13__ >= stack1_4__) goto IL_0359;
    frame__.stack0_2__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_6__ = frame__.stack1_1__->list;
    stack2_2__ = num2;
    frame__.stack1_8__ = System_Collections_Generic_List_String__get_Item__System_Int32(frame__.stack1_6__, stack2_2__);
    Celeste_PreviewDialog_SetCurrent__System_String(frame__.stack0_2__, frame__.stack1_8__);
    goto IL_0359;
IL_01c5:
    frame__.stack0_2__ = this__;
    stack0_9__ = &frame__.stack0_2__->listScroll;
    stack0_10__ = &stack0_9__->Y;
    stack1_2__ = stack0_10__;
    stack1_0__ = *stack1_2__;
    frame__.stack2_1__ = Monocle_MInput_get_Mouse();
    stack2_2__ = Monocle_MInput_MouseData_get_WheelDelta(frame__.stack2_1__);
    stack2_0__ = (float)stack2_2__;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_0__ = stack2_0__ * stack3_0__;
    stack3_0__ = Celeste_ActiveFont_get_LineHeight();
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_0__ = stack1_0__ + stack2_0__;
    *stack0_10__ = stack1_0__;
    frame__.stack0_2__ = this__;
    stack0_9__ = &frame__.stack0_2__->listScroll;
    stack0_10__ = &stack0_9__->Y;
    stack1_2__ = stack0_10__;
    stack1_0__ = *stack1_2__;
    frame__.stack2_3__ = *Celeste_Input_Aim_REF__;
    stack2_4__ = Monocle_VirtualJoystick_get_Value(frame__.stack2_3__);
    stack2_0__ = stack2_4__.Y;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_0__ = stack2_0__ * stack3_0__;
    stack3_0__ = Celeste_ActiveFont_get_LineHeight();
    stack2_0__ = stack2_0__ * stack3_0__;
    stack3_0__ = 20.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_0__ = stack1_0__ - stack2_0__;
    *stack0_10__ = stack1_0__;
    frame__.stack0_2__ = this__;
    stack0_9__ = &frame__.stack0_2__->listScroll;
    frame__.stack1_1__ = this__;
    stack1_3__ = &frame__.stack1_1__->listScroll;
    stack1_0__ = stack1_3__->Y;
    stack2_0__ = 1016.0f;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->list;
    stack3_3__ = System_Collections_Generic_List_String__get_Count(frame__.stack3_2__);
    stack3_0__ = (float)stack3_3__;
    stack4_0__ = Celeste_ActiveFont_get_LineHeight();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack4_0__ = 0.6f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack3_0__ = 64.0f;
    stack1_0__ = Monocle_Calc_Clamp__System_Single_System_Single_System_Single(stack1_0__, stack2_0__, stack3_0__);
    stack0_9__->Y = stack1_0__;
    frame__.stack0_2__ = this__;
    frame__.stack0_11__ = frame__.stack0_2__->language;
    if (frame__.stack0_11__ == NULL) goto IL_02e6;
    frame__.stack0_12__ = Monocle_MInput_get_Mouse();
    stack0_1__ = Monocle_MInput_MouseData_get_PressedLeftButton(frame__.stack0_12__);
    if (stack0_1__ == false) goto IL_02a9;
    stack0_13__ = 0;
    i = stack0_13__;
    goto IL_029a;
IL_0275:
    frame__.stack0_2__ = this__;
    stack1_4__ = i;
    stack0_1__ = Celeste_PreviewDialog_MouseOverOption__System_Int32(frame__.stack0_2__, stack1_4__);
    if (stack0_1__ == false) goto IL_0294;
    frame__.stack0_2__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_6__ = frame__.stack1_1__->list;
    stack2_2__ = i;
    frame__.stack1_8__ = System_Collections_Generic_List_String__get_Item__System_Int32(frame__.stack1_6__, stack2_2__);
    Celeste_PreviewDialog_SetCurrent__System_String(frame__.stack0_2__, frame__.stack1_8__);
    goto IL_02a9;
IL_0294:
    stack0_13__ = i;
    stack1_4__ = 1;
    stack0_13__ = stack0_13__ + stack1_4__;
    i = stack0_13__;
IL_029a:
    stack0_13__ = i;
    frame__.stack1_1__ = this__;
    frame__.stack1_6__ = frame__.stack1_1__->list;
    stack1_4__ = System_Collections_Generic_List_String__get_Count(frame__.stack1_6__);
    if (stack0_13__ < stack1_4__) goto IL_0275;
IL_02a9:
    frame__.stack0_16__ = Monocle_MInput_get_Keyboard();
    stack1_4__ = 27;
    stack0_1__ = Monocle_MInput_KeyboardData_Pressed__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_16__, (Microsoft_Xna_Framework_Input_Keys)stack1_4__);
    if (stack0_1__ != false) goto IL_02c6;
    frame__.stack0_17__ = *Celeste_Input_MenuConfirm_REF__;
    stack0_1__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_17__);
    if (stack0_1__ == false) goto IL_0359;
IL_02c6:
    frame__.stack0_2__ = this__;
    stack1_0__ = 64.0f;
    stack2_0__ = 64.0f;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_0__, stack2_0__);
    frame__.stack0_2__->listScroll = stack1_5__;
    frame__.stack0_2__ = this__;
    Celeste_PreviewDialog_UnsetLanguage(frame__.stack0_2__);
    goto IL_0359;
IL_02e6:
    frame__.stack0_12__ = Monocle_MInput_get_Mouse();
    stack0_1__ = Monocle_MInput_MouseData_get_PressedLeftButton(frame__.stack0_12__);
    if (stack0_1__ == false) goto IL_0359;
    stack0_13__ = 0;
    num3 = stack0_13__;
    frame__.stack0_14__ = *Celeste_Dialog_Languages_REF__;
    stack0_15__ = System_Collections_Generic_Dictionary_String_Language__GetEnumerator(frame__.stack0_14__);
    local7__ = stack0_15__;
    il2c_try(nest0, Celeste_PreviewDialog_Update_ExceptionFilter1__)
    {
        goto IL_0340;
    IL_0303:
        stack0_4__ = &local7__;
        stack0_22__ = System_Collections_Generic_Dictionary_String_Language__Enumerator_get_Current(stack0_4__);
        language = stack0_22__;
        frame__.stack0_2__ = this__;
        stack1_4__ = num3;
        stack0_1__ = Celeste_PreviewDialog_MouseOverOption__System_Int32(frame__.stack0_2__, stack1_4__);
        if (stack0_1__ == false) goto IL_033a;
        frame__.stack0_2__ = this__;
        stack1_10__ = &language;
        frame__.stack1_7__ = System_Collections_Generic_KeyValuePair_String_Language__get_Value(stack1_10__);
        Celeste_PreviewDialog_SetLanguage__Celeste_Language(frame__.stack0_2__, frame__.stack1_7__);
        frame__.stack0_2__ = this__;
        stack1_0__ = 64.0f;
        stack2_0__ = 64.0f;
        memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_0__, stack2_0__);
        frame__.stack0_2__->listScroll = stack1_5__;
        il2c_leave(nest0, 1);
    IL_033a:
        stack0_13__ = num3;
        stack1_4__ = 1;
        stack0_13__ = stack0_13__ + stack1_4__;
        num3 = stack0_13__;
    IL_0340:
        stack0_4__ = &local7__;
        stack0_1__ = System_Collections_Generic_Dictionary_String_Language__Enumerator_MoveNext(stack0_4__);
        if (stack0_1__ != false) goto IL_0303;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local7__;
        System_Collections_Generic_Dictionary_String_Language__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_0359);
    }
    il2c_end_try(nest0);
IL_0359:
    frame__.stack0_16__ = Monocle_MInput_get_Keyboard();
    stack1_4__ = 113;
    stack0_1__ = Monocle_MInput_KeyboardData_Pressed__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_16__, (Microsoft_Xna_Framework_Input_Keys)stack1_4__);
    if (stack0_1__ == false) goto IL_0398;
    Celeste_Celeste_ReloadPortraits();
    frame__.stack0_2__ = this__;
    frame__.stack0_11__ = frame__.stack0_2__->language;
    frame__.stack1_1__ = this__;
    stack1_3__ = &frame__.stack1_1__->listScroll;
    stack1_0__ = stack1_3__->Y;
    frame__.stack2_5__ = this__;
    stack2_6__ = &frame__.stack2_5__->textboxScroll;
    stack2_0__ = stack2_6__->Y;
    frame__.stack3_1__ = this__;
    frame__.stack3_4__ = frame__.stack3_1__->current;
    frame__.stack0_2__ = il2c_get_uninitialized_object(Celeste_PreviewDialog);
    Celeste_PreviewDialog__ctor__Celeste_Language_System_Single_System_Single_System_String(frame__.stack0_2__, frame__.stack0_11__, stack1_0__, stack2_0__, frame__.stack3_4__);
    Monocle_Engine_set_Scene__Monocle_Scene((Monocle_Scene*)frame__.stack0_2__);
IL_0398:
    frame__.stack0_16__ = Monocle_MInput_get_Keyboard();
    stack1_4__ = 112;
    stack0_1__ = Monocle_MInput_KeyboardData_Pressed__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_16__, (Microsoft_Xna_Framework_Input_Keys)stack1_4__);
    if (stack0_1__ == false) goto IL_03ee;
    frame__.stack0_2__ = this__;
    frame__.stack0_11__ = frame__.stack0_2__->language;
    if (frame__.stack0_11__ == NULL) goto IL_03ee;
    Celeste_Celeste_ReloadDialog();
    frame__.stack0_14__ = *Celeste_Dialog_Languages_REF__;
    frame__.stack1_1__ = this__;
    frame__.stack1_7__ = frame__.stack1_1__->language;
    frame__.stack1_8__ = frame__.stack1_7__->Id;
    frame__.stack0_11__ = System_Collections_Generic_Dictionary_String_Language__get_Item__System_String(frame__.stack0_14__, frame__.stack1_8__);
    frame__.stack1_1__ = this__;
    stack1_3__ = &frame__.stack1_1__->listScroll;
    stack1_0__ = stack1_3__->Y;
    frame__.stack2_5__ = this__;
    stack2_6__ = &frame__.stack2_5__->textboxScroll;
    stack2_0__ = stack2_6__->Y;
    frame__.stack3_1__ = this__;
    frame__.stack3_4__ = frame__.stack3_1__->current;
    frame__.stack0_2__ = il2c_get_uninitialized_object(Celeste_PreviewDialog);
    Celeste_PreviewDialog__ctor__Celeste_Language_System_Single_System_Single_System_String(frame__.stack0_2__, frame__.stack0_11__, stack1_0__, stack2_0__, frame__.stack3_4__);
    Monocle_Engine_set_Scene__Monocle_Scene((Monocle_Scene*)frame__.stack0_2__);
IL_03ee:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.PreviewDialog.ClearTextboxes()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_PreviewDialog_ClearTextboxes_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PreviewDialog_ClearTextboxes_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* element;
    Celeste_PreviewDialog* stack0_0__;
    System_Collections_Generic_List_Object_* stack0_1__;
    System_Object* stack0_5__;
    Celeste_Textbox* stack0_6__;
    System_Object* stack1_0__;
    Celeste_Textbox* stack1_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Object__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_Object__Enumerator* stack0_2___value_ptr__;
} Celeste_PreviewDialog_ClearTextboxes_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PreviewDialog_ClearTextboxes(Celeste_PreviewDialog* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Object__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Object__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_Object__Enumerator* stack0_3__;
    bool stack0_4__;
    untyped_ptr stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PreviewDialog_ClearTextboxes_EXECUTION_FRAME__ frame__ =
        { NULL, 7, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Object__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Object__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->elements;
    stack0_2__ = System_Collections_Generic_List_Object__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Celeste_PreviewDialog_ClearTextboxes_ExceptionFilter0__)
    {
        goto IL_002a;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_Object__Enumerator_get_Current(stack0_3__);
        frame__.element = frame__.stack0_5__;
        frame__.stack0_5__ = frame__.element;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_Textbox);
        if (frame__.stack0_6__ == NULL) goto IL_002a;
        frame__.stack0_0__ = this__;
        frame__.stack1_0__ = frame__.element;
        frame__.stack1_1__ = il2c_isinst(frame__.stack1_0__, Celeste_Textbox);
        Monocle_Scene_Remove__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_1__);
    IL_002a:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_Object__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_Object__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0043);
    }
    il2c_end_try(nest0);
IL_0043:
    frame__.stack0_0__ = this__;
    stack1_2__ = NULL;
    frame__.stack0_0__->current = (System_String*)stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_0__->textboxScroll = stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.PreviewDialog.SetCurrent(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PreviewDialog_SetCurrent__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Textbox* textbox;
    Celeste_Textbox* textbox2;
    Celeste_FancyText_Trigger* trigger;
    Celeste_PreviewDialog* stack0_0__;
    System_Collections_Generic_List_Object_* stack0_1__;
    System_String* stack0_4__;
    Celeste_Textbox* stack0_5__;
    System_Collections_Generic_List_FancyText_Node_* stack0_7__;
    Celeste_FancyText_Node* stack0_8__;
    Celeste_FancyText_Trigger* stack0_9__;
    System_String* stack1_0__;
    Celeste_PreviewDialog* stack1_1__;
    Celeste_Language* stack1_2__;
    Celeste_Textbox* stack1_4__;
    System_Collections_Generic_List_FancyText_Node_* stack1_6__;
    il2c_arraytype(System_String)* stack1_7__;
    il2c_arraytype(System_Func_IEnumerator_)* stack2_0__;
    il2c_arraytype(System_String)* stack2_2__;
    Celeste_FancyText_Trigger* stack4_1__;
    System_String* stack4_3__;
} Celeste_PreviewDialog_SetCurrent__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PreviewDialog_SetCurrent__System_String(Celeste_PreviewDialog* this__, System_String* id)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack0_2__;
    int32_t stack0_3__;
    bool stack0_6__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack3_0__;
    float stack3_1__;
    int32_t stack4_0__;
    bool stack4_2__;
    int32_t* stack4_4__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PreviewDialog_SetCurrent__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 20 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = id;
    frame__.stack0_0__->current = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->elements;
    System_Collections_Generic_List_Object__Clear(frame__.stack0_1__);
    stack0_2__ = NULL;
    frame__.textbox = (Celeste_Textbox*)stack0_2__;
    stack0_3__ = 0;
    num = stack0_3__;
IL_0016:
    frame__.stack0_4__ = id;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->language;
    frame__.stack2_0__ = System_Runtime_CompilerServices_MgrtArrayMethods_Empty_Func_IEnumerator__();
    frame__.stack0_5__ = il2c_get_uninitialized_object(Celeste_Textbox);
    Celeste_Textbox__ctor__System_String_Celeste_Language_System_Array__System_Func_IEnumerator_(frame__.stack0_5__, frame__.stack0_4__, frame__.stack1_2__, frame__.stack2_0__);
    frame__.textbox2 = frame__.stack0_5__;
    frame__.stack0_5__ = frame__.textbox2;
    stack1_3__ = num;
    stack0_6__ = Celeste_Textbox_SkipToPage__System_Int32(frame__.stack0_5__, stack1_3__);
    if (stack0_6__ == false) goto IL_0114;
    frame__.stack0_5__ = frame__.textbox;
    if (frame__.stack0_5__ == NULL) goto IL_00d1;
    frame__.stack0_5__ = frame__.textbox;
    stack0_3__ = Celeste_Textbox_get_Start(frame__.stack0_5__);
    stack1_3__ = 1;
    stack0_3__ = stack0_3__ + stack1_3__;
    i = stack0_3__;
    goto IL_00b7;
IL_0045:
    frame__.stack0_5__ = frame__.textbox;
    frame__.stack0_7__ = Celeste_Textbox_get_Nodes(frame__.stack0_5__);
    stack1_3__ = i;
    frame__.stack0_8__ = System_Collections_Generic_List_FancyText_Node__get_Item__System_Int32(frame__.stack0_7__, stack1_3__);
    frame__.stack0_9__ = il2c_isinst(frame__.stack0_8__, Celeste_FancyText_Trigger);
    frame__.trigger = frame__.stack0_9__;
    frame__.stack0_9__ = frame__.trigger;
    if (frame__.stack0_9__ == NULL) goto IL_00b3;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->elements;
    stack1_3__ = 5;
    frame__.stack1_7__ = il2c_new_array(System_String, stack1_3__);
    frame__.stack2_2__ = frame__.stack1_7__;
    stack3_0__ = 0;
    frame__.stack4_1__ = frame__.trigger;
    stack4_2__ = frame__.stack4_1__->Silent;
    if (stack4_2__ != false) goto IL_007a;
    frame__.stack4_3__ = Scan_string18__;
    goto IL_007f;
IL_007a:
    frame__.stack4_3__ = Scan_string4289__;
IL_007f:
    il2c_array_item(frame__.stack2_2__, System_String*, stack3_0__) = frame__.stack4_3__;
    frame__.stack2_2__ = frame__.stack1_7__;
    stack3_0__ = 1;
    frame__.stack4_3__ = Scan_string4290__;
    il2c_array_item(frame__.stack2_2__, System_String*, stack3_0__) = frame__.stack4_3__;
    frame__.stack2_2__ = frame__.stack1_7__;
    stack3_0__ = 2;
    frame__.stack4_1__ = frame__.trigger;
    stack4_4__ = &frame__.stack4_1__->Index;
    frame__.stack4_3__ = System_Int32_ToString(stack4_4__);
    il2c_array_item(frame__.stack2_2__, System_String*, stack3_0__) = frame__.stack4_3__;
    frame__.stack2_2__ = frame__.stack1_7__;
    stack3_0__ = 3;
    frame__.stack4_3__ = Scan_string4291__;
    il2c_array_item(frame__.stack2_2__, System_String*, stack3_0__) = frame__.stack4_3__;
    frame__.stack2_2__ = frame__.stack1_7__;
    stack3_0__ = 4;
    frame__.stack4_1__ = frame__.trigger;
    frame__.stack4_3__ = frame__.stack4_1__->Label;
    il2c_array_item(frame__.stack2_2__, System_String*, stack3_0__) = frame__.stack4_3__;
    frame__.stack1_0__ = System_String_Concat__System_Array__System_String(frame__.stack1_7__);
    System_Collections_Generic_List_Object__Add__System_Object(frame__.stack0_1__, (System_Object*)frame__.stack1_0__);
IL_00b3:
    stack0_3__ = i;
    stack1_3__ = 1;
    stack0_3__ = stack0_3__ + stack1_3__;
    i = stack0_3__;
IL_00b7:
    stack0_3__ = i;
    frame__.stack1_4__ = frame__.textbox2;
    stack1_3__ = Celeste_Textbox_get_Start(frame__.stack1_4__);
    if (stack0_3__ > stack1_3__) goto IL_00d1;
    stack0_3__ = i;
    frame__.stack1_4__ = frame__.textbox;
    frame__.stack1_6__ = Celeste_Textbox_get_Nodes(frame__.stack1_4__);
    stack1_3__ = System_Collections_Generic_List_FancyText_Node__get_Count(frame__.stack1_6__);
    if (stack0_3__ < stack1_3__) goto IL_0045;
IL_00d1:
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = frame__.textbox2;
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->elements;
    frame__.stack1_4__ = frame__.textbox2;
    System_Collections_Generic_List_Object__Add__System_Object(frame__.stack0_1__, (System_Object*)frame__.stack1_4__);
    frame__.stack0_5__ = frame__.textbox2;
    frame__.stack1_1__ = this__;
    stack1_5__ = frame__.stack1_1__->textboxScroll;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack3_0__ = 1;
    stack4_0__ = num;
    stack5_0__ = 300;
    stack4_0__ = stack4_0__ * stack5_0__;
    stack3_0__ = stack3_0__ + stack4_0__;
    stack3_1__ = (float)stack3_0__;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_1__, stack3_1__);
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_1__);
    frame__.stack0_5__->RenderOffset = stack1_5__;
    frame__.stack0_5__ = frame__.textbox2;
    frame__.textbox = frame__.stack0_5__;
    stack0_3__ = num;
    stack1_3__ = 1;
    stack0_3__ = stack0_3__ + stack1_3__;
    num = stack0_3__;
    goto IL_0016;
IL_0114:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.PreviewDialog.SetLanguage(Celeste.Language)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_PreviewDialog_SetLanguage__Celeste_Language_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PreviewDialog_SetLanguage__Celeste_Language_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Language* stack0_0__;
    System_String* stack0_1__;
    Monocle_PixelFont* stack0_2__;
    Celeste_PreviewDialog* stack0_3__;
    System_Collections_Generic_List_String_* stack0_4__;
    System_Collections_Generic_Dictionary_String_String_* stack0_6__;
    Celeste_Language* stack1_0__;
    System_String* stack1_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_Dictionary_String_String__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE item_type__;
    const System_Collections_Generic_KeyValuePair_String_String_* item_value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_7___type__;
    const System_Collections_Generic_Dictionary_String_String__Enumerator* stack0_7___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_10___type__;
    const System_Collections_Generic_KeyValuePair_String_String_* stack0_10___value_ptr__;
} Celeste_PreviewDialog_SetLanguage__Celeste_Language_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PreviewDialog_SetLanguage__Celeste_Language(Celeste_PreviewDialog* this__, Celeste_Language* lan)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile bool flag = false;
    volatile System_Collections_Generic_Dictionary_String_String__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);
    volatile System_Collections_Generic_KeyValuePair_String_String_ item;
    memset((void*)&item, 0x00, sizeof item);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_5__;
    System_Collections_Generic_Dictionary_String_String__Enumerator stack0_7__;
    memset(&stack0_7__, 0, sizeof stack0_7__);
    System_Collections_Generic_Dictionary_String_String__Enumerator* stack0_8__;
    bool stack0_9__;
    System_Collections_Generic_KeyValuePair_String_String_ stack0_10__;
    memset(&stack0_10__, 0, sizeof stack0_10__);
    System_Collections_Generic_KeyValuePair_String_String_* stack0_11__;
    System_Collections_Generic_KeyValuePair_String_String_* stack1_2__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PreviewDialog_SetLanguage__Celeste_Language_EXECUTION_FRAME__ frame__ =
        { NULL, 8, 4, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_Dictionary_String_String__Enumerator), NULL, il2c_typeof(System_Collections_Generic_KeyValuePair_String_String_), NULL, il2c_typeof(System_Collections_Generic_Dictionary_String_String__Enumerator), NULL, il2c_typeof(System_Collections_Generic_KeyValuePair_String_String_), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.item_value_ptr__ = &item;
    frame__.stack0_7___value_ptr__ = &stack0_7__;
    frame__.stack0_10___value_ptr__ = &stack0_10__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = lan;
    frame__.stack0_1__ = frame__.stack0_0__->FontFace;
    frame__.stack0_2__ = Celeste_Fonts_Load__System_String(frame__.stack0_1__);
    frame__.stack0_3__ = this__;
    frame__.stack1_0__ = lan;
    frame__.stack0_3__->language = frame__.stack1_0__;
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->list;
    System_Collections_Generic_List_String__Clear(frame__.stack0_4__);
    stack0_5__ = 0;
    flag = (bool)stack0_5__;
    frame__.stack0_3__ = this__;
    frame__.stack0_0__ = frame__.stack0_3__->language;
    frame__.stack0_6__ = Celeste_Language_get_Dialog(frame__.stack0_0__);
    stack0_7__ = System_Collections_Generic_Dictionary_String_String__GetEnumerator(frame__.stack0_6__);
    local1__ = stack0_7__;
    il2c_try(nest0, Celeste_PreviewDialog_SetLanguage__Celeste_Language_ExceptionFilter0__)
    {
        goto IL_0091;
    IL_0033:
        stack0_8__ = &local1__;
        stack0_10__ = System_Collections_Generic_Dictionary_String_String__Enumerator_get_Current(stack0_8__);
        item = stack0_10__;
        stack0_9__ = flag;
        if (stack0_9__ != false) goto IL_0054;
        stack0_11__ = &item;
        frame__.stack0_1__ = System_Collections_Generic_KeyValuePair_String_String__get_Key(stack0_11__);
        frame__.stack1_1__ = Scan_string4292__;
        stack2_0__ = 5;
        stack0_9__ = System_String_StartsWith__System_String_System_StringComparison(frame__.stack0_1__, frame__.stack1_1__, (System_StringComparison)stack2_0__);
        if (stack0_9__ == false) goto IL_0054;
        stack0_5__ = 1;
        flag = (bool)stack0_5__;
    IL_0054:
        stack0_9__ = flag;
        if (stack0_9__ == false) goto IL_0091;
        stack0_11__ = &item;
        frame__.stack0_1__ = System_Collections_Generic_KeyValuePair_String_String__get_Key(stack0_11__);
        frame__.stack1_1__ = Scan_string2941__;
        stack2_0__ = 5;
        stack0_9__ = System_String_StartsWith__System_String_System_StringComparison(frame__.stack0_1__, frame__.stack1_1__, (System_StringComparison)stack2_0__);
        if (stack0_9__ != false) goto IL_0091;
        stack0_11__ = &item;
        frame__.stack0_1__ = System_Collections_Generic_KeyValuePair_String_String__get_Key(stack0_11__);
        frame__.stack1_1__ = Scan_string4293__;
        stack2_0__ = 5;
        stack0_9__ = System_String_StartsWith__System_String_System_StringComparison(frame__.stack0_1__, frame__.stack1_1__, (System_StringComparison)stack2_0__);
        if (stack0_9__ != false) goto IL_0091;
        frame__.stack0_3__ = this__;
        frame__.stack0_4__ = frame__.stack0_3__->list;
        stack1_2__ = &item;
        frame__.stack1_1__ = System_Collections_Generic_KeyValuePair_String_String__get_Key(stack1_2__);
        System_Collections_Generic_List_String__Add__System_String(frame__.stack0_4__, frame__.stack1_1__);
    IL_0091:
        stack0_8__ = &local1__;
        stack0_9__ = System_Collections_Generic_Dictionary_String_String__Enumerator_MoveNext(stack0_8__);
        if (stack0_9__ != false) goto IL_0033;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_8__ = &local1__;
        System_Collections_Generic_Dictionary_String_String__Enumerator_Dispose(stack0_8__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00aa);
    }
    il2c_end_try(nest0);
IL_00aa:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.PreviewDialog.UnsetLanguage()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PreviewDialog_UnsetLanguage_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PreviewDialog* stack0_0__;
    Celeste_Language* stack0_1__;
    System_String* stack0_2__;
    Celeste_Settings* stack1_0__;
    System_String* stack1_1__;
    System_Collections_Generic_Dictionary_String_Language_* stack1_2__;
    Celeste_Language* stack1_3__;
    System_String* stack2_0__;
} Celeste_PreviewDialog_UnsetLanguage_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PreviewDialog_UnsetLanguage(Celeste_PreviewDialog* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    untyped_ptr stack1_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PreviewDialog_UnsetLanguage_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->language;
    if (frame__.stack0_1__ == NULL) goto IL_005a;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->language;
    frame__.stack0_2__ = frame__.stack0_1__->Id;
    frame__.stack1_0__ = *Celeste_Settings_Instance_REF__;
    frame__.stack1_1__ = frame__.stack1_0__->Language;
    stack0_3__ = System_String_op_Inequality__System_String_System_String(frame__.stack0_2__, frame__.stack1_1__);
    if (stack0_3__ == false) goto IL_005a;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->language;
    frame__.stack0_2__ = frame__.stack0_1__->FontFace;
    frame__.stack1_2__ = *Celeste_Dialog_Languages_REF__;
    frame__.stack2_0__ = Scan_string2262__;
    frame__.stack1_3__ = System_Collections_Generic_Dictionary_String_Language__get_Item__System_String(frame__.stack1_2__, frame__.stack2_0__);
    frame__.stack1_1__ = frame__.stack1_3__->FontFace;
    stack0_3__ = System_String_op_Inequality__System_String_System_String(frame__.stack0_2__, frame__.stack1_1__);
    if (stack0_3__ == false) goto IL_005a;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->language;
    frame__.stack0_2__ = frame__.stack0_1__->FontFace;
    Celeste_Fonts_Unload__System_String(frame__.stack0_2__);
IL_005a:
    frame__.stack0_0__ = this__;
    stack1_4__ = NULL;
    frame__.stack0_0__->language = (Celeste_Language*)stack1_4__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.PreviewDialog.RenderContent()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_PreviewDialog_RenderContent_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_PreviewDialog_RenderContent_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_PreviewDialog_RenderContent_ExceptionFilter2__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PreviewDialog_RenderContent_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* element;
    Celeste_Textbox* textbox;
    System_String* item;
    Celeste_PreviewDialog* stack0_1__;
    System_String* stack0_2__;
    System_Collections_Generic_List_Object_* stack0_4__;
    Celeste_Language* stack0_9__;
    System_Collections_Generic_List_String_* stack0_10__;
    System_Collections_Generic_Dictionary_String_Language_* stack0_13__;
    System_Object* stack0_15__;
    Celeste_Textbox* stack0_16__;
    Monocle_PixelFont* stack0_17__;
    System_Collections_Generic_List_PixelFontSize_* stack0_18__;
    Celeste_PreviewDialog* stack1_2__;
    Celeste_Language* stack1_3__;
    Monocle_PixelFontSize* stack1_5__;
    System_String* stack2_1__;
    System_Object* stack2_3__;
    System_String* stack3_2__;
    Celeste_Textbox* stack3_3__;
    Celeste_PreviewDialog* stack3_5__;
    Celeste_PreviewDialog* stack4_3__;
    Celeste_PreviewDialog* stack6_2__;
    Celeste_Language* stack6_5__;
    Monocle_PixelFontSize* stack6_6__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local2___type__;
    const System_Collections_Generic_List_Object__Enumerator* local2___value_ptr__;
    const IL2C_RUNTIME_TYPE local6___type__;
    const System_Collections_Generic_List_String__Enumerator* local6___value_ptr__;
    const IL2C_RUNTIME_TYPE local9___type__;
    const System_Collections_Generic_Dictionary_String_Language__Enumerator* local9___value_ptr__;
    const IL2C_RUNTIME_TYPE language_type__;
    const System_Collections_Generic_KeyValuePair_String_Language_* language_value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_5___type__;
    const System_Collections_Generic_List_Object__Enumerator* stack0_5___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_11___type__;
    const System_Collections_Generic_List_String__Enumerator* stack0_11___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_14___type__;
    const System_Collections_Generic_Dictionary_String_Language__Enumerator* stack0_14___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_20___type__;
    const System_Collections_Generic_KeyValuePair_String_Language_* stack0_20___value_ptr__;
} Celeste_PreviewDialog_RenderContent_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PreviewDialog_RenderContent(Celeste_PreviewDialog* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t num = 0;
    volatile int32_t num2 = 0;
    volatile System_Collections_Generic_List_Object__Enumerator local2__;
    memset((void*)&local2__, 0x00, sizeof local2__);
    volatile int32_t num3 = 0;
    volatile System_Collections_Generic_List_String__Enumerator local6__;
    memset((void*)&local6__, 0x00, sizeof local6__);
    volatile int32_t num4 = 0;
    volatile System_Collections_Generic_Dictionary_String_Language__Enumerator local9__;
    memset((void*)&local9__, 0x00, sizeof local9__);
    volatile System_Collections_Generic_KeyValuePair_String_Language_ language;
    memset((void*)&language, 0x00, sizeof language);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    int32_t stack0_3__;
    System_Collections_Generic_List_Object__Enumerator stack0_5__;
    memset(&stack0_5__, 0, sizeof stack0_5__);
    System_Collections_Generic_List_Object__Enumerator* stack0_6__;
    System_Collections_Generic_List_String__Enumerator* stack0_7__;
    System_Collections_Generic_Dictionary_String_Language__Enumerator* stack0_8__;
    System_Collections_Generic_List_String__Enumerator stack0_11__;
    memset(&stack0_11__, 0, sizeof stack0_11__);
    bool stack0_12__;
    System_Collections_Generic_Dictionary_String_Language__Enumerator stack0_14__;
    memset(&stack0_14__, 0, sizeof stack0_14__);
    Microsoft_Xna_Framework_Vector2 stack0_19__;
    System_Collections_Generic_KeyValuePair_String_Language_ stack0_20__;
    memset(&stack0_20__, 0, sizeof stack0_20__);
    System_Collections_Generic_KeyValuePair_String_Language_* stack0_21__;
    float stack1_0__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    int32_t stack2_4__;
    float stack3_0__;
    int32_t* stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_4__;
    int32_t stack3_6__;
    Microsoft_Xna_Framework_Color stack4_0__;
    float stack4_1__;
    Microsoft_Xna_Framework_Vector2 stack4_2__;
    bool stack4_4__;
    float stack5_0__;
    Microsoft_Xna_Framework_Vector2 stack5_1__;
    int32_t stack5_2__;
    float stack6_0__;
    Microsoft_Xna_Framework_Color stack6_1__;
    bool stack6_3__;
    int32_t stack6_4__;
    float stack7_0__;
    int32_t stack7_1__;
    Microsoft_Xna_Framework_Color stack8_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PreviewDialog_RenderContent_EXECUTION_FRAME__ frame__ =
        { NULL, 25, 8, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Object__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_String__Enumerator), NULL, il2c_typeof(System_Collections_Generic_Dictionary_String_Language__Enumerator), NULL, il2c_typeof(System_Collections_Generic_KeyValuePair_String_Language_), NULL, il2c_typeof(System_Collections_Generic_List_Object__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_String__Enumerator), NULL, il2c_typeof(System_Collections_Generic_Dictionary_String_Language__Enumerator), NULL, il2c_typeof(System_Collections_Generic_KeyValuePair_String_Language_), NULL };
    frame__.local2___value_ptr__ = &local2__;
    frame__.local6___value_ptr__ = &local6__;
    frame__.local9___value_ptr__ = &local9__;
    frame__.language_value_ptr__ = &language;
    frame__.stack0_5___value_ptr__ = &stack0_5__;
    frame__.stack0_11___value_ptr__ = &stack0_11__;
    frame__.stack0_14___value_ptr__ = &stack0_14__;
    frame__.stack0_20___value_ptr__ = &stack0_20__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0.0f;
    stack1_0__ = 0.0f;
    stack2_0__ = 960.0f;
    stack3_0__ = 1080.0f;
    stack4_0__ = Microsoft_Xna_Framework_Color_get_DarkSlateGray();
    stack5_0__ = 0.25f;
    stack4_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_0__, stack5_0__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_0__, stack1_0__, stack2_0__, stack3_0__, stack4_0__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->current;
    if (frame__.stack0_2__ == NULL) goto IL_01ff;
    stack0_3__ = 1;
    num = stack0_3__;
    stack0_3__ = 0;
    num2 = stack0_3__;
    frame__.stack0_1__ = this__;
    frame__.stack0_4__ = frame__.stack0_1__->elements;
    stack0_5__ = System_Collections_Generic_List_Object__GetEnumerator(frame__.stack0_4__);
    local2__ = stack0_5__;
    il2c_try(nest0, Celeste_PreviewDialog_RenderContent_ExceptionFilter0__)
    {
        goto IL_0197;
    IL_0048:
        stack0_6__ = &local2__;
        frame__.stack0_15__ = System_Collections_Generic_List_Object__Enumerator_get_Current(stack0_6__);
        frame__.element = frame__.stack0_15__;
        frame__.stack0_15__ = frame__.element;
        frame__.stack0_16__ = il2c_isinst(frame__.stack0_15__, Celeste_Textbox);
        frame__.textbox = frame__.stack0_16__;
        frame__.stack0_16__ = frame__.textbox;
        if (frame__.stack0_16__ == NULL) goto IL_0108;
        frame__.stack0_16__ = frame__.textbox;
        stack0_12__ = Celeste_Textbox_get_Opened(frame__.stack0_16__);
        if (stack0_12__ == false) goto IL_0197;
        frame__.stack0_1__ = this__;
        frame__.stack0_9__ = frame__.stack0_1__->language;
        frame__.stack0_17__ = Celeste_Language_get_Font(frame__.stack0_9__);
        frame__.stack0_18__ = frame__.stack0_17__->Sizes;
        stack0_3__ = System_Collections_Generic_List_PixelFontSize__get_Count(frame__.stack0_18__);
        stack1_1__ = 0;
        if (stack0_3__ <= stack1_1__) goto IL_0197;
        frame__.stack0_16__ = frame__.textbox;
        frame__.stack0_16__->vptr0__->Render((Monocle_Entity*)frame__.stack0_16__);
        frame__.stack0_1__ = this__;
        frame__.stack0_9__ = frame__.stack0_1__->language;
        frame__.stack0_17__ = Celeste_Language_get_Font(frame__.stack0_9__);
        frame__.stack1_2__ = this__;
        frame__.stack1_3__ = frame__.stack1_2__->language;
        stack1_0__ = frame__.stack1_3__->FontFaceSize;
        frame__.stack2_1__ = Scan_string225__;
        stack3_1__ = &num;
        frame__.stack3_2__ = System_Int32_ToString(stack3_1__);
        frame__.stack2_1__ = System_String_Concat__System_String_System_String(frame__.stack2_1__, frame__.stack3_2__);
        frame__.stack3_3__ = frame__.textbox;
        stack3_4__ = frame__.stack3_3__->RenderOffset;
        stack4_1__ = 32.0f;
        stack5_0__ = 64.0f;
        memset(&stack4_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_2__, stack4_1__, stack5_0__);
        stack3_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_4__, stack4_2__);
        stack4_2__ = Microsoft_Xna_Framework_Vector2_get_Zero();
        stack5_1__ = Microsoft_Xna_Framework_Vector2_get_One();
        stack6_0__ = 0.5f;
        stack5_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack5_1__, stack6_0__);
        stack6_1__ = Microsoft_Xna_Framework_Color_get_White();
        stack7_0__ = 2.0f;
        stack8_0__ = Microsoft_Xna_Framework_Color_get_Black();
        Monocle_PixelFont_DrawOutline__System_Single_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_17__, stack1_0__, frame__.stack2_1__, stack3_4__, stack4_2__, stack5_1__, stack6_1__, stack7_0__, stack8_0__);
        stack0_3__ = num;
        stack1_1__ = 1;
        stack0_3__ = stack0_3__ + stack1_1__;
        num = stack0_3__;
        stack0_3__ = num2;
        stack1_1__ = 300;
        stack0_3__ = stack0_3__ + stack1_1__;
        num2 = stack0_3__;
        goto IL_0197;
    IL_0108:
        frame__.stack0_1__ = this__;
        frame__.stack0_9__ = frame__.stack0_1__->language;
        frame__.stack0_17__ = Celeste_Language_get_Font(frame__.stack0_9__);
        frame__.stack1_2__ = this__;
        frame__.stack1_3__ = frame__.stack1_2__->language;
        stack1_0__ = frame__.stack1_3__->FontFaceSize;
        frame__.stack2_3__ = frame__.element;
        frame__.stack2_1__ = frame__.stack2_3__->vptr0__->ToString(frame__.stack2_3__);
        frame__.stack3_5__ = this__;
        stack3_4__ = frame__.stack3_5__->textboxScroll;
        stack4_1__ = 128.0f;
        stack5_2__ = num2;
        stack6_4__ = 50;
        stack5_2__ = stack5_2__ + stack6_4__;
        frame__.stack6_2__ = this__;
        frame__.stack6_5__ = frame__.stack6_2__->language;
        frame__.stack6_6__ = Celeste_Language_get_FontSize(frame__.stack6_5__);
        stack6_4__ = frame__.stack6_6__->LineHeight;
        stack5_2__ = stack5_2__ + stack6_4__;
        stack5_0__ = (float)stack5_2__;
        memset(&stack4_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_2__, stack4_1__, stack5_0__);
        stack3_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_4__, stack4_2__);
        stack4_1__ = 0.0f;
        stack5_0__ = 0.5f;
        memset(&stack4_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_2__, stack4_1__, stack5_0__);
        stack5_1__ = Microsoft_Xna_Framework_Vector2_get_One();
        stack6_0__ = 0.5f;
        stack5_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack5_1__, stack6_0__);
        stack6_1__ = Microsoft_Xna_Framework_Color_get_White();
        stack7_0__ = 2.0f;
        stack8_0__ = Microsoft_Xna_Framework_Color_get_Black();
        Monocle_PixelFont_DrawOutline__System_Single_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_17__, stack1_0__, frame__.stack2_1__, stack3_4__, stack4_2__, stack5_1__, stack6_1__, stack7_0__, stack8_0__);
        stack0_3__ = num2;
        frame__.stack1_2__ = this__;
        frame__.stack1_3__ = frame__.stack1_2__->language;
        frame__.stack1_5__ = Celeste_Language_get_FontSize(frame__.stack1_3__);
        stack1_1__ = frame__.stack1_5__->LineHeight;
        stack2_4__ = 50;
        stack1_1__ = stack1_1__ + stack2_4__;
        stack0_3__ = stack0_3__ + stack1_1__;
        num2 = stack0_3__;
    IL_0197:
        stack0_6__ = &local2__;
        stack0_12__ = System_Collections_Generic_List_Object__Enumerator_MoveNext(stack0_6__);
        if (stack0_12__ != false) goto IL_0048;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_6__ = &local2__;
        System_Collections_Generic_List_Object__Enumerator_Dispose(stack0_6__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_01b3);
    }
    il2c_end_try(nest0);
IL_01b3:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->current;
    stack1_0__ = 1888.0f;
    stack2_0__ = 32.0f;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_4__, stack1_0__, stack2_0__);
    stack2_0__ = 1.0f;
    stack3_0__ = 0.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_0__, stack3_0__);
    stack3_4__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_1__ = 0.5f;
    stack3_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_4__, stack4_1__);
    stack4_0__ = Microsoft_Xna_Framework_Color_get_Red();
    stack5_0__ = 2.0f;
    stack6_1__ = Microsoft_Xna_Framework_Color_get_Black();
    Celeste_ActiveFont_DrawOutline__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_2__, stack1_4__, stack2_2__, stack3_4__, stack4_0__, stack5_0__, stack6_1__);
    goto IL_0368;
IL_01ff:
    frame__.stack0_1__ = this__;
    frame__.stack0_9__ = frame__.stack0_1__->language;
    if (frame__.stack0_9__ == NULL) goto IL_02d0;
    stack0_3__ = 0;
    num3 = stack0_3__;
    frame__.stack0_1__ = this__;
    frame__.stack0_10__ = frame__.stack0_1__->list;
    stack0_11__ = System_Collections_Generic_List_String__GetEnumerator(frame__.stack0_10__);
    local6__ = stack0_11__;
    il2c_try(nest0, Celeste_PreviewDialog_RenderContent_ExceptionFilter1__)
    {
        goto IL_02b1;
    IL_021f:
        stack0_7__ = &local6__;
        frame__.stack0_2__ = System_Collections_Generic_List_String__Enumerator_get_Current(stack0_7__);
        frame__.item = frame__.stack0_2__;
        frame__.stack0_1__ = this__;
        frame__.stack0_9__ = frame__.stack0_1__->language;
        frame__.stack0_17__ = Celeste_Language_get_Font(frame__.stack0_9__);
        frame__.stack0_18__ = frame__.stack0_17__->Sizes;
        stack0_3__ = System_Collections_Generic_List_PixelFontSize__get_Count(frame__.stack0_18__);
        stack1_1__ = 0;
        if (stack0_3__ <= stack1_1__) goto IL_02ab;
        frame__.stack0_1__ = this__;
        frame__.stack0_9__ = frame__.stack0_1__->language;
        frame__.stack0_17__ = Celeste_Language_get_Font(frame__.stack0_9__);
        frame__.stack1_2__ = this__;
        frame__.stack1_3__ = frame__.stack1_2__->language;
        stack1_0__ = frame__.stack1_3__->FontFaceSize;
        frame__.stack2_1__ = frame__.item;
        frame__.stack3_5__ = this__;
        stack3_4__ = frame__.stack3_5__->listScroll;
        stack4_1__ = 0.0f;
        stack5_2__ = num3;
        stack5_0__ = (float)stack5_2__;
        stack6_0__ = Celeste_ActiveFont_get_LineHeight();
        stack5_0__ = stack5_0__ * stack6_0__;
        stack6_0__ = 0.6f;
        stack5_0__ = stack5_0__ * stack6_0__;
        memset(&stack4_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_2__, stack4_1__, stack5_0__);
        stack3_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_4__, stack4_2__);
        stack4_2__ = Microsoft_Xna_Framework_Vector2_get_Zero();
        stack5_1__ = Microsoft_Xna_Framework_Vector2_get_One();
        stack6_0__ = 0.6f;
        stack5_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack5_1__, stack6_0__);
        frame__.stack6_2__ = this__;
        stack7_1__ = num3;
        stack6_3__ = Celeste_PreviewDialog_MouseOverOption__System_Int32(frame__.stack6_2__, stack7_1__);
        if (stack6_3__ != false) goto IL_02a1;
        stack6_1__ = Microsoft_Xna_Framework_Color_get_Gray();
        goto IL_02a6;
    IL_02a1:
        stack6_1__ = Microsoft_Xna_Framework_Color_get_White();
    IL_02a6:
        Monocle_PixelFont_Draw__System_Single_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_17__, stack1_0__, frame__.stack2_1__, stack3_4__, stack4_2__, stack5_1__, stack6_1__);
    IL_02ab:
        stack0_3__ = num3;
        stack1_1__ = 1;
        stack0_3__ = stack0_3__ + stack1_1__;
        num3 = stack0_3__;
    IL_02b1:
        stack0_7__ = &local6__;
        stack0_12__ = System_Collections_Generic_List_String__Enumerator_MoveNext(stack0_7__);
        if (stack0_12__ != false) goto IL_021f;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_7__ = &local6__;
        System_Collections_Generic_List_String__Enumerator_Dispose(stack0_7__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_0368);
    }
    il2c_end_try(nest0);
IL_02d0:
    stack0_3__ = 0;
    num4 = stack0_3__;
    frame__.stack0_13__ = *Celeste_Dialog_Languages_REF__;
    stack0_14__ = System_Collections_Generic_Dictionary_String_Language__GetEnumerator(frame__.stack0_13__);
    local9__ = stack0_14__;
    il2c_try(nest0, Celeste_PreviewDialog_RenderContent_ExceptionFilter2__)
    {
        goto IL_034f;
    IL_02e1:
        stack0_8__ = &local9__;
        stack0_20__ = System_Collections_Generic_Dictionary_String_Language__Enumerator_get_Current(stack0_8__);
        language = stack0_20__;
        stack0_21__ = &language;
        frame__.stack0_9__ = System_Collections_Generic_KeyValuePair_String_Language__get_Value(stack0_21__);
        frame__.stack0_2__ = frame__.stack0_9__->Id;
        frame__.stack1_2__ = this__;
        stack1_4__ = frame__.stack1_2__->listScroll;
        stack2_0__ = 0.0f;
        stack3_6__ = num4;
        stack3_0__ = (float)stack3_6__;
        stack4_1__ = Celeste_ActiveFont_get_LineHeight();
        stack3_0__ = stack3_0__ * stack4_1__;
        stack4_1__ = 0.6f;
        stack3_0__ = stack3_0__ * stack4_1__;
        memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_0__, stack3_0__);
        stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_2__);
        stack2_2__ = Microsoft_Xna_Framework_Vector2_get_Zero();
        stack3_4__ = Microsoft_Xna_Framework_Vector2_get_One();
        stack4_1__ = 0.6f;
        stack3_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_4__, stack4_1__);
        frame__.stack4_3__ = this__;
        stack5_2__ = num4;
        stack4_4__ = Celeste_PreviewDialog_MouseOverOption__System_Int32(frame__.stack4_3__, stack5_2__);
        if (stack4_4__ != false) goto IL_033f;
        stack4_0__ = Microsoft_Xna_Framework_Color_get_Gray();
        goto IL_0344;
    IL_033f:
        stack4_0__ = Microsoft_Xna_Framework_Color_get_White();
    IL_0344:
        Celeste_ActiveFont_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_2__, stack1_4__, stack2_2__, stack3_4__, stack4_0__);
        stack0_3__ = num4;
        stack1_1__ = 1;
        stack0_3__ = stack0_3__ + stack1_1__;
        num4 = stack0_3__;
    IL_034f:
        stack0_8__ = &local9__;
        stack0_12__ = System_Collections_Generic_Dictionary_String_Language__Enumerator_MoveNext(stack0_8__);
        if (stack0_12__ != false) goto IL_02e1;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_8__ = &local9__;
        System_Collections_Generic_Dictionary_String_Language__Enumerator_Dispose(stack0_8__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_0368);
    }
    il2c_end_try(nest0);
IL_0368:
    frame__.stack0_1__ = this__;
    stack0_19__ = Celeste_PreviewDialog_get_Mouse(frame__.stack0_1__);
    stack0_0__ = stack0_19__.X;
    stack1_0__ = 12.0f;
    stack0_0__ = stack0_0__ - stack1_0__;
    frame__.stack1_2__ = this__;
    stack1_4__ = Celeste_PreviewDialog_get_Mouse(frame__.stack1_2__);
    stack1_0__ = stack1_4__.Y;
    stack2_0__ = 4.0f;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack2_0__ = 24.0f;
    stack3_0__ = 8.0f;
    stack4_0__ = Microsoft_Xna_Framework_Color_get_Red();
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_0__, stack1_0__, stack2_0__, stack3_0__, stack4_0__);
    frame__.stack0_1__ = this__;
    stack0_19__ = Celeste_PreviewDialog_get_Mouse(frame__.stack0_1__);
    stack0_0__ = stack0_19__.X;
    stack1_0__ = 4.0f;
    stack0_0__ = stack0_0__ - stack1_0__;
    frame__.stack1_2__ = this__;
    stack1_4__ = Celeste_PreviewDialog_get_Mouse(frame__.stack1_2__);
    stack1_0__ = stack1_4__.Y;
    stack2_0__ = 12.0f;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack2_0__ = 8.0f;
    stack3_0__ = 24.0f;
    stack4_0__ = Microsoft_Xna_Framework_Color_get_Red();
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_0__, stack1_0__, stack2_0__, stack3_0__, stack4_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.PreviewDialog.MouseOverOption(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PreviewDialog_MouseOverOption__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PreviewDialog* stack0_0__;
    Monocle_MInput_MouseData* stack0_3__;
    Celeste_PreviewDialog* stack1_0__;
} Celeste_PreviewDialog_MouseOverOption__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_PreviewDialog_MouseOverOption__System_Int32(Celeste_PreviewDialog* this__, int32_t i)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    float stack0_2__;
    int32_t stack0_4__;
    Microsoft_Xna_Framework_Vector2* stack1_1__;
    float stack1_2__;
    int32_t stack2_0__;
    float stack2_1__;
    float stack3_0__;
    int32_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PreviewDialog_MouseOverOption__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_PreviewDialog_get_Mouse(frame__.stack0_0__);
    stack0_2__ = stack0_1__.X;
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->listScroll;
    stack1_2__ = stack1_1__->X;
    if (!(stack0_2__ > stack1_2__)) goto IL_007a;
    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_PreviewDialog_get_Mouse(frame__.stack0_0__);
    stack0_2__ = stack0_1__.Y;
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->listScroll;
    stack1_2__ = stack1_1__->Y;
    stack2_0__ = i;
    stack2_1__ = (float)stack2_0__;
    stack3_0__ = Celeste_ActiveFont_get_LineHeight();
    stack2_1__ = stack2_1__ * stack3_0__;
    stack3_0__ = 0.6f;
    stack2_1__ = stack2_1__ * stack3_0__;
    stack1_2__ = stack1_2__ + stack2_1__;
    if (!(stack0_2__ > stack1_2__)) goto IL_007a;
    frame__.stack0_3__ = Monocle_MInput_get_Mouse();
    stack0_2__ = Monocle_MInput_MouseData_get_X(frame__.stack0_3__);
    stack1_2__ = 960.0f;
    if (!(stack0_2__ < stack1_2__)) goto IL_007a;
    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_PreviewDialog_get_Mouse(frame__.stack0_0__);
    stack0_2__ = stack0_1__.Y;
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->listScroll;
    stack1_2__ = stack1_1__->Y;
    stack2_0__ = i;
    stack3_1__ = 1;
    stack2_0__ = stack2_0__ + stack3_1__;
    stack2_1__ = (float)stack2_0__;
    stack3_0__ = Celeste_ActiveFont_get_LineHeight();
    stack2_1__ = stack2_1__ * stack3_0__;
    stack3_0__ = 0.6f;
    stack2_1__ = stack2_1__ * stack3_0__;
    stack1_2__ = stack1_2__ + stack2_1__;
    stack0_4__ = ((float)stack0_2__ < (float)stack1_2__);
    il2c_return_unlink_with_value(&frame__, (bool)stack0_4__);
IL_007a:
    stack0_4__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_4__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_PreviewDialog_VTABLE_DECL__ Celeste_PreviewDialog_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*))Monocle_Scene_AfterRender,
    (void (*)(void*))Monocle_Scene_AfterUpdate,
    (void (*)(void*))Monocle_Scene_BeforeRender,
    (void (*)(void*))Monocle_Scene_BeforeUpdate,
    (void (*)(void*))Monocle_Scene_Begin,
    (void (*)(void*))Celeste_PreviewDialog_End,
    (void (*)(void*))Monocle_Scene_GainFocus,
    (void (*)(void*))Monocle_Scene_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Scene_HandleGraphicsReset,
    (void (*)(void*))Monocle_Scene_LoseFocus,
    (void (*)(void*))Monocle_Scene_Render,
    (void (*)(void*))Celeste_PreviewDialog_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_PreviewDialog_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_PreviewDialog, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Scene_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Entity)
System_Collections_Generic_IEnumerable_Entity__VTABLE_DECL__ Celeste_PreviewDialog_System_Collections_Generic_IEnumerable_Entity__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_PreviewDialog, System_Collections_Generic_IEnumerable_Entity_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Entity_* (*)(void*))Monocle_Scene_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_PreviewDialog, "Celeste.PreviewDialog", IL2C_TYPE_REFERENCE, sizeof(Celeste_PreviewDialog), Monocle_Scene, 6, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_PreviewDialog, language)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_PreviewDialog, list)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_PreviewDialog, Microsoft_Xna_Framework_Vector2, listScroll)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_PreviewDialog, current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_PreviewDialog, elements)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_PreviewDialog, Microsoft_Xna_Framework_Vector2, textboxScroll)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_PreviewDialog, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_PreviewDialog, System_Collections_Generic_IEnumerable_Entity_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.PreviewDialog

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.PreviewDialog.Renderer

extern /* public */ void Celeste_PreviewDialog_Renderer__ctor__Celeste_PreviewDialog(Celeste_PreviewDialog_Renderer* this__, Celeste_PreviewDialog* previewer);
extern /* public override */ void Celeste_PreviewDialog_Renderer_RenderContent__Monocle_Scene(Celeste_PreviewDialog_Renderer* this__, Monocle_Scene* scene);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.PreviewDialog.Renderer

///////////////////////////////////////
// [3] Celeste.PreviewDialog.Renderer..ctor(Celeste.PreviewDialog)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PreviewDialog_Renderer__ctor__Celeste_PreviewDialog_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PreviewDialog_Renderer* stack0_0__;
    Celeste_PreviewDialog* stack1_0__;
} Celeste_PreviewDialog_Renderer__ctor__Celeste_PreviewDialog_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PreviewDialog_Renderer__ctor__Celeste_PreviewDialog(Celeste_PreviewDialog_Renderer* this__, Celeste_PreviewDialog* previewer)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PreviewDialog_Renderer__ctor__Celeste_PreviewDialog_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_HiresRenderer__ctor((Celeste_HiresRenderer*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = previewer;
    frame__.stack0_0__->previewer = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.PreviewDialog.Renderer.RenderContent(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PreviewDialog_Renderer_RenderContent__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PreviewDialog_Renderer* stack0_1__;
    Celeste_PreviewDialog* stack0_2__;
} Celeste_PreviewDialog_Renderer_RenderContent__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PreviewDialog_Renderer_RenderContent__Monocle_Scene(Celeste_PreviewDialog_Renderer* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack0_0__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PreviewDialog_Renderer_RenderContent__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = NULL;
    stack1_0__ = NULL;
    Celeste_HiresRenderer_BeginRender__Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState((Microsoft_Xna_Framework_Graphics_BlendState*)stack0_0__, (Microsoft_Xna_Framework_Graphics_SamplerState*)stack1_0__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->previewer;
    Celeste_PreviewDialog_RenderContent(frame__.stack0_2__);
    Celeste_HiresRenderer_EndRender();
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_PreviewDialog_Renderer_VTABLE_DECL__ Celeste_PreviewDialog_Renderer_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Renderer_AfterRender__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_HiresRenderer_BeforeRender__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_HiresRenderer_Render__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Renderer_Update__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_PreviewDialog_Renderer_RenderContent__Monocle_Scene,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_PreviewDialog_Renderer, "Celeste.PreviewDialog+Renderer", IL2C_TYPE_REFERENCE, sizeof(Celeste_PreviewDialog_Renderer), Celeste_HiresRenderer, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_PreviewDialog_Renderer, previewer)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
