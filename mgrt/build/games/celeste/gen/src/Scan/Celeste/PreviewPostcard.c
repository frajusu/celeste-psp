// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.PreviewPostcard

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.PreviewPostcard

extern /* private */ System_Collections_IEnumerator* Celeste_PreviewPostcard_Routine__Celeste_Postcard(Celeste_PreviewPostcard* this__, Celeste_Postcard* postcard);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.PreviewPostcard

///////////////////////////////////////
// [3] Celeste.PreviewPostcard..ctor(Celeste.Postcard)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PreviewPostcard__ctor__Celeste_Postcard_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_PreviewPostcard__ctor__Celeste_Postcard_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PreviewPostcard__ctor__Celeste_Postcard(Celeste_PreviewPostcard* this__, Celeste_Postcard* postcard)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PreviewPostcard__ctor__Celeste_Postcard_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string4295__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.PreviewPostcard.Routine(Celeste.Postcard)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PreviewPostcard_Routine__Celeste_Postcard_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_PreviewPostcard_Routine__Celeste_Postcard_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_PreviewPostcard_Routine__Celeste_Postcard(Celeste_PreviewPostcard* this__, Celeste_Postcard* postcard)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PreviewPostcard_Routine__Celeste_Postcard_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string4296__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.PreviewPostcard.BeforeRender()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PreviewPostcard_BeforeRender_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PreviewPostcard* stack0_0__;
    Celeste_Postcard* stack0_1__;
} Celeste_PreviewPostcard_BeforeRender_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PreviewPostcard_BeforeRender(Celeste_PreviewPostcard* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PreviewPostcard_BeforeRender_EXECUTION_FRAME__ frame__ =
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
Celeste_PreviewPostcard_VTABLE_DECL__ Celeste_PreviewPostcard_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*))Monocle_Scene_AfterRender,
    (void (*)(void*))Monocle_Scene_AfterUpdate,
    (void (*)(void*))Celeste_PreviewPostcard_BeforeRender,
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
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_PreviewPostcard_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_PreviewPostcard, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Scene_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Entity)
System_Collections_Generic_IEnumerable_Entity__VTABLE_DECL__ Celeste_PreviewPostcard_System_Collections_Generic_IEnumerable_Entity__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_PreviewPostcard, System_Collections_Generic_IEnumerable_Entity_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Entity_* (*)(void*))Monocle_Scene_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_PreviewPostcard, "Celeste.PreviewPostcard", IL2C_TYPE_REFERENCE, sizeof(Celeste_PreviewPostcard), Monocle_Scene, 1, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_PreviewPostcard, postcard)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_PreviewPostcard, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_PreviewPostcard, System_Collections_Generic_IEnumerable_Entity_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.PreviewPostcard

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.PreviewPostcard.<Routine>d__2

