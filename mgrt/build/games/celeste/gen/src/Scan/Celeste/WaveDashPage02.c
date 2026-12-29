// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.WaveDashPage02

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.WaveDashPage02

///////////////////////////////////////
// [3] Celeste.WaveDashPage02..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage02__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage02* stack0_0__;
    System_Collections_Generic_List_WaveDashPage02_TitleText_* stack1_0__;
    System_String* stack1_2__;
} Celeste_WaveDashPage02__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPage02__ctor(Celeste_WaveDashPage02* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    Microsoft_Xna_Framework_Color stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage02__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_WaveDashPage02_TitleText_);
    System_Collections_Generic_List_WaveDashPage02_TitleText___ctor(frame__.stack1_0__);
    frame__.stack0_0__->title = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    Celeste_WaveDashPage__ctor((Celeste_WaveDashPage*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 2;
    frame__.stack0_0__->Transition = (Celeste_WaveDashPage_Transitions)stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = Scan_string5616__;
    stack1_3__ = Monocle_Calc_HexToColor__System_String(frame__.stack1_2__);
    frame__.stack0_0__->ClearColor = stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.WaveDashPage02.Added(Celeste.WaveDashPresentation)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage02_Added__Celeste_WaveDashPresentation_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage02* stack0_0__;
    Celeste_WaveDashPresentation* stack1_0__;
} Celeste_WaveDashPage02_Added__Celeste_WaveDashPresentation_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPage02_Added__Celeste_WaveDashPresentation(Celeste_WaveDashPage02* this__, Celeste_WaveDashPresentation* presentation)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage02_Added__Celeste_WaveDashPresentation_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = presentation;
    Celeste_WaveDashPage_Added__Celeste_WaveDashPresentation((Celeste_WaveDashPage*)frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.WaveDashPage02.Routine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage02_Routine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage02__Routine_d__7* stack0_1__;
    Celeste_WaveDashPage02__Routine_d__7* stack1_0__;
    Celeste_WaveDashPage02* stack2_0__;
} Celeste_WaveDashPage02_Routine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_WaveDashPage02_Routine(Celeste_WaveDashPage02* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage02_Routine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_WaveDashPage02__Routine_d__7);
    Celeste_WaveDashPage02__Routine_d__7__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_WaveDashPage02__Routine_d__7, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.WaveDashPage02.Update()

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPage02_Update(Celeste_WaveDashPage02* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Virtual: Celeste.WaveDashPage02.Render()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_WaveDashPage02_Render_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage02_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* mTexture;
    Celeste_WaveDashPage02* stack0_0__;
    System_Collections_Generic_List_WaveDashPage02_TitleText_* stack0_1__;
    Celeste_WaveDashPage02_TitleText* stack0_5__;
    Celeste_FancyText_Text* stack0_6__;
    Celeste_WaveDashPresentation* stack0_8__;
    Monocle_Atlas* stack0_9__;
    Monocle_MTexture* stack0_10__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_12__;
    System_String* stack0_13__;
    System_String* stack1_2__;
    Celeste_WaveDashPage02* stack1_3__;
    Monocle_Ease_Easer* stack1_5__;
    Monocle_MTexture* stack2_2__;
    Celeste_WaveDashPage02* stack2_4__;
    Microsoft_Xna_Framework_Graphics_BlendState* stack2_5__;
    Celeste_WaveDashPage02* stack3_3__;
    Microsoft_Xna_Framework_Graphics_SamplerState* stack3_5__;
    Celeste_WaveDashPage02* stack4_1__;
    Celeste_WaveDashPage02* stack5_3__;
    Celeste_WaveDashPage02* stack6_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_WaveDashPage02_TitleText__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_WaveDashPage02_TitleText__Enumerator* stack0_2___value_ptr__;
} Celeste_WaveDashPage02_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPage02_Render(Celeste_WaveDashPage02* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_WaveDashPage02_TitleText__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);
    volatile float num = 0.0f;
    volatile Microsoft_Xna_Framework_Matrix val;
    memset((void*)&val, 0x00, sizeof val);
    volatile System_Nullable_Matrix_ local4__;
    memset((void*)&local4__, 0x00, sizeof local4__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_WaveDashPage02_TitleText__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_WaveDashPage02_TitleText__Enumerator* stack0_3__;
    bool stack0_4__;
    float stack0_7__;
    Microsoft_Xna_Framework_Matrix stack0_11__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_4__;
    Microsoft_Xna_Framework_Matrix stack1_6__;
    untyped_ptr stack1_7__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_3__;
    untyped_ptr stack2_6__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    Microsoft_Xna_Framework_Color stack3_2__;
    int32_t stack3_4__;
    untyped_ptr stack3_6__;
    float stack4_0__;
    untyped_ptr stack4_2__;
    Microsoft_Xna_Framework_Color stack4_3__;
    int32_t stack5_0__;
    untyped_ptr stack5_1__;
    float stack5_2__;
    int32_t stack6_1__;
    untyped_ptr stack6_2__;
    float stack6_3__;
    Microsoft_Xna_Framework_Matrix stack7_0__;
    System_Nullable_Matrix_ stack7_1__;
    System_Nullable_Matrix_* stack7_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage02_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 21, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_WaveDashPage02_TitleText__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_WaveDashPage02_TitleText__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->title;
    stack0_2__ = System_Collections_Generic_List_WaveDashPage02_TitleText__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Celeste_WaveDashPage02_Render_ExceptionFilter0__)
    {
        goto IL_001a;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_WaveDashPage02_TitleText__Enumerator_get_Current(stack0_3__);
        Celeste_WaveDashPage02_TitleText_Render(frame__.stack0_5__);
    IL_001a:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_WaveDashPage02_TitleText__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_WaveDashPage02_TitleText__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0033);
    }
    il2c_end_try(nest0);
