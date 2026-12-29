// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.AreaCompleteTitle

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.AreaCompleteTitle

extern /* private */ void Celeste_AreaCompleteTitle___ctor_b__6_0(Celeste_AreaCompleteTitle* this__);
extern /* private */ void Celeste_AreaCompleteTitle___ctor_b__6_1__Monocle_Tween(Celeste_AreaCompleteTitle* this__, Monocle_Tween* t);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.AreaCompleteTitle

///////////////////////////////////////
// [3] Celeste.AreaCompleteTitle..ctor(Microsoft.Xna.Framework.Vector2,System.String,System.Single,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AreaCompleteTitle__ctor__Microsoft_Xna_Framework_Vector2_System_String_System_Single_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AreaCompleteTitle_Letter* letter;
    Celeste_AreaCompleteTitle* stack0_0__;
    System_String* stack0_1__;
    Monocle_Alarm* stack0_4__;
    Celeste_AreaCompleteTitle_Letter* stack0_7__;
    System_Collections_Generic_List_AreaCompleteTitle_Letter_* stack0_10__;
    System_Collections_Generic_List_AreaCompleteTitle_Letter_* stack1_1__;
    System_String* stack1_3__;
    Celeste_AreaCompleteTitle_Letter* stack1_8__;
    Celeste_AreaCompleteTitle* stack2_2__;
    System_Action* stack2_3__;
} Celeste_AreaCompleteTitle__ctor__Microsoft_Xna_Framework_Vector2_System_String_System_Single_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AreaCompleteTitle__ctor__Microsoft_Xna_Framework_Vector2_System_String_System_Single_System_Boolean(Celeste_AreaCompleteTitle* this__, Microsoft_Xna_Framework_Vector2 origin, System_String* text, float scale, bool rainbow)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);
    int32_t i = 0;
    Microsoft_Xna_Framework_Vector2 val3;
    memset(&val3, 0x00, sizeof val3);
    wchar_t local4__ = L'\x0000';
    float hue = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_2__;
    int32_t stack0_3__;
    wchar_t stack0_5__;
    wchar_t* stack0_6__;
    bool stack0_8__;
    float stack0_9__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    int32_t stack1_4__;
    wchar_t stack1_5__;
    wchar_t* stack1_6__;
    Microsoft_Xna_Framework_Color stack1_7__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;
    int32_t stack2_4__;
    Microsoft_Xna_Framework_Color stack2_5__;
    intptr_t stack3_0__;
    int32_t stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    float stack3_3__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AreaCompleteTitle__ctor__Microsoft_Xna_Framework_Vector2_System_String_System_Single_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    frame__.stack0_0__->Alpha = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Collections_Generic_List_AreaCompleteTitle_Letter_);
    System_Collections_Generic_List_AreaCompleteTitle_Letter___ctor(frame__.stack1_1__);
    frame__.stack0_0__->letters = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_2__ = origin;
    frame__.stack0_0__->origin = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = scale;
    frame__.stack0_0__->scale = stack1_0__;
    frame__.stack0_1__ = text;
    stack0_2__ = Celeste_ActiveFont_Measure__System_String(frame__.stack0_1__);
    stack1_0__ = scale;
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_2__, stack1_0__);
    val = stack0_2__;
    stack0_2__ = origin;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack2_0__ = val;
    stack2_1__ = stack2_0__.Y;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_2__, stack2_1__);
    stack2_1__ = 0.5f;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_2__, stack2_1__);
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_2__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack2_0__ = val;
    stack2_1__ = stack2_0__.X;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_2__, stack2_1__);
    stack2_1__ = -0.5f;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_2__, stack2_1__);
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_2__);
    val2 = stack0_2__;
    stack0_3__ = 0;
    i = stack0_3__;
    goto IL_014d;