extern /* public sealed */ void Celeste_PreviewPostcard__Routine_d__2__ctor__System_Int32(Celeste_PreviewPostcard__Routine_d__2* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_PreviewPostcard__Routine_d__2_System_IDisposable_Dispose(Celeste_PreviewPostcard__Routine_d__2* this__);
extern /* private sealed */ System_Object* Celeste_PreviewPostcard__Routine_d__2_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_PreviewPostcard__Routine_d__2* this__);
extern /* private sealed */ void Celeste_PreviewPostcard__Routine_d__2_System_Collections_IEnumerator_Reset(Celeste_PreviewPostcard__Routine_d__2* this__);
extern /* private sealed */ System_Object* Celeste_PreviewPostcard__Routine_d__2_System_Collections_IEnumerator_get_Current(Celeste_PreviewPostcard__Routine_d__2* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.PreviewPostcard.<Routine>d__2

///////////////////////////////////////
// [3] Celeste.PreviewPostcard.<Routine>d__2..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PreviewPostcard__Routine_d__2__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_PreviewPostcard__Routine_d__2__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PreviewPostcard__Routine_d__2__ctor__System_Int32(Celeste_PreviewPostcard__Routine_d__2* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PreviewPostcard__Routine_d__2__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string4297__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.PreviewPostcard.<Routine>d__2.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_PreviewPostcard__Routine_d__2_System_IDisposable_Dispose(Celeste_PreviewPostcard__Routine_d__2* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.PreviewPostcard.<Routine>d__2.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PreviewPostcard__Routine_d__2_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PreviewPostcard* local1__;
    Celeste_PreviewPostcard__Routine_d__2* stack0_0__;
    Celeste_PreviewPostcard* stack0_2__;
    Celeste_OverworldLoader* stack0_3__;
    il2c_boxedtype(System_Single)* stack1_2__;
    Celeste_PreviewPostcard__Routine_d__2* stack1_3__;
    Celeste_Postcard* stack1_4__;
    System_Collections_IEnumerator* stack1_5__;
} Celeste_PreviewPostcard__Routine_d__2_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_PreviewPostcard__Routine_d__2_MoveNext(Celeste_PreviewPostcard__Routine_d__2* this__)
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
    untyped_ptr stack1_6__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PreviewPostcard__Routine_d__2_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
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
    if ((uint32_t)stack0_1__ == 2u) goto IL_006f;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.25f;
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
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = this__;
    frame__.stack1_4__ = frame__.stack1_3__->postcard;
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_2__, (Monocle_Entity*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack1_4__ = frame__.stack1_3__->postcard;
    frame__.stack1_5__ = Celeste_Postcard_DisplayRoutine(frame__.stack1_4__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_006f:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 5;
    stack1_6__ = NULL;
    frame__.stack0_3__ = il2c_get_uninitialized_object(Celeste_OverworldLoader);
    Celeste_OverworldLoader__ctor__Celeste_Overworld_StartMode_Celeste_HiresSnow(frame__.stack0_3__, (Celeste_Overworld_StartMode)stack0_1__, (Celeste_HiresSnow*)stack1_6__);
    Monocle_Engine_set_Scene__Monocle_Scene((Monocle_Scene*)frame__.stack0_3__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.PreviewPostcard.<Routine>d__2.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PreviewPostcard__Routine_d__2_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PreviewPostcard__Routine_d__2* stack0_0__;
    System_Object* stack0_1__;
} Celeste_PreviewPostcard__Routine_d__2_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_PreviewPostcard__Routine_d__2_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_PreviewPostcard__Routine_d__2* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PreviewPostcard__Routine_d__2_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.PreviewPostcard.<Routine>d__2.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PreviewPostcard__Routine_d__2_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_PreviewPostcard__Routine_d__2_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PreviewPostcard__Routine_d__2_System_Collections_IEnumerator_Reset(Celeste_PreviewPostcard__Routine_d__2* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PreviewPostcard__Routine_d__2_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.PreviewPostcard.<Routine>d__2.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PreviewPostcard__Routine_d__2_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PreviewPostcard__Routine_d__2* stack0_0__;
    System_Object* stack0_1__;
} Celeste_PreviewPostcard__Routine_d__2_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_PreviewPostcard__Routine_d__2_System_Collections_IEnumerator_get_Current(Celeste_PreviewPostcard__Routine_d__2* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PreviewPostcard__Routine_d__2_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_PreviewPostcard__Routine_d__2_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_PreviewPostcard__Routine_d__2, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_PreviewPostcard__Routine_d__2_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_PreviewPostcard__Routine_d__2_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_PreviewPostcard__Routine_d__2, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_PreviewPostcard__Routine_d__2_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_PreviewPostcard__Routine_d__2_MoveNext,
    .Reset = (void (*)(void*))Celeste_PreviewPostcard__Routine_d__2_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_PreviewPostcard__Routine_d__2_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_PreviewPostcard__Routine_d__2, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_PreviewPostcard__Routine_d__2_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_PreviewPostcard__Routine_d__2, "Celeste.PreviewPostcard+<Routine>d__2", IL2C_TYPE_REFERENCE, sizeof(Celeste_PreviewPostcard__Routine_d__2), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_PreviewPostcard__Routine_d__2, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_PreviewPostcard__Routine_d__2, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_PreviewPostcard__Routine_d__2, postcard)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_PreviewPostcard__Routine_d__2, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_PreviewPostcard__Routine_d__2, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_PreviewPostcard__Routine_d__2, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