IL_0033:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->list;
    if (frame__.stack0_6__ == NULL) goto IL_0075;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->list;
    stack1_0__ = 160.0f;
    stack2_0__ = 260.0f;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_0__, stack2_0__);
    stack2_0__ = 0.0f;
    stack3_0__ = 0.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack3_1__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_0__ = 1.0f;
    stack5_0__ = 0;
    frame__.stack6_0__ = this__;
    stack6_1__ = frame__.stack6_0__->listIndex;
    Celeste_FancyText_Text_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Int32_System_Int32(frame__.stack0_6__, stack1_1__, stack2_1__, stack3_1__, stack4_0__, stack5_0__, stack6_1__);
IL_0075:
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->impossibleEase;
    stack1_0__ = 0.0f;
    if (!(stack0_7__ > stack1_0__)) goto IL_01cf;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->Presentation;
    frame__.stack0_9__ = Celeste_WaveDashPresentation_get_Gfx(frame__.stack0_8__);
    frame__.stack1_2__ = Scan_string5617__;
    frame__.stack0_10__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_9__, frame__.stack1_2__);
    frame__.mTexture = frame__.stack0_10__;
    stack0_7__ = 0.75f;
    num = stack0_7__;
    frame__.stack0_10__ = frame__.mTexture;
    frame__.stack1_3__ = this__;
    stack1_4__ = Celeste_WaveDashPage_get_Width((Celeste_WaveDashPage*)frame__.stack1_3__);
    stack1_0__ = (float)stack1_4__;
    frame__.stack2_2__ = frame__.mTexture;
    stack2_3__ = Monocle_MTexture_get_Width(frame__.stack2_2__);
    stack2_0__ = (float)stack2_3__;
    stack3_0__ = num;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack2_4__ = this__;
    stack2_3__ = Celeste_WaveDashPage_get_Height((Celeste_WaveDashPage*)frame__.stack2_4__);
    stack2_0__ = (float)stack2_3__;
    stack3_0__ = 640.0f;
    frame__.stack4_1__ = this__;
    stack4_0__ = frame__.stack4_1__->impossibleEase;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack2_0__ = stack2_0__ - stack3_0__;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_0__, stack2_0__);
    stack2_1__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack3_2__ = Microsoft_Xna_Framework_Color_get_White();
    stack4_0__ = num;
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(frame__.stack0_10__, stack1_1__, stack2_1__, stack3_2__, stack4_0__);
    stack0_7__ = -0.5f;
    frame__.stack1_5__ = *Monocle_Ease_CubeIn_REF__;
    stack2_0__ = 1.0f;
    frame__.stack3_3__ = this__;
    stack3_0__ = frame__.stack3_3__->impossibleEase;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack1_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack1_5__, stack2_0__);
    stack2_0__ = 8.0f;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack0_7__ = stack0_7__ + stack1_0__;
    stack0_11__ = Microsoft_Xna_Framework_Matrix_CreateRotationZ__System_Single(stack0_7__);
    frame__.stack1_3__ = this__;
    stack1_4__ = Celeste_WaveDashPage_get_Width((Celeste_WaveDashPage*)frame__.stack1_3__);
    stack2_3__ = 500;
    stack1_4__ = stack1_4__ - stack2_3__;
    stack1_0__ = (float)stack1_4__;
    frame__.stack2_4__ = this__;
    stack2_3__ = Celeste_WaveDashPage_get_Height((Celeste_WaveDashPage*)frame__.stack2_4__);
    stack3_4__ = 600;
    stack2_3__ = stack2_3__ - stack3_4__;
    stack2_0__ = (float)stack2_3__;
    stack3_0__ = 0.0f;
    stack1_6__ = Microsoft_Xna_Framework_Matrix_CreateTranslation__System_Single_System_Single_System_Single(stack1_0__, stack2_0__, stack3_0__);
    stack0_11__ = Microsoft_Xna_Framework_Matrix_op_Multiply__Microsoft_Xna_Framework_Matrix_Microsoft_Xna_Framework_Matrix(stack0_11__, stack1_6__);
    val = stack0_11__;
    frame__.stack0_12__ = Monocle_Draw_get_SpriteBatch();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_End(frame__.stack0_12__);
    frame__.stack0_12__ = Monocle_Draw_get_SpriteBatch();
    stack1_4__ = 0;
    frame__.stack2_5__ = *Microsoft_Xna_Framework_Graphics_BlendState_AlphaBlend_REF__;
    frame__.stack3_5__ = *Microsoft_Xna_Framework_Graphics_SamplerState_LinearClamp_REF__;
    stack4_2__ = NULL;
    stack5_1__ = NULL;
    stack6_2__ = NULL;
    stack7_0__ = val;
    memset(&stack7_1__, 0x00, sizeof(System_Nullable_Matrix_));
    System_Nullable_Matrix___ctor__Microsoft_Xna_Framework_Matrix(&stack7_1__, stack7_0__);
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Begin__Microsoft_Xna_Framework_Graphics_SpriteSortMode_Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState_Microsoft_Xna_Framework_Graphics_DepthStencilState_Microsoft_Xna_Framework_Graphics_RasterizerState_Microsoft_Xna_Framework_Graphics_Effect_System_Nullable_Matrix_(frame__.stack0_12__, (Microsoft_Xna_Framework_Graphics_SpriteSortMode)stack1_4__, frame__.stack2_5__, frame__.stack3_5__, (Microsoft_Xna_Framework_Graphics_DepthStencilState*)stack4_2__, (Microsoft_Xna_Framework_Graphics_RasterizerState*)stack5_1__, (Microsoft_Xna_Framework_Graphics_Effect*)stack6_2__, stack7_1__);
    frame__.stack0_13__ = Scan_string5618__;
    stack1_7__ = NULL;
    frame__.stack0_13__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack0_13__, (Celeste_Language*)stack1_7__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack2_0__ = 0.5f;
    stack3_0__ = 0.5f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack3_1__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_0__ = 2.0f;
    stack5_2__ = 1.0f;
    frame__.stack6_0__ = this__;
    stack6_3__ = frame__.stack6_0__->impossibleEase;
    stack5_2__ = stack5_2__ - stack6_3__;
    stack6_3__ = 0.5f;
    stack5_2__ = stack5_2__ * stack6_3__;
    stack4_0__ = stack4_0__ + stack5_2__;
    stack3_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_1__, stack4_0__);
    stack4_3__ = Microsoft_Xna_Framework_Color_get_Black();
    frame__.stack5_3__ = this__;
    stack5_2__ = frame__.stack5_3__->impossibleEase;
    stack4_3__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_3__, stack5_2__);
    Celeste_ActiveFont_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_13__, stack1_1__, stack2_1__, stack3_1__, stack4_3__);
    frame__.stack0_12__ = Monocle_Draw_get_SpriteBatch();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_End(frame__.stack0_12__);
    frame__.stack0_12__ = Monocle_Draw_get_SpriteBatch();
    stack1_4__ = 0;
    stack2_6__ = NULL;
    stack3_6__ = NULL;
    stack4_2__ = NULL;
    stack5_1__ = NULL;
    stack6_2__ = NULL;
    stack7_2__ = &local4__;
    memset(stack7_2__, 0x00, sizeof(System_Nullable_Matrix_));
    stack7_1__ = local4__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Begin__Microsoft_Xna_Framework_Graphics_SpriteSortMode_Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState_Microsoft_Xna_Framework_Graphics_DepthStencilState_Microsoft_Xna_Framework_Graphics_RasterizerState_Microsoft_Xna_Framework_Graphics_Effect_System_Nullable_Matrix_(frame__.stack0_12__, (Microsoft_Xna_Framework_Graphics_SpriteSortMode)stack1_4__, (Microsoft_Xna_Framework_Graphics_BlendState*)stack2_6__, (Microsoft_Xna_Framework_Graphics_SamplerState*)stack3_6__, (Microsoft_Xna_Framework_Graphics_DepthStencilState*)stack4_2__, (Microsoft_Xna_Framework_Graphics_RasterizerState*)stack5_1__, (Microsoft_Xna_Framework_Graphics_Effect*)stack6_2__, stack7_1__);
