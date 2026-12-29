// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.WaveDashPage01

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.WaveDashPage01

///////////////////////////////////////
// [3] Celeste.WaveDashPage01..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage01__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage01* stack0_0__;
    System_String* stack1_1__;
} Celeste_WaveDashPage01__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPage01__ctor(Celeste_WaveDashPage01* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    Microsoft_Xna_Framework_Color stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage01__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_WaveDashPage__ctor((Celeste_WaveDashPage*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->Transition = (Celeste_WaveDashPage_Transitions)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = Scan_string5613__;
    stack1_2__ = Monocle_Calc_HexToColor__System_String(frame__.stack1_1__);
    frame__.stack0_0__->ClearColor = stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.WaveDashPage01.Added(Celeste.WaveDashPresentation)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage01_Added__Celeste_WaveDashPresentation_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage01* stack0_0__;
    Celeste_WaveDashPresentation* stack1_0__;
} Celeste_WaveDashPage01_Added__Celeste_WaveDashPresentation_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPage01_Added__Celeste_WaveDashPresentation(Celeste_WaveDashPage01* this__, Celeste_WaveDashPresentation* presentation)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage01_Added__Celeste_WaveDashPresentation_EXECUTION_FRAME__ frame__ =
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
// [3] Virtual: Celeste.WaveDashPage01.Routine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage01_Routine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage01__Routine_d__4* stack0_1__;
    Celeste_WaveDashPage01__Routine_d__4* stack1_0__;
    Celeste_WaveDashPage01* stack2_0__;
} Celeste_WaveDashPage01_Routine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_WaveDashPage01_Routine(Celeste_WaveDashPage01* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage01_Routine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_WaveDashPage01__Routine_d__4);
    Celeste_WaveDashPage01__Routine_d__4__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_WaveDashPage01__Routine_d__4, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.WaveDashPage01.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage01_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage01* stack0_0__;
    Celeste_AreaCompleteTitle* stack0_1__;
} Celeste_WaveDashPage01_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPage01_Update(Celeste_WaveDashPage01* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage01_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->title;
    if (frame__.stack0_1__ == NULL) goto IL_0013;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->title;
    frame__.stack0_1__->vptr0__->Update((Monocle_Entity*)frame__.stack0_1__);
IL_0013:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.WaveDashPage01.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage01_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage01* stack0_0__;
    Celeste_AreaCompleteTitle* stack0_1__;
    System_String* stack0_4__;
    Celeste_WaveDashPage01* stack1_1__;
    Monocle_Ease_Easer* stack1_3__;
    Celeste_WaveDashPage01* stack2_1__;
    Celeste_WaveDashPage01* stack3_1__;
} Celeste_WaveDashPage01_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPage01_Render(Celeste_WaveDashPage01* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);
    float num = 0.0f;
    float num2 = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_2__;
    Microsoft_Xna_Framework_Vector2* stack0_3__;
    float stack1_0__;
    int32_t stack1_2__;
    untyped_ptr stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    float stack2_0__;
    int32_t stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    float stack4_0__;
    Microsoft_Xna_Framework_Color stack4_1__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage01_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->title;
    if (frame__.stack0_1__ == NULL) goto IL_0013;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->title;
    frame__.stack0_1__->vptr0__->Render((Monocle_Entity*)frame__.stack0_1__);
