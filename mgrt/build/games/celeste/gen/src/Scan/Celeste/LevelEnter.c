// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.LevelEnter

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.LevelEnter

extern /* private */ void Celeste_LevelEnter__ctor__Celeste_Session_System_Boolean(Celeste_LevelEnter* this__, Celeste_Session* session, bool fromSaveData);
extern /* private */ System_Collections_IEnumerator* Celeste_LevelEnter_Routine(Celeste_LevelEnter* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.LevelEnter

///////////////////////////////////////
// [3] Celeste.LevelEnter.Go(Celeste.Session,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LevelEnter_Go__Celeste_Session_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HiresSnow* snow;
    Monocle_Scene* stack0_1__;
    Celeste_Overworld* stack0_2__;
    Celeste_HiresSnow* stack0_3__;
    Celeste_Session* stack0_5__;
    Celeste_IntroVignette* stack0_8__;
    Celeste_SummitVignette* stack0_10__;
    Celeste_CoreVignette* stack0_11__;
    Celeste_LevelEnter* stack0_12__;
    Celeste_HiresSnow* stack1_0__;
} Celeste_LevelEnter_Go__Celeste_Session_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LevelEnter_Go__Celeste_Session_System_Boolean(Celeste_Session* session, bool fromSaveData)
{
    //-------------------
    // [3-3] Local variables (!objref):

    bool flag = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack0_0__;
    bool stack0_4__;
    int32_t stack0_6__;
    Celeste_AreaKey* stack0_7__;
    Celeste_AreaMode stack0_9__;
    int32_t stack1_1__;
    bool stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LevelEnter_Go__Celeste_Session_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = NULL;
    frame__.snow = (Celeste_HiresSnow*)stack0_0__;
    frame__.stack0_1__ = Monocle_Engine_get_Scene();
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Overworld);
    if (frame__.stack0_2__ == NULL) goto IL_001e;
    frame__.stack0_1__ = Monocle_Engine_get_Scene();
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Overworld);
    frame__.stack0_3__ = frame__.stack0_2__->Snow;
    frame__.snow = frame__.stack0_3__;
IL_001e:
    stack0_4__ = fromSaveData;
    if (stack0_4__ != false) goto IL_0029;
    frame__.stack0_5__ = session;
    stack0_4__ = frame__.stack0_5__->StartedFromBeginning;
    { stack0_6__ = (int)stack0_4__; goto IL_002a; };
IL_0029:
    stack0_6__ = 0;
IL_002a:
    flag = (bool)stack0_6__;
    stack0_4__ = flag;
    if (stack0_4__ == false) goto IL_0048;
    frame__.stack0_5__ = session;
    stack0_7__ = &frame__.stack0_5__->Area;
    stack0_6__ = stack0_7__->ID;
    if (stack0_6__ != 0) goto IL_0048;
    frame__.stack0_5__ = session;
    frame__.stack1_0__ = frame__.snow;
    frame__.stack0_8__ = il2c_get_uninitialized_object(Celeste_IntroVignette);
    Celeste_IntroVignette__ctor__Celeste_Session_Celeste_HiresSnow(frame__.stack0_8__, frame__.stack0_5__, frame__.stack1_0__);
    Monocle_Engine_set_Scene__Monocle_Scene((Monocle_Scene*)frame__.stack0_8__);
    il2c_return_unlink(&frame__);
IL_0048:
    stack0_4__ = flag;
    if (stack0_4__ == false) goto IL_0072;
    frame__.stack0_5__ = session;
    stack0_7__ = &frame__.stack0_5__->Area;
    stack0_6__ = stack0_7__->ID;
    stack1_1__ = 7;
    if (stack0_6__ != stack1_1__) goto IL_0072;
    frame__.stack0_5__ = session;
    stack0_7__ = &frame__.stack0_5__->Area;
    stack0_9__ = stack0_7__->Mode;
    if (stack0_9__ != 0) goto IL_0072;
    frame__.stack0_5__ = session;
    frame__.stack0_10__ = il2c_get_uninitialized_object(Celeste_SummitVignette);
    Celeste_SummitVignette__ctor__Celeste_Session(frame__.stack0_10__, frame__.stack0_5__);
    Monocle_Engine_set_Scene__Monocle_Scene((Monocle_Scene*)frame__.stack0_10__);
    il2c_return_unlink(&frame__);
IL_0072:
    stack0_4__ = flag;
    if (stack0_4__ == false) goto IL_009e;
    frame__.stack0_5__ = session;
    stack0_7__ = &frame__.stack0_5__->Area;
    stack0_6__ = stack0_7__->ID;
    stack1_1__ = 9;
    if (stack0_6__ != stack1_1__) goto IL_009e;
    frame__.stack0_5__ = session;
    stack0_7__ = &frame__.stack0_5__->Area;
    stack0_9__ = stack0_7__->Mode;
    if (stack0_9__ != 0) goto IL_009e;
    frame__.stack0_5__ = session;
    frame__.stack1_0__ = frame__.snow;
    frame__.stack0_11__ = il2c_get_uninitialized_object(Celeste_CoreVignette);
    Celeste_CoreVignette__ctor__Celeste_Session_Celeste_HiresSnow(frame__.stack0_11__, frame__.stack0_5__, frame__.stack1_0__);
    Monocle_Engine_set_Scene__Monocle_Scene((Monocle_Scene*)frame__.stack0_11__);
    il2c_return_unlink(&frame__);
IL_009e:
    frame__.stack0_5__ = session;
    stack1_2__ = fromSaveData;
    frame__.stack0_12__ = il2c_get_uninitialized_object(Celeste_LevelEnter);
    Celeste_LevelEnter__ctor__Celeste_Session_System_Boolean(frame__.stack0_12__, frame__.stack0_5__, stack1_2__);
    Monocle_Engine_set_Scene__Monocle_Scene((Monocle_Scene*)frame__.stack0_12__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.LevelEnter..ctor(Celeste.Session,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LevelEnter__ctor__Celeste_Session_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LevelEnter* stack0_0__;
    Celeste_Session* stack1_0__;
    Monocle_Entity* stack1_2__;
    Celeste_HudRenderer* stack1_3__;
    Monocle_Entity* stack2_0__;
    Celeste_LevelEnter* stack3_0__;
    System_Collections_IEnumerator* stack3_1__;
    Monocle_Coroutine* stack3_2__;
} Celeste_LevelEnter__ctor__Celeste_Session_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LevelEnter__ctor__Celeste_Session_System_Boolean(Celeste_LevelEnter* this__, Celeste_Session* session, bool fromSaveData)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_1__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LevelEnter__ctor__Celeste_Session_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Scene__ctor((Monocle_Scene*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = session;
    frame__.stack0_0__->session = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = fromSaveData;
    frame__.stack0_0__->fromSaveData = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Entity);
    Monocle_Entity__ctor(frame__.stack1_2__);
    frame__.stack2_0__ = frame__.stack1_2__;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = Celeste_LevelEnter_Routine(frame__.stack3_0__);
    stack4_0__ = 1;
    frame__.stack3_2__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack3_2__, frame__.stack3_1__, (bool)stack4_0__);
    Monocle_Entity_Add__Monocle_Component(frame__.stack2_0__, (Monocle_Component*)frame__.stack3_2__);
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Celeste_HudRenderer);
    Celeste_HudRenderer__ctor(frame__.stack1_3__);
    Monocle_Scene_Add__Monocle_Renderer((Monocle_Scene*)frame__.stack0_0__, (Monocle_Renderer*)frame__.stack1_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.LevelEnter.Routine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LevelEnter_Routine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LevelEnter__Routine_d__6* stack0_1__;
    Celeste_LevelEnter__Routine_d__6* stack1_0__;
    Celeste_LevelEnter* stack2_0__;
} Celeste_LevelEnter_Routine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_LevelEnter_Routine(Celeste_LevelEnter* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LevelEnter_Routine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_LevelEnter__Routine_d__6);
    Celeste_LevelEnter__Routine_d__6__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_LevelEnter__Routine_d__6, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.LevelEnter.BeforeRender()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LevelEnter_BeforeRender_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LevelEnter* stack0_0__;
    Celeste_Postcard* stack0_1__;
} Celeste_LevelEnter_BeforeRender_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LevelEnter_BeforeRender(Celeste_LevelEnter* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LevelEnter_BeforeRender_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Scene_BeforeRender((Monocle_Scene*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->postcard;
    if (frame__.stack0_1__ == NULL) goto IL_0019;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->postcard;
    Celeste_Postcard_BeforeRender(frame__.stack0_1__);
IL_0019:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_LevelEnter_VTABLE_DECL__ Celeste_LevelEnter_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*))Monocle_Scene_AfterRender,
    (void (*)(void*))Monocle_Scene_AfterUpdate,
    (void (*)(void*))Celeste_LevelEnter_BeforeRender,
    (void (*)(void*))Monocle_Scene_BeforeUpdate,
    (void (*)(void*))Monocle_Scene_Begin,
    (void (*)(void*))Monocle_Scene_End,
    (void (*)(void*))Monocle_Scene_GainFocus,
    (void (*)(void*))Monocle_Scene_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Scene_HandleGraphicsReset,
    (void (*)(void*))Monocle_Scene_LoseFocus,
    (void (*)(void*))Monocle_Scene_Render,
    (void (*)(void*))Monocle_Scene_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_LevelEnter_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_LevelEnter, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Scene_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Entity)
