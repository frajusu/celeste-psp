// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.WaveDashPage06

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.WaveDashPage06

///////////////////////////////////////
// [3] Celeste.WaveDashPage06..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage06__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage06* stack0_0__;
    System_String* stack1_1__;
} Celeste_WaveDashPage06__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPage06__ctor(Celeste_WaveDashPage06* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    Microsoft_Xna_Framework_Color stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage06__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_WaveDashPage__ctor((Celeste_WaveDashPage*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->Transition = (Celeste_WaveDashPage_Transitions)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = Scan_string5636__;
    stack1_2__ = Monocle_Calc_HexToColor__System_String(frame__.stack1_1__);
    frame__.stack0_0__->ClearColor = stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.WaveDashPage06.Routine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage06_Routine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage06__Routine_d__2* stack0_1__;
    Celeste_WaveDashPage06__Routine_d__2* stack1_0__;
    Celeste_WaveDashPage06* stack2_0__;
} Celeste_WaveDashPage06_Routine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_WaveDashPage06_Routine(Celeste_WaveDashPage06* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage06_Routine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_WaveDashPage06__Routine_d__2);
    Celeste_WaveDashPage06__Routine_d__2__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_WaveDashPage06__Routine_d__2, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.WaveDashPage06.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage06_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage06* stack0_0__;
    Celeste_AreaCompleteTitle* stack0_1__;
} Celeste_WaveDashPage06_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPage06_Update(Celeste_WaveDashPage06* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage06_Update_EXECUTION_FRAME__ frame__ =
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
// [3] Virtual: Celeste.WaveDashPage06.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage06_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage06* stack0_0__;
    Celeste_WaveDashPresentation* stack0_1__;
    Monocle_Atlas* stack0_2__;
    Monocle_MTexture* stack0_3__;
    Celeste_AreaCompleteTitle* stack0_4__;
    System_String* stack1_0__;
    Celeste_WaveDashPage06* stack1_1__;
    Celeste_WaveDashPage06* stack2_0__;
} Celeste_WaveDashPage06_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPage06_Render(Celeste_WaveDashPage06* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_2__;
    float stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    int32_t stack2_1__;
    float stack2_2__;
    Microsoft_Xna_Framework_Color stack2_3__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage06_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Presentation;
    frame__.stack0_2__ = Celeste_WaveDashPresentation_get_Gfx(frame__.stack0_1__);
    frame__.stack1_0__ = Scan_string5637__;
    frame__.stack0_3__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_2__, frame__.stack1_0__);
    frame__.stack1_1__ = this__;
    stack1_2__ = Celeste_WaveDashPage_get_Width((Celeste_WaveDashPage*)frame__.stack1_1__);
    stack1_3__ = (float)stack1_2__;
    frame__.stack2_0__ = this__;
    stack2_1__ = Celeste_WaveDashPage_get_Height((Celeste_WaveDashPage*)frame__.stack2_0__);
    stack2_2__ = (float)stack2_1__;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_4__, stack1_3__, stack2_2__);
    stack2_2__ = 2.0f;
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack1_4__, stack2_2__);
    stack2_3__ = Microsoft_Xna_Framework_Color_get_White();
    stack3_0__ = 1.5f;
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(frame__.stack0_3__, stack1_4__, stack2_3__, stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->title;
    if (frame__.stack0_4__ == NULL) goto IL_0054;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->title;
    frame__.stack0_4__->vptr0__->Render((Monocle_Entity*)frame__.stack0_4__);
IL_0054:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_WaveDashPage06_VTABLE_DECL__ Celeste_WaveDashPage06_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Celeste_WaveDashPresentation*))Celeste_WaveDashPage_Added__Celeste_WaveDashPresentation,
    (void (*)(void*))Celeste_WaveDashPage06_Render,
    (System_Collections_IEnumerator* (*)(void*))Celeste_WaveDashPage06_Routine,
    (void (*)(void*))Celeste_WaveDashPage06_Update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_WaveDashPage06, "Celeste.WaveDashPage06", IL2C_TYPE_REFERENCE, sizeof(Celeste_WaveDashPage06), Celeste_WaveDashPage, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WaveDashPage06, title)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.WaveDashPage06

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.WaveDashPage06.<Routine>d__2