IL_01cf:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_WaveDashPage02_VTABLE_DECL__ Celeste_WaveDashPage02_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Celeste_WaveDashPresentation*))Celeste_WaveDashPage02_Added__Celeste_WaveDashPresentation,
    (void (*)(void*))Celeste_WaveDashPage02_Render,
    (System_Collections_IEnumerator* (*)(void*))Celeste_WaveDashPage02_Routine,
    (void (*)(void*))Celeste_WaveDashPage02_Update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_WaveDashPage02, "Celeste.WaveDashPage02", IL2C_TYPE_REFERENCE, sizeof(Celeste_WaveDashPage02), Celeste_WaveDashPage, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WaveDashPage02, title)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WaveDashPage02, list)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.WaveDashPage02.TitleText

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.WaveDashPage02.TitleText.<Stamp>d__6

extern /* public sealed */ void Celeste_WaveDashPage02_TitleText__Stamp_d__6__ctor__System_Int32(Celeste_WaveDashPage02_TitleText__Stamp_d__6* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_WaveDashPage02_TitleText__Stamp_d__6_System_IDisposable_Dispose(Celeste_WaveDashPage02_TitleText__Stamp_d__6* this__);
extern /* private sealed */ System_Object* Celeste_WaveDashPage02_TitleText__Stamp_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_WaveDashPage02_TitleText__Stamp_d__6* this__);
extern /* private sealed */ void Celeste_WaveDashPage02_TitleText__Stamp_d__6_System_Collections_IEnumerator_Reset(Celeste_WaveDashPage02_TitleText__Stamp_d__6* this__);
extern /* private sealed */ System_Object* Celeste_WaveDashPage02_TitleText__Stamp_d__6_System_Collections_IEnumerator_get_Current(Celeste_WaveDashPage02_TitleText__Stamp_d__6* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.WaveDashPage02.TitleText.<Stamp>d__6

///////////////////////////////////////
// [3] Celeste.WaveDashPage02.TitleText.<Stamp>d__6..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage02_TitleText__Stamp_d__6__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage02_TitleText__Stamp_d__6* stack0_0__;
} Celeste_WaveDashPage02_TitleText__Stamp_d__6__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPage02_TitleText__Stamp_d__6__ctor__System_Int32(Celeste_WaveDashPage02_TitleText__Stamp_d__6* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage02_TitleText__Stamp_d__6__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.WaveDashPage02.TitleText.<Stamp>d__6.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPage02_TitleText__Stamp_d__6_System_IDisposable_Dispose(Celeste_WaveDashPage02_TitleText__Stamp_d__6* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.WaveDashPage02.TitleText.<Stamp>d__6.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage02_TitleText__Stamp_d__6_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage02_TitleText* local1__;
    Celeste_WaveDashPage02_TitleText__Stamp_d__6* stack0_0__;
    Celeste_WaveDashPage02_TitleText* stack0_2__;
    il2c_boxedtype(System_Single)* stack1_2__;
    Celeste_WaveDashPage02_TitleText* stack1_3__;
} Celeste_WaveDashPage02_TitleText__Stamp_d__6_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_WaveDashPage02_TitleText__Stamp_d__6_MoveNext(Celeste_WaveDashPage02_TitleText__Stamp_d__6* this__)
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
    float stack1_1__;
    untyped_ptr stack1_4__;
    float stack2_0__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage02_TitleText__Stamp_d__6_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0022;
    if ((uint32_t)stack0_1__ == 1u) goto IL_005c;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0089;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_0063;
IL_002b:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_1__ = frame__.stack1_3__->ease;
    stack2_0__ = 1.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 4.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_0__);
    frame__.stack0_2__->ease = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_4__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_005c:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0063:
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->ease;
    stack1_1__ = 1.0f;
    if (stack0_3__ < stack1_1__) goto IL_002b;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.2f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0089:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.WaveDashPage02.TitleText.<Stamp>d__6.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage02_TitleText__Stamp_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage02_TitleText__Stamp_d__6* stack0_0__;
    System_Object* stack0_1__;
} Celeste_WaveDashPage02_TitleText__Stamp_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_WaveDashPage02_TitleText__Stamp_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_WaveDashPage02_TitleText__Stamp_d__6* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage02_TitleText__Stamp_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.WaveDashPage02.TitleText.<Stamp>d__6.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage02_TitleText__Stamp_d__6_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_WaveDashPage02_TitleText__Stamp_d__6_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPage02_TitleText__Stamp_d__6_System_Collections_IEnumerator_Reset(Celeste_WaveDashPage02_TitleText__Stamp_d__6* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage02_TitleText__Stamp_d__6_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.WaveDashPage02.TitleText.<Stamp>d__6.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage02_TitleText__Stamp_d__6_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage02_TitleText__Stamp_d__6* stack0_0__;
    System_Object* stack0_1__;
} Celeste_WaveDashPage02_TitleText__Stamp_d__6_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_WaveDashPage02_TitleText__Stamp_d__6_System_Collections_IEnumerator_get_Current(Celeste_WaveDashPage02_TitleText__Stamp_d__6* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage02_TitleText__Stamp_d__6_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_WaveDashPage02_TitleText__Stamp_d__6_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_WaveDashPage02_TitleText__Stamp_d__6, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_WaveDashPage02_TitleText__Stamp_d__6_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_WaveDashPage02_TitleText__Stamp_d__6_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_WaveDashPage02_TitleText__Stamp_d__6, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_WaveDashPage02_TitleText__Stamp_d__6_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_WaveDashPage02_TitleText__Stamp_d__6_MoveNext,
    .Reset = (void (*)(void*))Celeste_WaveDashPage02_TitleText__Stamp_d__6_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_WaveDashPage02_TitleText__Stamp_d__6_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_WaveDashPage02_TitleText__Stamp_d__6, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_WaveDashPage02_TitleText__Stamp_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_WaveDashPage02_TitleText__Stamp_d__6, "Celeste.WaveDashPage02+TitleText+<Stamp>d__6", IL2C_TYPE_REFERENCE, sizeof(Celeste_WaveDashPage02_TitleText__Stamp_d__6), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WaveDashPage02_TitleText__Stamp_d__6, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WaveDashPage02_TitleText__Stamp_d__6, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_WaveDashPage02_TitleText__Stamp_d__6, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_WaveDashPage02_TitleText__Stamp_d__6, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_WaveDashPage02_TitleText__Stamp_d__6, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.WaveDashPage02

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.WaveDashPage02.TitleText

extern float* Celeste_WaveDashPage02_TitleText_Scale_HANDLER__(void);
/* public const */ #define Celeste_WaveDashPage02_TitleText_Scale_REF__ (Celeste_WaveDashPage02_TitleText_Scale_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.WaveDashPage02.TitleText

extern /* public */ void Celeste_WaveDashPage02_TitleText__ctor__Microsoft_Xna_Framework_Vector2_System_String(Celeste_WaveDashPage02_TitleText* this__, Microsoft_Xna_Framework_Vector2 pos, System_String* text);
extern /* public */ System_Collections_IEnumerator* Celeste_WaveDashPage02_TitleText_Stamp(Celeste_WaveDashPage02_TitleText* this__);
extern /* public */ void Celeste_WaveDashPage02_TitleText_Render(Celeste_WaveDashPage02_TitleText* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_WaveDashPage02_TitleText_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Celeste_WaveDashPage02_TitleText_Scale = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_WaveDashPage02_TitleText__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_WaveDashPage02_TitleText_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

float* Celeste_WaveDashPage02_TitleText_Scale_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_WaveDashPage02_TitleText_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_WaveDashPage02_TitleText__TryIntialize__();
    }
    return &Celeste_WaveDashPage02_TitleText_Scale;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.WaveDashPage02.TitleText

///////////////////////////////////////
// [3] Celeste.WaveDashPage02.TitleText..ctor(Microsoft.Xna.Framework.Vector2,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage02_TitleText__ctor__Microsoft_Xna_Framework_Vector2_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage02_TitleText* stack0_0__;
    System_String* stack1_1__;
} Celeste_WaveDashPage02_TitleText__ctor__Microsoft_Xna_Framework_Vector2_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPage02_TitleText__ctor__Microsoft_Xna_Framework_Vector2_System_String(Celeste_WaveDashPage02_TitleText* this__, Microsoft_Xna_Framework_Vector2 pos, System_String* text)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_2__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage02_TitleText__ctor__Microsoft_Xna_Framework_Vector2_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = pos;
    frame__.stack0_0__->Position = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = text;
    frame__.stack0_0__->Text = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = text;
    stack1_0__ = Celeste_ActiveFont_Measure__System_String(frame__.stack1_1__);
    stack1_2__ = stack1_0__.X;
    stack2_0__ = 1.5f;
    stack1_2__ = stack1_2__ * stack2_0__;
    frame__.stack0_0__->Width = stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.WaveDashPage02.TitleText.Stamp()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage02_TitleText_Stamp_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage02_TitleText__Stamp_d__6* stack0_1__;
    Celeste_WaveDashPage02_TitleText__Stamp_d__6* stack1_0__;
    Celeste_WaveDashPage02_TitleText* stack2_0__;
} Celeste_WaveDashPage02_TitleText_Stamp_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_WaveDashPage02_TitleText_Stamp(Celeste_WaveDashPage02_TitleText* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage02_TitleText_Stamp_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_WaveDashPage02_TitleText__Stamp_d__6);
    Celeste_WaveDashPage02_TitleText__Stamp_d__6__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_WaveDashPage02_TitleText__Stamp_d__6, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.WaveDashPage02.TitleText.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage02_TitleText_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage02_TitleText* stack0_0__;
    System_String* stack0_3__;
    Celeste_WaveDashPage02_TitleText* stack1_1__;
    Celeste_WaveDashPage02_TitleText* stack2_1__;
    Monocle_Ease_Easer* stack3_0__;
    Celeste_WaveDashPage02_TitleText* stack4_0__;
} Celeste_WaveDashPage02_TitleText_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPage02_TitleText_Render(Celeste_WaveDashPage02_TitleText* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 scale;
    memset(&scale, 0x00, sizeof scale);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_2__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    float stack4_1__;
    Microsoft_Xna_Framework_Color stack4_2__;
    float stack5_0__;
    Microsoft_Xna_Framework_Color stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage02_TitleText_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->ease;
    stack1_0__ = 0.0f;
    if (stack0_1__ <= stack1_0__) goto IL_0098;
    stack0_2__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack1_0__ = 1.0f;
    stack2_0__ = 1.0f;
    frame__.stack3_0__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->ease;
    stack3_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_0__, stack4_1__);
    stack2_0__ = stack2_0__ - stack3_1__;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_2__, stack1_0__);
    stack1_0__ = 1.5f;
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_2__, stack1_0__);
    scale = stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Text;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->Width;
    stack3_1__ = 2.0f;
    stack2_0__ = stack2_0__ / stack3_1__;
    stack3_1__ = Celeste_ActiveFont_get_LineHeight();
    stack4_1__ = 0.5f;
    stack3_1__ = stack3_1__ * stack4_1__;
    stack4_1__ = 1.5f;
    stack3_1__ = stack3_1__ * stack4_1__;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_0__, stack3_1__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_2__);
    stack2_0__ = 0.5f;
    stack3_1__ = 0.5f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_0__, stack3_1__);
    stack3_2__ = scale;
    stack4_2__ = Microsoft_Xna_Framework_Color_get_White();
    stack5_0__ = 2.0f;
    stack6_0__ = Microsoft_Xna_Framework_Color_get_Black();
    Celeste_ActiveFont_DrawOutline__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_3__, stack1_2__, stack2_2__, stack3_2__, stack4_2__, stack5_0__, stack6_0__);
