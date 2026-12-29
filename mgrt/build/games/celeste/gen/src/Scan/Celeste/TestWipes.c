// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.TestWipes

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TestWipes

extern /* private */ System_Collections_IEnumerator* Celeste_TestWipes_routine(Celeste_TestWipes* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.TestWipes

///////////////////////////////////////
// [3] Celeste.TestWipes..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TestWipes__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TestWipes* stack0_0__;
    Celeste_TestWipes* stack1_1__;
    System_Collections_IEnumerator* stack1_2__;
    Monocle_Coroutine* stack1_3__;
} Celeste_TestWipes__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TestWipes__ctor(Celeste_TestWipes* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TestWipes__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack0_0__->lastColor = stack1_0__;
    frame__.stack0_0__ = this__;
    Monocle_Scene__ctor((Monocle_Scene*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = Celeste_TestWipes_routine(frame__.stack1_1__);
    stack2_0__ = 1;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_3__, frame__.stack1_2__, (bool)stack2_0__);
    frame__.stack0_0__->coroutine = frame__.stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TestWipes.routine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TestWipes_routine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TestWipes__routine_d__3* stack0_1__;
    Celeste_TestWipes__routine_d__3* stack1_0__;
    Celeste_TestWipes* stack2_0__;
} Celeste_TestWipes_routine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_TestWipes_routine(Celeste_TestWipes* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TestWipes_routine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_TestWipes__routine_d__3);
    Celeste_TestWipes__routine_d__3__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_TestWipes__routine_d__3, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.TestWipes.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TestWipes_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TestWipes* stack0_0__;
    Monocle_Coroutine* stack0_1__;
} Celeste_TestWipes_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TestWipes_Update(Celeste_TestWipes* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TestWipes_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Scene_Update((Monocle_Scene*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->coroutine;
    frame__.stack0_1__->vptr0__->Update((Monocle_Component*)frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TestWipes.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TestWipes_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_0__;
    Celeste_TestWipes* stack0_2__;
    Celeste_TestWipes* stack4_1__;
} Celeste_TestWipes_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TestWipes_Render(Celeste_TestWipes* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    System_Nullable_Matrix_ local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    int32_t stack1_0__;
    float stack1_1__;
    untyped_ptr stack2_0__;
    float stack2_1__;
    untyped_ptr stack3_0__;
    float stack3_1__;
    untyped_ptr stack4_0__;
    Microsoft_Xna_Framework_Color stack4_2__;
    untyped_ptr stack5_0__;
    untyped_ptr stack6_0__;
    System_Nullable_Matrix_* stack7_0__;
    System_Nullable_Matrix_ stack7_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TestWipes_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Monocle_Draw_get_SpriteBatch();
    stack1_0__ = 0;
    stack2_0__ = NULL;
    stack3_0__ = NULL;
    stack4_0__ = NULL;
    stack5_0__ = NULL;
    stack6_0__ = NULL;
    stack7_0__ = &local0__;
    memset(stack7_0__, 0x00, sizeof(System_Nullable_Matrix_));
    stack7_1__ = local0__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Begin__Microsoft_Xna_Framework_Graphics_SpriteSortMode_Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState_Microsoft_Xna_Framework_Graphics_DepthStencilState_Microsoft_Xna_Framework_Graphics_RasterizerState_Microsoft_Xna_Framework_Graphics_Effect_System_Nullable_Matrix_(frame__.stack0_0__, (Microsoft_Xna_Framework_Graphics_SpriteSortMode)stack1_0__, (Microsoft_Xna_Framework_Graphics_BlendState*)stack2_0__, (Microsoft_Xna_Framework_Graphics_SamplerState*)stack3_0__, (Microsoft_Xna_Framework_Graphics_DepthStencilState*)stack4_0__, (Microsoft_Xna_Framework_Graphics_RasterizerState*)stack5_0__, (Microsoft_Xna_Framework_Graphics_Effect*)stack6_0__, stack7_1__);
    stack0_1__ = -1.0f;
    stack1_1__ = -1.0f;
    stack2_1__ = 1920.0f;
    stack3_1__ = 1080.0f;
    frame__.stack4_1__ = this__;
    stack4_2__ = frame__.stack4_1__->lastColor;
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_1__, stack1_1__, stack2_1__, stack3_1__, stack4_2__);
    frame__.stack0_0__ = Monocle_Draw_get_SpriteBatch();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_End(frame__.stack0_0__);
    frame__.stack0_2__ = this__;
    Monocle_Scene_Render((Monocle_Scene*)frame__.stack0_2__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_TestWipes_VTABLE_DECL__ Celeste_TestWipes_VTABLE__ = {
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
    (void (*)(void*))Monocle_Scene_End,
    (void (*)(void*))Monocle_Scene_GainFocus,
    (void (*)(void*))Monocle_Scene_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Scene_HandleGraphicsReset,
    (void (*)(void*))Monocle_Scene_LoseFocus,
    (void (*)(void*))Celeste_TestWipes_Render,
    (void (*)(void*))Celeste_TestWipes_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_TestWipes_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TestWipes, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Scene_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Entity)
System_Collections_Generic_IEnumerable_Entity__VTABLE_DECL__ Celeste_TestWipes_System_Collections_Generic_IEnumerable_Entity__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TestWipes, System_Collections_Generic_IEnumerable_Entity_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Entity_* (*)(void*))Monocle_Scene_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_TestWipes, "Celeste.TestWipes", IL2C_TYPE_REFERENCE, sizeof(Celeste_TestWipes), Monocle_Scene, 2, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TestWipes, coroutine)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_TestWipes, Microsoft_Xna_Framework_Color, lastColor)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TestWipes, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TestWipes, System_Collections_Generic_IEnumerable_Entity_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.TestWipes

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TestWipes.<routine>d__3

extern /* public sealed */ void Celeste_TestWipes__routine_d__3__ctor__System_Int32(Celeste_TestWipes__routine_d__3* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_TestWipes__routine_d__3_System_IDisposable_Dispose(Celeste_TestWipes__routine_d__3* this__);
extern /* private sealed */ System_Object* Celeste_TestWipes__routine_d__3_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_TestWipes__routine_d__3* this__);
extern /* private sealed */ void Celeste_TestWipes__routine_d__3_System_Collections_IEnumerator_Reset(Celeste_TestWipes__routine_d__3* this__);
extern /* private sealed */ System_Object* Celeste_TestWipes__routine_d__3_System_Collections_IEnumerator_get_Current(Celeste_TestWipes__routine_d__3* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.TestWipes.<routine>d__3

///////////////////////////////////////
// [3] Celeste.TestWipes.<routine>d__3..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TestWipes__routine_d__3__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TestWipes__routine_d__3* stack0_0__;
} Celeste_TestWipes__routine_d__3__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TestWipes__routine_d__3__ctor__System_Int32(Celeste_TestWipes__routine_d__3* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TestWipes__routine_d__3__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.TestWipes.<routine>d__3.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_TestWipes__routine_d__3_System_IDisposable_Dispose(Celeste_TestWipes__routine_d__3* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.TestWipes.<routine>d__3.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TestWipes__routine_d__3_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TestWipes* local1__;
    Celeste_TestWipes__routine_d__3* stack0_0__;
    Celeste_TestWipes* stack0_2__;
    Celeste_CurtainWipe* stack0_4__;
    System_String* stack0_5__;
    Celeste_AngledWipe* stack0_6__;
    Celeste_DreamWipe* stack0_7__;
    Celeste_KeyDoorWipe* stack0_8__;
    Celeste_WindWipe* stack0_9__;
    Celeste_DropWipe* stack0_10__;
    Celeste_FallWipe* stack0_11__;
    Celeste_MountainWipe* stack0_12__;
    Celeste_HeartWipe* stack0_13__;
    il2c_boxedtype(System_Single)* stack1_2__;
    Celeste_TestWipes__routine_d__3* stack1_3__;
    il2c_boxedtype(System_Single)* stack1_4__;
    il2c_boxedtype(System_Single)* stack1_6__;
    il2c_boxedtype(System_Single)* stack1_7__;
    il2c_boxedtype(System_Single)* stack1_8__;
    il2c_boxedtype(System_Single)* stack1_9__;
    il2c_boxedtype(System_Single)* stack1_10__;
    il2c_boxedtype(System_Single)* stack1_11__;
    il2c_boxedtype(System_Single)* stack1_12__;
    il2c_boxedtype(System_Single)* stack1_13__;
} Celeste_TestWipes__routine_d__3_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_TestWipes__routine_d__3_MoveNext(Celeste_TestWipes__routine_d__3* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Color stack0_3__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Color stack1_5__;
    untyped_ptr stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TestWipes__routine_d__3_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 24 };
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0042;
    if ((uint32_t)stack0_1__ == 1u) goto IL_006d;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00ab;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00f9;
    if ((uint32_t)stack0_1__ == 4u) goto IL_0147;
    if ((uint32_t)stack0_1__ == 5u) goto IL_0195;
    if ((uint32_t)stack0_1__ == 6u) goto IL_01e3;
    if ((uint32_t)stack0_1__ == 7u) goto IL_0231;
    if ((uint32_t)stack0_1__ == 8u) goto IL_027f;
    if ((uint32_t)stack0_1__ == 9u) goto IL_02ce;
    if ((uint32_t)stack0_1__ == 10u) goto IL_0318;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0042:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.0f;
    frame__.stack0_0__->_dur_5__2 = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.0f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_006d:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0074:
    stack0_3__ = Microsoft_Xna_Framework_Color_get_Black();
    *Celeste_ScreenWipe_WipeColor_REF__ = stack0_3__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    stack2_0__ = NULL;
    frame__.stack0_4__ = il2c_get_uninitialized_object(Celeste_CurtainWipe);
    Celeste_CurtainWipe__ctor__Monocle_Scene_System_Boolean_System_Action(frame__.stack0_4__, (Monocle_Scene*)frame__.stack0_2__, (bool)stack1_0__, (System_Action*)stack2_0__);
    frame__.stack1_3__ = this__;
    stack1_1__ = frame__.stack1_3__->_dur_5__2;
    frame__.stack0_4__->Duration = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_1__ = frame__.stack1_3__->_dur_5__2;
    frame__.stack1_4__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00ab:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_5__ = *Celeste_ScreenWipe_WipeColor_REF__;
    frame__.stack0_2__->lastColor = stack1_5__;
    frame__.stack0_5__ = Scan_string5535__;
    stack0_3__ = Monocle_Calc_HexToColor__System_String(frame__.stack0_5__);
    *Celeste_ScreenWipe_WipeColor_REF__ = stack0_3__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    stack2_0__ = NULL;
    frame__.stack0_6__ = il2c_get_uninitialized_object(Celeste_AngledWipe);
    Celeste_AngledWipe__ctor__Monocle_Scene_System_Boolean_System_Action(frame__.stack0_6__, (Monocle_Scene*)frame__.stack0_2__, (bool)stack1_0__, (System_Action*)stack2_0__);
    frame__.stack1_3__ = this__;
    stack1_1__ = frame__.stack1_3__->_dur_5__2;
    frame__.stack0_6__->Duration = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_1__ = frame__.stack1_3__->_dur_5__2;
    frame__.stack1_6__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00f9:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_5__ = *Celeste_ScreenWipe_WipeColor_REF__;
    frame__.stack0_2__->lastColor = stack1_5__;
    frame__.stack0_5__ = Scan_string5536__;
    stack0_3__ = Monocle_Calc_HexToColor__System_String(frame__.stack0_5__);
    *Celeste_ScreenWipe_WipeColor_REF__ = stack0_3__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    stack2_0__ = NULL;
    frame__.stack0_7__ = il2c_get_uninitialized_object(Celeste_DreamWipe);
    Celeste_DreamWipe__ctor__Monocle_Scene_System_Boolean_System_Action(frame__.stack0_7__, (Monocle_Scene*)frame__.stack0_2__, (bool)stack1_0__, (System_Action*)stack2_0__);
    frame__.stack1_3__ = this__;
    stack1_1__ = frame__.stack1_3__->_dur_5__2;
    frame__.stack0_7__->Duration = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_1__ = frame__.stack1_3__->_dur_5__2;
    frame__.stack1_7__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0147:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_5__ = *Celeste_ScreenWipe_WipeColor_REF__;
    frame__.stack0_2__->lastColor = stack1_5__;
    frame__.stack0_5__ = Scan_string5537__;
    stack0_3__ = Monocle_Calc_HexToColor__System_String(frame__.stack0_5__);
    *Celeste_ScreenWipe_WipeColor_REF__ = stack0_3__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    stack2_0__ = NULL;
    frame__.stack0_8__ = il2c_get_uninitialized_object(Celeste_KeyDoorWipe);
    Celeste_KeyDoorWipe__ctor__Monocle_Scene_System_Boolean_System_Action(frame__.stack0_8__, (Monocle_Scene*)frame__.stack0_2__, (bool)stack1_0__, (System_Action*)stack2_0__);
    frame__.stack1_3__ = this__;
    stack1_1__ = frame__.stack1_3__->_dur_5__2;
    frame__.stack0_8__->Duration = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_1__ = frame__.stack1_3__->_dur_5__2;
    frame__.stack1_8__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0195:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_5__ = *Celeste_ScreenWipe_WipeColor_REF__;
    frame__.stack0_2__->lastColor = stack1_5__;
    frame__.stack0_5__ = Scan_string5538__;
    stack0_3__ = Monocle_Calc_HexToColor__System_String(frame__.stack0_5__);
    *Celeste_ScreenWipe_WipeColor_REF__ = stack0_3__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    stack2_0__ = NULL;
    frame__.stack0_9__ = il2c_get_uninitialized_object(Celeste_WindWipe);
    Celeste_WindWipe__ctor__Monocle_Scene_System_Boolean_System_Action(frame__.stack0_9__, (Monocle_Scene*)frame__.stack0_2__, (bool)stack1_0__, (System_Action*)stack2_0__);
    frame__.stack1_3__ = this__;
    stack1_1__ = frame__.stack1_3__->_dur_5__2;
    frame__.stack0_9__->Duration = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_1__ = frame__.stack1_3__->_dur_5__2;
    frame__.stack1_9__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01e3:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_5__ = *Celeste_ScreenWipe_WipeColor_REF__;
    frame__.stack0_2__->lastColor = stack1_5__;
    frame__.stack0_5__ = Scan_string5539__;
    stack0_3__ = Monocle_Calc_HexToColor__System_String(frame__.stack0_5__);
    *Celeste_ScreenWipe_WipeColor_REF__ = stack0_3__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    stack2_0__ = NULL;
    frame__.stack0_10__ = il2c_get_uninitialized_object(Celeste_DropWipe);
    Celeste_DropWipe__ctor__Monocle_Scene_System_Boolean_System_Action(frame__.stack0_10__, (Monocle_Scene*)frame__.stack0_2__, (bool)stack1_0__, (System_Action*)stack2_0__);
    frame__.stack1_3__ = this__;
    stack1_1__ = frame__.stack1_3__->_dur_5__2;
    frame__.stack0_10__->Duration = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_1__ = frame__.stack1_3__->_dur_5__2;
    frame__.stack1_10__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 7;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0231:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_5__ = *Celeste_ScreenWipe_WipeColor_REF__;
    frame__.stack0_2__->lastColor = stack1_5__;
    frame__.stack0_5__ = Scan_string5540__;
    stack0_3__ = Monocle_Calc_HexToColor__System_String(frame__.stack0_5__);
    *Celeste_ScreenWipe_WipeColor_REF__ = stack0_3__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    stack2_0__ = NULL;
    frame__.stack0_11__ = il2c_get_uninitialized_object(Celeste_FallWipe);
    Celeste_FallWipe__ctor__Monocle_Scene_System_Boolean_System_Action(frame__.stack0_11__, (Monocle_Scene*)frame__.stack0_2__, (bool)stack1_0__, (System_Action*)stack2_0__);
    frame__.stack1_3__ = this__;
    stack1_1__ = frame__.stack1_3__->_dur_5__2;
    frame__.stack0_11__->Duration = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_1__ = frame__.stack1_3__->_dur_5__2;
    frame__.stack1_11__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 8;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_027f:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_5__ = *Celeste_ScreenWipe_WipeColor_REF__;
    frame__.stack0_2__->lastColor = stack1_5__;
    frame__.stack0_5__ = Scan_string5541__;
    stack0_3__ = Monocle_Calc_HexToColor__System_String(frame__.stack0_5__);
    *Celeste_ScreenWipe_WipeColor_REF__ = stack0_3__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    stack2_0__ = NULL;
    frame__.stack0_12__ = il2c_get_uninitialized_object(Celeste_MountainWipe);
    Celeste_MountainWipe__ctor__Monocle_Scene_System_Boolean_System_Action(frame__.stack0_12__, (Monocle_Scene*)frame__.stack0_2__, (bool)stack1_0__, (System_Action*)stack2_0__);
    frame__.stack1_3__ = this__;
    stack1_1__ = frame__.stack1_3__->_dur_5__2;
    frame__.stack0_12__->Duration = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_1__ = frame__.stack1_3__->_dur_5__2;
    frame__.stack1_12__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_12__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 9;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_02ce:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_5__ = *Celeste_ScreenWipe_WipeColor_REF__;
    frame__.stack0_2__->lastColor = stack1_5__;
    stack0_3__ = Microsoft_Xna_Framework_Color_get_White();
    *Celeste_ScreenWipe_WipeColor_REF__ = stack0_3__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    stack2_0__ = NULL;
    frame__.stack0_13__ = il2c_get_uninitialized_object(Celeste_HeartWipe);
    Celeste_HeartWipe__ctor__Monocle_Scene_System_Boolean_System_Action(frame__.stack0_13__, (Monocle_Scene*)frame__.stack0_2__, (bool)stack1_0__, (System_Action*)stack2_0__);
    frame__.stack1_3__ = this__;
    stack1_1__ = frame__.stack1_3__->_dur_5__2;
    frame__.stack0_13__->Duration = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_1__ = frame__.stack1_3__->_dur_5__2;
    frame__.stack1_13__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_13__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 10;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0318:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_5__ = *Celeste_ScreenWipe_WipeColor_REF__;
    frame__.stack0_2__->lastColor = stack1_5__;
    goto IL_0074;
}

///////////////////////////////////////
// [3] Celeste.TestWipes.<routine>d__3.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TestWipes__routine_d__3_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TestWipes__routine_d__3* stack0_0__;
    System_Object* stack0_1__;
} Celeste_TestWipes__routine_d__3_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_TestWipes__routine_d__3_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_TestWipes__routine_d__3* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TestWipes__routine_d__3_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.TestWipes.<routine>d__3.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TestWipes__routine_d__3_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_TestWipes__routine_d__3_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TestWipes__routine_d__3_System_Collections_IEnumerator_Reset(Celeste_TestWipes__routine_d__3* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TestWipes__routine_d__3_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.TestWipes.<routine>d__3.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TestWipes__routine_d__3_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TestWipes__routine_d__3* stack0_0__;
    System_Object* stack0_1__;
} Celeste_TestWipes__routine_d__3_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_TestWipes__routine_d__3_System_Collections_IEnumerator_get_Current(Celeste_TestWipes__routine_d__3* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TestWipes__routine_d__3_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_TestWipes__routine_d__3_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TestWipes__routine_d__3, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_TestWipes__routine_d__3_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_TestWipes__routine_d__3_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TestWipes__routine_d__3, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_TestWipes__routine_d__3_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_TestWipes__routine_d__3_MoveNext,
    .Reset = (void (*)(void*))Celeste_TestWipes__routine_d__3_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_TestWipes__routine_d__3_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TestWipes__routine_d__3, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_TestWipes__routine_d__3_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_TestWipes__routine_d__3, "Celeste.TestWipes+<routine>d__3", IL2C_TYPE_REFERENCE, sizeof(Celeste_TestWipes__routine_d__3), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TestWipes__routine_d__3, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TestWipes__routine_d__3, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TestWipes__routine_d__3, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TestWipes__routine_d__3, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TestWipes__routine_d__3, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
