// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.WaveDashPage03

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.WaveDashPage03

///////////////////////////////////////
// [3] Celeste.WaveDashPage03..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage03__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage03* stack0_0__;
    System_String* stack1_1__;
} Celeste_WaveDashPage03__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPage03__ctor(Celeste_WaveDashPage03* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    Microsoft_Xna_Framework_Color stack1_2__;
    untyped_ptr stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage03__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_WaveDashPage__ctor((Celeste_WaveDashPage*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->Transition = (Celeste_WaveDashPage_Transitions)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = Scan_string5621__;
    stack1_2__ = Monocle_Calc_HexToColor__System_String(frame__.stack1_1__);
    frame__.stack0_0__->ClearColor = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = Scan_string5622__;
    stack2_0__ = NULL;
    frame__.stack1_1__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_1__, (Celeste_Language*)stack2_0__);
    frame__.stack0_0__->title = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = Scan_string18__;
    frame__.stack0_0__->titleDisplayed = frame__.stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.WaveDashPage03.Added(Celeste.WaveDashPresentation)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage03_Added__Celeste_WaveDashPresentation_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage03* stack0_0__;
    Celeste_WaveDashPresentation* stack1_0__;
    Monocle_Atlas* stack1_1__;
    Monocle_MTexture* stack1_2__;
    System_String* stack2_0__;
} Celeste_WaveDashPage03_Added__Celeste_WaveDashPresentation_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPage03_Added__Celeste_WaveDashPresentation(Celeste_WaveDashPage03* this__, Celeste_WaveDashPresentation* presentation)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage03_Added__Celeste_WaveDashPresentation_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = presentation;
    Celeste_WaveDashPage_Added__Celeste_WaveDashPresentation((Celeste_WaveDashPage*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = presentation;
    frame__.stack1_1__ = Celeste_WaveDashPresentation_get_Gfx(frame__.stack1_0__);
    frame__.stack2_0__ = Scan_string5623__;
    frame__.stack1_2__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_1__, frame__.stack2_0__);
    frame__.stack0_0__->clipArt = frame__.stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.WaveDashPage03.Routine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage03_Routine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage03__Routine_d__8* stack0_1__;
    Celeste_WaveDashPage03__Routine_d__8* stack1_0__;
    Celeste_WaveDashPage03* stack2_0__;
} Celeste_WaveDashPage03_Routine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_WaveDashPage03_Routine(Celeste_WaveDashPage03* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage03_Routine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_WaveDashPage03__Routine_d__8);
    Celeste_WaveDashPage03__Routine_d__8__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_WaveDashPage03__Routine_d__8, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.WaveDashPage03.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage03_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage03* stack0_0__;
    Celeste_AreaCompleteTitle* stack0_1__;
} Celeste_WaveDashPage03_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPage03_Update(Celeste_WaveDashPage03* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage03_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->easyText;
    if (frame__.stack0_1__ == NULL) goto IL_0013;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->easyText;
    frame__.stack0_1__->vptr0__->Update((Monocle_Entity*)frame__.stack0_1__);
IL_0013:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.WaveDashPage03.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage03_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage03* stack0_0__;
    System_String* stack0_1__;
    Monocle_MTexture* stack0_5__;
    Celeste_FancyText_Text* stack0_6__;
    Celeste_AreaCompleteTitle* stack0_7__;
    Celeste_WaveDashPage03* stack1_2__;
    Celeste_WaveDashPage03* stack2_2__;
    Celeste_WaveDashPage03* stack3_1__;
} Celeste_WaveDashPage03_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPage03_Render(Celeste_WaveDashPage03* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 scale;
    memset(&scale, 0x00, sizeof scale);
    float rotation = 0.0f;
    Microsoft_Xna_Framework_Color color;
    memset(&color, 0x00, sizeof color);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack0_3__;
    Microsoft_Xna_Framework_Color stack0_4__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_3__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_3__;
    Microsoft_Xna_Framework_Color stack2_4__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    float stack3_2__;
    int32_t stack3_3__;
    float stack4_0__;
    Microsoft_Xna_Framework_Color stack4_1__;
    float stack5_0__;
    int32_t stack5_1__;
    Microsoft_Xna_Framework_Color stack6_0__;
    int32_t stack6_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage03_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->titleDisplayed;
    stack1_0__ = 128.0f;
    stack2_0__ = 100.0f;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_0__, stack2_0__);
    stack2_1__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack3_0__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_0__ = 1.5f;
    stack3_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_0__, stack4_0__);
    stack4_1__ = Microsoft_Xna_Framework_Color_get_White();
    stack5_0__ = 2.0f;
    stack6_0__ = Microsoft_Xna_Framework_Color_get_Black();
    Celeste_ActiveFont_DrawOutline__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_1__, stack1_1__, stack2_1__, stack3_0__, stack4_1__, stack5_0__, stack6_0__);
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->clipArtEase;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ > stack1_0__)) goto IL_00d1;
    stack0_3__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack1_0__ = 1.0f;
    stack2_0__ = 1.0f;
    frame__.stack3_1__ = this__;
    stack3_2__ = frame__.stack3_1__->clipArtEase;
    stack2_0__ = stack2_0__ - stack3_2__;
    stack3_2__ = 3.0f;
    stack2_0__ = stack2_0__ * stack3_2__;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_3__, stack1_0__);
    stack1_0__ = 0.8f;
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_3__, stack1_0__);
    scale = stack0_3__;
    stack0_2__ = 1.0f;
    frame__.stack1_2__ = this__;
    stack1_0__ = frame__.stack1_2__->clipArtEase;
    stack0_2__ = stack0_2__ - stack1_0__;
    stack1_0__ = 8.0f;
    stack0_2__ = stack0_2__ * stack1_0__;
    rotation = stack0_2__;
    stack0_4__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack1_2__ = this__;
    stack1_0__ = frame__.stack1_2__->clipArtEase;
    stack0_4__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_4__, stack1_0__);
    color = stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->clipArt;
    frame__.stack1_2__ = this__;
    stack1_3__ = Celeste_WaveDashPage_get_Width((Celeste_WaveDashPage*)frame__.stack1_2__);
    stack1_0__ = (float)stack1_3__;
    stack2_0__ = 2.0f;
    stack1_0__ = stack1_0__ / stack2_0__;
    frame__.stack2_2__ = this__;
    stack2_3__ = Celeste_WaveDashPage_get_Height((Celeste_WaveDashPage*)frame__.stack2_2__);
    stack2_0__ = (float)stack2_3__;
    stack3_2__ = 2.0f;
    stack2_0__ = stack2_0__ / stack3_2__;
    stack3_2__ = 90.0f;
    stack2_0__ = stack2_0__ - stack3_2__;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_0__, stack2_0__);
    stack2_4__ = color;
    stack3_0__ = scale;
    stack4_0__ = rotation;
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_5__, stack1_1__, stack2_4__, stack3_0__, stack4_0__);
IL_00d1:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->infoText;
    if (frame__.stack0_6__ == NULL) goto IL_0122;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->infoText;
    frame__.stack1_2__ = this__;
    stack1_3__ = Celeste_WaveDashPage_get_Width((Celeste_WaveDashPage*)frame__.stack1_2__);
    stack1_0__ = (float)stack1_3__;
    stack2_0__ = 2.0f;
    stack1_0__ = stack1_0__ / stack2_0__;
    frame__.stack2_2__ = this__;
    stack2_3__ = Celeste_WaveDashPage_get_Height((Celeste_WaveDashPage*)frame__.stack2_2__);
    stack3_3__ = 350;
    stack2_3__ = stack2_3__ - stack3_3__;
    stack2_0__ = (float)stack2_3__;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_0__, stack2_0__);
    stack2_0__ = 0.5f;
    stack3_2__ = 0.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_2__);
    stack3_0__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_0__ = 1.0f;
    stack5_1__ = 0;
    stack6_1__ = 2147483647;
    Celeste_FancyText_Text_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Int32_System_Int32(frame__.stack0_6__, stack1_1__, stack2_1__, stack3_0__, stack4_0__, stack5_1__, stack6_1__);
