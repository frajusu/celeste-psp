// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.QuickResetHint

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.QuickResetHint

///////////////////////////////////////
// [3] Celeste.QuickResetHint..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_QuickResetHint__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_QuickResetHint* stack0_0__;
    Celeste_Settings* stack0_2__;
    System_String* stack0_3__;
    Monocle_BitTag* stack1_0__;
    System_String* stack1_2__;
    System_Collections_Generic_List_Object_* stack1_3__;
    System_String* stack2_1__;
    System_Collections_Generic_List_Object_* stack2_2__;
    Celeste_QuickResetHint* stack3_0__;
    System_String* stack3_1__;
    il2c_boxedtype(Microsoft_Xna_Framework_Input_Buttons)* stack3_3__;
    il2c_boxedtype(Microsoft_Xna_Framework_Input_Buttons)* stack3_4__;
    Monocle_VirtualButton* stack3_5__;
    il2c_boxedtype(Microsoft_Xna_Framework_Input_Buttons)* stack3_6__;
    il2c_boxedtype(Microsoft_Xna_Framework_Input_Keys)* stack3_8__;
    il2c_boxedtype(Microsoft_Xna_Framework_Input_Buttons)* stack3_9__;
    il2c_boxedtype(Microsoft_Xna_Framework_Input_Buttons)* stack3_10__;
    il2c_boxedtype(Microsoft_Xna_Framework_Input_Buttons)* stack3_11__;
    il2c_boxedtype(Microsoft_Xna_Framework_Input_Keys)* stack3_12__;
} Celeste_QuickResetHint__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_QuickResetHint__ctor(Celeste_QuickResetHint* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Input_Buttons val;
    memset(&val, 0x00, sizeof val);
    Microsoft_Xna_Framework_Input_Buttons val2;
    memset(&val2, 0x00, sizeof val2);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_4__;
    int32_t stack1_1__;
    untyped_ptr stack2_0__;
    Microsoft_Xna_Framework_Input_Buttons stack3_2__;
    Microsoft_Xna_Framework_Input_Keys stack3_7__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_QuickResetHint__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 19 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = *Celeste_Tags_HUD_REF__;
    stack1_1__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_0__);
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    stack0_1__ = 256;
    val = (Microsoft_Xna_Framework_Input_Buttons)stack0_1__;
    stack0_1__ = 512;
    val2 = (Microsoft_Xna_Framework_Input_Buttons)stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = Scan_string4312__;
    stack2_0__ = NULL;
    frame__.stack1_2__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_2__, (Celeste_Language*)stack2_0__);
    frame__.stack2_1__ = Scan_string221__;
    frame__.stack1_2__ = System_String_Concat__System_String_System_String(frame__.stack1_2__, frame__.stack2_1__);
    frame__.stack0_0__->textStart = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = Scan_string4313__;
    stack2_0__ = NULL;
    frame__.stack1_2__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_2__, (Celeste_Language*)stack2_0__);
    frame__.stack0_0__->textHold = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = Scan_string4314__;
    stack2_0__ = NULL;
    frame__.stack1_2__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_2__, (Celeste_Language*)stack2_0__);
    frame__.stack0_0__->textPress = frame__.stack1_2__;
    frame__.stack0_2__ = *Celeste_Settings_Instance_REF__;
    frame__.stack0_3__ = frame__.stack0_2__->Language;
    frame__.stack1_2__ = Scan_string3825__;
    stack0_4__ = System_String_op_Equality__System_String_System_String(frame__.stack0_3__, frame__.stack1_2__);
    if (stack0_4__ == false) goto IL_0118;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Object_);
    System_Collections_Generic_List_Object___ctor(frame__.stack1_3__);
    frame__.stack2_2__ = frame__.stack1_3__;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->textStart;
    System_Collections_Generic_List_Object__Add__System_Object(frame__.stack2_2__, (System_Object*)frame__.stack3_1__);
    frame__.stack2_2__ = frame__.stack1_3__;
    stack3_2__ = val;
    frame__.stack3_3__ = il2c_box(&stack3_2__, Microsoft_Xna_Framework_Input_Buttons);
    System_Collections_Generic_List_Object__Add__System_Object(frame__.stack2_2__, (System_Object*)frame__.stack3_3__);
    frame__.stack2_2__ = frame__.stack1_3__;
    stack3_2__ = val2;
    frame__.stack3_4__ = il2c_box(&stack3_2__, Microsoft_Xna_Framework_Input_Buttons);
    System_Collections_Generic_List_Object__Add__System_Object(frame__.stack2_2__, (System_Object*)frame__.stack3_4__);
    frame__.stack2_2__ = frame__.stack1_3__;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->textHold;
    System_Collections_Generic_List_Object__Add__System_Object(frame__.stack2_2__, (System_Object*)frame__.stack3_1__);
    frame__.stack2_2__ = frame__.stack1_3__;
    frame__.stack3_1__ = Scan_string4315__;
    System_Collections_Generic_List_Object__Add__System_Object(frame__.stack2_2__, (System_Object*)frame__.stack3_1__);
    frame__.stack2_2__ = frame__.stack1_3__;
    frame__.stack3_5__ = *Celeste_Input_Pause_REF__;
    stack3_2__ = Celeste_Input_FirstButton__Monocle_VirtualButton(frame__.stack3_5__);
    frame__.stack3_6__ = il2c_box(&stack3_2__, Microsoft_Xna_Framework_Input_Buttons);
    System_Collections_Generic_List_Object__Add__System_Object(frame__.stack2_2__, (System_Object*)frame__.stack3_6__);
    frame__.stack2_2__ = frame__.stack1_3__;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->textPress;
    System_Collections_Generic_List_Object__Add__System_Object(frame__.stack2_2__, (System_Object*)frame__.stack3_1__);
    frame__.stack0_0__->controllerList = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Object_);
    System_Collections_Generic_List_Object___ctor(frame__.stack1_3__);
    frame__.stack2_2__ = frame__.stack1_3__;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->textStart;
    System_Collections_Generic_List_Object__Add__System_Object(frame__.stack2_2__, (System_Object*)frame__.stack3_1__);
    frame__.stack2_2__ = frame__.stack1_3__;
    frame__.stack3_5__ = *Celeste_Input_QuickRestart_REF__;
    stack3_7__ = Celeste_Input_FirstKey__Monocle_VirtualButton(frame__.stack3_5__);
    frame__.stack3_8__ = il2c_box(&stack3_7__, Microsoft_Xna_Framework_Input_Keys);
    System_Collections_Generic_List_Object__Add__System_Object(frame__.stack2_2__, (System_Object*)frame__.stack3_8__);
    frame__.stack2_2__ = frame__.stack1_3__;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->textPress;
    System_Collections_Generic_List_Object__Add__System_Object(frame__.stack2_2__, (System_Object*)frame__.stack3_1__);
    frame__.stack0_0__->keyboardList = frame__.stack1_3__;
    il2c_return_unlink(&frame__);
