// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.WaveDashPage04

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.WaveDashPage04

///////////////////////////////////////
// [3] Celeste.WaveDashPage04..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage04__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage04* stack0_0__;
    System_String* stack1_1__;
} Celeste_WaveDashPage04__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPage04__ctor(Celeste_WaveDashPage04* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    Microsoft_Xna_Framework_Color stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage04__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_WaveDashPage__ctor((Celeste_WaveDashPage*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->Transition = (Celeste_WaveDashPage_Transitions)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = Scan_string5626__;
    stack1_2__ = Monocle_Calc_HexToColor__System_String(frame__.stack1_1__);
    frame__.stack0_0__->ClearColor = stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.WaveDashPage04.Added(Celeste.WaveDashPresentation)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage04_Added__Celeste_WaveDashPresentation_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage04___c__DisplayClass5_0* CS___8__locals0;
    Celeste_WaveDashPage04___c__DisplayClass5_0* stack0_0__;
    Celeste_WaveDashPage04* stack0_1__;
    Celeste_WaveDashPlaybackTutorial* stack0_2__;
    Celeste_WaveDashPage04* stack1_0__;
    Celeste_WaveDashPresentation* stack1_1__;
    Monocle_Atlas* stack1_2__;
    System_Collections_Generic_List_MTexture_* stack1_3__;
    System_String* stack1_4__;
    Celeste_WaveDashPlaybackTutorial* stack1_5__;
    Celeste_WaveDashPage04___c__DisplayClass5_0* stack1_6__;
    System_Action* stack1_7__;
    System_String* stack2_0__;
} Celeste_WaveDashPage04_Added__Celeste_WaveDashPresentation_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPage04_Added__Celeste_WaveDashPresentation(Celeste_WaveDashPage04* this__, Celeste_WaveDashPresentation* presentation)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    intptr_t stack2_3__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    float stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack4_1__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage04_Added__Celeste_WaveDashPresentation_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_WaveDashPage04___c__DisplayClass5_0);
    Celeste_WaveDashPage04___c__DisplayClass5_0__ctor(frame__.stack0_0__);
    frame__.CS___8__locals0 = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = this__;
    frame__.stack0_0__->__4__this = frame__.stack1_0__;
    frame__.stack0_1__ = this__;
    frame__.stack1_1__ = presentation;
    Celeste_WaveDashPage_Added__Celeste_WaveDashPresentation((Celeste_WaveDashPage*)frame__.stack0_1__, frame__.stack1_1__);
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Presentation;
    frame__.stack1_2__ = Celeste_WaveDashPresentation_get_Gfx(frame__.stack1_1__);
    frame__.stack2_0__ = Scan_string5627__;
    frame__.stack1_3__ = Monocle_Atlas_GetAtlasSubtextures__System_String(frame__.stack1_2__, frame__.stack2_0__);
    frame__.stack0_0__->textures = frame__.stack1_3__;
    frame__.stack0_1__ = this__;
    frame__.stack1_4__ = Scan_string5628__;
    stack2_1__ = -126.0f;
    stack3_0__ = 0.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_0__);
    stack3_0__ = 1.0f;
    stack4_0__ = 1.0f;
    memset(&stack3_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_1__, stack3_0__, stack4_0__);
    stack4_0__ = 1.0f;
    stack5_0__ = -1.0f;
    memset(&stack4_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_1__, stack4_0__, stack5_0__);
    frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_WaveDashPlaybackTutorial);
    Celeste_WaveDashPlaybackTutorial__ctor__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack1_5__, frame__.stack1_4__, stack2_2__, stack3_1__, stack4_1__);
    frame__.stack0_1__->tutorial = frame__.stack1_5__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->tutorial;
    frame__.stack1_6__ = frame__.CS___8__locals0;
    stack2_3__ = (intptr_t)Celeste_WaveDashPage04___c__DisplayClass5_0__Added_b__0;
    frame__.stack1_7__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_6__, stack2_3__);
    frame__.stack0_2__->OnRender = frame__.stack1_7__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.WaveDashPage04.Routine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage04_Routine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage04__Routine_d__6* stack0_1__;
    Celeste_WaveDashPage04__Routine_d__6* stack1_0__;
    Celeste_WaveDashPage04* stack2_0__;
} Celeste_WaveDashPage04_Routine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_WaveDashPage04_Routine(Celeste_WaveDashPage04* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage04_Routine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_WaveDashPage04__Routine_d__6);
    Celeste_WaveDashPage04__Routine_d__6__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_WaveDashPage04__Routine_d__6, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.WaveDashPage04.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage04_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage04* stack0_0__;
    Celeste_WaveDashPlaybackTutorial* stack0_1__;
    Celeste_WaveDashPage04* stack1_0__;
} Celeste_WaveDashPage04_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPage04_Update(Celeste_WaveDashPage04* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_1__;
    float stack2_0__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage04_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->time;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 4.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->time = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->tutorial;
    Celeste_WaveDashPlaybackTutorial_Update(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.WaveDashPage04.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage04_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    Celeste_WaveDashPage04* stack0_1__;
    Celeste_WaveDashPlaybackTutorial* stack0_2__;
    Celeste_FancyText_Text* stack0_3__;
    Celeste_WaveDashPage04* stack1_3__;
    Celeste_WaveDashPage04* stack2_2__;
    Celeste_WaveDashPage04* stack6_1__;
} Celeste_WaveDashPage04_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPage04_Render(Celeste_WaveDashPage04* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    int32_t stack1_4__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    float stack3_1__;
    int32_t stack3_2__;
    float stack4_0__;
    Microsoft_Xna_Framework_Color stack4_1__;
    float stack5_0__;
    int32_t stack5_1__;
    Microsoft_Xna_Framework_Color stack6_0__;
    int32_t stack6_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage04_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string5629__;
    stack1_0__ = NULL;
    frame__.stack0_0__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack0_0__, (Celeste_Language*)stack1_0__);
    stack1_1__ = 128.0f;
    stack2_0__ = 100.0f;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_1__, stack2_0__);
    stack2_1__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack3_0__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_0__ = 1.5f;
    stack3_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_0__, stack4_0__);
    stack4_1__ = Microsoft_Xna_Framework_Color_get_White();
    stack5_0__ = 2.0f;
    stack6_0__ = Microsoft_Xna_Framework_Color_get_Black();
    Celeste_ActiveFont_DrawOutline__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_0__, stack1_2__, stack2_1__, stack3_0__, stack4_1__, stack5_0__, stack6_0__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->tutorial;
    frame__.stack1_3__ = this__;
    stack1_4__ = Celeste_WaveDashPage_get_Width((Celeste_WaveDashPage*)frame__.stack1_3__);
    stack1_1__ = (float)stack1_4__;
    stack2_0__ = 2.0f;
    stack1_1__ = stack1_1__ / stack2_0__;
    frame__.stack2_2__ = this__;
    stack2_3__ = Celeste_WaveDashPage_get_Height((Celeste_WaveDashPage*)frame__.stack2_2__);
    stack2_0__ = (float)stack2_3__;
    stack3_1__ = 2.0f;
    stack2_0__ = stack2_0__ / stack3_1__;
    stack3_1__ = 100.0f;
    stack2_0__ = stack2_0__ - stack3_1__;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_1__, stack2_0__);
    stack2_0__ = 4.0f;
    Celeste_WaveDashPlaybackTutorial_Render__Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_2__, stack1_2__, stack2_0__);
    frame__.stack0_1__ = this__;
    frame__.stack0_3__ = frame__.stack0_1__->list;
    if (frame__.stack0_3__ == NULL) goto IL_00c1;
    frame__.stack0_1__ = this__;
    frame__.stack0_3__ = frame__.stack0_1__->list;
    stack1_1__ = 160.0f;
    frame__.stack2_2__ = this__;
    stack2_3__ = Celeste_WaveDashPage_get_Height((Celeste_WaveDashPage*)frame__.stack2_2__);
    stack3_2__ = 400;
    stack2_3__ = stack2_3__ - stack3_2__;
    stack2_0__ = (float)stack2_3__;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_1__, stack2_0__);
    stack2_0__ = 0.0f;
    stack3_1__ = 0.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_1__);
    stack3_0__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_0__ = 1.0f;
    stack5_1__ = 0;
    frame__.stack6_1__ = this__;
    stack6_2__ = frame__.stack6_1__->listIndex;
    Celeste_FancyText_Text_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Int32_System_Int32(frame__.stack0_3__, stack1_2__, stack2_1__, stack3_0__, stack4_0__, stack5_1__, stack6_2__);
