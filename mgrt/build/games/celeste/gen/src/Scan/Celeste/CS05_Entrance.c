// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS05_Entrance

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS05_Entrance

extern /* private */ System_Collections_IEnumerator* Celeste_CS05_Entrance_Cutscene__Celeste_Level(Celeste_CS05_Entrance* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS05_Entrance_MaddyTurnsRight(Celeste_CS05_Entrance* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS05_Entrance_TheoTurns(Celeste_CS05_Entrance* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS05_Entrance_TheoLeaves(Celeste_CS05_Entrance* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_CS05_Entrance_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_CS05_Entrance_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* Flag;
} Celeste_CS05_Entrance_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_CS05_Entrance__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_CS05_Entrance_TYPE_INITIALIZER_INFORMATION__, &Celeste_CS05_Entrance_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_String** Celeste_CS05_Entrance_Flag_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_CS05_Entrance_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_CS05_Entrance__TryIntialize__();
    }
    return &Celeste_CS05_Entrance_STATIC_FIELDS__.Flag;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS05_Entrance

///////////////////////////////////////
// [3] Celeste.CS05_Entrance..ctor(Celeste.NPC)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS05_Entrance__ctor__Celeste_NPC_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS05_Entrance* stack0_0__;
    Celeste_NPC* stack1_1__;
} Celeste_CS05_Entrance__ctor__Celeste_NPC_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS05_Entrance__ctor__Celeste_NPC(Celeste_CS05_Entrance* this__, Celeste_NPC* theo)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS05_Entrance__ctor__Celeste_NPC_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    stack2_0__ = 0;
    Celeste_CutsceneEntity__ctor__System_Boolean_System_Boolean((Celeste_CutsceneEntity*)frame__.stack0_0__, (bool)stack1_0__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = theo;
    frame__.stack0_0__->theo = frame__.stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS05_Entrance.OnBegin(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS05_Entrance_OnBegin__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS05_Entrance* stack0_0__;
    Celeste_CS05_Entrance* stack1_0__;
    System_Collections_IEnumerator* stack1_1__;
    Monocle_Coroutine* stack1_2__;
    Celeste_Level* stack2_0__;
} Celeste_CS05_Entrance_OnBegin__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS05_Entrance_OnBegin__Celeste_Level(Celeste_CS05_Entrance* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS05_Entrance_OnBegin__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = level;
    frame__.stack1_1__ = Celeste_CS05_Entrance_Cutscene__Celeste_Level(frame__.stack1_0__, frame__.stack2_0__);
    stack2_1__ = 1;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_2__, frame__.stack1_1__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS05_Entrance.Cutscene(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS05_Entrance_Cutscene__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS05_Entrance__Cutscene_d__6* stack0_1__;
    Celeste_CS05_Entrance__Cutscene_d__6* stack1_0__;
    Celeste_CS05_Entrance* stack2_0__;
    Celeste_Level* stack2_1__;
} Celeste_CS05_Entrance_Cutscene__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS05_Entrance_Cutscene__Celeste_Level(Celeste_CS05_Entrance* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS05_Entrance_Cutscene__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS05_Entrance__Cutscene_d__6);
    Celeste_CS05_Entrance__Cutscene_d__6__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = level;
    frame__.stack1_0__->level = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS05_Entrance__Cutscene_d__6, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS05_Entrance.MaddyTurnsRight()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS05_Entrance_MaddyTurnsRight_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS05_Entrance__MaddyTurnsRight_d__7* stack0_1__;
    Celeste_CS05_Entrance__MaddyTurnsRight_d__7* stack1_0__;
    Celeste_CS05_Entrance* stack2_0__;
} Celeste_CS05_Entrance_MaddyTurnsRight_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS05_Entrance_MaddyTurnsRight(Celeste_CS05_Entrance* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS05_Entrance_MaddyTurnsRight_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS05_Entrance__MaddyTurnsRight_d__7);
    Celeste_CS05_Entrance__MaddyTurnsRight_d__7__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS05_Entrance__MaddyTurnsRight_d__7, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS05_Entrance.TheoTurns()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS05_Entrance_TheoTurns_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS05_Entrance__TheoTurns_d__8* stack0_1__;
    Celeste_CS05_Entrance__TheoTurns_d__8* stack1_0__;
    Celeste_CS05_Entrance* stack2_0__;
} Celeste_CS05_Entrance_TheoTurns_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS05_Entrance_TheoTurns(Celeste_CS05_Entrance* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS05_Entrance_TheoTurns_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS05_Entrance__TheoTurns_d__8);
    Celeste_CS05_Entrance__TheoTurns_d__8__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS05_Entrance__TheoTurns_d__8, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS05_Entrance.TheoLeaves()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS05_Entrance_TheoLeaves_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS05_Entrance__TheoLeaves_d__9* stack0_1__;
    Celeste_CS05_Entrance__TheoLeaves_d__9* stack1_0__;
    Celeste_CS05_Entrance* stack2_0__;
} Celeste_CS05_Entrance_TheoLeaves_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS05_Entrance_TheoLeaves(Celeste_CS05_Entrance* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS05_Entrance_TheoLeaves_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS05_Entrance__TheoLeaves_d__9);
    Celeste_CS05_Entrance__TheoLeaves_d__9__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS05_Entrance__TheoLeaves_d__9, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS05_Entrance.OnEnd(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS05_Entrance_OnEnd__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS05_Entrance* stack0_0__;
    Celeste_Player* stack0_1__;
    Monocle_StateMachine* stack0_2__;
    Monocle_Scene* stack0_3__;
    Celeste_Level* stack0_4__;
    Celeste_Session* stack0_5__;
    Celeste_CS05_Entrance* stack1_1__;
    Celeste_NPC* stack1_3__;
    System_String* stack1_4__;
} Celeste_CS05_Entrance_OnEnd__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS05_Entrance_OnEnd__Celeste_Level(Celeste_CS05_Entrance* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS05_Entrance_OnEnd__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->player;
    if (frame__.stack0_1__ == NULL) goto IL_0053;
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
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->player;
    stack1_0__ = 0;
    frame__.stack0_1__->ForceCameraUpdate = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->player;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->playerMoveTo;
    frame__.stack0_1__->Position = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->player;
    stack1_0__ = 1;
    frame__.stack0_1__->Facing = (Celeste_Facings)stack1_0__;
IL_0053:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_1__ = this__;
    frame__.stack1_3__ = frame__.stack1_1__->theo;
    Monocle_Scene_Remove__Monocle_Entity(frame__.stack0_3__, (Monocle_Entity*)frame__.stack1_3__);
    frame__.stack0_4__ = level;
    frame__.stack0_5__ = frame__.stack0_4__->Session;
    frame__.stack1_4__ = Scan_string1528__;
    stack2_0__ = 1;
    Celeste_Session_SetFlag__System_String_System_Boolean(frame__.stack0_5__, frame__.stack1_4__, (bool)stack2_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_CS05_Entrance_VTABLE_DECL__ Celeste_CS05_Entrance_VTABLE__ = {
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
    (void (*)(void*, Celeste_Level*))Celeste_CS05_Entrance_OnBegin__Celeste_Level,
    (void (*)(void*, Celeste_Level*))Celeste_CS05_Entrance_OnEnd__Celeste_Level,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_CS05_Entrance_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS05_Entrance, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_CS05_Entrance_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS05_Entrance, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS05_Entrance, "Celeste.CS05_Entrance", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS05_Entrance), Celeste_CutsceneEntity, 3, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS05_Entrance, theo)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS05_Entrance, player)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS05_Entrance, Microsoft_Xna_Framework_Vector2, playerMoveTo)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS05_Entrance, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS05_Entrance, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS05_Entrance

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS05_Entrance.<Cutscene>d__6