IL_0118:
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Object_);
    System_Collections_Generic_List_Object___ctor(frame__.stack1_3__);
    frame__.stack2_2__ = frame__.stack1_3__;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->textStart;
    System_Collections_Generic_List_Object__Add__System_Object(frame__.stack2_2__, (System_Object*)frame__.stack3_1__);
    frame__.stack2_2__ = frame__.stack1_3__;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->textHold;
    System_Collections_Generic_List_Object__Add__System_Object(frame__.stack2_2__, (System_Object*)frame__.stack3_1__);
    frame__.stack2_2__ = frame__.stack1_3__;
    stack3_2__ = val;
    frame__.stack3_9__ = il2c_box(&stack3_2__, Microsoft_Xna_Framework_Input_Buttons);
    System_Collections_Generic_List_Object__Add__System_Object(frame__.stack2_2__, (System_Object*)frame__.stack3_9__);
    frame__.stack2_2__ = frame__.stack1_3__;
    stack3_2__ = val2;
    frame__.stack3_10__ = il2c_box(&stack3_2__, Microsoft_Xna_Framework_Input_Buttons);
    System_Collections_Generic_List_Object__Add__System_Object(frame__.stack2_2__, (System_Object*)frame__.stack3_10__);
    frame__.stack2_2__ = frame__.stack1_3__;
    frame__.stack3_1__ = Scan_string4316__;
    System_Collections_Generic_List_Object__Add__System_Object(frame__.stack2_2__, (System_Object*)frame__.stack3_1__);
    frame__.stack2_2__ = frame__.stack1_3__;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->textPress;
    System_Collections_Generic_List_Object__Add__System_Object(frame__.stack2_2__, (System_Object*)frame__.stack3_1__);
    frame__.stack2_2__ = frame__.stack1_3__;
    frame__.stack3_5__ = *Celeste_Input_Pause_REF__;
    stack3_2__ = Celeste_Input_FirstButton__Monocle_VirtualButton(frame__.stack3_5__);
    frame__.stack3_11__ = il2c_box(&stack3_2__, Microsoft_Xna_Framework_Input_Buttons);
    System_Collections_Generic_List_Object__Add__System_Object(frame__.stack2_2__, (System_Object*)frame__.stack3_11__);
    frame__.stack0_0__->controllerList = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Object_);
    System_Collections_Generic_List_Object___ctor(frame__.stack1_3__);
    frame__.stack2_2__ = frame__.stack1_3__;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->textStart;
    System_Collections_Generic_List_Object__Add__System_Object(frame__.stack2_2__, (System_Object*)frame__.stack3_1__);
    frame__.stack2_2__ = frame__.stack1_3__;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->textPress;
    System_Collections_Generic_List_Object__Add__System_Object(frame__.stack2_2__, (System_Object*)frame__.stack3_1__);
    frame__.stack2_2__ = frame__.stack1_3__;
    frame__.stack3_5__ = *Celeste_Input_QuickRestart_REF__;
    stack3_7__ = Celeste_Input_FirstKey__Monocle_VirtualButton(frame__.stack3_5__);
    frame__.stack3_12__ = il2c_box(&stack3_7__, Microsoft_Xna_Framework_Input_Keys);
    System_Collections_Generic_List_Object__Add__System_Object(frame__.stack2_2__, (System_Object*)frame__.stack3_12__);
    frame__.stack0_0__->keyboardList = frame__.stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.QuickResetHint.Render()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_QuickResetHint_Render_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_QuickResetHint_Render_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_QuickResetHint_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Object_* list;
    System_Object* item;
    System_Object* item2;
    Monocle_MTexture* mTexture;
    Monocle_MTexture* mTexture2;
    Celeste_QuickResetHint* stack0_2__;
    System_Collections_Generic_List_Object_* stack0_3__;
    System_Object* stack0_7__;
    System_String* stack0_8__;
    System_ValueType* stack0_10__;
    Monocle_MTexture* stack0_13__;
    System_Object* stack1_0__;
    System_String* stack1_1__;
    Monocle_MTexture* stack1_5__;
    System_String* stack2_2__;
    System_Object* stack2_4__;
    Monocle_MTexture* stack2_5__;
    System_String* stack3_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local3___type__;
    const System_Collections_Generic_List_Object__Enumerator* local3___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_6___type__;
    const System_Collections_Generic_List_Object__Enumerator* stack0_6___value_ptr__;
} Celeste_QuickResetHint_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_QuickResetHint_Render(Celeste_QuickResetHint* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile float num = 0.0f;
    volatile Microsoft_Xna_Framework_Vector2 val;
    memset((void*)&val, 0x00, sizeof val);
    volatile System_Collections_Generic_List_Object__Enumerator local3__;
    memset((void*)&local3__, 0x00, sizeof local3__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    bool stack0_1__;
    System_Collections_Generic_List_Object__Enumerator* stack0_4__;
    float stack0_5__;
    System_Collections_Generic_List_Object__Enumerator stack0_6__;
    memset(&stack0_6__, 0, sizeof stack0_6__);
    Microsoft_Xna_Framework_Vector2* stack0_9__;
    float* stack0_11__;
    Microsoft_Xna_Framework_Input_Buttons stack0_12__;
    Microsoft_Xna_Framework_Input_Keys stack0_14__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack1_3__;
    Microsoft_Xna_Framework_Input_Buttons stack1_4__;
    int32_t stack1_6__;
    Microsoft_Xna_Framework_Input_Keys stack1_7__;
    float* stack1_8__;
    float stack2_0__;
    int32_t stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    Microsoft_Xna_Framework_Color stack3_3__;
    float stack4_0__;
    Microsoft_Xna_Framework_Color stack4_1__;
    float stack5_0__;
    Microsoft_Xna_Framework_Color stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_QuickResetHint_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 18, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Object__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Object__Enumerator), NULL };
    frame__.local3___value_ptr__ = &local3__;
    frame__.stack0_6___value_ptr__ = &stack0_6__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    stack0_1__ = Celeste_Input_GuiInputController__Celeste_Input_PrefixMode((Celeste_Input_PrefixMode)stack0_0__);
    if (stack0_1__ != false) goto IL_0010;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->keyboardList;
    goto IL_0016;