System_Collections_Generic_IEnumerable_Entity__VTABLE_DECL__ Celeste_LevelEnter_System_Collections_Generic_IEnumerable_Entity__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_LevelEnter, System_Collections_Generic_IEnumerable_Entity_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Entity_* (*)(void*))Monocle_Scene_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_LevelEnter, "Celeste.LevelEnter", IL2C_TYPE_REFERENCE, sizeof(Celeste_LevelEnter), Monocle_Scene, 2, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LevelEnter, session)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LevelEnter, postcard)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_LevelEnter, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_LevelEnter, System_Collections_Generic_IEnumerable_Entity_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.LevelEnter.BSideTitle

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.LevelEnter.BSideTitle.<EaseIn>d__10

extern /* public sealed */ void Celeste_LevelEnter_BSideTitle__EaseIn_d__10__ctor__System_Int32(Celeste_LevelEnter_BSideTitle__EaseIn_d__10* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_LevelEnter_BSideTitle__EaseIn_d__10_System_IDisposable_Dispose(Celeste_LevelEnter_BSideTitle__EaseIn_d__10* this__);
extern /* private sealed */ System_Object* Celeste_LevelEnter_BSideTitle__EaseIn_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_LevelEnter_BSideTitle__EaseIn_d__10* this__);
extern /* private sealed */ void Celeste_LevelEnter_BSideTitle__EaseIn_d__10_System_Collections_IEnumerator_Reset(Celeste_LevelEnter_BSideTitle__EaseIn_d__10* this__);
extern /* private sealed */ System_Object* Celeste_LevelEnter_BSideTitle__EaseIn_d__10_System_Collections_IEnumerator_get_Current(Celeste_LevelEnter_BSideTitle__EaseIn_d__10* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.LevelEnter.BSideTitle.<EaseIn>d__10

///////////////////////////////////////
// [3] Celeste.LevelEnter.BSideTitle.<EaseIn>d__10..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LevelEnter_BSideTitle__EaseIn_d__10__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LevelEnter_BSideTitle__EaseIn_d__10* stack0_0__;
} Celeste_LevelEnter_BSideTitle__EaseIn_d__10__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LevelEnter_BSideTitle__EaseIn_d__10__ctor__System_Int32(Celeste_LevelEnter_BSideTitle__EaseIn_d__10* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LevelEnter_BSideTitle__EaseIn_d__10__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.LevelEnter.BSideTitle.<EaseIn>d__10.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_LevelEnter_BSideTitle__EaseIn_d__10_System_IDisposable_Dispose(Celeste_LevelEnter_BSideTitle__EaseIn_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.LevelEnter.BSideTitle.<EaseIn>d__10.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LevelEnter_BSideTitle__EaseIn_d__10_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LevelEnter_BSideTitle* local1__;
    Celeste_LevelEnter_BSideTitle__EaseIn_d__10* stack0_0__;
    Celeste_LevelEnter_BSideTitle* stack0_2__;
    Celeste_LevelEnter_BSideTitle* stack1_1__;
    System_Collections_IEnumerator* stack1_2__;
    Monocle_Coroutine* stack1_3__;
    il2c_boxedtype(System_Single)* stack1_5__;
    il2c_boxedtype(System_Single)* stack1_6__;
    il2c_boxedtype(System_Single)* stack1_7__;
} Celeste_LevelEnter_BSideTitle__EaseIn_d__10_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_LevelEnter_BSideTitle__EaseIn_d__10_MoveNext(Celeste_LevelEnter_BSideTitle__EaseIn_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    float stack1_4__;
    int32_t stack2_0__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LevelEnter_BSideTitle__EaseIn_d__10_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_0063;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00a0;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00dd;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0026:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack2_0__ = 0;
    stack3_0__ = 1.0f;
    stack4_0__ = 1.0f;
    frame__.stack1_2__ = Celeste_LevelEnter_BSideTitle_FadeTo__System_Int32_System_Single_System_Single(frame__.stack1_1__, stack2_0__, stack3_0__, stack4_0__);
    stack2_0__ = 1;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_3__, frame__.stack1_2__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.2f;
    frame__.stack1_5__ = il2c_box(&stack1_4__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0063:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack2_0__ = 1;
    stack3_0__ = 1.0f;
    stack4_0__ = 1.0f;
    frame__.stack1_2__ = Celeste_LevelEnter_BSideTitle_FadeTo__System_Int32_System_Single_System_Single(frame__.stack1_1__, stack2_0__, stack3_0__, stack4_0__);
    stack2_0__ = 1;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_3__, frame__.stack1_2__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.2f;
    frame__.stack1_6__ = il2c_box(&stack1_4__, System_Single);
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
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack2_0__ = 2;
    stack3_0__ = 1.0f;
    stack4_0__ = 1.0f;
    frame__.stack1_2__ = Celeste_LevelEnter_BSideTitle_FadeTo__System_Int32_System_Single_System_Single(frame__.stack1_1__, stack2_0__, stack3_0__, stack4_0__);
    stack2_0__ = 1;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_3__, frame__.stack1_2__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_4__ = 1.8f;
    frame__.stack1_7__ = il2c_box(&stack1_4__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00dd:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.LevelEnter.BSideTitle.<EaseIn>d__10.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LevelEnter_BSideTitle__EaseIn_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LevelEnter_BSideTitle__EaseIn_d__10* stack0_0__;
    System_Object* stack0_1__;
} Celeste_LevelEnter_BSideTitle__EaseIn_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_LevelEnter_BSideTitle__EaseIn_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_LevelEnter_BSideTitle__EaseIn_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LevelEnter_BSideTitle__EaseIn_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.LevelEnter.BSideTitle.<EaseIn>d__10.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LevelEnter_BSideTitle__EaseIn_d__10_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_LevelEnter_BSideTitle__EaseIn_d__10_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LevelEnter_BSideTitle__EaseIn_d__10_System_Collections_IEnumerator_Reset(Celeste_LevelEnter_BSideTitle__EaseIn_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LevelEnter_BSideTitle__EaseIn_d__10_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.LevelEnter.BSideTitle.<EaseIn>d__10.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LevelEnter_BSideTitle__EaseIn_d__10_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LevelEnter_BSideTitle__EaseIn_d__10* stack0_0__;
    System_Object* stack0_1__;
} Celeste_LevelEnter_BSideTitle__EaseIn_d__10_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_LevelEnter_BSideTitle__EaseIn_d__10_System_Collections_IEnumerator_get_Current(Celeste_LevelEnter_BSideTitle__EaseIn_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LevelEnter_BSideTitle__EaseIn_d__10_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_LevelEnter_BSideTitle__EaseIn_d__10_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_LevelEnter_BSideTitle__EaseIn_d__10, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_LevelEnter_BSideTitle__EaseIn_d__10_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_LevelEnter_BSideTitle__EaseIn_d__10_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_LevelEnter_BSideTitle__EaseIn_d__10, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_LevelEnter_BSideTitle__EaseIn_d__10_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_LevelEnter_BSideTitle__EaseIn_d__10_MoveNext,
    .Reset = (void (*)(void*))Celeste_LevelEnter_BSideTitle__EaseIn_d__10_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_LevelEnter_BSideTitle__EaseIn_d__10_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_LevelEnter_BSideTitle__EaseIn_d__10, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_LevelEnter_BSideTitle__EaseIn_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_LevelEnter_BSideTitle__EaseIn_d__10, "Celeste.LevelEnter+BSideTitle+<EaseIn>d__10", IL2C_TYPE_REFERENCE, sizeof(Celeste_LevelEnter_BSideTitle__EaseIn_d__10), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LevelEnter_BSideTitle__EaseIn_d__10, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LevelEnter_BSideTitle__EaseIn_d__10, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_LevelEnter_BSideTitle__EaseIn_d__10, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_LevelEnter_BSideTitle__EaseIn_d__10, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_LevelEnter_BSideTitle__EaseIn_d__10, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.LevelEnter.BSideTitle

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.LevelEnter.BSideTitle.<EaseOut>d__11

extern /* public sealed */ void Celeste_LevelEnter_BSideTitle__EaseOut_d__11__ctor__System_Int32(Celeste_LevelEnter_BSideTitle__EaseOut_d__11* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_LevelEnter_BSideTitle__EaseOut_d__11_System_IDisposable_Dispose(Celeste_LevelEnter_BSideTitle__EaseOut_d__11* this__);
extern /* private sealed */ System_Object* Celeste_LevelEnter_BSideTitle__EaseOut_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_LevelEnter_BSideTitle__EaseOut_d__11* this__);
extern /* private sealed */ void Celeste_LevelEnter_BSideTitle__EaseOut_d__11_System_Collections_IEnumerator_Reset(Celeste_LevelEnter_BSideTitle__EaseOut_d__11* this__);
extern /* private sealed */ System_Object* Celeste_LevelEnter_BSideTitle__EaseOut_d__11_System_Collections_IEnumerator_get_Current(Celeste_LevelEnter_BSideTitle__EaseOut_d__11* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.LevelEnter.BSideTitle.<EaseOut>d__11

///////////////////////////////////////
// [3] Celeste.LevelEnter.BSideTitle.<EaseOut>d__11..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LevelEnter_BSideTitle__EaseOut_d__11__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LevelEnter_BSideTitle__EaseOut_d__11* stack0_0__;
} Celeste_LevelEnter_BSideTitle__EaseOut_d__11__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LevelEnter_BSideTitle__EaseOut_d__11__ctor__System_Int32(Celeste_LevelEnter_BSideTitle__EaseOut_d__11* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LevelEnter_BSideTitle__EaseOut_d__11__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.LevelEnter.BSideTitle.<EaseOut>d__11.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_LevelEnter_BSideTitle__EaseOut_d__11_System_IDisposable_Dispose(Celeste_LevelEnter_BSideTitle__EaseOut_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.LevelEnter.BSideTitle.<EaseOut>d__11.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LevelEnter_BSideTitle__EaseOut_d__11_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LevelEnter_BSideTitle* local1__;
    Celeste_LevelEnter_BSideTitle__EaseOut_d__11* stack0_0__;
    Celeste_LevelEnter_BSideTitle* stack0_2__;
    Celeste_LevelEnter_BSideTitle* stack1_1__;
    System_Collections_IEnumerator* stack1_2__;
    Monocle_Coroutine* stack1_3__;
    il2c_boxedtype(System_Single)* stack1_5__;
    il2c_boxedtype(System_Single)* stack1_6__;
    il2c_boxedtype(System_Single)* stack1_7__;
} Celeste_LevelEnter_BSideTitle__EaseOut_d__11_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_LevelEnter_BSideTitle__EaseOut_d__11_MoveNext(Celeste_LevelEnter_BSideTitle__EaseOut_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    float stack1_4__;
    int32_t stack2_0__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LevelEnter_BSideTitle__EaseOut_d__11_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_0063;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00a0;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00dd;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0026:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack2_0__ = 0;
    stack3_0__ = 0.0f;
    stack4_0__ = 1.0f;
    frame__.stack1_2__ = Celeste_LevelEnter_BSideTitle_FadeTo__System_Int32_System_Single_System_Single(frame__.stack1_1__, stack2_0__, stack3_0__, stack4_0__);
    stack2_0__ = 1;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_3__, frame__.stack1_2__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.2f;
    frame__.stack1_5__ = il2c_box(&stack1_4__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0063:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack2_0__ = 1;
    stack3_0__ = 0.0f;
    stack4_0__ = 1.0f;
    frame__.stack1_2__ = Celeste_LevelEnter_BSideTitle_FadeTo__System_Int32_System_Single_System_Single(frame__.stack1_1__, stack2_0__, stack3_0__, stack4_0__);
    stack2_0__ = 1;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_3__, frame__.stack1_2__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.2f;
    frame__.stack1_6__ = il2c_box(&stack1_4__, System_Single);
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
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack2_0__ = 2;
    stack3_0__ = 0.0f;
    stack4_0__ = 1.0f;
    frame__.stack1_2__ = Celeste_LevelEnter_BSideTitle_FadeTo__System_Int32_System_Single_System_Single(frame__.stack1_1__, stack2_0__, stack3_0__, stack4_0__);
    stack2_0__ = 1;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_3__, frame__.stack1_2__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_4__ = 1.0f;
    frame__.stack1_7__ = il2c_box(&stack1_4__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00dd:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.LevelEnter.BSideTitle.<EaseOut>d__11.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LevelEnter_BSideTitle__EaseOut_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LevelEnter_BSideTitle__EaseOut_d__11* stack0_0__;
    System_Object* stack0_1__;
} Celeste_LevelEnter_BSideTitle__EaseOut_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_LevelEnter_BSideTitle__EaseOut_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_LevelEnter_BSideTitle__EaseOut_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LevelEnter_BSideTitle__EaseOut_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.LevelEnter.BSideTitle.<EaseOut>d__11.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LevelEnter_BSideTitle__EaseOut_d__11_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_LevelEnter_BSideTitle__EaseOut_d__11_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LevelEnter_BSideTitle__EaseOut_d__11_System_Collections_IEnumerator_Reset(Celeste_LevelEnter_BSideTitle__EaseOut_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LevelEnter_BSideTitle__EaseOut_d__11_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.LevelEnter.BSideTitle.<EaseOut>d__11.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LevelEnter_BSideTitle__EaseOut_d__11_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LevelEnter_BSideTitle__EaseOut_d__11* stack0_0__;
    System_Object* stack0_1__;
} Celeste_LevelEnter_BSideTitle__EaseOut_d__11_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_LevelEnter_BSideTitle__EaseOut_d__11_System_Collections_IEnumerator_get_Current(Celeste_LevelEnter_BSideTitle__EaseOut_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LevelEnter_BSideTitle__EaseOut_d__11_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_LevelEnter_BSideTitle__EaseOut_d__11_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_LevelEnter_BSideTitle__EaseOut_d__11, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_LevelEnter_BSideTitle__EaseOut_d__11_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_LevelEnter_BSideTitle__EaseOut_d__11_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_LevelEnter_BSideTitle__EaseOut_d__11, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_LevelEnter_BSideTitle__EaseOut_d__11_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_LevelEnter_BSideTitle__EaseOut_d__11_MoveNext,
    .Reset = (void (*)(void*))Celeste_LevelEnter_BSideTitle__EaseOut_d__11_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_LevelEnter_BSideTitle__EaseOut_d__11_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_LevelEnter_BSideTitle__EaseOut_d__11, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_LevelEnter_BSideTitle__EaseOut_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_LevelEnter_BSideTitle__EaseOut_d__11, "Celeste.LevelEnter+BSideTitle+<EaseOut>d__11", IL2C_TYPE_REFERENCE, sizeof(Celeste_LevelEnter_BSideTitle__EaseOut_d__11), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LevelEnter_BSideTitle__EaseOut_d__11, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LevelEnter_BSideTitle__EaseOut_d__11, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_LevelEnter_BSideTitle__EaseOut_d__11, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_LevelEnter_BSideTitle__EaseOut_d__11, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_LevelEnter_BSideTitle__EaseOut_d__11, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.LevelEnter.BSideTitle

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.LevelEnter.BSideTitle.<FadeTo>d__12

extern /* public sealed */ void Celeste_LevelEnter_BSideTitle__FadeTo_d__12__ctor__System_Int32(Celeste_LevelEnter_BSideTitle__FadeTo_d__12* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_LevelEnter_BSideTitle__FadeTo_d__12_System_IDisposable_Dispose(Celeste_LevelEnter_BSideTitle__FadeTo_d__12* this__);
extern /* private sealed */ System_Object* Celeste_LevelEnter_BSideTitle__FadeTo_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_LevelEnter_BSideTitle__FadeTo_d__12* this__);
extern /* private sealed */ void Celeste_LevelEnter_BSideTitle__FadeTo_d__12_System_Collections_IEnumerator_Reset(Celeste_LevelEnter_BSideTitle__FadeTo_d__12* this__);
extern /* private sealed */ System_Object* Celeste_LevelEnter_BSideTitle__FadeTo_d__12_System_Collections_IEnumerator_get_Current(Celeste_LevelEnter_BSideTitle__FadeTo_d__12* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.LevelEnter.BSideTitle.<FadeTo>d__12

///////////////////////////////////////
// [3] Celeste.LevelEnter.BSideTitle.<FadeTo>d__12..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LevelEnter_BSideTitle__FadeTo_d__12__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LevelEnter_BSideTitle__FadeTo_d__12* stack0_0__;
} Celeste_LevelEnter_BSideTitle__FadeTo_d__12__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LevelEnter_BSideTitle__FadeTo_d__12__ctor__System_Int32(Celeste_LevelEnter_BSideTitle__FadeTo_d__12* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LevelEnter_BSideTitle__FadeTo_d__12__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.LevelEnter.BSideTitle.<FadeTo>d__12.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_LevelEnter_BSideTitle__FadeTo_d__12_System_IDisposable_Dispose(Celeste_LevelEnter_BSideTitle__FadeTo_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.LevelEnter.BSideTitle.<FadeTo>d__12.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LevelEnter_BSideTitle__FadeTo_d__12_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LevelEnter_BSideTitle* local1__;
    Celeste_LevelEnter_BSideTitle__FadeTo_d__12* stack0_0__;
    Celeste_LevelEnter_BSideTitle* stack0_2__;
    il2c_arraytype(System_Single)* stack0_3__;
    Celeste_LevelEnter_BSideTitle__FadeTo_d__12* stack1_1__;
    Celeste_LevelEnter_BSideTitle* stack2_0__;
    il2c_arraytype(System_Single)* stack2_1__;
    Monocle_Ease_Easer* stack2_3__;
    Celeste_LevelEnter_BSideTitle__FadeTo_d__12* stack3_0__;
    Monocle_Ease_Easer* stack3_3__;
    Celeste_LevelEnter_BSideTitle* stack4_1__;
    il2c_arraytype(System_Single)* stack4_2__;
    Celeste_LevelEnter_BSideTitle__FadeTo_d__12* stack5_0__;
    Celeste_LevelEnter_BSideTitle* stack5_3__;
    il2c_arraytype(System_Single)* stack5_4__;
    Celeste_LevelEnter_BSideTitle__FadeTo_d__12* stack6_0__;
} Celeste_LevelEnter_BSideTitle__FadeTo_d__12_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_LevelEnter_BSideTitle__FadeTo_d__12_MoveNext(Celeste_LevelEnter_BSideTitle__FadeTo_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    float local2__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_4__;
    int32_t stack1_0__;
    float stack1_2__;
    untyped_ptr stack1_3__;
    float stack2_2__;
    int32_t stack3_1__;
    float stack3_2__;
    float stack4_0__;
    float stack5_1__;
    int32_t stack5_2__;
    int32_t stack6_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LevelEnter_BSideTitle__FadeTo_d__12_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if (stack0_1__ == stack1_0__) goto IL_00ab;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_00b2;
IL_0026:
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->target;
    stack1_2__ = 0.0f;
    if (stack0_4__ != stack1_2__) goto IL_0065;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->offsets;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->index;
    frame__.stack2_3__ = *Monocle_Ease_CubeIn_REF__;
    stack3_2__ = 1.0f;
    frame__.stack4_1__ = frame__.local1__;
    frame__.stack4_2__ = frame__.stack4_1__->fade;
    frame__.stack5_0__ = this__;
    stack5_2__ = frame__.stack5_0__->index;
    stack4_0__ = il2c_array_item(frame__.stack4_2__, float, stack5_2__);
    stack3_2__ = stack3_2__ - stack4_0__;
    stack2_2__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack2_3__, stack3_2__);
    stack3_2__ = 32.0f;
    stack2_2__ = stack2_2__ * stack3_2__;
    il2c_array_item(frame__.stack0_3__, System_Single, stack1_0__) = stack2_2__;
    goto IL_009b;
IL_0065:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->offsets;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->index;
    stack2_2__ = 0.0f;
    frame__.stack3_3__ = *Monocle_Ease_CubeIn_REF__;
    stack4_0__ = 1.0f;
    frame__.stack5_3__ = frame__.local1__;
    frame__.stack5_4__ = frame__.stack5_3__->fade;
    frame__.stack6_0__ = this__;
    stack6_1__ = frame__.stack6_0__->index;
    stack5_1__ = il2c_array_item(frame__.stack5_4__, float, stack6_1__);
    stack4_0__ = stack4_0__ - stack5_1__;
    stack3_2__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_3__, stack4_0__);
    stack2_2__ = stack2_2__ - stack3_2__;
    stack3_2__ = 32.0f;
    stack2_2__ = stack2_2__ * stack3_2__;
    il2c_array_item(frame__.stack0_3__, System_Single, stack1_0__) = stack2_2__;
IL_009b:
    frame__.stack0_0__ = this__;
    stack1_3__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00ab:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_00b2:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->fade;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->index;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_1__ = frame__.stack2_0__->fade;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->index;
    stack2_2__ = il2c_array_item(frame__.stack2_1__, float, stack3_1__);
    frame__.stack3_0__ = this__;
    stack3_2__ = frame__.stack3_0__->target;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->duration;
    stack4_0__ = stack4_0__ / stack5_1__;
    stack2_2__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack2_2__, stack3_2__, stack4_0__);
    stack3_2__ = stack2_2__;
    local2__ = stack3_2__;
    il2c_array_item(frame__.stack0_3__, System_Single, stack1_0__) = stack2_2__;
    stack0_4__ = local2__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->target;
    if (stack0_4__ != stack1_2__) goto IL_0026;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.LevelEnter.BSideTitle.<FadeTo>d__12.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LevelEnter_BSideTitle__FadeTo_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LevelEnter_BSideTitle__FadeTo_d__12* stack0_0__;
    System_Object* stack0_1__;
} Celeste_LevelEnter_BSideTitle__FadeTo_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_LevelEnter_BSideTitle__FadeTo_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_LevelEnter_BSideTitle__FadeTo_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LevelEnter_BSideTitle__FadeTo_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.LevelEnter.BSideTitle.<FadeTo>d__12.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LevelEnter_BSideTitle__FadeTo_d__12_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_LevelEnter_BSideTitle__FadeTo_d__12_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LevelEnter_BSideTitle__FadeTo_d__12_System_Collections_IEnumerator_Reset(Celeste_LevelEnter_BSideTitle__FadeTo_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LevelEnter_BSideTitle__FadeTo_d__12_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.LevelEnter.BSideTitle.<FadeTo>d__12.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LevelEnter_BSideTitle__FadeTo_d__12_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LevelEnter_BSideTitle__FadeTo_d__12* stack0_0__;
    System_Object* stack0_1__;
} Celeste_LevelEnter_BSideTitle__FadeTo_d__12_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_LevelEnter_BSideTitle__FadeTo_d__12_System_Collections_IEnumerator_get_Current(Celeste_LevelEnter_BSideTitle__FadeTo_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LevelEnter_BSideTitle__FadeTo_d__12_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_LevelEnter_BSideTitle__FadeTo_d__12_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_LevelEnter_BSideTitle__FadeTo_d__12, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_LevelEnter_BSideTitle__FadeTo_d__12_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_LevelEnter_BSideTitle__FadeTo_d__12_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_LevelEnter_BSideTitle__FadeTo_d__12, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_LevelEnter_BSideTitle__FadeTo_d__12_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_LevelEnter_BSideTitle__FadeTo_d__12_MoveNext,
    .Reset = (void (*)(void*))Celeste_LevelEnter_BSideTitle__FadeTo_d__12_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_LevelEnter_BSideTitle__FadeTo_d__12_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_LevelEnter_BSideTitle__FadeTo_d__12, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_LevelEnter_BSideTitle__FadeTo_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_LevelEnter_BSideTitle__FadeTo_d__12, "Celeste.LevelEnter+BSideTitle+<FadeTo>d__12", IL2C_TYPE_REFERENCE, sizeof(Celeste_LevelEnter_BSideTitle__FadeTo_d__12), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LevelEnter_BSideTitle__FadeTo_d__12, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LevelEnter_BSideTitle__FadeTo_d__12, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_LevelEnter_BSideTitle__FadeTo_d__12, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_LevelEnter_BSideTitle__FadeTo_d__12, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_LevelEnter_BSideTitle__FadeTo_d__12, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.LevelEnter

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.LevelEnter.BSideTitle

extern /* public */ void Celeste_LevelEnter_BSideTitle__ctor__Celeste_Session(Celeste_LevelEnter_BSideTitle* this__, Celeste_Session* session);
extern /* public */ System_Collections_IEnumerator* Celeste_LevelEnter_BSideTitle_EaseIn(Celeste_LevelEnter_BSideTitle* this__);
extern /* public */ System_Collections_IEnumerator* Celeste_LevelEnter_BSideTitle_EaseOut(Celeste_LevelEnter_BSideTitle* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_LevelEnter_BSideTitle_FadeTo__System_Int32_System_Single_System_Single(Celeste_LevelEnter_BSideTitle* this__, int32_t index, float target, float duration);
extern /* public override */ void Celeste_LevelEnter_BSideTitle_Update(Celeste_LevelEnter_BSideTitle* this__);
extern /* public override */ void Celeste_LevelEnter_BSideTitle_Render(Celeste_LevelEnter_BSideTitle* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.LevelEnter.BSideTitle

///////////////////////////////////////
// [3] Celeste.LevelEnter.BSideTitle..ctor(Celeste.Session)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LevelEnter_BSideTitle__ctor__Celeste_Session_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LevelEnter_BSideTitle* stack0_0__;
    Celeste_Session* stack0_1__;
    System_String* stack0_4__;
    il2c_arraytype(System_Single)* stack1_1__;
    Monocle_BitTag* stack1_2__;
    il2c_arraytype(System_String)* stack1_3__;
    System_String* stack1_4__;
    Monocle_Atlas* stack1_5__;
    Monocle_MTexture* stack1_6__;
    Celeste_Session* stack1_7__;
    Celeste_AreaData* stack1_8__;
    Celeste_LevelEnter_BSideTitle* stack1_9__;
    Celeste_LevelEnter_BSideTitle* stack2_1__;
    System_String* stack2_2__;
    Celeste_Session* stack3_1__;
    Celeste_AreaData* stack3_2__;
    System_String* stack3_3__;
    System_String* stack4_0__;
} Celeste_LevelEnter_BSideTitle__ctor__Celeste_Session_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LevelEnter_BSideTitle__ctor__Celeste_Session(Celeste_LevelEnter_BSideTitle* this__, Celeste_Session* session)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_AreaKey* stack0_2__;
    int32_t stack0_3__;
    bool stack0_5__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_10__;
    float stack1_11__;
    int32_t stack2_0__;
    untyped_ptr stack2_3__;
    int32_t stack3_0__;
    untyped_ptr stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LevelEnter_BSideTitle__ctor__Celeste_Session_EXECUTION_FRAME__ frame__ =
        { NULL, 18 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack1_1__ = il2c_new_array(System_Single, stack1_0__);
    frame__.stack0_0__->fade = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack1_1__ = il2c_new_array(System_Single, stack1_0__);
    frame__.stack0_0__->offsets = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = *Celeste_Tags_HUD_REF__;
    stack1_0__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_2__);
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_1__ = session;
    stack0_2__ = &frame__.stack0_1__->Area;
    stack0_3__ = stack0_2__->ID;
    local0__ = stack0_3__;
    stack0_3__ = local0__;
    stack1_0__ = 1;
    stack0_3__ = stack0_3__ - stack1_0__;
    if ((uint32_t)stack0_3__ == 0u) goto IL_006b;
    if ((uint32_t)stack0_3__ == 1u) goto IL_007a;
    if ((uint32_t)stack0_3__ == 2u) goto IL_0089;
    if ((uint32_t)stack0_3__ == 3u) goto IL_0098;
    if ((uint32_t)stack0_3__ == 4u) goto IL_00a7;
    if ((uint32_t)stack0_3__ == 5u) goto IL_00b6;
    if ((uint32_t)stack0_3__ == 6u) goto IL_00c5;
    if ((uint32_t)stack0_3__ == 7u) goto IL_00e1;
    if ((uint32_t)stack0_3__ == 8u) goto IL_00d4;
    goto IL_00e1;
IL_006b:
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = *Celeste_Credits_Remixers_REF__;
    stack2_0__ = 0;
    frame__.stack1_4__ = il2c_array_item(frame__.stack1_3__, System_String*, stack2_0__);
    frame__.stack0_0__->artist = frame__.stack1_4__;
    goto IL_00e1;
IL_007a:
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = *Celeste_Credits_Remixers_REF__;
    stack2_0__ = 1;
    frame__.stack1_4__ = il2c_array_item(frame__.stack1_3__, System_String*, stack2_0__);
    frame__.stack0_0__->artist = frame__.stack1_4__;
    goto IL_00e1;
IL_0089:
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = *Celeste_Credits_Remixers_REF__;
    stack2_0__ = 2;
    frame__.stack1_4__ = il2c_array_item(frame__.stack1_3__, System_String*, stack2_0__);
    frame__.stack0_0__->artist = frame__.stack1_4__;
    goto IL_00e1;
IL_0098:
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = *Celeste_Credits_Remixers_REF__;
    stack2_0__ = 3;
    frame__.stack1_4__ = il2c_array_item(frame__.stack1_3__, System_String*, stack2_0__);
    frame__.stack0_0__->artist = frame__.stack1_4__;
    goto IL_00e1;
IL_00a7:
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = *Celeste_Credits_Remixers_REF__;
    stack2_0__ = 4;
    frame__.stack1_4__ = il2c_array_item(frame__.stack1_3__, System_String*, stack2_0__);
    frame__.stack0_0__->artist = frame__.stack1_4__;
    goto IL_00e1;
IL_00b6:
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = *Celeste_Credits_Remixers_REF__;
    stack2_0__ = 5;
    frame__.stack1_4__ = il2c_array_item(frame__.stack1_3__, System_String*, stack2_0__);
    frame__.stack0_0__->artist = frame__.stack1_4__;
    goto IL_00e1;
IL_00c5:
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = *Celeste_Credits_Remixers_REF__;
    stack2_0__ = 6;
    frame__.stack1_4__ = il2c_array_item(frame__.stack1_3__, System_String*, stack2_0__);
    frame__.stack0_0__->artist = frame__.stack1_4__;
    goto IL_00e1;
IL_00d4:
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = *Celeste_Credits_Remixers_REF__;
    stack2_0__ = 7;
    frame__.stack1_4__ = il2c_array_item(frame__.stack1_3__, System_String*, stack2_0__);
    frame__.stack0_0__->artist = frame__.stack1_4__;
IL_00e1:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->artist;
    frame__.stack1_4__ = Scan_string2271__;
    stack0_5__ = System_String_StartsWith__System_String(frame__.stack0_4__, frame__.stack1_4__);
    if (stack0_5__ == false) goto IL_010f;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = *Celeste_GFX_Gui_REF__;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->artist;
    stack3_0__ = 6;
    frame__.stack2_2__ = System_String_Substring__System_Int32(frame__.stack2_2__, stack3_0__);
    frame__.stack1_6__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_5__, frame__.stack2_2__);
    frame__.stack0_0__->artistImage = frame__.stack1_6__;
IL_010f:
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = session;
    frame__.stack1_8__ = Celeste_AreaData_Get__Celeste_Session(frame__.stack1_7__);
    frame__.stack1_4__ = frame__.stack1_8__->Name;
    stack2_3__ = NULL;
    frame__.stack1_4__ = Celeste_Dialog_Get__System_String_Celeste_Language(frame__.stack1_4__, (Celeste_Language*)stack2_3__);
    frame__.stack2_2__ = Scan_string221__;
    frame__.stack3_1__ = session;
    frame__.stack3_2__ = Celeste_AreaData_Get__Celeste_Session(frame__.stack3_1__);
    frame__.stack3_3__ = frame__.stack3_2__->Name;
    frame__.stack4_0__ = Scan_string3346__;
    frame__.stack3_3__ = System_String_Concat__System_String_System_String(frame__.stack3_3__, frame__.stack4_0__);
    stack4_1__ = NULL;
    frame__.stack3_3__ = Celeste_Dialog_Get__System_String_Celeste_Language(frame__.stack3_3__, (Celeste_Language*)stack4_1__);
    frame__.stack1_4__ = System_String_Concat__System_String_System_String_System_String(frame__.stack1_4__, frame__.stack2_2__, frame__.stack3_3__);
    frame__.stack0_0__->title = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = Scan_string3347__;
    stack2_3__ = NULL;
    frame__.stack1_4__ = Celeste_Dialog_Get__System_String_Celeste_Language(frame__.stack1_4__, (Celeste_Language*)stack2_3__);
    frame__.stack2_2__ = Scan_string221__;
    frame__.stack1_4__ = System_String_Concat__System_String_System_String(frame__.stack1_4__, frame__.stack2_2__);
    frame__.stack0_0__->musicBy = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_9__ = this__;
    frame__.stack1_4__ = frame__.stack1_9__->musicBy;
    stack1_10__ = Celeste_ActiveFont_Measure__System_String(frame__.stack1_4__);
    stack1_11__ = stack1_10__.X;
    frame__.stack0_0__->musicByWidth = stack1_11__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = Scan_string3348__;
    stack2_3__ = NULL;
    frame__.stack1_4__ = Celeste_Dialog_Get__System_String_Celeste_Language(frame__.stack1_4__, (Celeste_Language*)stack2_3__);
    frame__.stack0_0__->album = frame__.stack1_4__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.LevelEnter.BSideTitle.EaseIn()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LevelEnter_BSideTitle_EaseIn_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LevelEnter_BSideTitle__EaseIn_d__10* stack0_1__;
    Celeste_LevelEnter_BSideTitle__EaseIn_d__10* stack1_0__;
    Celeste_LevelEnter_BSideTitle* stack2_0__;
} Celeste_LevelEnter_BSideTitle_EaseIn_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_LevelEnter_BSideTitle_EaseIn(Celeste_LevelEnter_BSideTitle* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LevelEnter_BSideTitle_EaseIn_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_LevelEnter_BSideTitle__EaseIn_d__10);
    Celeste_LevelEnter_BSideTitle__EaseIn_d__10__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_LevelEnter_BSideTitle__EaseIn_d__10, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.LevelEnter.BSideTitle.EaseOut()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LevelEnter_BSideTitle_EaseOut_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LevelEnter_BSideTitle__EaseOut_d__11* stack0_1__;
    Celeste_LevelEnter_BSideTitle__EaseOut_d__11* stack1_0__;
    Celeste_LevelEnter_BSideTitle* stack2_0__;
} Celeste_LevelEnter_BSideTitle_EaseOut_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_LevelEnter_BSideTitle_EaseOut(Celeste_LevelEnter_BSideTitle* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LevelEnter_BSideTitle_EaseOut_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_LevelEnter_BSideTitle__EaseOut_d__11);
    Celeste_LevelEnter_BSideTitle__EaseOut_d__11__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_LevelEnter_BSideTitle__EaseOut_d__11, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.LevelEnter.BSideTitle.FadeTo(System.Int32,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LevelEnter_BSideTitle_FadeTo__System_Int32_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LevelEnter_BSideTitle__FadeTo_d__12* stack0_1__;
    Celeste_LevelEnter_BSideTitle__FadeTo_d__12* stack1_0__;
    Celeste_LevelEnter_BSideTitle* stack2_0__;
} Celeste_LevelEnter_BSideTitle_FadeTo__System_Int32_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_LevelEnter_BSideTitle_FadeTo__System_Int32_System_Single_System_Single(Celeste_LevelEnter_BSideTitle* this__, int32_t index, float target, float duration)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack2_1__;
    float stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LevelEnter_BSideTitle_FadeTo__System_Int32_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_LevelEnter_BSideTitle__FadeTo_d__12);
    Celeste_LevelEnter_BSideTitle__FadeTo_d__12__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = index;
    frame__.stack1_0__->index = stack2_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_2__ = target;
    frame__.stack1_0__->target = stack2_2__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_2__ = duration;
    frame__.stack1_0__->duration = stack2_2__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_LevelEnter_BSideTitle__FadeTo_d__12, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.LevelEnter.BSideTitle.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LevelEnter_BSideTitle_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LevelEnter_BSideTitle* stack0_0__;
    Celeste_LevelEnter_BSideTitle* stack1_0__;
} Celeste_LevelEnter_BSideTitle_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LevelEnter_BSideTitle_Update(Celeste_LevelEnter_BSideTitle* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_1__;
    float stack2_0__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LevelEnter_BSideTitle_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->offset;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 32.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->offset = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.LevelEnter.BSideTitle.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LevelEnter_BSideTitle_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LevelEnter_BSideTitle* stack0_1__;
    System_String* stack0_2__;
    Monocle_MTexture* stack0_3__;
    Celeste_LevelEnter_BSideTitle* stack2_0__;
    il2c_arraytype(System_Single)* stack2_2__;
    Celeste_LevelEnter_BSideTitle* stack3_2__;
    il2c_arraytype(System_Single)* stack3_3__;
    Celeste_LevelEnter_BSideTitle* stack4_1__;
    il2c_arraytype(System_Single)* stack4_2__;
} Celeste_LevelEnter_BSideTitle_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LevelEnter_BSideTitle_Render(Celeste_LevelEnter_BSideTitle* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_0__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    Microsoft_Xna_Framework_Color stack2_4__;
    int32_t stack3_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Color stack3_4__;
    int32_t stack4_0__;
    float stack4_3__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LevelEnter_BSideTitle_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &val;
    memset(stack0_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_0__ = &val;
    stack1_0__ = 60.0f;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->offset;
    stack1_0__ = stack1_0__ + stack2_1__;
    stack2_1__ = 800.0f;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_0__, stack1_0__, stack2_1__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->title;
    stack1_1__ = val;
    frame__.stack2_0__ = this__;
    frame__.stack2_2__ = frame__.stack2_0__->offsets;
    stack3_0__ = 0;
    stack2_1__ = il2c_array_item(frame__.stack2_2__, float, stack3_0__);
    stack3_1__ = 0.0f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_1__, stack3_1__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_3__);
    stack2_4__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack3_2__ = this__;
    frame__.stack3_3__ = frame__.stack3_2__->fade;
    stack4_0__ = 0;
    stack3_1__ = il2c_array_item(frame__.stack3_3__, float, stack4_0__);
    stack2_4__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack2_4__, stack3_1__);
    Celeste_ActiveFont_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_2__, stack1_1__, stack2_4__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->musicBy;
    stack1_1__ = val;
    frame__.stack2_0__ = this__;
    frame__.stack2_2__ = frame__.stack2_0__->offsets;
    stack3_0__ = 1;
    stack2_1__ = il2c_array_item(frame__.stack2_2__, float, stack3_0__);
    stack3_1__ = 60.0f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_1__, stack3_1__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_3__);
    stack2_4__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack3_2__ = this__;
    frame__.stack3_3__ = frame__.stack3_2__->fade;
    stack4_0__ = 1;
    stack3_1__ = il2c_array_item(frame__.stack3_3__, float, stack4_0__);
    stack2_4__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack2_4__, stack3_1__);
    Celeste_ActiveFont_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_2__, stack1_1__, stack2_4__);
    frame__.stack0_1__ = this__;
    frame__.stack0_3__ = frame__.stack0_1__->artistImage;
    if (frame__.stack0_3__ == NULL) goto IL_00d5;
    frame__.stack0_1__ = this__;
    frame__.stack0_3__ = frame__.stack0_1__->artistImage;
    stack1_1__ = val;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->musicByWidth;
    frame__.stack3_2__ = this__;
    frame__.stack3_3__ = frame__.stack3_2__->offsets;
    stack4_0__ = 1;
    stack3_1__ = il2c_array_item(frame__.stack3_3__, float, stack4_0__);
    stack2_1__ = stack2_1__ + stack3_1__;
    stack3_1__ = 68.0f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_1__, stack3_1__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_3__);
    stack2_3__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack3_4__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack4_1__ = this__;
    frame__.stack4_2__ = frame__.stack4_1__->fade;
    stack5_0__ = 1;
    stack4_3__ = il2c_array_item(frame__.stack4_2__, float, stack5_0__);
    stack3_4__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack3_4__, stack4_3__);
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_3__, stack1_1__, stack2_3__, stack3_4__);
    goto IL_0111;