IL_007e:
    frame__.stack0_1__ = text;
    stack1_4__ = i;
    stack0_5__ = System_String_get_Chars__System_Int32(frame__.stack0_1__, stack1_4__);
    local4__ = stack0_5__;
    stack0_6__ = &local4__;
    frame__.stack0_1__ = System_Char_ToString(stack0_6__);
    stack0_2__ = Celeste_ActiveFont_Measure__System_String(frame__.stack0_1__);
    stack1_0__ = scale;
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_2__, stack1_0__);
    val3 = stack0_2__;
    frame__.stack0_1__ = text;
    stack1_4__ = i;
    stack0_5__ = System_String_get_Chars__System_Int32(frame__.stack0_1__, stack1_4__);
    stack1_4__ = 32;
    if (stack0_5__ == stack1_4__) goto IL_0132;
    stack0_3__ = i;
    frame__.stack1_3__ = text;
    stack2_4__ = i;
    stack1_5__ = System_String_get_Chars__System_Int32(frame__.stack1_3__, stack2_4__);
    local4__ = stack1_5__;
    stack1_6__ = &local4__;
    frame__.stack1_3__ = System_Char_ToString(stack1_6__);
    stack2_0__ = val2;
    stack3_2__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack4_0__ = val3;
    stack4_1__ = stack4_0__.X;
    stack3_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_2__, stack4_1__);
    stack4_1__ = 0.5f;
    stack3_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_2__, stack4_1__);
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_0__, stack3_2__);
    frame__.stack0_7__ = il2c_get_uninitialized_object(Celeste_AreaCompleteTitle_Letter);
    Celeste_AreaCompleteTitle_Letter__ctor__System_Int32_System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_7__, stack0_3__, frame__.stack1_3__, stack2_0__);
    frame__.letter = frame__.stack0_7__;
    stack0_8__ = rainbow;
    if (stack0_8__ == false) goto IL_0125;
    stack0_3__ = i;
    stack0_9__ = (float)stack0_3__;
    frame__.stack1_3__ = text;
    stack1_4__ = System_String_get_Length(frame__.stack1_3__);
    stack1_0__ = (float)stack1_4__;
    stack0_9__ = stack0_9__ / stack1_0__;
    hue = stack0_9__;
    frame__.stack0_7__ = frame__.letter;
    stack1_0__ = hue;
    stack2_1__ = 0.8f;
    stack3_3__ = 0.9f;
    stack1_7__ = Monocle_Calc_HsvToColor__System_Single_System_Single_System_Single(stack1_0__, stack2_1__, stack3_3__);
    frame__.stack0_7__->Color = stack1_7__;
    frame__.stack0_7__ = frame__.letter;
    frame__.stack1_8__ = frame__.letter;
    stack1_7__ = frame__.stack1_8__->Color;
    stack2_5__ = Microsoft_Xna_Framework_Color_get_Black();
    stack3_3__ = 0.7f;
    stack1_7__ = Microsoft_Xna_Framework_Color_Lerp__Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_System_Single(stack1_7__, stack2_5__, stack3_3__);
    frame__.stack0_7__->Shadow = stack1_7__;
IL_0125:
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->letters;
    frame__.stack1_8__ = frame__.letter;
    System_Collections_Generic_List_AreaCompleteTitle_Letter__Add__Celeste_AreaCompleteTitle_Letter(frame__.stack0_10__, frame__.stack1_8__);
IL_0132:
    stack0_2__ = val2;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack2_0__ = val3;
    stack2_1__ = stack2_0__.X;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_2__, stack2_1__);
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_2__);
    val2 = stack0_2__;
    stack0_3__ = i;
    stack1_4__ = 1;
    stack0_3__ = stack0_3__ + stack1_4__;
    i = stack0_3__;