IL_0013:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->subtitleEase;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ > stack1_0__)) goto IL_00c8;
    stack0_3__ = &position;
    memset(stack0_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_3__ = &position;
    frame__.stack1_1__ = this__;
    stack1_2__ = Celeste_WaveDashPage_get_Width((Celeste_WaveDashPage*)frame__.stack1_1__);
    stack1_0__ = (float)stack1_2__;
    stack2_0__ = 2.0f;
    stack1_0__ = stack1_0__ / stack2_0__;
    frame__.stack2_1__ = this__;
    stack2_2__ = Celeste_WaveDashPage_get_Height((Celeste_WaveDashPage*)frame__.stack2_1__);
    stack2_0__ = (float)stack2_2__;
    stack3_0__ = 2.0f;
    stack2_0__ = stack2_0__ / stack3_0__;
    stack3_0__ = 80.0f;
    stack2_0__ = stack2_0__ + stack3_0__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_3__, stack1_0__, stack2_0__);
    stack0_2__ = 1.0f;
    frame__.stack1_3__ = *Monocle_Ease_BigBackIn_REF__;
    stack2_0__ = 1.0f;
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->subtitleEase;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack1_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack1_3__, stack2_0__);
    stack2_0__ = 2.0f;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack0_2__ = stack0_2__ + stack1_0__;
    num = stack0_2__;
    stack0_2__ = 0.25f;
    frame__.stack1_3__ = *Monocle_Ease_BigBackIn_REF__;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->subtitleEase;
    stack1_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack1_3__, stack2_0__);
    stack2_0__ = 0.75f;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack0_2__ = stack0_2__ + stack1_0__;
    num2 = stack0_2__;
    frame__.stack0_4__ = Scan_string5614__;
    stack1_4__ = NULL;
    frame__.stack0_4__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack0_4__, (Celeste_Language*)stack1_4__);
    stack1_5__ = position;
    stack2_0__ = 0.5f;
    stack3_0__ = 0.5f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_0__, stack3_0__);
    stack3_0__ = num;
    stack4_0__ = num2;
    memset(&stack3_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_2__, stack3_0__, stack4_0__);
    stack4_1__ = Microsoft_Xna_Framework_Color_get_Black();
    stack5_0__ = 0.8f;
    stack4_1__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_1__, stack5_0__);
    Celeste_ActiveFont_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_4__, stack1_5__, stack2_3__, stack3_2__, stack4_1__);
IL_00c8:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_WaveDashPage01_VTABLE_DECL__ Celeste_WaveDashPage01_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Celeste_WaveDashPresentation*))Celeste_WaveDashPage01_Added__Celeste_WaveDashPresentation,
    (void (*)(void*))Celeste_WaveDashPage01_Render,
    (System_Collections_IEnumerator* (*)(void*))Celeste_WaveDashPage01_Routine,
    (void (*)(void*))Celeste_WaveDashPage01_Update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_WaveDashPage01, "Celeste.WaveDashPage01", IL2C_TYPE_REFERENCE, sizeof(Celeste_WaveDashPage01), Celeste_WaveDashPage, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WaveDashPage01, title)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.WaveDashPage01

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.WaveDashPage01.<Routine>d__4

extern /* public sealed */ void Celeste_WaveDashPage01__Routine_d__4__ctor__System_Int32(Celeste_WaveDashPage01__Routine_d__4* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_WaveDashPage01__Routine_d__4_System_IDisposable_Dispose(Celeste_WaveDashPage01__Routine_d__4* this__);
extern /* private sealed */ System_Object* Celeste_WaveDashPage01__Routine_d__4_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_WaveDashPage01__Routine_d__4* this__);
extern /* private sealed */ void Celeste_WaveDashPage01__Routine_d__4_System_Collections_IEnumerator_Reset(Celeste_WaveDashPage01__Routine_d__4* this__);
extern /* private sealed */ System_Object* Celeste_WaveDashPage01__Routine_d__4_System_Collections_IEnumerator_get_Current(Celeste_WaveDashPage01__Routine_d__4* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.WaveDashPage01.<Routine>d__4

///////////////////////////////////////
// [3] Celeste.WaveDashPage01.<Routine>d__4..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage01__Routine_d__4__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage01__Routine_d__4* stack0_0__;
} Celeste_WaveDashPage01__Routine_d__4__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPage01__Routine_d__4__ctor__System_Int32(Celeste_WaveDashPage01__Routine_d__4* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage01__Routine_d__4__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.WaveDashPage01.<Routine>d__4.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPage01__Routine_d__4_System_IDisposable_Dispose(Celeste_WaveDashPage01__Routine_d__4* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.WaveDashPage01.<Routine>d__4.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage01__Routine_d__4_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage01* local1__;
    Celeste_WaveDashPage01__Routine_d__4* stack0_0__;
    Celeste_WaveDashPage01* stack0_2__;
    System_String* stack0_3__;
    il2c_boxedtype(System_Single)* stack1_2__;
    Celeste_WaveDashPage01* stack1_3__;
    Celeste_AreaCompleteTitle* stack1_5__;
    il2c_boxedtype(System_Single)* stack1_6__;
    il2c_boxedtype(System_Single)* stack1_7__;
    Celeste_WaveDashPage01* stack2_1__;
    System_String* stack2_3__;
} Celeste_WaveDashPage01__Routine_d__4_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_WaveDashPage01__Routine_d__4_MoveNext(Celeste_WaveDashPage01__Routine_d__4* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_4__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    untyped_ptr stack1_8__;
    float stack2_0__;
    int32_t stack2_2__;
    float stack3_0__;
    untyped_ptr stack3_1__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage01__Routine_d__4_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_002a;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0054;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00b5;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00e9;
    if ((uint32_t)stack0_1__ == 4u) goto IL_0116;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_3__ = Scan_string4439__;
    Celeste_Audio_SetAltMusic__System_String(frame__.stack0_3__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.0f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0054:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_0__ = Celeste_WaveDashPage_get_Width((Celeste_WaveDashPage*)frame__.stack1_3__);
    stack1_1__ = (float)stack1_0__;
    stack2_0__ = 2.0f;
    stack1_1__ = stack1_1__ / stack2_0__;
    frame__.stack2_1__ = frame__.local1__;
    stack2_2__ = Celeste_WaveDashPage_get_Height((Celeste_WaveDashPage*)frame__.stack2_1__);
    stack2_0__ = (float)stack2_2__;
    stack3_0__ = 2.0f;
    stack2_0__ = stack2_0__ / stack3_0__;
    stack3_0__ = 100.0f;
    stack2_0__ = stack2_0__ - stack3_0__;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_4__, stack1_1__, stack2_0__);
    frame__.stack2_3__ = Scan_string5615__;
    stack3_1__ = NULL;
    frame__.stack2_3__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack2_3__, (Celeste_Language*)stack3_1__);
    stack3_0__ = 2.0f;
    stack4_0__ = 1;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_AreaCompleteTitle);
    Celeste_AreaCompleteTitle__ctor__Microsoft_Xna_Framework_Vector2_System_String_System_Single_System_Boolean(frame__.stack1_5__, stack1_4__, frame__.stack2_3__, stack3_0__, (bool)stack4_0__);
    frame__.stack0_2__->title = frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.0f;
    frame__.stack1_6__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00b5:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_00f0;