extern /* public sealed */ void Celeste_CS05_Entrance__Cutscene_d__6__ctor__System_Int32(Celeste_CS05_Entrance__Cutscene_d__6* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS05_Entrance__Cutscene_d__6_System_IDisposable_Dispose(Celeste_CS05_Entrance__Cutscene_d__6* this__);
extern /* private sealed */ System_Object* Celeste_CS05_Entrance__Cutscene_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS05_Entrance__Cutscene_d__6* this__);
extern /* private sealed */ void Celeste_CS05_Entrance__Cutscene_d__6_System_Collections_IEnumerator_Reset(Celeste_CS05_Entrance__Cutscene_d__6* this__);
extern /* private sealed */ System_Object* Celeste_CS05_Entrance__Cutscene_d__6_System_Collections_IEnumerator_get_Current(Celeste_CS05_Entrance__Cutscene_d__6* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS05_Entrance.<Cutscene>d__6

///////////////////////////////////////
// [3] Celeste.CS05_Entrance.<Cutscene>d__6..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS05_Entrance__Cutscene_d__6__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS05_Entrance__Cutscene_d__6* stack0_0__;
} Celeste_CS05_Entrance__Cutscene_d__6__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS05_Entrance__Cutscene_d__6__ctor__System_Int32(Celeste_CS05_Entrance__Cutscene_d__6* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS05_Entrance__Cutscene_d__6__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS05_Entrance.<Cutscene>d__6.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS05_Entrance__Cutscene_d__6_System_IDisposable_Dispose(Celeste_CS05_Entrance__Cutscene_d__6* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS05_Entrance.<Cutscene>d__6.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS05_Entrance__Cutscene_d__6_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS05_Entrance* local1__;
    Celeste_CS05_Entrance__Cutscene_d__6* stack0_0__;
    Celeste_CS05_Entrance* stack0_2__;
    Celeste_Player* stack0_3__;
    Monocle_StateMachine* stack0_4__;
    Celeste_NPC* stack0_5__;
    Celeste_CS05_Entrance__Cutscene_d__6* stack1_1__;
    Celeste_Level* stack1_2__;
    Monocle_Tracker* stack1_3__;
    Celeste_Player* stack1_4__;
    Celeste_CS05_Entrance* stack1_5__;
    Celeste_NPC* stack1_6__;
    Monocle_Camera* stack1_9__;
    il2c_boxedtype(System_Single)* stack1_10__;
    il2c_boxedtype(System_Single)* stack1_11__;
    System_Collections_IEnumerator* stack1_12__;
    System_String* stack1_13__;
    Celeste_CS05_Entrance* stack2_1__;
    Celeste_Player* stack2_2__;
    Celeste_NPC* stack2_3__;
    il2c_arraytype(System_Func_IEnumerator_)* stack2_6__;
    Celeste_CS05_Entrance* stack3_1__;
    Celeste_NPC* stack3_2__;
    il2c_arraytype(System_Func_IEnumerator_)* stack3_4__;
    Celeste_CS05_Entrance* stack5_1__;
    System_Func_IEnumerator_* stack5_2__;
} Celeste_CS05_Entrance__Cutscene_d__6_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS05_Entrance__Cutscene_d__6_MoveNext(Celeste_CS05_Entrance__Cutscene_d__6* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    System_Nullable_Int32_ local2__;
    memset(&local2__, 0x00, sizeof local2__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_6__;
    int32_t stack1_0__;
    float stack1_7__;
    Microsoft_Xna_Framework_Vector2 stack1_8__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    int32_t stack2_5__;
    float stack3_0__;
    int32_t stack3_3__;
    System_Nullable_Int32_* stack4_0__;
    System_Nullable_Int32_ stack4_1__;
    int32_t stack4_2__;
    int32_t stack5_0__;
    intptr_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS05_Entrance__Cutscene_d__6_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 26 };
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_010b;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0137;
    if ((uint32_t)stack0_1__ == 3u) goto IL_0184;
    if ((uint32_t)stack0_1__ == 4u) goto IL_01d7;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->level;
    frame__.stack1_3__ = Monocle_Scene_get_Tracker((Monocle_Scene*)frame__.stack1_2__);
    frame__.stack1_4__ = Monocle_Tracker_GetEntity_Player_(frame__.stack1_3__);
    frame__.stack0_2__->player = frame__.stack1_4__;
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
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack1_5__ = frame__.local1__;
    frame__.stack1_6__ = frame__.stack1_5__->theo;
    stack1_7__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_6__);
    stack2_0__ = 32.0f;
    stack1_7__ = stack1_7__ - stack2_0__;
    Monocle_Entity_set_X__System_Single((Monocle_Entity*)frame__.stack0_3__, stack1_7__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_5__ = frame__.local1__;
    frame__.stack1_6__ = frame__.stack1_5__->theo;
    stack1_7__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_6__);
    stack2_0__ = 32.0f;
    stack1_7__ = stack1_7__ - stack2_0__;
    frame__.stack2_1__ = frame__.local1__;
    frame__.stack2_2__ = frame__.stack2_1__->player;
    stack2_0__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_2__);
    memset(&stack1_8__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_8__, stack1_7__, stack2_0__);
    frame__.stack0_2__->playerMoveTo = stack1_8__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = -1;
    frame__.stack0_3__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->theo;
    stack0_6__ = Monocle_Entity_get_TopCenter((Monocle_Entity*)frame__.stack0_5__);
    stack1_8__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack2_0__ = 16.0f;
    stack1_8__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_8__, stack2_0__);
    stack0_6__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_6__, stack1_8__);
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->level;
    frame__.stack1_9__ = frame__.stack1_2__->Camera;
    stack1_8__ = Monocle_Camera_get_Position(frame__.stack1_9__);
    stack0_6__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_6__, stack1_8__);
    *Celeste_SpotlightWipe_FocusPoint_REF__ = stack0_6__;
    frame__.stack0_0__ = this__;
    stack1_7__ = 2.0f;
    frame__.stack1_10__ = il2c_box(&stack1_7__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_010b:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    frame__.stack0_3__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_7__ = 0.3f;
    frame__.stack1_11__ = il2c_box(&stack1_7__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0137:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = frame__.local1__;
    frame__.stack1_6__ = frame__.stack1_5__->theo;
    frame__.stack2_1__ = frame__.local1__;
    frame__.stack2_3__ = frame__.stack2_1__->theo;
    stack2_0__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_3__);
    stack3_0__ = 48.0f;
    stack2_0__ = stack2_0__ + stack3_0__;
    frame__.stack3_1__ = frame__.local1__;
    frame__.stack3_2__ = frame__.stack3_1__->theo;
    stack3_0__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack3_2__);
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_0__, stack3_0__);
    stack3_3__ = 0;
    stack4_0__ = &local2__;
    memset(stack4_0__, 0x00, sizeof(System_Nullable_Int32_));
    stack4_1__ = local2__;
    stack5_0__ = 0;
    frame__.stack1_12__ = Celeste_NPC_MoveTo__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Nullable_Int32__System_Boolean(frame__.stack1_6__, stack2_4__, (bool)stack3_3__, stack4_1__, (bool)stack5_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_12__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0184:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_13__ = Scan_string1529__;
    stack2_5__ = 3;
    frame__.stack2_6__ = il2c_new_array(System_Func_IEnumerator_, stack2_5__);
    frame__.stack3_4__ = frame__.stack2_6__;
    stack4_2__ = 0;
    frame__.stack5_1__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS05_Entrance_MaddyTurnsRight;
    frame__.stack5_2__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_1__, stack6_0__);
    il2c_array_item(frame__.stack3_4__, System_Func_IEnumerator_*, stack4_2__) = frame__.stack5_2__;
    frame__.stack3_4__ = frame__.stack2_6__;
    stack4_2__ = 1;
    frame__.stack5_1__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS05_Entrance_TheoTurns;
    frame__.stack5_2__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_1__, stack6_0__);
    il2c_array_item(frame__.stack3_4__, System_Func_IEnumerator_*, stack4_2__) = frame__.stack5_2__;
    frame__.stack3_4__ = frame__.stack2_6__;
    stack4_2__ = 2;
    frame__.stack5_1__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS05_Entrance_TheoLeaves;
    frame__.stack5_2__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_1__, stack6_0__);
    il2c_array_item(frame__.stack3_4__, System_Func_IEnumerator_*, stack4_2__) = frame__.stack5_2__;
    frame__.stack1_12__ = Celeste_Textbox_Say__System_String_System_Array__System_Func_IEnumerator_(frame__.stack1_13__, frame__.stack2_6__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_12__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01d7:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->level;
    stack2_5__ = 1;
    Celeste_CutsceneEntity_EndCutscene__Celeste_Level_System_Boolean((Celeste_CutsceneEntity*)frame__.stack0_2__, frame__.stack1_2__, (bool)stack2_5__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS05_Entrance.<Cutscene>d__6.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS05_Entrance__Cutscene_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS05_Entrance__Cutscene_d__6* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS05_Entrance__Cutscene_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS05_Entrance__Cutscene_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS05_Entrance__Cutscene_d__6* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS05_Entrance__Cutscene_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS05_Entrance.<Cutscene>d__6.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS05_Entrance__Cutscene_d__6_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS05_Entrance__Cutscene_d__6_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS05_Entrance__Cutscene_d__6_System_Collections_IEnumerator_Reset(Celeste_CS05_Entrance__Cutscene_d__6* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS05_Entrance__Cutscene_d__6_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS05_Entrance.<Cutscene>d__6.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS05_Entrance__Cutscene_d__6_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS05_Entrance__Cutscene_d__6* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS05_Entrance__Cutscene_d__6_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS05_Entrance__Cutscene_d__6_System_Collections_IEnumerator_get_Current(Celeste_CS05_Entrance__Cutscene_d__6* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS05_Entrance__Cutscene_d__6_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS05_Entrance__Cutscene_d__6_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS05_Entrance__Cutscene_d__6, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS05_Entrance__Cutscene_d__6_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS05_Entrance__Cutscene_d__6_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS05_Entrance__Cutscene_d__6, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS05_Entrance__Cutscene_d__6_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS05_Entrance__Cutscene_d__6_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS05_Entrance__Cutscene_d__6_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS05_Entrance__Cutscene_d__6_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS05_Entrance__Cutscene_d__6, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS05_Entrance__Cutscene_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS05_Entrance__Cutscene_d__6, "Celeste.CS05_Entrance+<Cutscene>d__6", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS05_Entrance__Cutscene_d__6), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS05_Entrance__Cutscene_d__6, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS05_Entrance__Cutscene_d__6, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS05_Entrance__Cutscene_d__6, level)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS05_Entrance__Cutscene_d__6, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS05_Entrance__Cutscene_d__6, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS05_Entrance__Cutscene_d__6, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS05_Entrance

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS05_Entrance.<MaddyTurnsRight>d__7

extern /* public sealed */ void Celeste_CS05_Entrance__MaddyTurnsRight_d__7__ctor__System_Int32(Celeste_CS05_Entrance__MaddyTurnsRight_d__7* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS05_Entrance__MaddyTurnsRight_d__7_System_IDisposable_Dispose(Celeste_CS05_Entrance__MaddyTurnsRight_d__7* this__);
extern /* private sealed */ System_Object* Celeste_CS05_Entrance__MaddyTurnsRight_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS05_Entrance__MaddyTurnsRight_d__7* this__);
extern /* private sealed */ void Celeste_CS05_Entrance__MaddyTurnsRight_d__7_System_Collections_IEnumerator_Reset(Celeste_CS05_Entrance__MaddyTurnsRight_d__7* this__);
extern /* private sealed */ System_Object* Celeste_CS05_Entrance__MaddyTurnsRight_d__7_System_Collections_IEnumerator_get_Current(Celeste_CS05_Entrance__MaddyTurnsRight_d__7* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS05_Entrance.<MaddyTurnsRight>d__7

///////////////////////////////////////
// [3] Celeste.CS05_Entrance.<MaddyTurnsRight>d__7..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS05_Entrance__MaddyTurnsRight_d__7__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS05_Entrance__MaddyTurnsRight_d__7* stack0_0__;
} Celeste_CS05_Entrance__MaddyTurnsRight_d__7__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS05_Entrance__MaddyTurnsRight_d__7__ctor__System_Int32(Celeste_CS05_Entrance__MaddyTurnsRight_d__7* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS05_Entrance__MaddyTurnsRight_d__7__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS05_Entrance.<MaddyTurnsRight>d__7.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS05_Entrance__MaddyTurnsRight_d__7_System_IDisposable_Dispose(Celeste_CS05_Entrance__MaddyTurnsRight_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS05_Entrance.<MaddyTurnsRight>d__7.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS05_Entrance__MaddyTurnsRight_d__7_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS05_Entrance* local1__;
    Celeste_CS05_Entrance__MaddyTurnsRight_d__7* stack0_0__;
    Celeste_CS05_Entrance* stack0_2__;
    Celeste_Player* stack0_3__;
} Celeste_CS05_Entrance__MaddyTurnsRight_d__7_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS05_Entrance__MaddyTurnsRight_d__7_MoveNext(Celeste_CS05_Entrance__MaddyTurnsRight_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS05_Entrance__MaddyTurnsRight_d__7_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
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
    if (stack0_1__ == 0) goto IL_0013;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0013:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    frame__.stack0_3__->Facing = (Celeste_Facings)stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS05_Entrance.<MaddyTurnsRight>d__7.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS05_Entrance__MaddyTurnsRight_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS05_Entrance__MaddyTurnsRight_d__7* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS05_Entrance__MaddyTurnsRight_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS05_Entrance__MaddyTurnsRight_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS05_Entrance__MaddyTurnsRight_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS05_Entrance__MaddyTurnsRight_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS05_Entrance.<MaddyTurnsRight>d__7.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS05_Entrance__MaddyTurnsRight_d__7_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS05_Entrance__MaddyTurnsRight_d__7_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS05_Entrance__MaddyTurnsRight_d__7_System_Collections_IEnumerator_Reset(Celeste_CS05_Entrance__MaddyTurnsRight_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS05_Entrance__MaddyTurnsRight_d__7_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS05_Entrance.<MaddyTurnsRight>d__7.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS05_Entrance__MaddyTurnsRight_d__7_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS05_Entrance__MaddyTurnsRight_d__7* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS05_Entrance__MaddyTurnsRight_d__7_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS05_Entrance__MaddyTurnsRight_d__7_System_Collections_IEnumerator_get_Current(Celeste_CS05_Entrance__MaddyTurnsRight_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS05_Entrance__MaddyTurnsRight_d__7_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS05_Entrance__MaddyTurnsRight_d__7_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS05_Entrance__MaddyTurnsRight_d__7, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS05_Entrance__MaddyTurnsRight_d__7_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS05_Entrance__MaddyTurnsRight_d__7_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS05_Entrance__MaddyTurnsRight_d__7, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS05_Entrance__MaddyTurnsRight_d__7_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS05_Entrance__MaddyTurnsRight_d__7_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS05_Entrance__MaddyTurnsRight_d__7_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS05_Entrance__MaddyTurnsRight_d__7_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS05_Entrance__MaddyTurnsRight_d__7, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS05_Entrance__MaddyTurnsRight_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS05_Entrance__MaddyTurnsRight_d__7, "Celeste.CS05_Entrance+<MaddyTurnsRight>d__7", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS05_Entrance__MaddyTurnsRight_d__7), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS05_Entrance__MaddyTurnsRight_d__7, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS05_Entrance__MaddyTurnsRight_d__7, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS05_Entrance__MaddyTurnsRight_d__7, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS05_Entrance__MaddyTurnsRight_d__7, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS05_Entrance__MaddyTurnsRight_d__7, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS05_Entrance

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS05_Entrance.<TheoLeaves>d__9

extern /* public sealed */ void Celeste_CS05_Entrance__TheoLeaves_d__9__ctor__System_Int32(Celeste_CS05_Entrance__TheoLeaves_d__9* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS05_Entrance__TheoLeaves_d__9_System_IDisposable_Dispose(Celeste_CS05_Entrance__TheoLeaves_d__9* this__);
extern /* private sealed */ System_Object* Celeste_CS05_Entrance__TheoLeaves_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS05_Entrance__TheoLeaves_d__9* this__);
extern /* private sealed */ void Celeste_CS05_Entrance__TheoLeaves_d__9_System_Collections_IEnumerator_Reset(Celeste_CS05_Entrance__TheoLeaves_d__9* this__);
extern /* private sealed */ System_Object* Celeste_CS05_Entrance__TheoLeaves_d__9_System_Collections_IEnumerator_get_Current(Celeste_CS05_Entrance__TheoLeaves_d__9* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS05_Entrance.<TheoLeaves>d__9

///////////////////////////////////////
// [3] Celeste.CS05_Entrance.<TheoLeaves>d__9..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS05_Entrance__TheoLeaves_d__9__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS05_Entrance__TheoLeaves_d__9* stack0_0__;
} Celeste_CS05_Entrance__TheoLeaves_d__9__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS05_Entrance__TheoLeaves_d__9__ctor__System_Int32(Celeste_CS05_Entrance__TheoLeaves_d__9* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS05_Entrance__TheoLeaves_d__9__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS05_Entrance.<TheoLeaves>d__9.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS05_Entrance__TheoLeaves_d__9_System_IDisposable_Dispose(Celeste_CS05_Entrance__TheoLeaves_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS05_Entrance.<TheoLeaves>d__9.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS05_Entrance__TheoLeaves_d__9_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS05_Entrance* local1__;
    Celeste_NPC* nPC;
    Celeste_CS05_Entrance__TheoLeaves_d__9* stack0_0__;
    Celeste_CS05_Entrance* stack0_2__;
    Celeste_NPC* stack0_3__;
    Celeste_Level* stack0_4__;
    Celeste_NPC* stack1_1__;
    System_Collections_IEnumerator* stack1_2__;
    Celeste_CS05_Entrance* stack3_1__;
    Celeste_NPC* stack3_2__;
} Celeste_CS05_Entrance__TheoLeaves_d__9_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS05_Entrance__TheoLeaves_d__9_MoveNext(Celeste_CS05_Entrance__TheoLeaves_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);
    System_Nullable_Int32_ local4__;
    memset(&local4__, 0x00, sizeof local4__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Rectangle stack0_5__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Rectangle* stack2_0__;
    int32_t stack2_1__;
    float stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    int32_t stack3_0__;
    float stack3_3__;
    System_Nullable_Int32_* stack4_0__;
    System_Nullable_Int32_ stack4_1__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS05_Entrance__TheoLeaves_d__9_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if (stack0_1__ == 0) goto IL_0017;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_006d;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->theo;
    frame__.nPC = frame__.stack0_3__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->Level;
    stack0_5__ = Celeste_Level_get_Bounds(frame__.stack0_4__);
    bounds = stack0_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.nPC;
    stack2_0__ = &bounds;
    stack2_1__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack2_0__);
    stack3_0__ = 32;
    stack2_1__ = stack2_1__ + stack3_0__;
    stack2_2__ = (float)stack2_1__;
    frame__.stack3_1__ = frame__.local1__;
    frame__.stack3_2__ = frame__.stack3_1__->theo;
    stack3_3__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack3_2__);
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_2__, stack3_3__);
    stack3_0__ = 0;
    stack4_0__ = &local4__;
    memset(stack4_0__, 0x00, sizeof(System_Nullable_Int32_));
    stack4_1__ = local4__;
    stack5_0__ = 0;
    frame__.stack1_2__ = Celeste_NPC_MoveTo__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Nullable_Int32__System_Boolean(frame__.stack1_1__, stack2_3__, (bool)stack3_0__, stack4_1__, (bool)stack5_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_006d:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS05_Entrance.<TheoLeaves>d__9.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS05_Entrance__TheoLeaves_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS05_Entrance__TheoLeaves_d__9* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS05_Entrance__TheoLeaves_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS05_Entrance__TheoLeaves_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS05_Entrance__TheoLeaves_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS05_Entrance__TheoLeaves_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS05_Entrance.<TheoLeaves>d__9.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS05_Entrance__TheoLeaves_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS05_Entrance__TheoLeaves_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS05_Entrance__TheoLeaves_d__9_System_Collections_IEnumerator_Reset(Celeste_CS05_Entrance__TheoLeaves_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS05_Entrance__TheoLeaves_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS05_Entrance.<TheoLeaves>d__9.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS05_Entrance__TheoLeaves_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS05_Entrance__TheoLeaves_d__9* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS05_Entrance__TheoLeaves_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS05_Entrance__TheoLeaves_d__9_System_Collections_IEnumerator_get_Current(Celeste_CS05_Entrance__TheoLeaves_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS05_Entrance__TheoLeaves_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS05_Entrance__TheoLeaves_d__9_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS05_Entrance__TheoLeaves_d__9, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS05_Entrance__TheoLeaves_d__9_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS05_Entrance__TheoLeaves_d__9_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS05_Entrance__TheoLeaves_d__9, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS05_Entrance__TheoLeaves_d__9_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS05_Entrance__TheoLeaves_d__9_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS05_Entrance__TheoLeaves_d__9_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS05_Entrance__TheoLeaves_d__9_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS05_Entrance__TheoLeaves_d__9, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS05_Entrance__TheoLeaves_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS05_Entrance__TheoLeaves_d__9, "Celeste.CS05_Entrance+<TheoLeaves>d__9", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS05_Entrance__TheoLeaves_d__9), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS05_Entrance__TheoLeaves_d__9, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS05_Entrance__TheoLeaves_d__9, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS05_Entrance__TheoLeaves_d__9, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS05_Entrance__TheoLeaves_d__9, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS05_Entrance__TheoLeaves_d__9, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS05_Entrance

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS05_Entrance.<TheoTurns>d__8

extern /* public sealed */ void Celeste_CS05_Entrance__TheoTurns_d__8__ctor__System_Int32(Celeste_CS05_Entrance__TheoTurns_d__8* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS05_Entrance__TheoTurns_d__8_System_IDisposable_Dispose(Celeste_CS05_Entrance__TheoTurns_d__8* this__);
extern /* private sealed */ System_Object* Celeste_CS05_Entrance__TheoTurns_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS05_Entrance__TheoTurns_d__8* this__);
extern /* private sealed */ void Celeste_CS05_Entrance__TheoTurns_d__8_System_Collections_IEnumerator_Reset(Celeste_CS05_Entrance__TheoTurns_d__8* this__);
extern /* private sealed */ System_Object* Celeste_CS05_Entrance__TheoTurns_d__8_System_Collections_IEnumerator_get_Current(Celeste_CS05_Entrance__TheoTurns_d__8* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS05_Entrance.<TheoTurns>d__8

///////////////////////////////////////
// [3] Celeste.CS05_Entrance.<TheoTurns>d__8..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS05_Entrance__TheoTurns_d__8__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS05_Entrance__TheoTurns_d__8* stack0_0__;
} Celeste_CS05_Entrance__TheoTurns_d__8__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS05_Entrance__TheoTurns_d__8__ctor__System_Int32(Celeste_CS05_Entrance__TheoTurns_d__8* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS05_Entrance__TheoTurns_d__8__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS05_Entrance.<TheoTurns>d__8.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS05_Entrance__TheoTurns_d__8_System_IDisposable_Dispose(Celeste_CS05_Entrance__TheoTurns_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS05_Entrance.<TheoTurns>d__8.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS05_Entrance__TheoTurns_d__8_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS05_Entrance* local1__;
    Celeste_CS05_Entrance__TheoTurns_d__8* stack0_0__;
    Celeste_CS05_Entrance* stack0_2__;
    Celeste_NPC* stack0_3__;
    Monocle_Sprite* stack0_4__;
} Celeste_CS05_Entrance__TheoTurns_d__8_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS05_Entrance__TheoTurns_d__8_MoveNext(Celeste_CS05_Entrance__TheoTurns_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_5__;
    float* stack0_6__;
    int32_t stack1_0__;
    float* stack1_1__;
    float stack1_2__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS05_Entrance__TheoTurns_d__8_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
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
    if (stack0_1__ == 0) goto IL_0013;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0013:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->theo;
    frame__.stack0_4__ = frame__.stack0_3__->Sprite;
    stack0_5__ = &frame__.stack0_4__->Scale;
    stack0_6__ = &stack0_5__->X;
    stack1_1__ = stack0_6__;
    stack1_2__ = *stack1_1__;
    stack2_0__ = -1.0f;
    stack1_2__ = stack1_2__ * stack2_0__;
    *stack0_6__ = stack1_2__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS05_Entrance.<TheoTurns>d__8.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS05_Entrance__TheoTurns_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS05_Entrance__TheoTurns_d__8* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS05_Entrance__TheoTurns_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS05_Entrance__TheoTurns_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS05_Entrance__TheoTurns_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS05_Entrance__TheoTurns_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS05_Entrance.<TheoTurns>d__8.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS05_Entrance__TheoTurns_d__8_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS05_Entrance__TheoTurns_d__8_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS05_Entrance__TheoTurns_d__8_System_Collections_IEnumerator_Reset(Celeste_CS05_Entrance__TheoTurns_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS05_Entrance__TheoTurns_d__8_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS05_Entrance.<TheoTurns>d__8.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS05_Entrance__TheoTurns_d__8_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS05_Entrance__TheoTurns_d__8* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS05_Entrance__TheoTurns_d__8_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS05_Entrance__TheoTurns_d__8_System_Collections_IEnumerator_get_Current(Celeste_CS05_Entrance__TheoTurns_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS05_Entrance__TheoTurns_d__8_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS05_Entrance__TheoTurns_d__8_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS05_Entrance__TheoTurns_d__8, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS05_Entrance__TheoTurns_d__8_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS05_Entrance__TheoTurns_d__8_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS05_Entrance__TheoTurns_d__8, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS05_Entrance__TheoTurns_d__8_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS05_Entrance__TheoTurns_d__8_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS05_Entrance__TheoTurns_d__8_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS05_Entrance__TheoTurns_d__8_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS05_Entrance__TheoTurns_d__8, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS05_Entrance__TheoTurns_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS05_Entrance__TheoTurns_d__8, "Celeste.CS05_Entrance+<TheoTurns>d__8", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS05_Entrance__TheoTurns_d__8), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS05_Entrance__TheoTurns_d__8, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS05_Entrance__TheoTurns_d__8, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS05_Entrance__TheoTurns_d__8, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS05_Entrance__TheoTurns_d__8, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS05_Entrance__TheoTurns_d__8, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