IL_014d:
    stack0_3__ = i;
    frame__.stack1_3__ = text;
    stack1_4__ = System_String_get_Length(frame__.stack1_3__);
    if (stack0_3__ < stack1_4__) goto IL_007e;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2.6f;
    frame__.stack2_2__ = this__;
    stack3_0__ = (intptr_t)Celeste_AreaCompleteTitle___ctor_b__6_0;
    frame__.stack2_3__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_2__, stack3_0__);
    stack3_1__ = 1;
    frame__.stack0_4__ = Monocle_Alarm_Set__Monocle_Entity_System_Single_System_Action_Monocle_Alarm_AlarmMode((Monocle_Entity*)frame__.stack0_0__, stack1_0__, frame__.stack2_3__, (Monocle_Alarm_AlarmMode)stack3_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.AreaCompleteTitle.Update()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_AreaCompleteTitle_Update_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AreaCompleteTitle_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AreaCompleteTitle* stack0_0__;
    System_Collections_Generic_List_AreaCompleteTitle_Letter_* stack0_1__;
    Celeste_AreaCompleteTitle_Letter* stack0_5__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_AreaCompleteTitle_Letter__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_AreaCompleteTitle_Letter__Enumerator* stack0_2___value_ptr__;
} Celeste_AreaCompleteTitle_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AreaCompleteTitle_Update(Celeste_AreaCompleteTitle* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_AreaCompleteTitle_Letter__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_AreaCompleteTitle_Letter__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_AreaCompleteTitle_Letter__Enumerator* stack0_3__;
    bool stack0_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AreaCompleteTitle_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 3, 2, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_AreaCompleteTitle_Letter__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_AreaCompleteTitle_Letter__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->letters;
    stack0_2__ = System_Collections_Generic_List_AreaCompleteTitle_Letter__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Celeste_AreaCompleteTitle_Update_ExceptionFilter0__)
    {
        goto IL_0020;
    IL_0014:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_AreaCompleteTitle_Letter__Enumerator_get_Current(stack0_3__);
        Celeste_AreaCompleteTitle_Letter_Update(frame__.stack0_5__);
    IL_0020:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_AreaCompleteTitle_Letter__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_0014;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_AreaCompleteTitle_Letter__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0039);
    }
    il2c_end_try(nest0);