IL_0010:
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->controllerList;
IL_0016:
    frame__.list = frame__.stack0_3__;
    stack0_5__ = 0.0f;
    num = stack0_5__;
    frame__.stack0_3__ = frame__.list;
    stack0_6__ = System_Collections_Generic_List_Object__GetEnumerator(frame__.stack0_3__);
    local3__ = stack0_6__;
    il2c_try(nest0, Celeste_QuickResetHint_Render_ExceptionFilter0__)
    {
        goto IL_00a6;
    IL_0029:
        stack0_4__ = &local3__;
        frame__.stack0_7__ = System_Collections_Generic_List_Object__Enumerator_get_Current(stack0_4__);
        frame__.item = frame__.stack0_7__;
        frame__.stack0_7__ = frame__.item;
        frame__.stack0_8__ = il2c_isinst(frame__.stack0_7__, System_String);
        if (frame__.stack0_8__ == NULL) goto IL_0051;
        stack0_5__ = num;
        frame__.stack1_0__ = frame__.item;
        frame__.stack1_1__ = il2c_isinst(frame__.stack1_0__, System_String);
        stack1_2__ = Celeste_ActiveFont_Measure__System_String(frame__.stack1_1__);
        stack1_3__ = stack1_2__.X;
        stack0_5__ = stack0_5__ + stack1_3__;
        num = stack0_5__;
        goto IL_00a6;
    IL_0051:
        frame__.stack0_7__ = frame__.item;
        frame__.stack0_10__ = il2c_isinst(frame__.stack0_7__, Microsoft_Xna_Framework_Input_Buttons);
        if (frame__.stack0_10__ == NULL) goto IL_007d;
        stack0_5__ = num;
        frame__.stack1_0__ = frame__.item;
        stack1_4__ = *il2c_unbox(frame__.stack1_0__, Microsoft_Xna_Framework_Input_Buttons);
        stack2_1__ = 0;
        frame__.stack3_0__ = Scan_string1250__;
        frame__.stack1_5__ = Celeste_Input_GuiSingleButton__Microsoft_Xna_Framework_Input_Buttons_Celeste_Input_PrefixMode_System_String(stack1_4__, (Celeste_Input_PrefixMode)stack2_1__, frame__.stack3_0__);
        stack1_6__ = Monocle_MTexture_get_Width(frame__.stack1_5__);
        stack1_3__ = (float)stack1_6__;
        stack2_0__ = 16.0f;
        stack1_3__ = stack1_3__ + stack2_0__;
        stack0_5__ = stack0_5__ + stack1_3__;
        num = stack0_5__;
        goto IL_00a6;
    IL_007d:
        frame__.stack0_7__ = frame__.item;
        frame__.stack0_10__ = il2c_isinst(frame__.stack0_7__, Microsoft_Xna_Framework_Input_Keys);
        if (frame__.stack0_10__ == NULL) goto IL_00a6;
        stack0_5__ = num;
        frame__.stack1_0__ = frame__.item;
        stack1_7__ = *il2c_unbox(frame__.stack1_0__, Microsoft_Xna_Framework_Input_Keys);
        frame__.stack2_2__ = Scan_string1250__;
        frame__.stack1_5__ = Celeste_Input_GuiKey__Microsoft_Xna_Framework_Input_Keys_System_String(stack1_7__, frame__.stack2_2__);
        stack1_6__ = Monocle_MTexture_get_Width(frame__.stack1_5__);
        stack1_3__ = (float)stack1_6__;
        stack2_0__ = 16.0f;
        stack1_3__ = stack1_3__ + stack2_0__;
        stack0_5__ = stack0_5__ + stack1_3__;
        num = stack0_5__;
    IL_00a6:
        stack0_4__ = &local3__;
        stack0_1__ = System_Collections_Generic_List_Object__Enumerator_MoveNext(stack0_4__);
        if (stack0_1__ != false) goto IL_0029;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local3__;
        System_Collections_Generic_List_Object__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00c2);
    }
    il2c_end_try(nest0);