IL_0098:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_WaveDashPage02_TitleText, "Celeste.WaveDashPage02+TitleText", IL2C_TYPE_REFERENCE, sizeof(Celeste_WaveDashPage02_TitleText), System_Object, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WaveDashPage02_TitleText, Text)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_WaveDashPage02_TitleText, Microsoft_Xna_Framework_Vector2, Position)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.WaveDashPage02

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.WaveDashPage02.<Routine>d__7

extern /* public sealed */ void Celeste_WaveDashPage02__Routine_d__7__ctor__System_Int32(Celeste_WaveDashPage02__Routine_d__7* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_WaveDashPage02__Routine_d__7_System_IDisposable_Dispose(Celeste_WaveDashPage02__Routine_d__7* this__);
extern /* private sealed */ System_Object* Celeste_WaveDashPage02__Routine_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_WaveDashPage02__Routine_d__7* this__);
extern /* private sealed */ void Celeste_WaveDashPage02__Routine_d__7_System_Collections_IEnumerator_Reset(Celeste_WaveDashPage02__Routine_d__7* this__);
extern /* private sealed */ System_Object* Celeste_WaveDashPage02__Routine_d__7_System_Collections_IEnumerator_get_Current(Celeste_WaveDashPage02__Routine_d__7* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.WaveDashPage02.<Routine>d__7

///////////////////////////////////////
// [3] Celeste.WaveDashPage02.<Routine>d__7..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage02__Routine_d__7__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage02__Routine_d__7* stack0_0__;
} Celeste_WaveDashPage02__Routine_d__7__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPage02__Routine_d__7__ctor__System_Int32(Celeste_WaveDashPage02__Routine_d__7* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage02__Routine_d__7__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.WaveDashPage02.<Routine>d__7.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPage02__Routine_d__7_System_IDisposable_Dispose(Celeste_WaveDashPage02__Routine_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.WaveDashPage02.<Routine>d__7.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage02__Routine_d__7_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage02* local1__;
    Celeste_WaveDashPage02__Routine_d__7* stack0_0__;
    Celeste_WaveDashPage02* stack0_2__;
    System_String* stack0_5__;
    FMOD_Studio_EventInstance* stack0_6__;
    System_Collections_Generic_List_WaveDashPage02_TitleText_* stack0_8__;
    Celeste_FancyText_Text* stack0_9__;
    System_Collections_Generic_List_FancyText_Node_* stack0_10__;
    Celeste_FancyText_Node* stack0_11__;
    Celeste_FancyText_NewLine* stack0_12__;
    System_String* stack1_1__;
    il2c_arraytype(System_String)* stack1_2__;
    Celeste_WaveDashPage02__Routine_d__7* stack1_7__;
    Celeste_WaveDashPage02* stack1_9__;
    System_Collections_IEnumerator* stack1_10__;
    Celeste_FancyText_Text* stack1_11__;
    System_Collections_Generic_List_FancyText_Node_* stack1_12__;
    Celeste_WaveDashPage02_TitleText* stack1_13__;
    il2c_boxedtype(System_Single)* stack1_14__;
    Celeste_WaveDashPage02__Routine_d__7* stack2_3__;
    Celeste_WaveDashPage02_TitleText* stack2_4__;
    Celeste_WaveDashPage02* stack2_5__;
    il2c_arraytype(System_String)* stack2_6__;
    System_String* stack2_7__;
    Celeste_WaveDashPage02__Routine_d__7* stack3_3__;
} Celeste_WaveDashPage02__Routine_d__7_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_WaveDashPage02__Routine_d__7_MoveNext(Celeste_WaveDashPage02__Routine_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local2__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_3__;
    float* stack0_4__;
    float stack0_7__;
    int32_t stack1_0__;
    float stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    float* stack1_5__;
    untyped_ptr stack1_6__;
    uintptr_t stack1_8__;
    untyped_ptr stack2_0__;
    int32_t stack2_1__;
    float stack2_2__;
    int32_t stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    float stack3_2__;
    float stack4_0__;
    Microsoft_Xna_Framework_Color stack5_0__;
    System_Nullable_Color_ stack5_1__;
    float stack6_0__;
    untyped_ptr stack6_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage02__Routine_d__7_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 25 };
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0032;
    if ((uint32_t)stack0_1__ == 1u) goto IL_00bc;
    if ((uint32_t)stack0_1__ == 2u) goto IL_012f;
    if ((uint32_t)stack0_1__ == 3u) goto IL_01b0;
    if ((uint32_t)stack0_1__ == 4u) goto IL_0203;
    if ((uint32_t)stack0_1__ == 5u) goto IL_0248;
    if ((uint32_t)stack0_1__ == 6u) goto IL_0287;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0032:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = Scan_string5619__;
    stack2_0__ = NULL;
    frame__.stack1_1__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_1__, (Celeste_Language*)stack2_0__);
    stack2_1__ = 124;
    stack3_0__ = 0;
    frame__.stack1_2__ = System_String_Split__System_Char_System_StringSplitOptions(frame__.stack1_1__, (wchar_t)stack2_1__, (System_StringSplitOptions)stack3_0__);
    frame__.stack0_0__->_text_5__2 = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 128.0f;
    stack2_2__ = 128.0f;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_4__, stack1_3__, stack2_2__);
    frame__.stack0_0__->_pos_5__3 = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->_i_5__5 = stack1_0__;
    goto IL_0107;