IL_0039:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.AreaCompleteTitle.DrawLineUI()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AreaCompleteTitle_DrawLineUI_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AreaCompleteTitle* stack0_0__;
    Celeste_AreaCompleteTitle* stack1_0__;
    Celeste_AreaCompleteTitle* stack2_0__;
    Celeste_AreaCompleteTitle* stack3_0__;
} Celeste_AreaCompleteTitle_DrawLineUI_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AreaCompleteTitle_DrawLineUI(Celeste_AreaCompleteTitle* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2* stack2_1__;
    float stack2_2__;
    float stack3_1__;
    Microsoft_Xna_Framework_Color stack4_0__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AreaCompleteTitle_DrawLineUI_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_0__);
    frame__.stack2_0__ = this__;
    stack2_1__ = &frame__.stack2_0__->origin;
    stack2_2__ = stack2_1__->Y;
    stack1_1__ = stack1_1__ + stack2_2__;
    stack2_2__ = 40.0f;
    stack1_1__ = stack1_1__ - stack2_2__;
    stack2_2__ = 1920.0f;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->rectangleEase;
    stack2_2__ = stack2_2__ * stack3_1__;
    stack3_1__ = 80.0f;
    stack4_0__ = Microsoft_Xna_Framework_Color_get_Black();
    stack5_0__ = 0.65f;
    stack4_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_0__, stack5_0__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_1__, stack1_1__, stack2_2__, stack3_1__, stack4_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.AreaCompleteTitle.Render()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_AreaCompleteTitle_Render_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AreaCompleteTitle_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AreaCompleteTitle* stack0_0__;
    System_Collections_Generic_List_AreaCompleteTitle_Letter_* stack0_1__;
    Celeste_AreaCompleteTitle_Letter* stack0_5__;
    Celeste_AreaCompleteTitle* stack1_0__;
    Celeste_AreaCompleteTitle* stack2_0__;
    Celeste_AreaCompleteTitle* stack3_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_AreaCompleteTitle_Letter__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_AreaCompleteTitle_Letter__Enumerator* stack0_2___value_ptr__;
} Celeste_AreaCompleteTitle_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AreaCompleteTitle_Render(Celeste_AreaCompleteTitle* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_AreaCompleteTitle_Letter__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_AreaCompleteTitle_Letter__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_AreaCompleteTitle_Letter__Enumerator* stack0_3__;
    bool stack0_4__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack2_1__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AreaCompleteTitle_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 6, 2, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_AreaCompleteTitle_Letter__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_AreaCompleteTitle_Letter__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Render((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->letters;
    stack0_2__ = System_Collections_Generic_List_AreaCompleteTitle_Letter__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Celeste_AreaCompleteTitle_Render_ExceptionFilter0__)
    {
        goto IL_0032;
    IL_0014:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_AreaCompleteTitle_Letter__Enumerator_get_Current(stack0_3__);
        frame__.stack1_0__ = this__;
        stack1_1__ = frame__.stack1_0__->Position;
        frame__.stack2_0__ = this__;
        stack2_1__ = frame__.stack2_0__->scale;
        frame__.stack3_0__ = this__;
        stack3_1__ = frame__.stack3_0__->Alpha;
        Celeste_AreaCompleteTitle_Letter_Render__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(frame__.stack0_5__, stack1_1__, stack2_1__, stack3_1__);
    IL_0032:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_AreaCompleteTitle_Letter__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_0014;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_AreaCompleteTitle_Letter__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_004b);
    }
    il2c_end_try(nest0);
IL_004b:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.AreaCompleteTitle.<.ctor>b__6_0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AreaCompleteTitle___ctor_b__6_0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tween* tween;
    Monocle_Tween* stack0_1__;
    Celeste_AreaCompleteTitle* stack0_2__;
    Monocle_Ease_Easer* stack1_0__;
    Celeste_AreaCompleteTitle* stack1_1__;
    System_Action_Tween_* stack1_2__;
    Monocle_Tween* stack1_3__;
} Celeste_AreaCompleteTitle___ctor_b__6_0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AreaCompleteTitle___ctor_b__6_0(Celeste_AreaCompleteTitle* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    float stack2_0__;
    intptr_t stack2_1__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AreaCompleteTitle___ctor_b__6_0_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 1;
    frame__.stack1_0__ = *Monocle_Ease_SineOut_REF__;
    stack2_0__ = 0.5f;
    stack3_0__ = 1;
    frame__.stack0_1__ = Monocle_Tween_Create__Monocle_Tween_TweenMode_Monocle_Ease_Easer_System_Single_System_Boolean((Monocle_Tween_TweenMode)stack0_0__, frame__.stack1_0__, stack2_0__, (bool)stack3_0__);
    frame__.tween = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.tween;
    frame__.stack1_1__ = this__;
    stack2_1__ = (intptr_t)Celeste_AreaCompleteTitle___ctor_b__6_1__Monocle_Tween;
    frame__.stack1_2__ = il2c_new_delegate(System_Action_Tween_, (System_Object*)frame__.stack1_1__, stack2_1__);
    frame__.stack0_1__->OnUpdate = frame__.stack1_2__;
    frame__.stack0_2__ = this__;
    frame__.stack1_3__ = frame__.tween;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.AreaCompleteTitle.<.ctor>b__6_1(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AreaCompleteTitle___ctor_b__6_1__Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AreaCompleteTitle* stack0_0__;
    Monocle_Tween* stack1_0__;
} Celeste_AreaCompleteTitle___ctor_b__6_1__Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AreaCompleteTitle___ctor_b__6_1__Monocle_Tween(Celeste_AreaCompleteTitle* this__, Monocle_Tween* t)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AreaCompleteTitle___ctor_b__6_1__Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = t;
    stack1_1__ = Monocle_Tween_get_Eased(frame__.stack1_0__);
    frame__.stack0_0__->rectangleEase = stack1_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_AreaCompleteTitle_VTABLE_DECL__ Celeste_AreaCompleteTitle_VTABLE__ = {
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
    (void (*)(void*))Celeste_AreaCompleteTitle_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_AreaCompleteTitle_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_AreaCompleteTitle_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_AreaCompleteTitle, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_AreaCompleteTitle_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_AreaCompleteTitle, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_AreaCompleteTitle, "Celeste.AreaCompleteTitle", IL2C_TYPE_REFERENCE, sizeof(Celeste_AreaCompleteTitle), Monocle_Entity, 2, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_AreaCompleteTitle, Microsoft_Xna_Framework_Vector2, origin)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AreaCompleteTitle, letters)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_AreaCompleteTitle, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_AreaCompleteTitle, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.AreaCompleteTitle

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.AreaCompleteTitle.Letter