IL_00c2:
    stack0_5__ = num;
    stack1_3__ = 0.75f;
    stack0_5__ = stack0_5__ * stack1_3__;
    num = stack0_5__;
    stack0_9__ = &val;
    memset(stack0_9__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_9__ = &val;
    stack1_3__ = 1920.0f;
    stack2_0__ = num;
    stack1_3__ = stack1_3__ - stack2_0__;
    stack2_0__ = 2.0f;
    stack1_3__ = stack1_3__ / stack2_0__;
    stack2_0__ = 980.0f;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_9__, stack1_3__, stack2_0__);
    frame__.stack0_3__ = frame__.list;
    stack0_6__ = System_Collections_Generic_List_Object__GetEnumerator(frame__.stack0_3__);
    local3__ = stack0_6__;
    il2c_try(nest0, Celeste_QuickResetHint_Render_ExceptionFilter1__)
    {
        goto IL_027d;
    IL_00f7:
        stack0_4__ = &local3__;
        frame__.stack0_7__ = System_Collections_Generic_List_Object__Enumerator_get_Current(stack0_4__);
        frame__.item2 = frame__.stack0_7__;
        frame__.stack0_7__ = frame__.item2;
        frame__.stack0_8__ = il2c_isinst(frame__.stack0_7__, System_String);
        if (frame__.stack0_8__ == NULL) goto IL_016a;
        frame__.stack0_7__ = frame__.item2;
        frame__.stack0_8__ = il2c_isinst(frame__.stack0_7__, System_String);
        stack1_2__ = val;
        stack2_0__ = 0.0f;
        stack3_1__ = 0.5f;
        memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_0__, stack3_1__);
        stack3_2__ = Microsoft_Xna_Framework_Vector2_get_One();
        stack4_0__ = 0.75f;
        stack3_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_2__, stack4_0__);
        stack4_1__ = Microsoft_Xna_Framework_Color_get_LightGray();
        stack5_0__ = 2.0f;
        stack6_0__ = Microsoft_Xna_Framework_Color_get_Black();
        Celeste_ActiveFont_DrawOutline__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_8__, stack1_2__, stack2_3__, stack3_2__, stack4_1__, stack5_0__, stack6_0__);
        stack0_9__ = &val;
        stack0_11__ = &stack0_9__->X;
        stack1_8__ = stack0_11__;
        stack1_3__ = *stack1_8__;
        frame__.stack2_4__ = frame__.item2;
        frame__.stack2_2__ = il2c_isinst(frame__.stack2_4__, System_String);
        stack2_3__ = Celeste_ActiveFont_Measure__System_String(frame__.stack2_2__);
        stack2_0__ = stack2_3__.X;
        stack3_1__ = 0.75f;
        stack2_0__ = stack2_0__ * stack3_1__;
        stack1_3__ = stack1_3__ + stack2_0__;
        *stack0_11__ = stack1_3__;
        goto IL_027d;
    IL_016a:
        frame__.stack0_7__ = frame__.item2;
        frame__.stack0_10__ = il2c_isinst(frame__.stack0_7__, Microsoft_Xna_Framework_Input_Buttons);
        if (frame__.stack0_10__ == NULL) goto IL_01f8;
        frame__.stack0_7__ = frame__.item2;
        stack0_12__ = *il2c_unbox(frame__.stack0_7__, Microsoft_Xna_Framework_Input_Buttons);
        stack1_6__ = 0;
        frame__.stack2_2__ = Scan_string1250__;
        frame__.stack0_13__ = Celeste_Input_GuiSingleButton__Microsoft_Xna_Framework_Input_Buttons_Celeste_Input_PrefixMode_System_String(stack0_12__, (Celeste_Input_PrefixMode)stack1_6__, frame__.stack2_2__);
        frame__.mTexture = frame__.stack0_13__;
        frame__.stack0_13__ = frame__.mTexture;
        stack1_2__ = val;
        frame__.stack2_5__ = frame__.mTexture;
        stack2_1__ = Monocle_MTexture_get_Width(frame__.stack2_5__);
        stack2_0__ = (float)stack2_1__;
        stack3_1__ = 16.0f;
        stack2_0__ = stack2_0__ + stack3_1__;
        stack3_1__ = 0.75f;
        stack2_0__ = stack2_0__ * stack3_1__;
        stack3_1__ = 0.5f;
        stack2_0__ = stack2_0__ * stack3_1__;
        stack3_1__ = 0.0f;
        memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_0__, stack3_1__);
        stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_3__);
        stack2_0__ = 0.5f;
        stack3_1__ = 0.5f;
        memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_0__, stack3_1__);
        stack3_3__ = Microsoft_Xna_Framework_Color_get_White();
        stack4_0__ = 0.75f;
        Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(frame__.stack0_13__, stack1_2__, stack2_3__, stack3_3__, stack4_0__);
        stack0_9__ = &val;
        stack0_11__ = &stack0_9__->X;
        stack1_8__ = stack0_11__;
        stack1_3__ = *stack1_8__;
        frame__.stack2_5__ = frame__.mTexture;
        stack2_1__ = Monocle_MTexture_get_Width(frame__.stack2_5__);
        stack2_0__ = (float)stack2_1__;
        stack3_1__ = 16.0f;
        stack2_0__ = stack2_0__ + stack3_1__;
        stack3_1__ = 0.75f;
        stack2_0__ = stack2_0__ * stack3_1__;
        stack1_3__ = stack1_3__ + stack2_0__;
        *stack0_11__ = stack1_3__;
        goto IL_027d;
    IL_01f8:
        frame__.stack0_7__ = frame__.item2;
        frame__.stack0_10__ = il2c_isinst(frame__.stack0_7__, Microsoft_Xna_Framework_Input_Keys);
        if (frame__.stack0_10__ == NULL) goto IL_027d;
        frame__.stack0_7__ = frame__.item2;
        stack0_14__ = *il2c_unbox(frame__.stack0_7__, Microsoft_Xna_Framework_Input_Keys);
        frame__.stack1_1__ = Scan_string1250__;
        frame__.stack0_13__ = Celeste_Input_GuiKey__Microsoft_Xna_Framework_Input_Keys_System_String(stack0_14__, frame__.stack1_1__);
        frame__.mTexture2 = frame__.stack0_13__;
        frame__.stack0_13__ = frame__.mTexture2;
        stack1_2__ = val;
        frame__.stack2_5__ = frame__.mTexture2;
        stack2_1__ = Monocle_MTexture_get_Width(frame__.stack2_5__);
        stack2_0__ = (float)stack2_1__;
        stack3_1__ = 16.0f;
        stack2_0__ = stack2_0__ + stack3_1__;
        stack3_1__ = 0.75f;
        stack2_0__ = stack2_0__ * stack3_1__;
        stack3_1__ = 0.5f;
        stack2_0__ = stack2_0__ * stack3_1__;
        stack3_1__ = 0.0f;
        memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_0__, stack3_1__);
        stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_3__);
        stack2_0__ = 0.5f;
        stack3_1__ = 0.5f;
        memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_0__, stack3_1__);
        stack3_3__ = Microsoft_Xna_Framework_Color_get_White();
        stack4_0__ = 0.75f;
        Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(frame__.stack0_13__, stack1_2__, stack2_3__, stack3_3__, stack4_0__);
        stack0_9__ = &val;
        stack0_11__ = &stack0_9__->X;
        stack1_8__ = stack0_11__;
        stack1_3__ = *stack1_8__;
        frame__.stack2_5__ = frame__.mTexture2;
        stack2_1__ = Monocle_MTexture_get_Width(frame__.stack2_5__);
        stack2_0__ = (float)stack2_1__;
        stack3_1__ = 16.0f;
        stack2_0__ = stack2_0__ + stack3_1__;
        stack3_1__ = 0.75f;
        stack2_0__ = stack2_0__ * stack3_1__;
        stack1_3__ = stack1_3__ + stack2_0__;
        *stack0_11__ = stack1_3__;
    IL_027d:
        stack0_4__ = &local3__;
        stack0_1__ = System_Collections_Generic_List_Object__Enumerator_MoveNext(stack0_4__);
        if (stack0_1__ != false) goto IL_00f7;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local3__;
        System_Collections_Generic_List_Object__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_0299);
    }
    il2c_end_try(nest0);
IL_0299:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_QuickResetHint_VTABLE_DECL__ Celeste_QuickResetHint_VTABLE__ = {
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
    (void (*)(void*))Celeste_QuickResetHint_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_QuickResetHint_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_QuickResetHint, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_QuickResetHint_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_QuickResetHint, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_QuickResetHint, "Celeste.QuickResetHint", IL2C_TYPE_REFERENCE, sizeof(Celeste_QuickResetHint), Monocle_Entity, 5, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_QuickResetHint, textStart)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_QuickResetHint, textHold)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_QuickResetHint, textPress)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_QuickResetHint, controllerList)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_QuickResetHint, keyboardList)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_QuickResetHint, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_QuickResetHint, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