IL_00c1:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_WaveDashPage04_VTABLE_DECL__ Celeste_WaveDashPage04_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Celeste_WaveDashPresentation*))Celeste_WaveDashPage04_Added__Celeste_WaveDashPresentation,
    (void (*)(void*))Celeste_WaveDashPage04_Render,
    (System_Collections_IEnumerator* (*)(void*))Celeste_WaveDashPage04_Routine,
    (void (*)(void*))Celeste_WaveDashPage04_Update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_WaveDashPage04, "Celeste.WaveDashPage04", IL2C_TYPE_REFERENCE, sizeof(Celeste_WaveDashPage04), Celeste_WaveDashPage, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WaveDashPage04, tutorial)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WaveDashPage04, list)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.WaveDashPage04

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.WaveDashPage04.<>c__DisplayClass5_0

extern /* public sealed */ void Celeste_WaveDashPage04___c__DisplayClass5_0__ctor(Celeste_WaveDashPage04___c__DisplayClass5_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.WaveDashPage04.<>c__DisplayClass5_0

///////////////////////////////////////
// [3] Celeste.WaveDashPage04.<>c__DisplayClass5_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage04___c__DisplayClass5_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage04___c__DisplayClass5_0* stack0_0__;
} Celeste_WaveDashPage04___c__DisplayClass5_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPage04___c__DisplayClass5_0__ctor(Celeste_WaveDashPage04___c__DisplayClass5_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage04___c__DisplayClass5_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.WaveDashPage04.<>c__DisplayClass5_0.<Added>b__0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage04___c__DisplayClass5_0__Added_b__0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage04___c__DisplayClass5_0* stack0_0__;
    System_Collections_Generic_List_MTexture_* stack0_1__;
    Monocle_MTexture* stack0_2__;
    Celeste_WaveDashPage04___c__DisplayClass5_0* stack1_0__;
    Celeste_WaveDashPage04* stack1_1__;
    Celeste_WaveDashPage04___c__DisplayClass5_0* stack2_0__;
    System_Collections_Generic_List_MTexture_* stack2_1__;
} Celeste_WaveDashPage04___c__DisplayClass5_0__Added_b__0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPage04___c__DisplayClass5_0__Added_b__0(Celeste_WaveDashPage04___c__DisplayClass5_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_2__;
    double stack1_3__;
    int32_t stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    int32_t stack2_2__;
    float stack2_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage04___c__DisplayClass5_0__Added_b__0_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->textures;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->__4__this;
    stack1_2__ = frame__.stack1_1__->time;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->textures;
    stack2_2__ = System_Collections_Generic_List_MTexture__get_Count(frame__.stack2_1__);
    stack2_3__ = (float)stack2_2__;
    stack1_3__ = il2c_fmod(stack1_2__, stack2_3__);
    stack1_4__ = (int32_t)stack1_3__;
    frame__.stack0_2__ = System_Collections_Generic_List_MTexture__get_Item__System_Int32(frame__.stack0_1__, stack1_4__);
    stack1_5__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_5__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_WaveDashPage04___c__DisplayClass5_0, "Celeste.WaveDashPage04+<>c__DisplayClass5_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_WaveDashPage04___c__DisplayClass5_0), System_Object, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WaveDashPage04___c__DisplayClass5_0, textures)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WaveDashPage04___c__DisplayClass5_0, __4__this)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.WaveDashPage04

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.WaveDashPage04.<Routine>d__6

extern /* public sealed */ void Celeste_WaveDashPage04__Routine_d__6__ctor__System_Int32(Celeste_WaveDashPage04__Routine_d__6* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_WaveDashPage04__Routine_d__6_System_IDisposable_Dispose(Celeste_WaveDashPage04__Routine_d__6* this__);
extern /* private sealed */ System_Object* Celeste_WaveDashPage04__Routine_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_WaveDashPage04__Routine_d__6* this__);
extern /* private sealed */ void Celeste_WaveDashPage04__Routine_d__6_System_Collections_IEnumerator_Reset(Celeste_WaveDashPage04__Routine_d__6* this__);
extern /* private sealed */ System_Object* Celeste_WaveDashPage04__Routine_d__6_System_Collections_IEnumerator_get_Current(Celeste_WaveDashPage04__Routine_d__6* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.WaveDashPage04.<Routine>d__6

///////////////////////////////////////
// [3] Celeste.WaveDashPage04.<Routine>d__6..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage04__Routine_d__6__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage04__Routine_d__6* stack0_0__;
} Celeste_WaveDashPage04__Routine_d__6__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPage04__Routine_d__6__ctor__System_Int32(Celeste_WaveDashPage04__Routine_d__6* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage04__Routine_d__6__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.WaveDashPage04.<Routine>d__6.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPage04__Routine_d__6_System_IDisposable_Dispose(Celeste_WaveDashPage04__Routine_d__6* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.WaveDashPage04.<Routine>d__6.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage04__Routine_d__6_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage04* local1__;
    Celeste_WaveDashPage04__Routine_d__6* stack0_0__;
    Celeste_WaveDashPage04* stack0_2__;
    Celeste_FancyText_Text* stack0_3__;
    System_Collections_Generic_List_FancyText_Node_* stack0_4__;
    Celeste_FancyText_Node* stack0_5__;
    Celeste_FancyText_NewLine* stack0_6__;
    il2c_boxedtype(System_Single)* stack1_2__;
    System_String* stack1_3__;
    Celeste_FancyText_Text* stack1_4__;
    Celeste_WaveDashPage04* stack1_5__;
    System_Collections_Generic_List_FancyText_Node_* stack1_6__;
    System_Collections_IEnumerator* stack1_7__;
    Celeste_WaveDashPage04__Routine_d__6* stack1_8__;
    il2c_boxedtype(System_Single)* stack1_9__;
    Celeste_WaveDashPage04* stack2_1__;
} Celeste_WaveDashPage04__Routine_d__6_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_WaveDashPage04__Routine_d__6_MoveNext(Celeste_WaveDashPage04__Routine_d__6* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_7__;
    int32_t stack1_0__;
    float stack1_1__;
    untyped_ptr stack2_0__;
    int32_t stack2_2__;
    float stack2_3__;
    int32_t stack3_0__;
    float stack4_0__;
    Microsoft_Xna_Framework_Color stack5_0__;
    System_Nullable_Color_ stack5_1__;
    float stack6_0__;
    untyped_ptr stack6_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage04__Routine_d__6_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0026;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0046;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00c7;
    if ((uint32_t)stack0_1__ == 3u) goto IL_011a;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0026:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.5f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0046:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = Scan_string5630__;
    stack2_0__ = NULL;
    frame__.stack1_3__ = Celeste_Dialog_Get__System_String_Celeste_Language(frame__.stack1_3__, (Celeste_Language*)stack2_0__);
    frame__.stack2_1__ = frame__.local1__;
    stack2_2__ = Celeste_WaveDashPage_get_Width((Celeste_WaveDashPage*)frame__.stack2_1__);
    stack3_0__ = 32;
    stack4_0__ = 1.0f;
    stack5_0__ = Microsoft_Xna_Framework_Color_get_Black();
    stack6_0__ = 0.7f;
    stack5_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack5_0__, stack6_0__);
    memset(&stack5_1__, 0x00, sizeof(System_Nullable_Color_));
    System_Nullable_Color___ctor__Microsoft_Xna_Framework_Color(&stack5_1__, stack5_0__);
    stack6_1__ = NULL;
    frame__.stack1_4__ = Celeste_FancyText_Parse__System_String_System_Int32_System_Int32_System_Single_System_Nullable_Color__Celeste_Language(frame__.stack1_3__, stack2_2__, stack3_0__, stack4_0__, stack5_1__, (Celeste_Language*)stack6_1__);
    frame__.stack0_2__->list = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->_delay_5__2 = stack1_1__;
    goto IL_012f;
IL_0095:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->list;
    frame__.stack0_4__ = frame__.stack0_3__->Nodes;
    frame__.stack1_5__ = frame__.local1__;
    stack1_0__ = frame__.stack1_5__->listIndex;
    frame__.stack0_5__ = System_Collections_Generic_List_FancyText_Node__get_Item__System_Int32(frame__.stack0_4__, stack1_0__);
    frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_FancyText_NewLine);
    if (frame__.stack0_6__ == NULL) goto IL_00d0;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = frame__.local1__;
    frame__.stack1_7__ = Celeste_WaveDashPage_PressButton((Celeste_WaveDashPage*)frame__.stack1_5__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_7__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00c7:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_0121;
IL_00d0:
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = this__;
    stack1_1__ = frame__.stack1_8__->_delay_5__2;
    stack2_3__ = 0.008f;
    stack1_1__ = stack1_1__ + stack2_3__;
    frame__.stack0_0__->_delay_5__2 = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->_delay_5__2;
    stack1_1__ = 0.016f;
    if (!(stack0_7__ >= stack1_1__)) goto IL_0121;
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = this__;
    stack1_1__ = frame__.stack1_8__->_delay_5__2;
    stack2_3__ = 0.016f;
    stack1_1__ = stack1_1__ - stack2_3__;
    frame__.stack0_0__->_delay_5__2 = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.016f;
    frame__.stack1_9__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_011a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0121:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_5__ = frame__.local1__;
    stack1_0__ = frame__.stack1_5__->listIndex;
    stack2_2__ = 1;
    stack1_0__ = stack1_0__ + stack2_2__;
    frame__.stack0_2__->listIndex = stack1_0__;
IL_012f:
    frame__.stack0_2__ = frame__.local1__;
    stack0_1__ = frame__.stack0_2__->listIndex;
    frame__.stack1_5__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_5__->list;
    frame__.stack1_6__ = frame__.stack1_4__->Nodes;
    stack1_0__ = System_Collections_Generic_List_FancyText_Node__get_Count(frame__.stack1_6__);
    if (stack0_1__ < stack1_0__) goto IL_0095;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.WaveDashPage04.<Routine>d__6.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage04__Routine_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage04__Routine_d__6* stack0_0__;
    System_Object* stack0_1__;
} Celeste_WaveDashPage04__Routine_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_WaveDashPage04__Routine_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_WaveDashPage04__Routine_d__6* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage04__Routine_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.WaveDashPage04.<Routine>d__6.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage04__Routine_d__6_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_WaveDashPage04__Routine_d__6_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPage04__Routine_d__6_System_Collections_IEnumerator_Reset(Celeste_WaveDashPage04__Routine_d__6* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage04__Routine_d__6_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.WaveDashPage04.<Routine>d__6.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage04__Routine_d__6_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage04__Routine_d__6* stack0_0__;
    System_Object* stack0_1__;
} Celeste_WaveDashPage04__Routine_d__6_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_WaveDashPage04__Routine_d__6_System_Collections_IEnumerator_get_Current(Celeste_WaveDashPage04__Routine_d__6* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage04__Routine_d__6_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_WaveDashPage04__Routine_d__6_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_WaveDashPage04__Routine_d__6, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_WaveDashPage04__Routine_d__6_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_WaveDashPage04__Routine_d__6_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_WaveDashPage04__Routine_d__6, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_WaveDashPage04__Routine_d__6_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_WaveDashPage04__Routine_d__6_MoveNext,
    .Reset = (void (*)(void*))Celeste_WaveDashPage04__Routine_d__6_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_WaveDashPage04__Routine_d__6_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_WaveDashPage04__Routine_d__6, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_WaveDashPage04__Routine_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_WaveDashPage04__Routine_d__6, "Celeste.WaveDashPage04+<Routine>d__6", IL2C_TYPE_REFERENCE, sizeof(Celeste_WaveDashPage04__Routine_d__6), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WaveDashPage04__Routine_d__6, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WaveDashPage04__Routine_d__6, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_WaveDashPage04__Routine_d__6, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_WaveDashPage04__Routine_d__6, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_WaveDashPage04__Routine_d__6, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