///////////////////////////////////////
// [3] Celeste.AreaCompleteTitle.Letter..ctor(System.Int32,System.String,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AreaCompleteTitle_Letter__ctor__System_Int32_System_String_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AreaCompleteTitle_Letter* stack0_0__;
    System_String* stack1_1__;
} Celeste_AreaCompleteTitle_Letter__ctor__System_Int32_System_String_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AreaCompleteTitle_Letter__ctor__System_Int32_System_String_Microsoft_Xna_Framework_Vector2(Celeste_AreaCompleteTitle_Letter* this__, int32_t index, System_String* value, Microsoft_Xna_Framework_Vector2 position)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack1_3__;
    Monocle_SimpleCurve stack1_4__;
    int32_t stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AreaCompleteTitle_Letter__ctor__System_Int32_System_String_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack0_0__->Color = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = Microsoft_Xna_Framework_Color_get_Black();
    frame__.stack0_0__->Shadow = stack1_0__;
    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = value;
    frame__.stack0_0__->Value = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = position;
    frame__.stack0_0__->Position = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.2f;
    stack2_0__ = index;
    stack2_1__ = (float)stack2_0__;
    stack3_0__ = 0.02f;
    stack2_1__ = stack2_1__ * stack3_0__;
    stack1_3__ = stack1_3__ + stack2_1__;
    frame__.stack0_0__->delay = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_2__ = position;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack3_0__ = 60.0f;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_2__);
    stack2_2__ = position;
    stack3_1__ = position;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack5_0__ = 100.0f;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_0__, stack5_0__);
    stack3_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_1__, stack4_0__);
    memset(&stack1_4__, 0x00, sizeof(Monocle_SimpleCurve));
    Monocle_SimpleCurve__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(&stack1_4__, stack1_2__, stack2_2__, stack3_1__);
    frame__.stack0_0__->curve = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.75f;
    stack2_1__ = 1.5f;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_3__, stack2_1__);
    frame__.stack0_0__->scale = stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.AreaCompleteTitle.Letter.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AreaCompleteTitle_Letter_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AreaCompleteTitle_Letter* stack0_0__;
    Celeste_AreaCompleteTitle_Letter* stack1_0__;
} Celeste_AreaCompleteTitle_Letter_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AreaCompleteTitle_Letter_Update(Celeste_AreaCompleteTitle_Letter* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float stack0_2__;
    Microsoft_Xna_Framework_Vector2* stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    float stack2_0__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AreaCompleteTitle_Letter_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->scale;
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->scale;
    stack1_2__ = stack1_1__->X;
    stack2_0__ = 1.0f;
    stack3_0__ = 3.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_2__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_2__, stack2_0__, stack3_0__);
    stack0_1__->X = stack1_2__;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->scale;
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->scale;
    stack1_2__ = stack1_1__->Y;
    stack2_0__ = 1.0f;
    stack3_0__ = 3.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_2__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_2__, stack2_0__, stack3_0__);
    stack0_1__->Y = stack1_2__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->delay;
    stack1_2__ = 0.0f;
    if (!(stack0_2__ > stack1_2__)) goto IL_0076;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->delay;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_2__ = stack1_2__ - stack2_0__;
    frame__.stack0_0__->delay = stack1_2__;
    il2c_return_unlink(&frame__);
IL_0076:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->ease;
    stack1_2__ = 1.0f;
    if (!(stack0_2__ < stack1_2__)) goto IL_00c8;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->ease;
    stack2_0__ = 4.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_2__ = stack1_2__ + stack2_0__;
    frame__.stack0_0__->ease = stack1_2__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->ease;
    stack1_2__ = 1.0f;
    if (!(stack0_2__ >= stack1_2__)) goto IL_00c8;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1.0f;
    frame__.stack0_0__->ease = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1.5f;
    stack2_0__ = 0.75f;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_2__, stack2_0__);
    frame__.stack0_0__->scale = stack1_3__;