IL_00d5:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->artist;
    stack1_1__ = val;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->musicByWidth;
    frame__.stack3_2__ = this__;
    frame__.stack3_3__ = frame__.stack3_2__->offsets;
    stack4_0__ = 1;
    stack3_1__ = il2c_array_item(frame__.stack3_3__, float, stack4_0__);
    stack2_1__ = stack2_1__ + stack3_1__;
    stack3_1__ = 60.0f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_1__, stack3_1__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_3__);
    stack2_4__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack3_2__ = this__;
    frame__.stack3_3__ = frame__.stack3_2__->fade;
    stack4_0__ = 1;
    stack3_1__ = il2c_array_item(frame__.stack3_3__, float, stack4_0__);
    stack2_4__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack2_4__, stack3_1__);
    Celeste_ActiveFont_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_2__, stack1_1__, stack2_4__);
IL_0111:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->album;
    stack1_1__ = val;
    frame__.stack2_0__ = this__;
    frame__.stack2_2__ = frame__.stack2_0__->offsets;
    stack3_0__ = 2;
    stack2_1__ = il2c_array_item(frame__.stack2_2__, float, stack3_0__);
    stack3_1__ = 120.0f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_1__, stack3_1__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_3__);
    stack2_4__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack3_2__ = this__;
    frame__.stack3_3__ = frame__.stack3_2__->fade;
    stack4_0__ = 2;
    stack3_1__ = il2c_array_item(frame__.stack3_3__, float, stack4_0__);
    stack2_4__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack2_4__, stack3_1__);
    Celeste_ActiveFont_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_2__, stack1_1__, stack2_4__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_LevelEnter_BSideTitle_VTABLE_DECL__ Celeste_LevelEnter_BSideTitle_VTABLE__ = {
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
    (void (*)(void*))Celeste_LevelEnter_BSideTitle_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_LevelEnter_BSideTitle_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_LevelEnter_BSideTitle_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_LevelEnter_BSideTitle, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_LevelEnter_BSideTitle_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_LevelEnter_BSideTitle, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_LevelEnter_BSideTitle, "Celeste.LevelEnter+BSideTitle", IL2C_TYPE_REFERENCE, sizeof(Celeste_LevelEnter_BSideTitle), Monocle_Entity, 7, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LevelEnter_BSideTitle, title)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LevelEnter_BSideTitle, musicBy)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LevelEnter_BSideTitle, artist)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LevelEnter_BSideTitle, artistImage)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LevelEnter_BSideTitle, album)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LevelEnter_BSideTitle, fade)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LevelEnter_BSideTitle, offsets)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_LevelEnter_BSideTitle, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_LevelEnter_BSideTitle, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.LevelEnter

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.LevelEnter.<Routine>d__6