extern /* public sealed */ void Celeste_WaveDashPage06__Routine_d__2__ctor__System_Int32(Celeste_WaveDashPage06__Routine_d__2* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_WaveDashPage06__Routine_d__2_System_IDisposable_Dispose(Celeste_WaveDashPage06__Routine_d__2* this__);
extern /* private sealed */ System_Object* Celeste_WaveDashPage06__Routine_d__2_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_WaveDashPage06__Routine_d__2* this__);
extern /* private sealed */ void Celeste_WaveDashPage06__Routine_d__2_System_Collections_IEnumerator_Reset(Celeste_WaveDashPage06__Routine_d__2* this__);
extern /* private sealed */ System_Object* Celeste_WaveDashPage06__Routine_d__2_System_Collections_IEnumerator_get_Current(Celeste_WaveDashPage06__Routine_d__2* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.WaveDashPage06.<Routine>d__2

///////////////////////////////////////
// [3] Celeste.WaveDashPage06.<Routine>d__2..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage06__Routine_d__2__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage06__Routine_d__2* stack0_0__;
} Celeste_WaveDashPage06__Routine_d__2__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPage06__Routine_d__2__ctor__System_Int32(Celeste_WaveDashPage06__Routine_d__2* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage06__Routine_d__2__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.WaveDashPage06.<Routine>d__2.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPage06__Routine_d__2_System_IDisposable_Dispose(Celeste_WaveDashPage06__Routine_d__2* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.WaveDashPage06.<Routine>d__2.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage06__Routine_d__2_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage06* local1__;
    Celeste_WaveDashPage06__Routine_d__2* stack0_0__;
    Celeste_WaveDashPage06* stack0_2__;
    System_String* stack0_3__;
    FMOD_Studio_EventInstance* stack0_4__;
    il2c_boxedtype(System_Single)* stack1_2__;
    Celeste_WaveDashPage06* stack1_3__;
    Celeste_AreaCompleteTitle* stack1_5__;
    il2c_boxedtype(System_Single)* stack1_6__;
    System_String* stack2_1__;
} Celeste_WaveDashPage06__Routine_d__2_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_WaveDashPage06__Routine_d__2_MoveNext(Celeste_WaveDashPage06__Routine_d__2* this__)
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
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    float stack2_0__;
    untyped_ptr stack3_0__;
    float stack3_1__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage06__Routine_d__2_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_0042;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00a0;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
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
IL_0042:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_3__ = Scan_string5126__;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String(frame__.stack0_3__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_0__ = Celeste_WaveDashPage_get_Width((Celeste_WaveDashPage*)frame__.stack1_3__);
    stack1_1__ = (float)stack1_0__;
    stack2_0__ = 2.0f;
    stack1_1__ = stack1_1__ / stack2_0__;
    stack2_0__ = 150.0f;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_4__, stack1_1__, stack2_0__);
    frame__.stack2_1__ = Scan_string5638__;
    stack3_0__ = NULL;
    frame__.stack2_1__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack2_1__, (Celeste_Language*)stack3_0__);
    stack3_1__ = 2.0f;
    stack4_0__ = 1;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_AreaCompleteTitle);
    Celeste_AreaCompleteTitle__ctor__Microsoft_Xna_Framework_Vector2_System_String_System_Single_System_Boolean(frame__.stack1_5__, stack1_4__, frame__.stack2_1__, stack3_1__, (bool)stack4_0__);
    frame__.stack0_2__->title = frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.5f;
    frame__.stack1_6__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00a0:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.WaveDashPage06.<Routine>d__2.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage06__Routine_d__2_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage06__Routine_d__2* stack0_0__;
    System_Object* stack0_1__;
} Celeste_WaveDashPage06__Routine_d__2_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_WaveDashPage06__Routine_d__2_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_WaveDashPage06__Routine_d__2* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage06__Routine_d__2_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.WaveDashPage06.<Routine>d__2.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage06__Routine_d__2_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_WaveDashPage06__Routine_d__2_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPage06__Routine_d__2_System_Collections_IEnumerator_Reset(Celeste_WaveDashPage06__Routine_d__2* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage06__Routine_d__2_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.WaveDashPage06.<Routine>d__2.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage06__Routine_d__2_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage06__Routine_d__2* stack0_0__;
    System_Object* stack0_1__;
} Celeste_WaveDashPage06__Routine_d__2_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_WaveDashPage06__Routine_d__2_System_Collections_IEnumerator_get_Current(Celeste_WaveDashPage06__Routine_d__2* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage06__Routine_d__2_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_WaveDashPage06__Routine_d__2_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_WaveDashPage06__Routine_d__2, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_WaveDashPage06__Routine_d__2_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_WaveDashPage06__Routine_d__2_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_WaveDashPage06__Routine_d__2, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_WaveDashPage06__Routine_d__2_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_WaveDashPage06__Routine_d__2_MoveNext,
    .Reset = (void (*)(void*))Celeste_WaveDashPage06__Routine_d__2_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_WaveDashPage06__Routine_d__2_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_WaveDashPage06__Routine_d__2, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_WaveDashPage06__Routine_d__2_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_WaveDashPage06__Routine_d__2, "Celeste.WaveDashPage06+<Routine>d__2", IL2C_TYPE_REFERENCE, sizeof(Celeste_WaveDashPage06__Routine_d__2), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WaveDashPage06__Routine_d__2, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WaveDashPage06__Routine_d__2, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_WaveDashPage06__Routine_d__2, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_WaveDashPage06__Routine_d__2, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_WaveDashPage06__Routine_d__2, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