IL_00be:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_1__ = frame__.stack1_3__->subtitleEase;
    stack2_0__ = 1.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_0__);
    frame__.stack0_2__->subtitleEase = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_8__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00e9:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_00f0:
    frame__.stack0_2__ = frame__.local1__;
    stack0_4__ = frame__.stack0_2__->subtitleEase;
    stack1_1__ = 1.0f;
    if (stack0_4__ < stack1_1__) goto IL_00be;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.1f;
    frame__.stack1_7__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0116:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.WaveDashPage01.<Routine>d__4.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage01__Routine_d__4_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage01__Routine_d__4* stack0_0__;
    System_Object* stack0_1__;
} Celeste_WaveDashPage01__Routine_d__4_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_WaveDashPage01__Routine_d__4_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_WaveDashPage01__Routine_d__4* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage01__Routine_d__4_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.WaveDashPage01.<Routine>d__4.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage01__Routine_d__4_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_WaveDashPage01__Routine_d__4_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPage01__Routine_d__4_System_Collections_IEnumerator_Reset(Celeste_WaveDashPage01__Routine_d__4* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage01__Routine_d__4_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.WaveDashPage01.<Routine>d__4.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage01__Routine_d__4_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage01__Routine_d__4* stack0_0__;
    System_Object* stack0_1__;
} Celeste_WaveDashPage01__Routine_d__4_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_WaveDashPage01__Routine_d__4_System_Collections_IEnumerator_get_Current(Celeste_WaveDashPage01__Routine_d__4* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage01__Routine_d__4_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_WaveDashPage01__Routine_d__4_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_WaveDashPage01__Routine_d__4, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_WaveDashPage01__Routine_d__4_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_WaveDashPage01__Routine_d__4_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_WaveDashPage01__Routine_d__4, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_WaveDashPage01__Routine_d__4_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_WaveDashPage01__Routine_d__4_MoveNext,
    .Reset = (void (*)(void*))Celeste_WaveDashPage01__Routine_d__4_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_WaveDashPage01__Routine_d__4_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_WaveDashPage01__Routine_d__4, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_WaveDashPage01__Routine_d__4_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_WaveDashPage01__Routine_d__4, "Celeste.WaveDashPage01+<Routine>d__4", IL2C_TYPE_REFERENCE, sizeof(Celeste_WaveDashPage01__Routine_d__4), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WaveDashPage01__Routine_d__4, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WaveDashPage01__Routine_d__4, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_WaveDashPage01__Routine_d__4, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_WaveDashPage01__Routine_d__4, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_WaveDashPage01__Routine_d__4, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