IL_00c8:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.AreaCompleteTitle.Letter.Render(Microsoft.Xna.Framework.Vector2,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AreaCompleteTitle_Letter_Render__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AreaCompleteTitle_Letter* stack0_0__;
    System_String* stack0_3__;
    Celeste_AreaCompleteTitle_Letter* stack1_1__;
    Celeste_AreaCompleteTitle_Letter* stack2_0__;
    Celeste_AreaCompleteTitle_Letter* stack4_0__;
    Celeste_AreaCompleteTitle_Letter* stack6_0__;
} Celeste_AreaCompleteTitle_Letter_Render__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AreaCompleteTitle_Letter_Render__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(Celeste_AreaCompleteTitle_Letter* this__, Microsoft_Xna_Framework_Vector2 offset, float scale, float alphaMultiplier)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    float num = 0.0f;
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_2__;
    float stack1_0__;
    Monocle_SimpleCurve* stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    Microsoft_Xna_Framework_Color stack4_1__;
    float stack5_0__;
    Microsoft_Xna_Framework_Color stack6_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AreaCompleteTitle_Letter_Render__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->ease;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ > stack1_0__)) goto IL_00ed;
    stack0_2__ = offset;
    frame__.stack1_1__ = this__;
    stack1_2__ = &frame__.stack1_1__->curve;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->ease;
    stack1_3__ = Monocle_SimpleCurve_GetPoint__System_Single(stack1_2__, stack2_1__);
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_3__);
    val = stack0_2__;
    stack0_1__ = 0.0f;
    stack1_0__ = 1.0f;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->ease;
    stack3_0__ = 3.0f;
    stack2_1__ = stack2_1__ * stack3_0__;
    stack0_1__ = Monocle_Calc_LerpClamp__System_Single_System_Single_System_Single(stack0_1__, stack1_0__, stack2_1__);
    stack1_0__ = alphaMultiplier;
    stack0_1__ = stack0_1__ * stack1_0__;
    num = stack0_1__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->scale;
    stack1_0__ = scale;
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_2__, stack1_0__);
    val2 = stack0_2__;
    stack0_1__ = num;
    stack1_0__ = 1.0f;
    if (!(stack0_1__ < stack1_0__)) goto IL_0084;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Value;
    stack1_3__ = val;
    stack2_1__ = 0.5f;
    stack3_0__ = 1.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_0__);
    stack3_1__ = val2;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->Color;
    stack5_0__ = num;
    stack4_1__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_1__, stack5_0__);
    Celeste_ActiveFont_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_3__, stack1_3__, stack2_2__, stack3_1__, stack4_1__);
    il2c_return_unlink(&frame__);
IL_0084:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Value;
    stack1_3__ = val;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack3_0__ = 3.5f;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_0__);
    stack3_0__ = scale;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_0__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_2__);
    stack2_1__ = 0.5f;
    stack3_0__ = 1.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_0__);
    stack3_1__ = val2;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->Shadow;
    Celeste_ActiveFont_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_3__, stack1_3__, stack2_2__, stack3_1__, stack4_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Value;
    stack1_3__ = val;
    stack2_1__ = 0.5f;
    stack3_0__ = 1.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_0__);
    stack3_1__ = val2;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->Color;
    stack5_0__ = 2.0f;
    frame__.stack6_0__ = this__;
    stack6_1__ = frame__.stack6_0__->Shadow;
    Celeste_ActiveFont_DrawOutline__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_3__, stack1_3__, stack2_2__, stack3_1__, stack4_1__, stack5_0__, stack6_1__);
IL_00ed:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_AreaCompleteTitle_Letter, "Celeste.AreaCompleteTitle+Letter", IL2C_TYPE_REFERENCE, sizeof(Celeste_AreaCompleteTitle_Letter), System_Object, 6, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AreaCompleteTitle_Letter, Value)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_AreaCompleteTitle_Letter, Microsoft_Xna_Framework_Vector2, Position)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_AreaCompleteTitle_Letter, Microsoft_Xna_Framework_Color, Color)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_AreaCompleteTitle_Letter, Microsoft_Xna_Framework_Color, Shadow)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_AreaCompleteTitle_Letter, Microsoft_Xna_Framework_Vector2, scale)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_AreaCompleteTitle_Letter, Monocle_SimpleCurve, curve)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