IL_0122:
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->easyText;
    if (frame__.stack0_7__ == NULL) goto IL_0135;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->easyText;
    frame__.stack0_7__->vptr0__->Render((Monocle_Entity*)frame__.stack0_7__);
IL_0135:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_WaveDashPage03_VTABLE_DECL__ Celeste_WaveDashPage03_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Celeste_WaveDashPresentation*))Celeste_WaveDashPage03_Added__Celeste_WaveDashPresentation,
    (void (*)(void*))Celeste_WaveDashPage03_Render,
    (System_Collections_IEnumerator* (*)(void*))Celeste_WaveDashPage03_Routine,
    (void (*)(void*))Celeste_WaveDashPage03_Update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_WaveDashPage03, "Celeste.WaveDashPage03", IL2C_TYPE_REFERENCE, sizeof(Celeste_WaveDashPage03), Celeste_WaveDashPage, 5, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WaveDashPage03, title)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WaveDashPage03, titleDisplayed)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WaveDashPage03, clipArt)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WaveDashPage03, infoText)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WaveDashPage03, easyText)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.WaveDashPage03

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.WaveDashPage03.<Routine>d__8

extern /* public sealed */ void Celeste_WaveDashPage03__Routine_d__8__ctor__System_Int32(Celeste_WaveDashPage03__Routine_d__8* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_WaveDashPage03__Routine_d__8_System_IDisposable_Dispose(Celeste_WaveDashPage03__Routine_d__8* this__);
extern /* private sealed */ System_Object* Celeste_WaveDashPage03__Routine_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_WaveDashPage03__Routine_d__8* this__);
extern /* private sealed */ void Celeste_WaveDashPage03__Routine_d__8_System_Collections_IEnumerator_Reset(Celeste_WaveDashPage03__Routine_d__8* this__);
extern /* private sealed */ System_Object* Celeste_WaveDashPage03__Routine_d__8_System_Collections_IEnumerator_get_Current(Celeste_WaveDashPage03__Routine_d__8* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.WaveDashPage03.<Routine>d__8

///////////////////////////////////////
// [3] Celeste.WaveDashPage03.<Routine>d__8..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage03__Routine_d__8__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage03__Routine_d__8* stack0_0__;
} Celeste_WaveDashPage03__Routine_d__8__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPage03__Routine_d__8__ctor__System_Int32(Celeste_WaveDashPage03__Routine_d__8* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage03__Routine_d__8__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.WaveDashPage03.<Routine>d__8.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPage03__Routine_d__8_System_IDisposable_Dispose(Celeste_WaveDashPage03__Routine_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.WaveDashPage03.<Routine>d__8.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage03__Routine_d__8_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage03* local1__;
    Celeste_WaveDashPage03__Routine_d__8* stack0_0__;
    Celeste_WaveDashPage03* stack0_2__;
    System_String* stack0_3__;
    FMOD_Studio_EventInstance* stack0_4__;
    Celeste_WaveDashPage03* stack1_1__;
    System_String* stack1_2__;
    System_Collections_IEnumerator* stack1_3__;
    il2c_boxedtype(System_Single)* stack1_5__;
    Celeste_FancyText_Text* stack1_6__;
    Celeste_AreaCompleteTitle* stack1_8__;
    il2c_boxedtype(System_Single)* stack1_9__;
    il2c_boxedtype(System_Single)* stack1_10__;
    Celeste_WaveDashPage03* stack2_1__;
    System_String* stack2_4__;
    Celeste_WaveDashPage03* stack3_3__;
    System_String* stack3_4__;
} Celeste_WaveDashPage03__Routine_d__8_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_WaveDashPage03__Routine_d__8_MoveNext(Celeste_WaveDashPage03__Routine_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    wchar_t local2__ = L'\x0000';

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_5__;
    int32_t stack1_0__;
    float stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_7__;
    untyped_ptr stack1_11__;
    untyped_ptr stack2_0__;
    int32_t stack2_2__;
    float stack2_3__;
    wchar_t stack2_5__;
    wchar_t* stack2_6__;
    int32_t stack3_0__;
    untyped_ptr stack3_1__;
    float stack3_2__;
    float stack4_0__;
    int32_t stack4_1__;
    Microsoft_Xna_Framework_Color stack5_0__;
    System_Nullable_Color_ stack5_1__;
    float stack6_0__;
    untyped_ptr stack6_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage03__Routine_d__8_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 17 };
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_0086;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00ba;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00f9;
    if ((uint32_t)stack0_1__ == 4u) goto IL_0126;
    if ((uint32_t)stack0_1__ == 5u) goto IL_0180;
    if ((uint32_t)stack0_1__ == 6u) goto IL_01e6;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0032:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_008d;
IL_003b:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->titleDisplayed;
    frame__.stack2_1__ = frame__.local1__;
    frame__.stack2_4__ = frame__.stack2_1__->title;
    frame__.stack3_3__ = frame__.local1__;
    frame__.stack3_4__ = frame__.stack3_3__->titleDisplayed;
    stack3_0__ = System_String_get_Length(frame__.stack3_4__);
    stack2_5__ = System_String_get_Chars__System_Int32(frame__.stack2_4__, stack3_0__);
    local2__ = stack2_5__;
    stack2_6__ = &local2__;
    stack2_5__ = *stack2_6__;
    stack3_0__ = 1;
    frame__.stack2_4__ = System_String__ctor__System_Char_System_Int32(stack2_5__, stack3_0__);
    frame__.stack1_2__ = System_String_Concat__System_String_System_String(frame__.stack1_2__, frame__.stack2_4__);
    frame__.stack0_2__->titleDisplayed = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.05f;
    frame__.stack1_10__ = il2c_box(&stack1_4__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0086:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_008d:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->titleDisplayed;
    stack0_1__ = System_String_get_Length(frame__.stack0_3__);
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->title;
    stack1_0__ = System_String_get_Length(frame__.stack1_2__);
    if (stack0_1__ < stack1_0__) goto IL_003b;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_3__ = Celeste_WaveDashPage_PressButton((Celeste_WaveDashPage*)frame__.stack1_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00ba:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_3__ = Scan_string5134__;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String(frame__.stack0_3__);
    goto IL_0100;
IL_00ce:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_4__ = frame__.stack1_1__->clipArtEase;
    stack2_3__ = 1.0f;
    stack3_2__ = Monocle_Engine_get_DeltaTime();
    stack1_4__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_4__, stack2_3__, stack3_2__);
    frame__.stack0_2__->clipArtEase = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_11__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00f9:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0100:
    frame__.stack0_2__ = frame__.local1__;
    stack0_5__ = frame__.stack0_2__->clipArtEase;
    stack1_4__ = 1.0f;
    if (stack0_5__ < stack1_4__) goto IL_00ce;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.25f;
    frame__.stack1_5__ = il2c_box(&stack1_4__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0126:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_2__ = Scan_string5624__;
    stack2_0__ = NULL;
    frame__.stack1_2__ = Celeste_Dialog_Get__System_String_Celeste_Language(frame__.stack1_2__, (Celeste_Language*)stack2_0__);
    frame__.stack2_1__ = frame__.local1__;
    stack2_2__ = Celeste_WaveDashPage_get_Width((Celeste_WaveDashPage*)frame__.stack2_1__);
    stack3_0__ = 240;
    stack2_2__ = stack2_2__ - stack3_0__;
    stack3_0__ = 32;
    stack4_0__ = 1.0f;
    stack5_0__ = Microsoft_Xna_Framework_Color_get_Black();
    stack6_0__ = 0.7f;
    stack5_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack5_0__, stack6_0__);
    memset(&stack5_1__, 0x00, sizeof(System_Nullable_Color_));
    System_Nullable_Color___ctor__Microsoft_Xna_Framework_Color(&stack5_1__, stack5_0__);
    stack6_1__ = NULL;
    frame__.stack1_6__ = Celeste_FancyText_Parse__System_String_System_Int32_System_Int32_System_Single_System_Nullable_Color__Celeste_Language(frame__.stack1_2__, stack2_2__, stack3_0__, stack4_0__, stack5_1__, (Celeste_Language*)stack6_1__);
    frame__.stack0_2__->infoText = frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_3__ = Celeste_WaveDashPage_PressButton((Celeste_WaveDashPage*)frame__.stack1_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0180:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_3__ = Scan_string5130__;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String(frame__.stack0_3__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_0__ = Celeste_WaveDashPage_get_Width((Celeste_WaveDashPage*)frame__.stack1_1__);
    stack1_4__ = (float)stack1_0__;
    stack2_3__ = 2.0f;
    stack1_4__ = stack1_4__ / stack2_3__;
    frame__.stack2_1__ = frame__.local1__;
    stack2_2__ = Celeste_WaveDashPage_get_Height((Celeste_WaveDashPage*)frame__.stack2_1__);
    stack3_0__ = 150;
    stack2_2__ = stack2_2__ - stack3_0__;
    stack2_3__ = (float)stack2_2__;
    memset(&stack1_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_7__, stack1_4__, stack2_3__);
    frame__.stack2_4__ = Scan_string5625__;
    stack3_1__ = NULL;
    frame__.stack2_4__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack2_4__, (Celeste_Language*)stack3_1__);
    stack3_2__ = 2.0f;
    stack4_1__ = 1;
    frame__.stack1_8__ = il2c_get_uninitialized_object(Celeste_AreaCompleteTitle);
    Celeste_AreaCompleteTitle__ctor__Microsoft_Xna_Framework_Vector2_System_String_System_Single_System_Boolean(frame__.stack1_8__, stack1_7__, frame__.stack2_4__, stack3_2__, (bool)stack4_1__);
    frame__.stack0_2__->easyText = frame__.stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 1.0f;
    frame__.stack1_9__ = il2c_box(&stack1_4__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01e6:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.WaveDashPage03.<Routine>d__8.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage03__Routine_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage03__Routine_d__8* stack0_0__;
    System_Object* stack0_1__;
} Celeste_WaveDashPage03__Routine_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_WaveDashPage03__Routine_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_WaveDashPage03__Routine_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage03__Routine_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.WaveDashPage03.<Routine>d__8.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage03__Routine_d__8_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_WaveDashPage03__Routine_d__8_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPage03__Routine_d__8_System_Collections_IEnumerator_Reset(Celeste_WaveDashPage03__Routine_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage03__Routine_d__8_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.WaveDashPage03.<Routine>d__8.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage03__Routine_d__8_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage03__Routine_d__8* stack0_0__;
    System_Object* stack0_1__;
} Celeste_WaveDashPage03__Routine_d__8_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_WaveDashPage03__Routine_d__8_System_Collections_IEnumerator_get_Current(Celeste_WaveDashPage03__Routine_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage03__Routine_d__8_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_WaveDashPage03__Routine_d__8_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_WaveDashPage03__Routine_d__8, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_WaveDashPage03__Routine_d__8_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_WaveDashPage03__Routine_d__8_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_WaveDashPage03__Routine_d__8, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_WaveDashPage03__Routine_d__8_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_WaveDashPage03__Routine_d__8_MoveNext,
    .Reset = (void (*)(void*))Celeste_WaveDashPage03__Routine_d__8_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_WaveDashPage03__Routine_d__8_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_WaveDashPage03__Routine_d__8, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_WaveDashPage03__Routine_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_WaveDashPage03__Routine_d__8, "Celeste.WaveDashPage03+<Routine>d__8", IL2C_TYPE_REFERENCE, sizeof(Celeste_WaveDashPage03__Routine_d__8), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WaveDashPage03__Routine_d__8, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WaveDashPage03__Routine_d__8, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_WaveDashPage03__Routine_d__8, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_WaveDashPage03__Routine_d__8, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_WaveDashPage03__Routine_d__8, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