extern /* public sealed */ void Celeste_LevelEnter__Routine_d__6__ctor__System_Int32(Celeste_LevelEnter__Routine_d__6* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_LevelEnter__Routine_d__6_System_IDisposable_Dispose(Celeste_LevelEnter__Routine_d__6* this__);
extern /* private sealed */ System_Object* Celeste_LevelEnter__Routine_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_LevelEnter__Routine_d__6* this__);
extern /* private sealed */ void Celeste_LevelEnter__Routine_d__6_System_Collections_IEnumerator_Reset(Celeste_LevelEnter__Routine_d__6* this__);
extern /* private sealed */ System_Object* Celeste_LevelEnter__Routine_d__6_System_Collections_IEnumerator_get_Current(Celeste_LevelEnter__Routine_d__6* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.LevelEnter.<Routine>d__6

///////////////////////////////////////
// [3] Celeste.LevelEnter.<Routine>d__6..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LevelEnter__Routine_d__6__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LevelEnter__Routine_d__6* stack0_0__;
} Celeste_LevelEnter__Routine_d__6__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LevelEnter__Routine_d__6__ctor__System_Int32(Celeste_LevelEnter__Routine_d__6* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LevelEnter__Routine_d__6__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.LevelEnter.<Routine>d__6.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_LevelEnter__Routine_d__6_System_IDisposable_Dispose(Celeste_LevelEnter__Routine_d__6* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.LevelEnter.<Routine>d__6.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LevelEnter__Routine_d__6_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LevelEnter* local1__;
    Celeste_Postcard* local2__;
    Celeste_LevelEnter__Routine_d__6* stack0_0__;
    Celeste_LevelEnter* stack0_2__;
    Celeste_Session* stack0_3__;
    Celeste_SaveData* stack0_7__;
    System_Collections_Generic_List_AreaStats_* stack0_8__;
    Celeste_AreaStats* stack0_9__;
    il2c_arraytype(Celeste_AreaModeStats)* stack0_10__;
    Celeste_AreaModeStats* stack0_11__;
    System_String* stack0_12__;
    FMOD_Studio_EventInstance* stack0_13__;
    Celeste_AreaData* stack0_15__;
    Celeste_LevelLoader* stack0_17__;
    Celeste_LevelEnter* stack1_1__;
    Celeste_Session* stack1_2__;
    il2c_boxedtype(System_Single)* stack1_5__;
    Celeste_Postcard* stack1_6__;
    System_Collections_IEnumerator* stack1_7__;
    Celeste_LevelEnter_BSideTitle* stack1_8__;
    Celeste_LevelEnter__Routine_d__6* stack1_9__;
    il2c_boxedtype(System_Single)* stack1_10__;
    il2c_boxedtype(System_Single)* stack1_11__;
    System_String* stack2_0__;
    Celeste_Postcard* stack2_1__;
    Celeste_LevelEnter__Routine_d__6* stack3_0__;
    System_String* stack3_2__;
    Celeste_Postcard* stack3_5__;
} Celeste_LevelEnter__Routine_d__6_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_LevelEnter__Routine_d__6_MoveNext(Celeste_LevelEnter__Routine_d__6* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    System_Nullable_Vector2_ local3__;
    memset(&local3__, 0x00, sizeof local3__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_4__;
    Celeste_AreaKey* stack0_5__;
    Celeste_AreaMode stack0_6__;
    Celeste_AreaKey stack0_14__;
    Microsoft_Xna_Framework_Color stack0_16__;
    int32_t stack1_0__;
    Celeste_AreaKey* stack1_3__;
    float stack1_4__;
    untyped_ptr stack1_12__;
    System_Nullable_Vector2_* stack1_13__;
    System_Nullable_Vector2_ stack1_14__;
    int32_t* stack3_1__;
    untyped_ptr stack3_3__;
    int32_t stack3_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LevelEnter__Routine_d__6_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 28 };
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_0107;
    if ((uint32_t)stack0_1__ == 2u) goto IL_015d;
    if ((uint32_t)stack0_1__ == 3u) goto IL_01d7;
    if ((uint32_t)stack0_1__ == 4u) goto IL_01f7;
    if ((uint32_t)stack0_1__ == 5u) goto IL_0218;
    if ((uint32_t)stack0_1__ == 6u) goto IL_0238;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0032:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->_area_5__2 = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->session;
    stack0_4__ = frame__.stack0_3__->StartedFromBeginning;
    if (stack0_4__ == false) goto IL_00e5;
    frame__.stack0_2__ = frame__.local1__;
    stack0_4__ = frame__.stack0_2__->fromSaveData;
    if (stack0_4__ != false) goto IL_00e5;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->session;
    stack0_5__ = &frame__.stack0_3__->Area;
    stack0_6__ = stack0_5__->Mode;
    if (stack0_6__ != 0) goto IL_00e5;
    frame__.stack0_7__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack0_8__ = frame__.stack0_7__->Areas;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->session;
    stack1_3__ = &frame__.stack1_2__->Area;
    stack1_0__ = stack1_3__->ID;
    frame__.stack0_9__ = System_Collections_Generic_List_AreaStats__get_Item__System_Int32(frame__.stack0_8__, stack1_0__);
    frame__.stack0_10__ = frame__.stack0_9__->Modes;
    stack1_0__ = 0;
    frame__.stack0_11__ = il2c_array_item(frame__.stack0_10__, Celeste_AreaModeStats*, stack1_0__);
    stack0_4__ = frame__.stack0_11__->Completed;
    if (stack0_4__ == false) goto IL_00a9;
    frame__.stack0_7__ = *Celeste_SaveData_Instance_REF__;
    stack0_4__ = frame__.stack0_7__->DebugMode;
    if (stack0_4__ == false) goto IL_00e5;
IL_00a9:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->session;
    stack0_5__ = &frame__.stack0_3__->Area;
    stack0_1__ = stack0_5__->ID;
    stack1_0__ = 1;
    if (stack0_1__ < stack1_0__) goto IL_00e5;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->session;
    stack0_5__ = &frame__.stack0_3__->Area;
    stack0_1__ = stack0_5__->ID;
    stack1_0__ = 6;
    if (stack0_1__ > stack1_0__) goto IL_00e5;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->session;
    stack1_3__ = &frame__.stack1_2__->Area;
    stack1_0__ = stack1_3__->ID;
    frame__.stack0_0__->_area_5__2 = stack1_0__;
IL_00e5:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_area_5__2;
    stack1_0__ = 0;
    if (stack0_1__ < stack1_0__) goto IL_0164;
    frame__.stack0_0__ = this__;
    stack1_4__ = 1.0f;
    frame__.stack1_5__ = il2c_box(&stack1_4__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0107:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string3349__;
    frame__.stack3_0__ = this__;
    stack3_1__ = &frame__.stack3_0__->_area_5__2;
    frame__.stack3_2__ = System_Int32_ToString(stack3_1__);
    frame__.stack2_0__ = System_String_Concat__System_String_System_String(frame__.stack2_0__, frame__.stack3_2__);
    stack3_3__ = NULL;
    frame__.stack2_0__ = Celeste_Dialog_Get__System_String_Celeste_Language(frame__.stack2_0__, (Celeste_Language*)stack3_3__);
    frame__.stack3_0__ = this__;
    stack3_4__ = frame__.stack3_0__->_area_5__2;
    frame__.stack2_1__ = il2c_get_uninitialized_object(Celeste_Postcard);
    Celeste_Postcard__ctor__System_String_System_Int32(frame__.stack2_1__, frame__.stack2_0__, stack3_4__);
    frame__.stack3_5__ = frame__.stack2_1__;
    frame__.local2__ = frame__.stack3_5__;
    frame__.stack1_1__->postcard = frame__.stack2_1__;
    frame__.stack1_6__ = frame__.local2__;
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_2__, (Monocle_Entity*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_6__ = frame__.stack1_1__->postcard;
    frame__.stack1_7__ = Celeste_Postcard_DisplayRoutine(frame__.stack1_6__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_7__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_015d:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0164:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->session;
    stack0_4__ = frame__.stack0_3__->StartedFromBeginning;
    if (stack0_4__ == false) goto IL_0246;
    frame__.stack0_2__ = frame__.local1__;
    stack0_4__ = frame__.stack0_2__->fromSaveData;
    if (stack0_4__ != false) goto IL_0246;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->session;
    stack0_5__ = &frame__.stack0_3__->Area;
    stack0_6__ = stack0_5__->Mode;
    stack1_0__ = 1;
    if (stack0_6__ != stack1_0__) goto IL_0246;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->session;
    frame__.stack1_8__ = il2c_get_uninitialized_object(Celeste_LevelEnter_BSideTitle);
    Celeste_LevelEnter_BSideTitle__ctor__Celeste_Session(frame__.stack1_8__, frame__.stack1_2__);
    frame__.stack0_0__->_title_5__3 = frame__.stack1_8__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_9__ = this__;
    frame__.stack1_8__ = frame__.stack1_9__->_title_5__3;
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_2__, (Monocle_Entity*)frame__.stack1_8__);
    frame__.stack0_12__ = Scan_string3350__;
    frame__.stack0_13__ = Celeste_Audio_Play__System_String(frame__.stack0_12__);
    frame__.stack0_0__ = this__;
    frame__.stack1_9__ = this__;
    frame__.stack1_8__ = frame__.stack1_9__->_title_5__3;
    frame__.stack1_7__ = Celeste_LevelEnter_BSideTitle_EaseIn(frame__.stack1_8__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_7__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01d7:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.25f;
    frame__.stack1_10__ = il2c_box(&stack1_4__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01f7:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_9__ = this__;
    frame__.stack1_8__ = frame__.stack1_9__->_title_5__3;
    frame__.stack1_7__ = Celeste_LevelEnter_BSideTitle_EaseOut(frame__.stack1_8__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_7__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0218:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.25f;
    frame__.stack1_11__ = il2c_box(&stack1_4__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0238:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_12__ = NULL;
    frame__.stack0_0__->_title_5__3 = (Celeste_LevelEnter_BSideTitle*)stack1_12__;
IL_0246:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->session;
    stack0_14__ = frame__.stack0_3__->Area;
    frame__.stack0_15__ = Celeste_AreaData_Get__Celeste_AreaKey(stack0_14__);
    stack0_16__ = frame__.stack0_15__->TitleBaseColor;
    Celeste_Input_SetLightbarColor__Microsoft_Xna_Framework_Color(stack0_16__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->session;
    stack1_13__ = &local3__;
    memset(stack1_13__, 0x00, sizeof(System_Nullable_Vector2_));
    stack1_14__ = local3__;
    frame__.stack0_17__ = il2c_get_uninitialized_object(Celeste_LevelLoader);
    Celeste_LevelLoader__ctor__Celeste_Session_System_Nullable_Vector2_(frame__.stack0_17__, frame__.stack0_3__, stack1_14__);
    Monocle_Engine_set_Scene__Monocle_Scene((Monocle_Scene*)frame__.stack0_17__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.LevelEnter.<Routine>d__6.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LevelEnter__Routine_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LevelEnter__Routine_d__6* stack0_0__;
    System_Object* stack0_1__;
} Celeste_LevelEnter__Routine_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_LevelEnter__Routine_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_LevelEnter__Routine_d__6* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LevelEnter__Routine_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.LevelEnter.<Routine>d__6.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LevelEnter__Routine_d__6_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_LevelEnter__Routine_d__6_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LevelEnter__Routine_d__6_System_Collections_IEnumerator_Reset(Celeste_LevelEnter__Routine_d__6* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LevelEnter__Routine_d__6_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.LevelEnter.<Routine>d__6.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LevelEnter__Routine_d__6_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LevelEnter__Routine_d__6* stack0_0__;
    System_Object* stack0_1__;
} Celeste_LevelEnter__Routine_d__6_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_LevelEnter__Routine_d__6_System_Collections_IEnumerator_get_Current(Celeste_LevelEnter__Routine_d__6* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LevelEnter__Routine_d__6_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_LevelEnter__Routine_d__6_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_LevelEnter__Routine_d__6, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_LevelEnter__Routine_d__6_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_LevelEnter__Routine_d__6_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_LevelEnter__Routine_d__6, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_LevelEnter__Routine_d__6_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_LevelEnter__Routine_d__6_MoveNext,
    .Reset = (void (*)(void*))Celeste_LevelEnter__Routine_d__6_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_LevelEnter__Routine_d__6_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_LevelEnter__Routine_d__6, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_LevelEnter__Routine_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_LevelEnter__Routine_d__6, "Celeste.LevelEnter+<Routine>d__6", IL2C_TYPE_REFERENCE, sizeof(Celeste_LevelEnter__Routine_d__6), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LevelEnter__Routine_d__6, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LevelEnter__Routine_d__6, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LevelEnter__Routine_d__6, _title_5__3)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_LevelEnter__Routine_d__6, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_LevelEnter__Routine_d__6, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_LevelEnter__Routine_d__6, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
