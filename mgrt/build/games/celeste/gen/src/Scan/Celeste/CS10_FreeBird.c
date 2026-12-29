// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS10_FreeBird

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_FreeBird

extern /* private */ System_Collections_IEnumerator* Celeste_CS10_FreeBird_Cutscene__Celeste_Level(Celeste_CS10_FreeBird* this__, Celeste_Level* level);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS10_FreeBird

///////////////////////////////////////
// [3] Virtual: Celeste.CS10_FreeBird.OnBegin(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_FreeBird_OnBegin__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_FreeBird* stack0_0__;
    Celeste_CS10_FreeBird* stack1_0__;
    System_Collections_IEnumerator* stack1_1__;
    Monocle_Coroutine* stack1_2__;
    Celeste_Level* stack2_0__;
} Celeste_CS10_FreeBird_OnBegin__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_FreeBird_OnBegin__Celeste_Level(Celeste_CS10_FreeBird* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_FreeBird_OnBegin__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = level;
    frame__.stack1_1__ = Celeste_CS10_FreeBird_Cutscene__Celeste_Level(frame__.stack1_0__, frame__.stack2_0__);
    stack2_1__ = 1;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_2__, frame__.stack1_1__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS10_FreeBird.Cutscene(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_FreeBird_Cutscene__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_FreeBird__Cutscene_d__1* stack0_1__;
    Celeste_CS10_FreeBird__Cutscene_d__1* stack1_0__;
    Celeste_CS10_FreeBird* stack2_0__;
    Celeste_Level* stack2_1__;
} Celeste_CS10_FreeBird_Cutscene__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS10_FreeBird_Cutscene__Celeste_Level(Celeste_CS10_FreeBird* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_FreeBird_Cutscene__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS10_FreeBird__Cutscene_d__1);
    Celeste_CS10_FreeBird__Cutscene_d__1__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = level;
    frame__.stack1_0__->level = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS10_FreeBird__Cutscene_d__1, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS10_FreeBird.OnEnd(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_FreeBird_OnEnd__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* stack0_0__;
    Celeste_ScreenWipe* stack0_1__;
} Celeste_CS10_FreeBird_OnEnd__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_FreeBird_OnEnd__Celeste_Level(Celeste_CS10_FreeBird* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_FreeBird_OnEnd__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = level;
    stack1_0__ = 0;
    stack2_0__ = 1;
    stack3_0__ = 0;
    frame__.stack0_1__ = Celeste_Level_CompleteArea__System_Boolean_System_Boolean_System_Boolean(frame__.stack0_0__, (bool)stack1_0__, (bool)stack2_0__, (bool)stack3_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS10_FreeBird..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_FreeBird__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_FreeBird* stack0_0__;
} Celeste_CS10_FreeBird__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_FreeBird__ctor(Celeste_CS10_FreeBird* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_FreeBird__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    stack2_0__ = 0;
    Celeste_CutsceneEntity__ctor__System_Boolean_System_Boolean((Celeste_CutsceneEntity*)frame__.stack0_0__, (bool)stack1_0__, (bool)stack2_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_CS10_FreeBird_VTABLE_DECL__ Celeste_CS10_FreeBird_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_CutsceneEntity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_CutsceneEntity_Update,
    (void (*)(void*, Celeste_Level*))Celeste_CS10_FreeBird_OnBegin__Celeste_Level,
    (void (*)(void*, Celeste_Level*))Celeste_CS10_FreeBird_OnEnd__Celeste_Level,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_CS10_FreeBird_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_FreeBird, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_CS10_FreeBird_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_FreeBird, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS10_FreeBird, "Celeste.CS10_FreeBird", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS10_FreeBird), Celeste_CutsceneEntity, 0, 2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_FreeBird, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_FreeBird, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS10_FreeBird

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_FreeBird.<Cutscene>d__1

extern /* public sealed */ void Celeste_CS10_FreeBird__Cutscene_d__1__ctor__System_Int32(Celeste_CS10_FreeBird__Cutscene_d__1* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_FreeBird__Cutscene_d__1_System_IDisposable_Dispose(Celeste_CS10_FreeBird__Cutscene_d__1* this__);
extern /* private sealed */ System_Object* Celeste_CS10_FreeBird__Cutscene_d__1_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_FreeBird__Cutscene_d__1* this__);
extern /* private sealed */ void Celeste_CS10_FreeBird__Cutscene_d__1_System_Collections_IEnumerator_Reset(Celeste_CS10_FreeBird__Cutscene_d__1* this__);
extern /* private sealed */ System_Object* Celeste_CS10_FreeBird__Cutscene_d__1_System_Collections_IEnumerator_get_Current(Celeste_CS10_FreeBird__Cutscene_d__1* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS10_FreeBird.<Cutscene>d__1

///////////////////////////////////////
// [3] Celeste.CS10_FreeBird.<Cutscene>d__1..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_FreeBird__Cutscene_d__1__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_FreeBird__Cutscene_d__1* stack0_0__;
} Celeste_CS10_FreeBird__Cutscene_d__1__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_FreeBird__Cutscene_d__1__ctor__System_Int32(Celeste_CS10_FreeBird__Cutscene_d__1* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_FreeBird__Cutscene_d__1__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS10_FreeBird.<Cutscene>d__1.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS10_FreeBird__Cutscene_d__1_System_IDisposable_Dispose(Celeste_CS10_FreeBird__Cutscene_d__1* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS10_FreeBird.<Cutscene>d__1.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_FreeBird__Cutscene_d__1_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_FreeBird* local1__;
    Celeste_FadeWipe* fadeWipe;
    Celeste_CS10_FreeBird__Cutscene_d__1* stack0_0__;
    Celeste_CS10_FreeBird* stack0_2__;
    Celeste_Level* stack0_3__;
    Celeste_FadeWipe* stack0_4__;
    System_String* stack1_1__;
    System_Collections_IEnumerator* stack1_2__;
    Celeste_FadeWipe* stack1_4__;
    il2c_boxedtype(System_Single)* stack1_5__;
    Celeste_CS10_FreeBird__Cutscene_d__1* stack1_6__;
    Celeste_Level* stack1_7__;
    il2c_arraytype(System_Func_IEnumerator_)* stack2_0__;
} Celeste_CS10_FreeBird__Cutscene_d__1_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS10_FreeBird__Cutscene_d__1_MoveNext(Celeste_CS10_FreeBird__Cutscene_d__1* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    float stack1_3__;
    untyped_ptr stack2_1__;
    int32_t stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_FreeBird__Cutscene_d__1_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_0047;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0081;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = Scan_string1078__;
    frame__.stack2_0__ = System_Runtime_CompilerServices_MgrtArrayMethods_Empty_Func_IEnumerator__();
    frame__.stack1_2__ = Celeste_Textbox_Say__System_String_System_Array__System_Func_IEnumerator_(frame__.stack1_1__, frame__.stack2_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0047:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->level;
    stack1_0__ = 0;
    stack2_1__ = NULL;
    frame__.stack0_4__ = il2c_get_uninitialized_object(Celeste_FadeWipe);
    Celeste_FadeWipe__ctor__Monocle_Scene_System_Boolean_System_Action(frame__.stack0_4__, (Monocle_Scene*)frame__.stack0_3__, (bool)stack1_0__, (System_Action*)stack2_1__);
    frame__.fadeWipe = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.fadeWipe;
    stack1_3__ = 3.0f;
    frame__.stack0_4__->Duration = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = frame__.fadeWipe;
    stack1_3__ = frame__.stack1_4__->Duration;
    frame__.stack1_5__ = il2c_box(&stack1_3__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0081:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = frame__.stack1_6__->level;
    stack2_2__ = 1;
    Celeste_CutsceneEntity_EndCutscene__Celeste_Level_System_Boolean((Celeste_CutsceneEntity*)frame__.stack0_2__, frame__.stack1_7__, (bool)stack2_2__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_FreeBird.<Cutscene>d__1.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_FreeBird__Cutscene_d__1_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_FreeBird__Cutscene_d__1* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_FreeBird__Cutscene_d__1_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_FreeBird__Cutscene_d__1_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_FreeBird__Cutscene_d__1* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_FreeBird__Cutscene_d__1_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_FreeBird.<Cutscene>d__1.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_FreeBird__Cutscene_d__1_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS10_FreeBird__Cutscene_d__1_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_FreeBird__Cutscene_d__1_System_Collections_IEnumerator_Reset(Celeste_CS10_FreeBird__Cutscene_d__1* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_FreeBird__Cutscene_d__1_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS10_FreeBird.<Cutscene>d__1.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_FreeBird__Cutscene_d__1_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_FreeBird__Cutscene_d__1* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_FreeBird__Cutscene_d__1_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_FreeBird__Cutscene_d__1_System_Collections_IEnumerator_get_Current(Celeste_CS10_FreeBird__Cutscene_d__1* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_FreeBird__Cutscene_d__1_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS10_FreeBird__Cutscene_d__1_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_FreeBird__Cutscene_d__1, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS10_FreeBird__Cutscene_d__1_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS10_FreeBird__Cutscene_d__1_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_FreeBird__Cutscene_d__1, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_FreeBird__Cutscene_d__1_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS10_FreeBird__Cutscene_d__1_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS10_FreeBird__Cutscene_d__1_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS10_FreeBird__Cutscene_d__1_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_FreeBird__Cutscene_d__1, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_FreeBird__Cutscene_d__1_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS10_FreeBird__Cutscene_d__1, "Celeste.CS10_FreeBird+<Cutscene>d__1", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS10_FreeBird__Cutscene_d__1), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_FreeBird__Cutscene_d__1, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_FreeBird__Cutscene_d__1, level)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_FreeBird__Cutscene_d__1, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_FreeBird__Cutscene_d__1, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_FreeBird__Cutscene_d__1, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_FreeBird__Cutscene_d__1, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