IL_0073:
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = this__;
    stack1_4__ = frame__.stack1_7__->_pos_5__3;
    frame__.stack2_3__ = this__;
    frame__.stack2_6__ = frame__.stack2_3__->_text_5__2;
    frame__.stack3_3__ = this__;
    stack3_0__ = frame__.stack3_3__->_i_5__5;
    frame__.stack2_7__ = il2c_array_item(frame__.stack2_6__, System_String*, stack3_0__);
    frame__.stack1_13__ = il2c_get_uninitialized_object(Celeste_WaveDashPage02_TitleText);
    Celeste_WaveDashPage02_TitleText__ctor__Microsoft_Xna_Framework_Vector2_System_String(frame__.stack1_13__, stack1_4__, frame__.stack2_7__);
    frame__.stack0_0__->_item_5__6 = frame__.stack1_13__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->title;
    frame__.stack1_7__ = this__;
    frame__.stack1_13__ = frame__.stack1_7__->_item_5__6;
    System_Collections_Generic_List_WaveDashPage02_TitleText__Add__Celeste_WaveDashPage02_TitleText(frame__.stack0_8__, frame__.stack1_13__);
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = this__;
    frame__.stack1_13__ = frame__.stack1_7__->_item_5__6;
    frame__.stack1_10__ = Celeste_WaveDashPage02_TitleText_Stamp(frame__.stack1_13__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00bc:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_3__ = &frame__.stack0_0__->_pos_5__3;
    stack0_4__ = &stack0_3__->X;
    stack1_5__ = stack0_4__;
    stack1_3__ = *stack1_5__;
    frame__.stack2_3__ = this__;
    frame__.stack2_4__ = frame__.stack2_3__->_item_5__6;
    stack2_2__ = frame__.stack2_4__->Width;
    stack3_0__ = 32;
    stack3_1__ = Celeste_ActiveFont_Measure__System_Char((wchar_t)stack3_0__);
    stack3_2__ = stack3_1__.X;
    stack4_0__ = 1.5f;
    stack3_2__ = stack3_2__ * stack4_0__;
    stack2_2__ = stack2_2__ + stack3_2__;
    stack1_3__ = stack1_3__ + stack2_2__;
    *stack0_4__ = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_6__ = NULL;
    frame__.stack0_0__->_item_5__6 = (Celeste_WaveDashPage02_TitleText*)stack1_6__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_i_5__5;
    local2__ = stack0_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = local2__;
    stack2_1__ = 1;
    stack1_0__ = stack1_0__ + stack2_1__;
    frame__.stack0_0__->_i_5__5 = stack1_0__;
IL_0107:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_i_5__5;
    frame__.stack1_7__ = this__;
    frame__.stack1_2__ = frame__.stack1_7__->_text_5__2;
    stack1_8__ = (uintptr_t)frame__.stack1_2__->Length;
    stack1_0__ = (int32_t)stack1_8__;
    if (stack0_1__ < stack1_0__) goto IL_0073;
    frame__.stack0_0__ = this__;
    frame__.stack1_9__ = frame__.local1__;
    frame__.stack1_10__ = Celeste_WaveDashPage_PressButton((Celeste_WaveDashPage*)frame__.stack1_9__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_012f:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = Scan_string5620__;
    stack2_0__ = NULL;
    frame__.stack1_1__ = Celeste_Dialog_Get__System_String_Celeste_Language(frame__.stack1_1__, (Celeste_Language*)stack2_0__);
    frame__.stack2_5__ = frame__.local1__;
    stack2_1__ = Celeste_WaveDashPage_get_Width((Celeste_WaveDashPage*)frame__.stack2_5__);
    stack3_0__ = 32;
    stack4_0__ = 1.0f;
    stack5_0__ = Microsoft_Xna_Framework_Color_get_Black();
    stack6_0__ = 0.7f;
    stack5_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack5_0__, stack6_0__);
    memset(&stack5_1__, 0x00, sizeof(System_Nullable_Color_));
    System_Nullable_Color___ctor__Microsoft_Xna_Framework_Color(&stack5_1__, stack5_0__);
    stack6_1__ = NULL;
    frame__.stack1_11__ = Celeste_FancyText_Parse__System_String_System_Int32_System_Int32_System_Single_System_Nullable_Color__Celeste_Language(frame__.stack1_1__, stack2_1__, stack3_0__, stack4_0__, stack5_1__, (Celeste_Language*)stack6_1__);
    frame__.stack0_2__->list = frame__.stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.0f;
    frame__.stack0_0__->_delay_5__4 = stack1_3__;
    goto IL_0218;
IL_017e:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->list;
    frame__.stack0_10__ = frame__.stack0_9__->Nodes;
    frame__.stack1_9__ = frame__.local1__;
    stack1_0__ = frame__.stack1_9__->listIndex;
    frame__.stack0_11__ = System_Collections_Generic_List_FancyText_Node__get_Item__System_Int32(frame__.stack0_10__, stack1_0__);
    frame__.stack0_12__ = il2c_isinst(frame__.stack0_11__, Celeste_FancyText_NewLine);
    if (frame__.stack0_12__ == NULL) goto IL_01b9;
    frame__.stack0_0__ = this__;
    frame__.stack1_9__ = frame__.local1__;
    frame__.stack1_10__ = Celeste_WaveDashPage_PressButton((Celeste_WaveDashPage*)frame__.stack1_9__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01b0:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_020a;
IL_01b9:
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = this__;
    stack1_3__ = frame__.stack1_7__->_delay_5__4;
    stack2_2__ = 0.008f;
    stack1_3__ = stack1_3__ + stack2_2__;
    frame__.stack0_0__->_delay_5__4 = stack1_3__;
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->_delay_5__4;
    stack1_3__ = 0.016f;
    if (!(stack0_7__ >= stack1_3__)) goto IL_020a;
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = this__;
    stack1_3__ = frame__.stack1_7__->_delay_5__4;
    stack2_2__ = 0.016f;
    stack1_3__ = stack1_3__ - stack2_2__;
    frame__.stack0_0__->_delay_5__4 = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.016f;
    frame__.stack1_14__ = il2c_box(&stack1_3__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_14__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0203:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_020a:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_9__ = frame__.local1__;
    stack1_0__ = frame__.stack1_9__->listIndex;
    stack2_1__ = 1;
    stack1_0__ = stack1_0__ + stack2_1__;
    frame__.stack0_2__->listIndex = stack1_0__;
IL_0218:
    frame__.stack0_2__ = frame__.local1__;
    stack0_1__ = frame__.stack0_2__->listIndex;
    frame__.stack1_9__ = frame__.local1__;
    frame__.stack1_11__ = frame__.stack1_9__->list;
    frame__.stack1_12__ = frame__.stack1_11__->Nodes;
    stack1_0__ = System_Collections_Generic_List_FancyText_Node__get_Count(frame__.stack1_12__);
    if (stack0_1__ < stack1_0__) goto IL_017e;
    frame__.stack0_0__ = this__;
    frame__.stack1_9__ = frame__.local1__;
    frame__.stack1_10__ = Celeste_WaveDashPage_PressButton((Celeste_WaveDashPage*)frame__.stack1_9__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0248:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_5__ = Scan_string5128__;
    frame__.stack0_6__ = Celeste_Audio_Play__System_String(frame__.stack0_5__);
    goto IL_028e;
IL_025c:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_9__ = frame__.local1__;
    stack1_3__ = frame__.stack1_9__->impossibleEase;
    stack2_2__ = 1.0f;
    stack3_2__ = Monocle_Engine_get_DeltaTime();
    stack1_3__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_3__, stack2_2__, stack3_2__);
    frame__.stack0_2__->impossibleEase = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_6__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0287:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_028e:
    frame__.stack0_2__ = frame__.local1__;
    stack0_7__ = frame__.stack0_2__->impossibleEase;
    stack1_3__ = 1.0f;
    if (stack0_7__ < stack1_3__) goto IL_025c;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.WaveDashPage02.<Routine>d__7.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage02__Routine_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage02__Routine_d__7* stack0_0__;
    System_Object* stack0_1__;
} Celeste_WaveDashPage02__Routine_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_WaveDashPage02__Routine_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_WaveDashPage02__Routine_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage02__Routine_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.WaveDashPage02.<Routine>d__7.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage02__Routine_d__7_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_WaveDashPage02__Routine_d__7_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPage02__Routine_d__7_System_Collections_IEnumerator_Reset(Celeste_WaveDashPage02__Routine_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage02__Routine_d__7_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.WaveDashPage02.<Routine>d__7.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage02__Routine_d__7_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage02__Routine_d__7* stack0_0__;
    System_Object* stack0_1__;
} Celeste_WaveDashPage02__Routine_d__7_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_WaveDashPage02__Routine_d__7_System_Collections_IEnumerator_get_Current(Celeste_WaveDashPage02__Routine_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage02__Routine_d__7_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_WaveDashPage02__Routine_d__7_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_WaveDashPage02__Routine_d__7, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_WaveDashPage02__Routine_d__7_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_WaveDashPage02__Routine_d__7_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_WaveDashPage02__Routine_d__7, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_WaveDashPage02__Routine_d__7_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_WaveDashPage02__Routine_d__7_MoveNext,
    .Reset = (void (*)(void*))Celeste_WaveDashPage02__Routine_d__7_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_WaveDashPage02__Routine_d__7_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_WaveDashPage02__Routine_d__7, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_WaveDashPage02__Routine_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_WaveDashPage02__Routine_d__7, "Celeste.WaveDashPage02+<Routine>d__7", IL2C_TYPE_REFERENCE, sizeof(Celeste_WaveDashPage02__Routine_d__7), System_Object, 5, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WaveDashPage02__Routine_d__7, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WaveDashPage02__Routine_d__7, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WaveDashPage02__Routine_d__7, _text_5__2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_WaveDashPage02__Routine_d__7, Microsoft_Xna_Framework_Vector2, _pos_5__3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WaveDashPage02__Routine_d__7, _item_5__6)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_WaveDashPage02__Routine_d__7, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_WaveDashPage02__Routine_d__7, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_WaveDashPage02__Routine_d__7, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
