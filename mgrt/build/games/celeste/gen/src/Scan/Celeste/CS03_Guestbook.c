// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS03_Guestbook

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_Guestbook

extern /* private */ System_Collections_IEnumerator* Celeste_CS03_Guestbook_Routine(Celeste_CS03_Guestbook* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS03_Guestbook

///////////////////////////////////////
// [3] Celeste.CS03_Guestbook..ctor(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Guestbook__ctor__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_Guestbook* stack0_0__;
    Celeste_Player* stack1_1__;
} Celeste_CS03_Guestbook__ctor__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_Guestbook__ctor__Celeste_Player(Celeste_CS03_Guestbook* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Guestbook__ctor__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    stack2_0__ = 0;
    Celeste_CutsceneEntity__ctor__System_Boolean_System_Boolean((Celeste_CutsceneEntity*)frame__.stack0_0__, (bool)stack1_0__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = player;
    frame__.stack0_0__->player = frame__.stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS03_Guestbook.OnBegin(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Guestbook_OnBegin__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_Guestbook* stack0_0__;
    Celeste_CS03_Guestbook* stack1_0__;
    System_Collections_IEnumerator* stack1_1__;
    Monocle_Coroutine* stack1_2__;
} Celeste_CS03_Guestbook_OnBegin__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_Guestbook_OnBegin__Celeste_Level(Celeste_CS03_Guestbook* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Guestbook_OnBegin__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Celeste_CS03_Guestbook_Routine(frame__.stack1_0__);
    stack2_0__ = 1;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_2__, frame__.stack1_1__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS03_Guestbook.Routine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Guestbook_Routine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_Guestbook__Routine_d__3* stack0_1__;
    Celeste_CS03_Guestbook__Routine_d__3* stack1_0__;
    Celeste_CS03_Guestbook* stack2_0__;
} Celeste_CS03_Guestbook_Routine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS03_Guestbook_Routine(Celeste_CS03_Guestbook* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Guestbook_Routine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS03_Guestbook__Routine_d__3);
    Celeste_CS03_Guestbook__Routine_d__3__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS03_Guestbook__Routine_d__3, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS03_Guestbook.OnEnd(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Guestbook_OnEnd__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_Guestbook* stack0_0__;
    Celeste_Player* stack0_1__;
    Monocle_StateMachine* stack0_2__;
} Celeste_CS03_Guestbook_OnEnd__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_Guestbook_OnEnd__Celeste_Level(Celeste_CS03_Guestbook* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Guestbook_OnEnd__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->player;
    frame__.stack0_2__ = frame__.stack0_1__->StateMachine;
    stack1_0__ = 0;
    frame__.stack0_2__->Locked = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->player;
    frame__.stack0_2__ = frame__.stack0_1__->StateMachine;
    stack1_0__ = 0;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_2__, stack1_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_CS03_Guestbook_VTABLE_DECL__ Celeste_CS03_Guestbook_VTABLE__ = {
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
    (void (*)(void*, Celeste_Level*))Celeste_CS03_Guestbook_OnBegin__Celeste_Level,
    (void (*)(void*, Celeste_Level*))Celeste_CS03_Guestbook_OnEnd__Celeste_Level,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_CS03_Guestbook_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_Guestbook, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_CS03_Guestbook_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_Guestbook, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS03_Guestbook, "Celeste.CS03_Guestbook", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS03_Guestbook), Celeste_CutsceneEntity, 1, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_Guestbook, player)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_Guestbook, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_Guestbook, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS03_Guestbook

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_Guestbook.<Routine>d__3

extern /* public sealed */ void Celeste_CS03_Guestbook__Routine_d__3__ctor__System_Int32(Celeste_CS03_Guestbook__Routine_d__3* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_Guestbook__Routine_d__3_System_IDisposable_Dispose(Celeste_CS03_Guestbook__Routine_d__3* this__);
extern /* private sealed */ System_Object* Celeste_CS03_Guestbook__Routine_d__3_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_Guestbook__Routine_d__3* this__);
extern /* private sealed */ void Celeste_CS03_Guestbook__Routine_d__3_System_Collections_IEnumerator_Reset(Celeste_CS03_Guestbook__Routine_d__3* this__);
extern /* private sealed */ System_Object* Celeste_CS03_Guestbook__Routine_d__3_System_Collections_IEnumerator_get_Current(Celeste_CS03_Guestbook__Routine_d__3* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS03_Guestbook.<Routine>d__3

///////////////////////////////////////
// [3] Celeste.CS03_Guestbook.<Routine>d__3..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Guestbook__Routine_d__3__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_Guestbook__Routine_d__3* stack0_0__;
} Celeste_CS03_Guestbook__Routine_d__3__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_Guestbook__Routine_d__3__ctor__System_Int32(Celeste_CS03_Guestbook__Routine_d__3* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Guestbook__Routine_d__3__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS03_Guestbook.<Routine>d__3.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS03_Guestbook__Routine_d__3_System_IDisposable_Dispose(Celeste_CS03_Guestbook__Routine_d__3* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS03_Guestbook.<Routine>d__3.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Guestbook__Routine_d__3_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_Guestbook* local1__;
    Celeste_CS03_Guestbook__Routine_d__3* stack0_0__;
    Celeste_CS03_Guestbook* stack0_2__;
    Celeste_Player* stack0_3__;
    Monocle_StateMachine* stack0_4__;
    System_String* stack1_1__;
    System_Collections_IEnumerator* stack1_2__;
    il2c_boxedtype(System_Single)* stack1_4__;
    Celeste_CS03_Guestbook* stack1_5__;
    Celeste_Level* stack1_6__;
    il2c_arraytype(System_Func_IEnumerator_)* stack2_0__;
} Celeste_CS03_Guestbook__Routine_d__3_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS03_Guestbook__Routine_d__3_MoveNext(Celeste_CS03_Guestbook__Routine_d__3* this__)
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
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Guestbook__Routine_d__3_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0022;
    if ((uint32_t)stack0_1__ == 1u) goto IL_006a;
    if ((uint32_t)stack0_1__ == 2u) goto IL_008a;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack0_4__ = frame__.stack0_3__->StateMachine;
    stack1_0__ = 11;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_4__, stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack0_4__ = frame__.stack0_3__->StateMachine;
    stack1_0__ = 1;
    frame__.stack0_4__->Locked = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = Scan_string1425__;
    frame__.stack2_0__ = System_Runtime_CompilerServices_MgrtArrayMethods_Empty_Func_IEnumerator__();
    frame__.stack1_2__ = Celeste_Textbox_Say__System_String_System_Array__System_Func_IEnumerator_(frame__.stack1_1__, frame__.stack2_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_006a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.1f;
    frame__.stack1_4__ = il2c_box(&stack1_3__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_008a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_5__ = frame__.local1__;
    frame__.stack1_6__ = frame__.stack1_5__->Level;
    stack2_1__ = 1;
    Celeste_CutsceneEntity_EndCutscene__Celeste_Level_System_Boolean((Celeste_CutsceneEntity*)frame__.stack0_2__, frame__.stack1_6__, (bool)stack2_1__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_Guestbook.<Routine>d__3.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Guestbook__Routine_d__3_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_Guestbook__Routine_d__3* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_Guestbook__Routine_d__3_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_Guestbook__Routine_d__3_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_Guestbook__Routine_d__3* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Guestbook__Routine_d__3_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_Guestbook.<Routine>d__3.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Guestbook__Routine_d__3_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS03_Guestbook__Routine_d__3_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_Guestbook__Routine_d__3_System_Collections_IEnumerator_Reset(Celeste_CS03_Guestbook__Routine_d__3* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Guestbook__Routine_d__3_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS03_Guestbook.<Routine>d__3.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Guestbook__Routine_d__3_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_Guestbook__Routine_d__3* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_Guestbook__Routine_d__3_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_Guestbook__Routine_d__3_System_Collections_IEnumerator_get_Current(Celeste_CS03_Guestbook__Routine_d__3* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Guestbook__Routine_d__3_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS03_Guestbook__Routine_d__3_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_Guestbook__Routine_d__3, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS03_Guestbook__Routine_d__3_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS03_Guestbook__Routine_d__3_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_Guestbook__Routine_d__3, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_Guestbook__Routine_d__3_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS03_Guestbook__Routine_d__3_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS03_Guestbook__Routine_d__3_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS03_Guestbook__Routine_d__3_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_Guestbook__Routine_d__3, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_Guestbook__Routine_d__3_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS03_Guestbook__Routine_d__3, "Celeste.CS03_Guestbook+<Routine>d__3", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS03_Guestbook__Routine_d__3), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_Guestbook__Routine_d__3, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_Guestbook__Routine_d__3, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_Guestbook__Routine_d__3, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_Guestbook__Routine_d__3, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_Guestbook__Routine_d__3, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
