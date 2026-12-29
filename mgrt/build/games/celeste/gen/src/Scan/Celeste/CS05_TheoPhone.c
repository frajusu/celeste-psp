// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS05_TheoPhone

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS05_TheoPhone

extern /* private */ System_Collections_IEnumerator* Celeste_CS05_TheoPhone_Routine(Celeste_CS05_TheoPhone* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS05_TheoPhone_WalkToPhone(Celeste_CS05_TheoPhone* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS05_TheoPhone_StandBackUp(Celeste_CS05_TheoPhone* this__);
extern /* private */ void Celeste_CS05_TheoPhone_RemovePhone(Celeste_CS05_TheoPhone* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS05_TheoPhone

///////////////////////////////////////
// [3] Celeste.CS05_TheoPhone..ctor(Celeste.Player,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS05_TheoPhone__ctor__Celeste_Player_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS05_TheoPhone* stack0_0__;
    Celeste_Player* stack1_1__;
} Celeste_CS05_TheoPhone__ctor__Celeste_Player_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS05_TheoPhone__ctor__Celeste_Player_System_Single(Celeste_CS05_TheoPhone* this__, Celeste_Player* player, float targetX)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    float stack1_2__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS05_TheoPhone__ctor__Celeste_Player_System_Single_EXECUTION_FRAME__ frame__ =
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
    frame__.stack0_0__ = this__;
    stack1_2__ = targetX;
    frame__.stack0_0__->targetX = stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS05_TheoPhone.OnBegin(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS05_TheoPhone_OnBegin__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS05_TheoPhone* stack0_0__;
    Celeste_CS05_TheoPhone* stack1_0__;
    System_Collections_IEnumerator* stack1_1__;
    Monocle_Coroutine* stack1_2__;
} Celeste_CS05_TheoPhone_OnBegin__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS05_TheoPhone_OnBegin__Celeste_Level(Celeste_CS05_TheoPhone* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS05_TheoPhone_OnBegin__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Celeste_CS05_TheoPhone_Routine(frame__.stack1_0__);
    stack2_0__ = 1;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_2__, frame__.stack1_1__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS05_TheoPhone.Routine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS05_TheoPhone_Routine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS05_TheoPhone__Routine_d__4* stack0_1__;
    Celeste_CS05_TheoPhone__Routine_d__4* stack1_0__;
    Celeste_CS05_TheoPhone* stack2_0__;
} Celeste_CS05_TheoPhone_Routine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS05_TheoPhone_Routine(Celeste_CS05_TheoPhone* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS05_TheoPhone_Routine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS05_TheoPhone__Routine_d__4);
    Celeste_CS05_TheoPhone__Routine_d__4__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS05_TheoPhone__Routine_d__4, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS05_TheoPhone.WalkToPhone()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS05_TheoPhone_WalkToPhone_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS05_TheoPhone__WalkToPhone_d__5* stack0_1__;
    Celeste_CS05_TheoPhone__WalkToPhone_d__5* stack1_0__;
    Celeste_CS05_TheoPhone* stack2_0__;
} Celeste_CS05_TheoPhone_WalkToPhone_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS05_TheoPhone_WalkToPhone(Celeste_CS05_TheoPhone* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS05_TheoPhone_WalkToPhone_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS05_TheoPhone__WalkToPhone_d__5);
    Celeste_CS05_TheoPhone__WalkToPhone_d__5__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS05_TheoPhone__WalkToPhone_d__5, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS05_TheoPhone.StandBackUp()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS05_TheoPhone_StandBackUp_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS05_TheoPhone__StandBackUp_d__6* stack0_1__;
    Celeste_CS05_TheoPhone__StandBackUp_d__6* stack1_0__;
    Celeste_CS05_TheoPhone* stack2_0__;
} Celeste_CS05_TheoPhone_StandBackUp_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS05_TheoPhone_StandBackUp(Celeste_CS05_TheoPhone* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS05_TheoPhone_StandBackUp_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS05_TheoPhone__StandBackUp_d__6);
    Celeste_CS05_TheoPhone__StandBackUp_d__6__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS05_TheoPhone__StandBackUp_d__6, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS05_TheoPhone.OnEnd(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS05_TheoPhone_OnEnd__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS05_TheoPhone* stack0_0__;
    Celeste_Player* stack0_1__;
    Monocle_StateMachine* stack0_2__;
} Celeste_CS05_TheoPhone_OnEnd__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS05_TheoPhone_OnEnd__Celeste_Level(Celeste_CS05_TheoPhone* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS05_TheoPhone_OnEnd__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_CS05_TheoPhone_RemovePhone(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->player;
    frame__.stack0_2__ = frame__.stack0_1__->StateMachine;
    stack1_0__ = 0;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_2__, stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS05_TheoPhone.RemovePhone()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS05_TheoPhone_RemovePhone_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS05_TheoPhone* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_EntityList* stack0_2__;
    Celeste_TheoPhone* stack0_3__;
    Celeste_TheoPhone* stack1_0__;
} Celeste_CS05_TheoPhone_RemovePhone_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS05_TheoPhone_RemovePhone(Celeste_CS05_TheoPhone* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS05_TheoPhone_RemovePhone_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Scene_get_Entities(frame__.stack0_1__);
    frame__.stack0_3__ = Monocle_EntityList_FindFirst_TheoPhone_(frame__.stack0_2__);
    frame__.stack1_0__ = frame__.stack0_3__;
    if (frame__.stack1_0__ != NULL) goto IL_0015;
    il2c_return_unlink(&frame__);
IL_0015:
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_3__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_CS05_TheoPhone_VTABLE_DECL__ Celeste_CS05_TheoPhone_VTABLE__ = {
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
    (void (*)(void*, Celeste_Level*))Celeste_CS05_TheoPhone_OnBegin__Celeste_Level,
    (void (*)(void*, Celeste_Level*))Celeste_CS05_TheoPhone_OnEnd__Celeste_Level,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_CS05_TheoPhone_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS05_TheoPhone, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_CS05_TheoPhone_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS05_TheoPhone, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS05_TheoPhone, "Celeste.CS05_TheoPhone", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS05_TheoPhone), Celeste_CutsceneEntity, 1, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS05_TheoPhone, player)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS05_TheoPhone, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS05_TheoPhone, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS05_TheoPhone

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS05_TheoPhone.<Routine>d__4

extern /* public sealed */ void Celeste_CS05_TheoPhone__Routine_d__4__ctor__System_Int32(Celeste_CS05_TheoPhone__Routine_d__4* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS05_TheoPhone__Routine_d__4_System_IDisposable_Dispose(Celeste_CS05_TheoPhone__Routine_d__4* this__);
extern /* private sealed */ System_Object* Celeste_CS05_TheoPhone__Routine_d__4_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS05_TheoPhone__Routine_d__4* this__);
extern /* private sealed */ void Celeste_CS05_TheoPhone__Routine_d__4_System_Collections_IEnumerator_Reset(Celeste_CS05_TheoPhone__Routine_d__4* this__);
extern /* private sealed */ System_Object* Celeste_CS05_TheoPhone__Routine_d__4_System_Collections_IEnumerator_get_Current(Celeste_CS05_TheoPhone__Routine_d__4* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS05_TheoPhone.<Routine>d__4

///////////////////////////////////////
// [3] Celeste.CS05_TheoPhone.<Routine>d__4..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS05_TheoPhone__Routine_d__4__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS05_TheoPhone__Routine_d__4* stack0_0__;
} Celeste_CS05_TheoPhone__Routine_d__4__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS05_TheoPhone__Routine_d__4__ctor__System_Int32(Celeste_CS05_TheoPhone__Routine_d__4* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS05_TheoPhone__Routine_d__4__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS05_TheoPhone.<Routine>d__4.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS05_TheoPhone__Routine_d__4_System_IDisposable_Dispose(Celeste_CS05_TheoPhone__Routine_d__4* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS05_TheoPhone.<Routine>d__4.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS05_TheoPhone__Routine_d__4_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS05_TheoPhone* local1__;
    Celeste_CS05_TheoPhone__Routine_d__4* stack0_0__;
    Celeste_CS05_TheoPhone* stack0_2__;
    Celeste_Player* stack0_3__;
    Monocle_StateMachine* stack0_4__;
    Celeste_CS05_TheoPhone* stack1_1__;
    il2c_boxedtype(System_Single)* stack1_3__;
    Celeste_Level* stack1_4__;
    System_Collections_IEnumerator* stack1_5__;
    System_String* stack1_6__;
    Celeste_CS05_TheoPhone* stack2_0__;
    Celeste_Player* stack2_1__;
    il2c_arraytype(System_Func_IEnumerator_)* stack2_5__;
    il2c_arraytype(System_Func_IEnumerator_)* stack3_1__;
    Celeste_CS05_TheoPhone* stack5_0__;
    System_Func_IEnumerator_* stack5_1__;
} Celeste_CS05_TheoPhone__Routine_d__4_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS05_TheoPhone__Routine_d__4_MoveNext(Celeste_CS05_TheoPhone__Routine_d__4* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_5__;
    int32_t stack1_0__;
    float stack1_2__;
    float stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    int32_t stack2_4__;
    float stack3_0__;
    float stack4_0__;
    int32_t stack4_1__;
    intptr_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS05_TheoPhone__Routine_d__4_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_002a;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0091;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00cb;
    if ((uint32_t)stack0_1__ == 3u) goto IL_010f;
    if ((uint32_t)stack0_1__ == 4u) goto IL_0135;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002a:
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
    stack0_5__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_3__);
    frame__.stack1_1__ = frame__.local1__;
    stack1_2__ = frame__.stack1_1__->targetX;
    if (stack0_5__ == stack1_2__) goto IL_0078;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack1_1__ = frame__.local1__;
    stack1_2__ = frame__.stack1_1__->targetX;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_1__ = frame__.stack2_0__->player;
    stack2_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_1__);
    stack1_2__ = stack1_2__ - stack2_2__;
    stack1_0__ = System_Math_Sign__System_Single(stack1_2__);
    frame__.stack0_3__->Facing = (Celeste_Facings)stack1_0__;
IL_0078:
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.5f;
    frame__.stack1_3__ = il2c_box(&stack1_2__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0091:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_1__->Level;
    stack2_2__ = 80.0f;
    stack3_0__ = 60.0f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_2__, stack3_0__);
    stack3_0__ = 2.0f;
    stack4_0__ = 0.5f;
    frame__.stack1_5__ = Celeste_Level_ZoomTo__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(frame__.stack1_4__, stack2_3__, stack3_0__, stack4_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00cb:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = Scan_string1538__;
    stack2_4__ = 2;
    frame__.stack2_5__ = il2c_new_array(System_Func_IEnumerator_, stack2_4__);
    frame__.stack3_1__ = frame__.stack2_5__;
    stack4_1__ = 0;
    frame__.stack5_0__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS05_TheoPhone_WalkToPhone;
    frame__.stack5_1__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_0__, stack6_0__);
    il2c_array_item(frame__.stack3_1__, System_Func_IEnumerator_*, stack4_1__) = frame__.stack5_1__;
    frame__.stack3_1__ = frame__.stack2_5__;
    stack4_1__ = 1;
    frame__.stack5_0__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS05_TheoPhone_StandBackUp;
    frame__.stack5_1__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_0__, stack6_0__);
    il2c_array_item(frame__.stack3_1__, System_Func_IEnumerator_*, stack4_1__) = frame__.stack5_1__;
    frame__.stack1_5__ = Celeste_Textbox_Say__System_String_System_Array__System_Func_IEnumerator_(frame__.stack1_6__, frame__.stack2_5__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_010f:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_1__->Level;
    stack2_2__ = 0.5f;
    frame__.stack1_5__ = Celeste_Level_ZoomBack__System_Single(frame__.stack1_4__, stack2_2__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0135:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_1__->Level;
    stack2_4__ = 1;
    Celeste_CutsceneEntity_EndCutscene__Celeste_Level_System_Boolean((Celeste_CutsceneEntity*)frame__.stack0_2__, frame__.stack1_4__, (bool)stack2_4__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS05_TheoPhone.<Routine>d__4.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS05_TheoPhone__Routine_d__4_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS05_TheoPhone__Routine_d__4* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS05_TheoPhone__Routine_d__4_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS05_TheoPhone__Routine_d__4_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS05_TheoPhone__Routine_d__4* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS05_TheoPhone__Routine_d__4_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS05_TheoPhone.<Routine>d__4.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS05_TheoPhone__Routine_d__4_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS05_TheoPhone__Routine_d__4_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS05_TheoPhone__Routine_d__4_System_Collections_IEnumerator_Reset(Celeste_CS05_TheoPhone__Routine_d__4* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS05_TheoPhone__Routine_d__4_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS05_TheoPhone.<Routine>d__4.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS05_TheoPhone__Routine_d__4_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS05_TheoPhone__Routine_d__4* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS05_TheoPhone__Routine_d__4_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS05_TheoPhone__Routine_d__4_System_Collections_IEnumerator_get_Current(Celeste_CS05_TheoPhone__Routine_d__4* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS05_TheoPhone__Routine_d__4_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS05_TheoPhone__Routine_d__4_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS05_TheoPhone__Routine_d__4, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS05_TheoPhone__Routine_d__4_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS05_TheoPhone__Routine_d__4_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS05_TheoPhone__Routine_d__4, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS05_TheoPhone__Routine_d__4_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS05_TheoPhone__Routine_d__4_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS05_TheoPhone__Routine_d__4_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS05_TheoPhone__Routine_d__4_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS05_TheoPhone__Routine_d__4, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS05_TheoPhone__Routine_d__4_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS05_TheoPhone__Routine_d__4, "Celeste.CS05_TheoPhone+<Routine>d__4", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS05_TheoPhone__Routine_d__4), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS05_TheoPhone__Routine_d__4, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS05_TheoPhone__Routine_d__4, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS05_TheoPhone__Routine_d__4, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS05_TheoPhone__Routine_d__4, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS05_TheoPhone__Routine_d__4, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS05_TheoPhone

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS05_TheoPhone.<StandBackUp>d__6

extern /* public sealed */ void Celeste_CS05_TheoPhone__StandBackUp_d__6__ctor__System_Int32(Celeste_CS05_TheoPhone__StandBackUp_d__6* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS05_TheoPhone__StandBackUp_d__6_System_IDisposable_Dispose(Celeste_CS05_TheoPhone__StandBackUp_d__6* this__);
extern /* private sealed */ System_Object* Celeste_CS05_TheoPhone__StandBackUp_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS05_TheoPhone__StandBackUp_d__6* this__);
extern /* private sealed */ void Celeste_CS05_TheoPhone__StandBackUp_d__6_System_Collections_IEnumerator_Reset(Celeste_CS05_TheoPhone__StandBackUp_d__6* this__);
extern /* private sealed */ System_Object* Celeste_CS05_TheoPhone__StandBackUp_d__6_System_Collections_IEnumerator_get_Current(Celeste_CS05_TheoPhone__StandBackUp_d__6* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS05_TheoPhone.<StandBackUp>d__6

///////////////////////////////////////
// [3] Celeste.CS05_TheoPhone.<StandBackUp>d__6..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS05_TheoPhone__StandBackUp_d__6__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS05_TheoPhone__StandBackUp_d__6* stack0_0__;
} Celeste_CS05_TheoPhone__StandBackUp_d__6__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS05_TheoPhone__StandBackUp_d__6__ctor__System_Int32(Celeste_CS05_TheoPhone__StandBackUp_d__6* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS05_TheoPhone__StandBackUp_d__6__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS05_TheoPhone.<StandBackUp>d__6.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS05_TheoPhone__StandBackUp_d__6_System_IDisposable_Dispose(Celeste_CS05_TheoPhone__StandBackUp_d__6* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS05_TheoPhone.<StandBackUp>d__6.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS05_TheoPhone__StandBackUp_d__6_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS05_TheoPhone* local1__;
    Celeste_CS05_TheoPhone__StandBackUp_d__6* stack0_0__;
    Celeste_CS05_TheoPhone* stack0_2__;
    Celeste_Player* stack0_3__;
    Celeste_PlayerSprite* stack0_4__;
    il2c_boxedtype(System_Single)* stack1_2__;
    System_String* stack1_3__;
    il2c_boxedtype(System_Single)* stack1_4__;
} Celeste_CS05_TheoPhone__StandBackUp_d__6_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS05_TheoPhone__StandBackUp_d__6_MoveNext(Celeste_CS05_TheoPhone__StandBackUp_d__6* this__)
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
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS05_TheoPhone__StandBackUp_d__6_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_0048;
    if ((uint32_t)stack0_1__ == 2u) goto IL_007f;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    Celeste_CS05_TheoPhone_RemovePhone(frame__.stack0_2__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.6f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0048:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack0_4__ = frame__.stack0_3__->Sprite;
    frame__.stack1_3__ = Scan_string776__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_4__, frame__.stack1_3__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.2f;
    frame__.stack1_4__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_007f:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS05_TheoPhone.<StandBackUp>d__6.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS05_TheoPhone__StandBackUp_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS05_TheoPhone__StandBackUp_d__6* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS05_TheoPhone__StandBackUp_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS05_TheoPhone__StandBackUp_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS05_TheoPhone__StandBackUp_d__6* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS05_TheoPhone__StandBackUp_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS05_TheoPhone.<StandBackUp>d__6.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS05_TheoPhone__StandBackUp_d__6_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS05_TheoPhone__StandBackUp_d__6_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS05_TheoPhone__StandBackUp_d__6_System_Collections_IEnumerator_Reset(Celeste_CS05_TheoPhone__StandBackUp_d__6* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS05_TheoPhone__StandBackUp_d__6_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS05_TheoPhone.<StandBackUp>d__6.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS05_TheoPhone__StandBackUp_d__6_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS05_TheoPhone__StandBackUp_d__6* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS05_TheoPhone__StandBackUp_d__6_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS05_TheoPhone__StandBackUp_d__6_System_Collections_IEnumerator_get_Current(Celeste_CS05_TheoPhone__StandBackUp_d__6* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS05_TheoPhone__StandBackUp_d__6_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS05_TheoPhone__StandBackUp_d__6_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS05_TheoPhone__StandBackUp_d__6, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS05_TheoPhone__StandBackUp_d__6_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS05_TheoPhone__StandBackUp_d__6_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS05_TheoPhone__StandBackUp_d__6, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS05_TheoPhone__StandBackUp_d__6_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS05_TheoPhone__StandBackUp_d__6_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS05_TheoPhone__StandBackUp_d__6_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS05_TheoPhone__StandBackUp_d__6_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS05_TheoPhone__StandBackUp_d__6, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS05_TheoPhone__StandBackUp_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS05_TheoPhone__StandBackUp_d__6, "Celeste.CS05_TheoPhone+<StandBackUp>d__6", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS05_TheoPhone__StandBackUp_d__6), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS05_TheoPhone__StandBackUp_d__6, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS05_TheoPhone__StandBackUp_d__6, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS05_TheoPhone__StandBackUp_d__6, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS05_TheoPhone__StandBackUp_d__6, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS05_TheoPhone__StandBackUp_d__6, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS05_TheoPhone

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS05_TheoPhone.<WalkToPhone>d__5

extern /* public sealed */ void Celeste_CS05_TheoPhone__WalkToPhone_d__5__ctor__System_Int32(Celeste_CS05_TheoPhone__WalkToPhone_d__5* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS05_TheoPhone__WalkToPhone_d__5_System_IDisposable_Dispose(Celeste_CS05_TheoPhone__WalkToPhone_d__5* this__);
extern /* private sealed */ System_Object* Celeste_CS05_TheoPhone__WalkToPhone_d__5_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS05_TheoPhone__WalkToPhone_d__5* this__);
extern /* private sealed */ void Celeste_CS05_TheoPhone__WalkToPhone_d__5_System_Collections_IEnumerator_Reset(Celeste_CS05_TheoPhone__WalkToPhone_d__5* this__);
extern /* private sealed */ System_Object* Celeste_CS05_TheoPhone__WalkToPhone_d__5_System_Collections_IEnumerator_get_Current(Celeste_CS05_TheoPhone__WalkToPhone_d__5* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS05_TheoPhone.<WalkToPhone>d__5

///////////////////////////////////////
// [3] Celeste.CS05_TheoPhone.<WalkToPhone>d__5..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS05_TheoPhone__WalkToPhone_d__5__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS05_TheoPhone__WalkToPhone_d__5* stack0_0__;
} Celeste_CS05_TheoPhone__WalkToPhone_d__5__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS05_TheoPhone__WalkToPhone_d__5__ctor__System_Int32(Celeste_CS05_TheoPhone__WalkToPhone_d__5* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS05_TheoPhone__WalkToPhone_d__5__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS05_TheoPhone.<WalkToPhone>d__5.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS05_TheoPhone__WalkToPhone_d__5_System_IDisposable_Dispose(Celeste_CS05_TheoPhone__WalkToPhone_d__5* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS05_TheoPhone.<WalkToPhone>d__5.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS05_TheoPhone__WalkToPhone_d__5_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS05_TheoPhone* local1__;
    Celeste_CS05_TheoPhone__WalkToPhone_d__5* stack0_0__;
    Celeste_CS05_TheoPhone* stack0_2__;
    Celeste_Player* stack0_3__;
    Celeste_PlayerSprite* stack0_4__;
    il2c_boxedtype(System_Single)* stack1_2__;
    Celeste_CS05_TheoPhone* stack1_3__;
    Celeste_Player* stack1_4__;
    System_Collections_IEnumerator* stack1_5__;
    il2c_boxedtype(System_Single)* stack1_6__;
    System_String* stack1_7__;
    il2c_boxedtype(System_Single)* stack1_8__;
    Celeste_CS05_TheoPhone* stack2_0__;
} Celeste_CS05_TheoPhone__WalkToPhone_d__5_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS05_TheoPhone__WalkToPhone_d__5_MoveNext(Celeste_CS05_TheoPhone__WalkToPhone_d__5* this__)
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
    float stack2_1__;
    int32_t stack2_2__;
    int32_t stack3_0__;
    float stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS05_TheoPhone__WalkToPhone_d__5_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_002a;
    if ((uint32_t)stack0_1__ == 1u) goto IL_004a;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0079;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00a5;
    if ((uint32_t)stack0_1__ == 4u) goto IL_00e8;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002a:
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
IL_004a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_3__->player;
    frame__.stack2_0__ = frame__.local1__;
    stack2_1__ = frame__.stack2_0__->targetX;
    stack2_2__ = (int32_t)stack2_1__;
    stack3_0__ = 0;
    stack4_0__ = 1.0f;
    stack5_0__ = 0;
    frame__.stack1_5__ = Celeste_Player_DummyWalkToExact__System_Int32_System_Boolean_System_Single_System_Boolean(frame__.stack1_4__, stack2_2__, (bool)stack3_0__, stack4_0__, (bool)stack5_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0079:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = -1;
    frame__.stack0_3__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.5f;
    frame__.stack1_6__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00a5:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 0;
    frame__.stack0_3__->DummyAutoAnimate = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack0_4__ = frame__.stack0_3__->Sprite;
    frame__.stack1_7__ = Scan_string1380__;
    stack2_2__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_4__, frame__.stack1_7__, (bool)stack2_2__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.5f;
    frame__.stack1_8__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00e8:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS05_TheoPhone.<WalkToPhone>d__5.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS05_TheoPhone__WalkToPhone_d__5_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS05_TheoPhone__WalkToPhone_d__5* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS05_TheoPhone__WalkToPhone_d__5_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS05_TheoPhone__WalkToPhone_d__5_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS05_TheoPhone__WalkToPhone_d__5* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS05_TheoPhone__WalkToPhone_d__5_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS05_TheoPhone.<WalkToPhone>d__5.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS05_TheoPhone__WalkToPhone_d__5_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS05_TheoPhone__WalkToPhone_d__5_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS05_TheoPhone__WalkToPhone_d__5_System_Collections_IEnumerator_Reset(Celeste_CS05_TheoPhone__WalkToPhone_d__5* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS05_TheoPhone__WalkToPhone_d__5_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS05_TheoPhone.<WalkToPhone>d__5.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS05_TheoPhone__WalkToPhone_d__5_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS05_TheoPhone__WalkToPhone_d__5* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS05_TheoPhone__WalkToPhone_d__5_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS05_TheoPhone__WalkToPhone_d__5_System_Collections_IEnumerator_get_Current(Celeste_CS05_TheoPhone__WalkToPhone_d__5* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS05_TheoPhone__WalkToPhone_d__5_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS05_TheoPhone__WalkToPhone_d__5_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS05_TheoPhone__WalkToPhone_d__5, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS05_TheoPhone__WalkToPhone_d__5_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS05_TheoPhone__WalkToPhone_d__5_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS05_TheoPhone__WalkToPhone_d__5, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS05_TheoPhone__WalkToPhone_d__5_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS05_TheoPhone__WalkToPhone_d__5_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS05_TheoPhone__WalkToPhone_d__5_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS05_TheoPhone__WalkToPhone_d__5_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS05_TheoPhone__WalkToPhone_d__5, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS05_TheoPhone__WalkToPhone_d__5_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS05_TheoPhone__WalkToPhone_d__5, "Celeste.CS05_TheoPhone+<WalkToPhone>d__5", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS05_TheoPhone__WalkToPhone_d__5), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS05_TheoPhone__WalkToPhone_d__5, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS05_TheoPhone__WalkToPhone_d__5, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS05_TheoPhone__WalkToPhone_d__5, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS05_TheoPhone__WalkToPhone_d__5, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS05_TheoPhone__WalkToPhone_d__5, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
