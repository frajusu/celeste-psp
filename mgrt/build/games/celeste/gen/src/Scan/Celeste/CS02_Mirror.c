// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS02_Mirror

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS02_Mirror

extern /* private */ System_Collections_IEnumerator* Celeste_CS02_Mirror_Cutscene__Celeste_Level(Celeste_CS02_Mirror* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS02_Mirror_ZoomBack(Celeste_CS02_Mirror* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS02_Mirror

///////////////////////////////////////
// [3] Celeste.CS02_Mirror..ctor(Celeste.Player,Celeste.DreamMirror)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS02_Mirror__ctor__Celeste_Player_Celeste_DreamMirror_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS02_Mirror* stack0_0__;
    Celeste_Player* stack1_1__;
    Celeste_DreamMirror* stack1_2__;
} Celeste_CS02_Mirror__ctor__Celeste_Player_Celeste_DreamMirror_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS02_Mirror__ctor__Celeste_Player_Celeste_DreamMirror(Celeste_CS02_Mirror* this__, Celeste_Player* player, Celeste_DreamMirror* mirror)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS02_Mirror__ctor__Celeste_Player_Celeste_DreamMirror_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->direction = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    stack2_0__ = 0;
    Celeste_CutsceneEntity__ctor__System_Boolean_System_Boolean((Celeste_CutsceneEntity*)frame__.stack0_0__, (bool)stack1_0__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = player;
    frame__.stack0_0__->player = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = mirror;
    frame__.stack0_0__->mirror = frame__.stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS02_Mirror.OnBegin(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS02_Mirror_OnBegin__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS02_Mirror* stack0_0__;
    Celeste_CS02_Mirror* stack1_0__;
    System_Collections_IEnumerator* stack1_1__;
    Monocle_Coroutine* stack1_2__;
    Celeste_Level* stack2_0__;
} Celeste_CS02_Mirror_OnBegin__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS02_Mirror_OnBegin__Celeste_Level(Celeste_CS02_Mirror* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS02_Mirror_OnBegin__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = level;
    frame__.stack1_1__ = Celeste_CS02_Mirror_Cutscene__Celeste_Level(frame__.stack1_0__, frame__.stack2_0__);
    stack2_1__ = 1;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_2__, frame__.stack1_1__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS02_Mirror.Cutscene(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS02_Mirror_Cutscene__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS02_Mirror__Cutscene_d__7* stack0_1__;
    Celeste_CS02_Mirror__Cutscene_d__7* stack1_0__;
    Celeste_CS02_Mirror* stack2_0__;
    Celeste_Level* stack2_1__;
} Celeste_CS02_Mirror_Cutscene__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS02_Mirror_Cutscene__Celeste_Level(Celeste_CS02_Mirror* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS02_Mirror_Cutscene__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS02_Mirror__Cutscene_d__7);
    Celeste_CS02_Mirror__Cutscene_d__7__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = level;
    frame__.stack1_0__->level = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS02_Mirror__Cutscene_d__7, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS02_Mirror.ZoomBack()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS02_Mirror_ZoomBack_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS02_Mirror__ZoomBack_d__8* stack0_1__;
    Celeste_CS02_Mirror__ZoomBack_d__8* stack1_0__;
    Celeste_CS02_Mirror* stack2_0__;
} Celeste_CS02_Mirror_ZoomBack_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS02_Mirror_ZoomBack(Celeste_CS02_Mirror* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS02_Mirror_ZoomBack_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS02_Mirror__ZoomBack_d__8);
    Celeste_CS02_Mirror__ZoomBack_d__8__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS02_Mirror__ZoomBack_d__8, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS02_Mirror.OnEnd(Celeste.Level)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_CS02_Mirror_OnEnd__Celeste_Level_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS02_Mirror_OnEnd__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_CS02_Mirror* stack0_0__;
    Celeste_DreamMirror* stack0_1__;
    Celeste_Level* stack0_3__;
    Monocle_ParticleSystem* stack0_4__;
    Monocle_Scene* stack0_5__;
    Monocle_Tracker* stack0_6__;
    Celeste_Player* stack0_7__;
    Monocle_StateMachine* stack0_8__;
    System_Collections_Generic_List_Entity_* stack0_11__;
    Monocle_Entity* stack0_13__;
    Celeste_DreamBlock* stack0_14__;
    Celeste_Session* stack0_15__;
    Celeste_AudioState* stack0_17__;
    Celeste_AudioTrackState* stack0_18__;
    Celeste_CS02_Mirror* stack1_0__;
    Celeste_DreamMirror* stack1_4__;
    System_String* stack1_6__;
    Celeste_CS02_Mirror* stack2_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_12___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_12___value_ptr__;
} Celeste_CS02_Mirror_OnEnd__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS02_Mirror_OnEnd__Celeste_Level(Celeste_CS02_Mirror* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack0_9__;
    System_Collections_Generic_List_Entity__Enumerator* stack0_10__;
    System_Collections_Generic_List_Entity__Enumerator stack0_12__;
    memset(&stack0_12__, 0, sizeof stack0_12__);
    Celeste_PlayerInventory* stack0_16__;
    bool stack1_1__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    float stack1_5__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS02_Mirror_OnEnd__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 19, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_12___value_ptr__ = &stack0_12__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->mirror;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->WasSkipped;
    Celeste_DreamMirror_Broken__System_Boolean(frame__.stack0_1__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->WasSkipped;
    if (stack0_2__ == false) goto IL_0029;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_4__ = frame__.stack0_3__->ParticlesFG;
    Monocle_ParticleSystem_Clear(frame__.stack0_4__);
IL_0029:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_6__ = Monocle_Scene_get_Tracker(frame__.stack0_5__);
    frame__.stack0_7__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_6__);
    frame__.entity = frame__.stack0_7__;
    frame__.stack0_7__ = frame__.entity;
    if (frame__.stack0_7__ == NULL) goto IL_0091;
    frame__.stack0_7__ = frame__.entity;
    frame__.stack0_8__ = frame__.stack0_7__->StateMachine;
    stack1_2__ = 0;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_8__, stack1_2__);
    frame__.stack0_7__ = frame__.entity;
    stack1_2__ = 1;
    frame__.stack0_7__->DummyAutoAnimate = (bool)stack1_2__;
    frame__.stack0_7__ = frame__.entity;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_7__->Speed = stack1_3__;
    frame__.stack0_7__ = frame__.entity;
    frame__.stack1_0__ = this__;
    frame__.stack1_4__ = frame__.stack1_0__->mirror;
    stack1_5__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_4__);
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->playerEndX;
    stack1_5__ = stack1_5__ + stack2_1__;
    Monocle_Entity_set_X__System_Single((Monocle_Entity*)frame__.stack0_7__, stack1_5__);
    frame__.stack0_0__ = this__;
    stack0_9__ = frame__.stack0_0__->direction;
    if (stack0_9__ == 0) goto IL_008a;
    frame__.stack0_7__ = frame__.entity;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->direction;
    stack1_2__ = -stack1_2__;
    frame__.stack0_7__->Facing = (Celeste_Facings)stack1_2__;
    goto IL_0091;
IL_008a:
    frame__.stack0_7__ = frame__.entity;
    stack1_2__ = 1;
    frame__.stack0_7__->Facing = (Celeste_Facings)stack1_2__;
IL_0091:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_6__ = Monocle_Scene_get_Tracker(frame__.stack0_5__);
    frame__.stack0_11__ = Monocle_Tracker_GetEntities_DreamBlock_(frame__.stack0_6__);
    stack0_12__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_11__);
    local1__ = stack0_12__;
    il2c_try(nest0, Celeste_CS02_Mirror_OnEnd__Celeste_Level_ExceptionFilter0__)
    {
        goto IL_00ba;
    IL_00a9:
        stack0_10__ = &local1__;
        frame__.stack0_13__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_10__);
        frame__.stack0_14__ = il2c_castclass(frame__.stack0_13__, Celeste_DreamBlock);
        Celeste_DreamBlock_ActivateNoRoutine(frame__.stack0_14__);
    IL_00ba:
        stack0_10__ = &local1__;
        stack0_2__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_10__);
        if (stack0_2__ != false) goto IL_00a9;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_10__ = &local1__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_10__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00d3);
    }
    il2c_end_try(nest0);
IL_00d3:
    frame__.stack0_3__ = level;
    Celeste_Level_ResetZoom(frame__.stack0_3__);
    frame__.stack0_3__ = level;
    frame__.stack0_15__ = frame__.stack0_3__->Session;
    stack0_16__ = &frame__.stack0_15__->Inventory;
    stack1_2__ = 1;
    stack0_16__->DreamDash = (bool)stack1_2__;
    frame__.stack0_3__ = level;
    frame__.stack0_15__ = frame__.stack0_3__->Session;
    frame__.stack0_17__ = frame__.stack0_15__->Audio;
    frame__.stack0_18__ = frame__.stack0_17__->Music;
    frame__.stack1_6__ = Scan_string1410__;
    Celeste_AudioTrackState_set_Event__System_String(frame__.stack0_18__, frame__.stack1_6__);
    frame__.stack0_3__ = level;
    frame__.stack0_15__ = frame__.stack0_3__->Session;
    frame__.stack0_17__ = frame__.stack0_15__->Audio;
    stack1_2__ = 0;
    Celeste_AudioState_Apply__System_Boolean(frame__.stack0_17__, (bool)stack1_2__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_CS02_Mirror_VTABLE_DECL__ Celeste_CS02_Mirror_VTABLE__ = {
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
    (void (*)(void*, Celeste_Level*))Celeste_CS02_Mirror_OnBegin__Celeste_Level,
    (void (*)(void*, Celeste_Level*))Celeste_CS02_Mirror_OnEnd__Celeste_Level,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_CS02_Mirror_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS02_Mirror, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_CS02_Mirror_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS02_Mirror, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS02_Mirror, "Celeste.CS02_Mirror", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS02_Mirror), Celeste_CutsceneEntity, 3, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS02_Mirror, player)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS02_Mirror, mirror)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS02_Mirror, sfx)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS02_Mirror, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS02_Mirror, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS02_Mirror

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS02_Mirror.<Cutscene>d__7

extern /* public sealed */ void Celeste_CS02_Mirror__Cutscene_d__7__ctor__System_Int32(Celeste_CS02_Mirror__Cutscene_d__7* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS02_Mirror__Cutscene_d__7_System_IDisposable_Dispose(Celeste_CS02_Mirror__Cutscene_d__7* this__);
extern /* private sealed */ void Celeste_CS02_Mirror__Cutscene_d__7___m__Finally1(Celeste_CS02_Mirror__Cutscene_d__7* this__);
extern /* private sealed */ System_Object* Celeste_CS02_Mirror__Cutscene_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS02_Mirror__Cutscene_d__7* this__);
extern /* private sealed */ void Celeste_CS02_Mirror__Cutscene_d__7_System_Collections_IEnumerator_Reset(Celeste_CS02_Mirror__Cutscene_d__7* this__);
extern /* private sealed */ System_Object* Celeste_CS02_Mirror__Cutscene_d__7_System_Collections_IEnumerator_get_Current(Celeste_CS02_Mirror__Cutscene_d__7* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS02_Mirror.<Cutscene>d__7

///////////////////////////////////////
// [3] Celeste.CS02_Mirror.<Cutscene>d__7..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS02_Mirror__Cutscene_d__7__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS02_Mirror__Cutscene_d__7* stack0_0__;
} Celeste_CS02_Mirror__Cutscene_d__7__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS02_Mirror__Cutscene_d__7__ctor__System_Int32(Celeste_CS02_Mirror__Cutscene_d__7* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS02_Mirror__Cutscene_d__7__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS02_Mirror.<Cutscene>d__7.System.IDisposable.Dispose()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_CS02_Mirror__Cutscene_d__7_System_IDisposable_Dispose_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS02_Mirror__Cutscene_d__7_System_IDisposable_Dispose_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS02_Mirror__Cutscene_d__7* stack0_0__;
} Celeste_CS02_Mirror__Cutscene_d__7_System_IDisposable_Dispose_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS02_Mirror__Cutscene_d__7_System_IDisposable_Dispose(Celeste_CS02_Mirror__Cutscene_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS02_Mirror__Cutscene_d__7_System_IDisposable_Dispose_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->__1__state;
    local0__ = stack0_1__;
    stack0_1__ = local0__;
    stack1_0__ = -3;
    if (stack0_1__ == stack1_0__) goto IL_0011;
    stack0_1__ = local0__;
    stack1_0__ = 9;
    if (stack0_1__ != stack1_0__) goto IL_001b;
IL_0011:
    il2c_try(nest0, Celeste_CS02_Mirror__Cutscene_d__7_System_IDisposable_Dispose_ExceptionFilter0__)
    {
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_0__ = this__;
        Celeste_CS02_Mirror__Cutscene_d__7___m__Finally1(frame__.stack0_0__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_001b);
    }
    il2c_end_try(nest0);
IL_001b:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS02_Mirror.<Cutscene>d__7.MoveNext()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_CS02_Mirror__Cutscene_d__7_MoveNext_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS02_Mirror__Cutscene_d__7_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS02_Mirror* local2__;
    Celeste_SoundSource* local3__;
    Celeste_DreamBlock* dreamBlock;
    Celeste_CS02_Mirror__Cutscene_d__7* stack0_0__;
    Celeste_CS02_Mirror* stack0_2__;
    Celeste_SoundSource* stack0_3__;
    Celeste_Player* stack0_4__;
    Monocle_StateMachine* stack0_5__;
    Celeste_PlayerSprite* stack0_6__;
    Monocle_Entity* stack0_10__;
    Celeste_DreamBlock* stack0_11__;
    Celeste_Level* stack0_12__;
    Monocle_Camera* stack0_13__;
    Celeste_CS02_Mirror* stack1_1__;
    Celeste_SoundSource* stack1_2__;
    Celeste_DreamMirror* stack1_3__;
    System_String* stack1_5__;
    Celeste_Player* stack1_6__;
    il2c_boxedtype(System_Single)* stack1_8__;
    il2c_boxedtype(System_Single)* stack1_9__;
    System_Collections_IEnumerator* stack1_10__;
    il2c_boxedtype(System_Single)* stack1_11__;
    Celeste_CS02_Mirror__Cutscene_d__7* stack1_12__;
    Celeste_Level* stack1_13__;
    il2c_boxedtype(System_Single)* stack1_14__;
    Monocle_Camera* stack1_15__;
    Monocle_Coroutine* stack1_16__;
    Monocle_Scene* stack1_17__;
    Monocle_Tracker* stack1_18__;
    System_Collections_Generic_List_Entity_* stack1_19__;
    Celeste_DreamBlock* stack1_21__;
    il2c_boxedtype(System_Single)* stack1_22__;
    Celeste_SoundSource* stack2_0__;
    Celeste_CS02_Mirror* stack2_2__;
    Celeste_DreamMirror* stack2_3__;
    Celeste_CS02_Mirror__Cutscene_d__7* stack2_7__;
    Celeste_SoundSource* stack3_0__;
    Celeste_CS02_Mirror* stack3_2__;
    Celeste_CS02_Mirror__Cutscene_d__7* stack3_4__;
    Celeste_Level* stack3_5__;
    Monocle_Camera* stack3_6__;
    Monocle_Ease_Easer* stack3_8__;
    Celeste_CS02_Mirror__Cutscene_d__7* stack4_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_20___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack1_20___value_ptr__;
} Celeste_CS02_Mirror__Cutscene_d__7_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS02_Mirror__Cutscene_d__7_MoveNext(Celeste_CS02_Mirror__Cutscene_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile bool local0__ = false;
    volatile int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_7__;
    System_Collections_Generic_List_Entity__Enumerator* stack0_8__;
    bool stack0_9__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    float stack1_7__;
    System_Collections_Generic_List_Entity__Enumerator stack1_20__;
    memset(&stack1_20__, 0, sizeof stack1_20__);
    untyped_ptr stack1_23__;
    untyped_ptr stack2_1__;
    float stack2_4__;
    int32_t stack2_5__;
    Microsoft_Xna_Framework_Vector2 stack2_6__;
    float stack3_1__;
    int32_t stack3_3__;
    Microsoft_Xna_Framework_Vector2 stack3_7__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS02_Mirror__Cutscene_d__7_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 43, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.stack1_20___value_ptr__ = &stack1_20__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    il2c_try(nest0, Celeste_CS02_Mirror__Cutscene_d__7_MoveNext_ExceptionFilter0__)
    {
        frame__.stack0_0__ = this__;
        stack0_1__ = frame__.stack0_0__->__1__state;
        local1__ = stack0_1__;
        frame__.stack0_0__ = this__;
        frame__.stack0_2__ = frame__.stack0_0__->__4__this;
        frame__.local2__ = frame__.stack0_2__;
        stack0_1__ = local1__;
        if ((uint32_t)stack0_1__ == 0u) goto IL_0047;
        if ((uint32_t)stack0_1__ == 1u) goto IL_00f0;
        if ((uint32_t)stack0_1__ == 2u) goto IL_0127;
        if ((uint32_t)stack0_1__ == 3u) goto IL_0160;
        if ((uint32_t)stack0_1__ == 4u) goto IL_0185;
        if ((uint32_t)stack0_1__ == 5u) goto IL_01e9;
        if ((uint32_t)stack0_1__ == 6u) goto IL_020e;
        if ((uint32_t)stack0_1__ == 7u) goto IL_023a;
        if ((uint32_t)stack0_1__ == 8u) goto IL_0307;
        if ((uint32_t)stack0_1__ == 9u) goto IL_03a3;
        if ((uint32_t)stack0_1__ == 10u) goto IL_03d9;
        stack0_1__ = 0;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_0047:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack1_1__ = frame__.local2__;
        frame__.stack2_0__ = il2c_get_uninitialized_object(Celeste_SoundSource);
        Celeste_SoundSource__ctor(frame__.stack2_0__);
        frame__.stack3_0__ = frame__.stack2_0__;
        frame__.local3__ = frame__.stack3_0__;
        frame__.stack1_1__->sfx = frame__.stack2_0__;
        frame__.stack1_2__ = frame__.local3__;
        Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_2__);
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_3__ = frame__.stack0_2__->sfx;
        frame__.stack1_1__ = frame__.local2__;
        frame__.stack1_3__ = frame__.stack1_1__->mirror;
        stack1_4__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_3__);
        frame__.stack0_3__->Position = stack1_4__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_3__ = frame__.stack0_2__->sfx;
        frame__.stack1_5__ = Scan_string1411__;
        stack2_1__ = NULL;
        stack3_1__ = 0.0f;
        frame__.stack0_3__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_3__, frame__.stack1_5__, (System_String*)stack2_1__, stack3_1__);
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack1_1__ = frame__.local2__;
        frame__.stack1_6__ = frame__.stack1_1__->player;
        stack1_7__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_6__);
        frame__.stack2_2__ = frame__.local2__;
        frame__.stack2_3__ = frame__.stack2_2__->mirror;
        stack2_4__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_3__);
        stack1_7__ = stack1_7__ - stack2_4__;
        stack1_0__ = System_Math_Sign__System_Single(stack1_7__);
        frame__.stack0_2__->direction = stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_4__ = frame__.stack0_2__->player;
        frame__.stack0_5__ = frame__.stack0_4__->StateMachine;
        stack1_0__ = 11;
        Monocle_StateMachine_set_State__System_Int32(frame__.stack0_5__, stack1_0__);
        frame__.stack0_2__ = frame__.local2__;
        stack1_0__ = 8;
        frame__.stack2_2__ = frame__.local2__;
        stack2_5__ = frame__.stack2_2__->direction;
        stack1_0__ = stack1_0__ * stack2_5__;
        stack1_7__ = (float)stack1_0__;
        frame__.stack0_2__->playerEndX = stack1_7__;
        frame__.stack0_0__ = this__;
        stack1_7__ = 1.0f;
        frame__.stack1_8__ = il2c_box(&stack1_7__, System_Single);
        frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_8__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 1;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_00f0:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_4__ = frame__.stack0_2__->player;
        frame__.stack1_1__ = frame__.local2__;
        stack1_0__ = frame__.stack1_1__->direction;
        stack1_0__ = -stack1_0__;
        frame__.stack0_4__->Facing = (Celeste_Facings)stack1_0__;
        frame__.stack0_0__ = this__;
        stack1_7__ = 0.4f;
        frame__.stack1_9__ = il2c_box(&stack1_7__, System_Single);
        frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_9__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 2;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_0127:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_0__ = this__;
        frame__.stack1_1__ = frame__.local2__;
        frame__.stack1_6__ = frame__.stack1_1__->player;
        frame__.stack2_2__ = frame__.local2__;
        frame__.stack2_3__ = frame__.stack2_2__->mirror;
        stack2_4__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_3__);
        frame__.stack3_2__ = frame__.local2__;
        stack3_1__ = frame__.stack3_2__->playerEndX;
        stack2_4__ = stack2_4__ + stack3_1__;
        stack3_3__ = 0;
        frame__.stack1_10__ = Celeste_Player_DummyRunTo__System_Single_System_Boolean(frame__.stack1_6__, stack2_4__, (bool)stack3_3__);
        frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_10__);
        frame__.stack0_0__ = this__;
        stack1_0__ = 3;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_0160:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_0__ = this__;
        stack1_7__ = 0.5f;
        frame__.stack1_11__ = il2c_box(&stack1_7__, System_Single);
        frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_11__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 4;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_0185:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_0__ = this__;
        frame__.stack1_12__ = this__;
        frame__.stack1_13__ = frame__.stack1_12__->level;
        frame__.stack2_2__ = frame__.local2__;
        frame__.stack2_3__ = frame__.stack2_2__->mirror;
        stack2_6__ = frame__.stack2_3__->Position;
        frame__.stack3_4__ = this__;
        frame__.stack3_5__ = frame__.stack3_4__->level;
        frame__.stack3_6__ = frame__.stack3_5__->Camera;
        stack3_7__ = Monocle_Camera_get_Position(frame__.stack3_6__);
        stack2_6__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_6__, stack3_7__);
        stack3_7__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
        stack4_0__ = 24.0f;
        stack3_7__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_7__, stack4_0__);
        stack2_6__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_6__, stack3_7__);
        stack3_1__ = 2.0f;
        stack4_0__ = 1.0f;
        frame__.stack1_10__ = Celeste_Level_ZoomTo__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(frame__.stack1_13__, stack2_6__, stack3_1__, stack4_0__);
        frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_10__);
        frame__.stack0_0__ = this__;
        stack1_0__ = 5;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_01e9:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_0__ = this__;
        stack1_7__ = 0.5f;
        frame__.stack1_14__ = il2c_box(&stack1_7__, System_Single);
        frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_14__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 6;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_020e:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_0__ = this__;
        frame__.stack1_1__ = frame__.local2__;
        frame__.stack1_3__ = frame__.stack1_1__->mirror;
        frame__.stack2_2__ = frame__.local2__;
        stack2_5__ = frame__.stack2_2__->direction;
        frame__.stack1_10__ = Celeste_DreamMirror_BreakRoutine__System_Int32(frame__.stack1_3__, stack2_5__);
        frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_10__);
        frame__.stack0_0__ = this__;
        stack1_0__ = 7;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_023a:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_4__ = frame__.stack0_2__->player;
        stack1_0__ = 0;
        frame__.stack0_4__->DummyAutoAnimate = (bool)stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_4__ = frame__.stack0_2__->player;
        frame__.stack0_6__ = frame__.stack0_4__->Sprite;
        frame__.stack1_5__ = Scan_string1412__;
        stack2_5__ = 0;
        stack3_3__ = 0;
        Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_6__, frame__.stack1_5__, (bool)stack2_5__, (bool)stack3_3__);
        frame__.stack0_0__ = this__;
        frame__.stack1_12__ = this__;
        frame__.stack1_13__ = frame__.stack1_12__->level;
        frame__.stack1_15__ = frame__.stack1_13__->Camera;
        stack1_4__ = Monocle_Camera_get_Position(frame__.stack1_15__);
        frame__.stack0_0__->_from_5__2 = stack1_4__;
        frame__.stack0_0__ = this__;
        frame__.stack1_12__ = this__;
        frame__.stack1_13__ = frame__.stack1_12__->level;
        frame__.stack1_15__ = frame__.stack1_13__->Camera;
        stack1_4__ = Monocle_Camera_get_Position(frame__.stack1_15__);
        stack2_4__ = 0.0f;
        stack3_1__ = -80.0f;
        memset(&stack2_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_6__, stack2_4__, stack3_1__);
        stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_6__);
        frame__.stack0_0__->_to_5__3 = stack1_4__;
        frame__.stack0_0__ = this__;
        stack1_7__ = 0.0f;
        frame__.stack0_0__->_ease_5__4 = stack1_7__;
        goto IL_0326;
    IL_02b1:
        frame__.stack0_0__ = this__;
        frame__.stack0_12__ = frame__.stack0_0__->level;
        frame__.stack0_13__ = frame__.stack0_12__->Camera;
        frame__.stack1_12__ = this__;
        stack1_4__ = frame__.stack1_12__->_from_5__2;
        frame__.stack2_7__ = this__;
        stack2_6__ = frame__.stack2_7__->_to_5__3;
        frame__.stack3_4__ = this__;
        stack3_7__ = frame__.stack3_4__->_from_5__2;
        stack2_6__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_6__, stack3_7__);
        frame__.stack3_8__ = *Monocle_Ease_CubeInOut_REF__;
        frame__.stack4_1__ = this__;
        stack4_0__ = frame__.stack4_1__->_ease_5__4;
        stack3_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_8__, stack4_0__);
        stack2_6__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_6__, stack3_1__);
        stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_6__);
        Monocle_Camera_set_Position__Microsoft_Xna_Framework_Vector2(frame__.stack0_13__, stack1_4__);
        frame__.stack0_0__ = this__;
        stack1_23__ = NULL;
        frame__.stack0_0__->__2__current = (System_Object*)stack1_23__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 8;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_0307:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_0__ = this__;
        frame__.stack1_12__ = this__;
        stack1_7__ = frame__.stack1_12__->_ease_5__4;
        stack2_4__ = Monocle_Engine_get_DeltaTime();
        stack3_1__ = 1.2f;
        stack2_4__ = stack2_4__ * stack3_1__;
        stack1_7__ = stack1_7__ + stack2_4__;
        frame__.stack0_0__->_ease_5__4 = stack1_7__;
    IL_0326:
        frame__.stack0_0__ = this__;
        stack0_7__ = frame__.stack0_0__->_ease_5__4;
        stack1_7__ = 1.0f;
        if (stack0_7__ < stack1_7__) goto IL_02b1;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack1_1__ = frame__.local2__;
        frame__.stack1_10__ = Celeste_CS02_Mirror_ZoomBack(frame__.stack1_1__);
        stack2_5__ = 1;
        frame__.stack1_16__ = il2c_get_uninitialized_object(Monocle_Coroutine);
        Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_16__, frame__.stack1_10__, (bool)stack2_5__);
        Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_16__);
        frame__.stack0_0__ = this__;
        frame__.stack1_1__ = frame__.local2__;
        frame__.stack1_17__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_1__);
        frame__.stack1_18__ = Monocle_Scene_get_Tracker(frame__.stack1_17__);
        frame__.stack1_19__ = Monocle_Tracker_GetEntities_DreamBlock_(frame__.stack1_18__);
        stack1_20__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack1_19__);
        frame__.stack0_0__->_enumerator_5__5 = stack1_20__;
        frame__.stack0_0__ = this__;
        stack1_0__ = -3;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_0__ = this__;
        stack0_8__ = &frame__.stack0_0__->_enumerator_5__5;
        stack0_9__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_8__);
        if (stack0_9__ == false) goto IL_03ab;
        frame__.stack0_0__ = this__;
        stack0_8__ = &frame__.stack0_0__->_enumerator_5__5;
        frame__.stack0_10__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_8__);
        frame__.stack0_11__ = il2c_castclass(frame__.stack0_10__, Celeste_DreamBlock);
        frame__.dreamBlock = frame__.stack0_11__;
        frame__.stack0_0__ = this__;
        frame__.stack1_21__ = frame__.dreamBlock;
        frame__.stack1_10__ = Celeste_DreamBlock_Activate(frame__.stack1_21__);
        frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_10__);
        frame__.stack0_0__ = this__;
        stack1_0__ = 9;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_03a3:
        frame__.stack0_0__ = this__;
        stack1_0__ = -3;
        frame__.stack0_0__->__1__state = stack1_0__;
    IL_03ab:
        frame__.stack0_0__ = this__;
        Celeste_CS02_Mirror__Cutscene_d__7___m__Finally1(frame__.stack0_0__);
        frame__.stack0_0__ = this__;
        stack0_8__ = &frame__.stack0_0__->_enumerator_5__5;
        memset(stack0_8__, 0x00, sizeof(System_Collections_Generic_List_Entity__Enumerator));
        frame__.stack0_0__ = this__;
        stack1_7__ = 0.5f;
        frame__.stack1_22__ = il2c_box(&stack1_7__, System_Single);
        frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_22__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 10;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_03d9:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack1_12__ = this__;
        frame__.stack1_13__ = frame__.stack1_12__->level;
        stack2_5__ = 1;
        Celeste_CutsceneEntity_EndCutscene__Celeste_Level_System_Boolean((Celeste_CutsceneEntity*)frame__.stack0_2__, frame__.stack1_13__, (bool)stack2_5__);
        stack0_1__ = 0;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_0__ = this__;
        Celeste_CS02_Mirror__Cutscene_d__7_System_IDisposable_Dispose(frame__.stack0_0__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_03f8);
    }
    il2c_end_try(nest0);
IL_03f8:
    stack0_9__ = local0__;
    il2c_return_unlink_with_value(&frame__, stack0_9__);
}

///////////////////////////////////////
// [3] Celeste.CS02_Mirror.<Cutscene>d__7.<>m__Finally1()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS02_Mirror__Cutscene_d__7___m__Finally1_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS02_Mirror__Cutscene_d__7* stack0_0__;
} Celeste_CS02_Mirror__Cutscene_d__7___m__Finally1_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS02_Mirror__Cutscene_d__7___m__Finally1(Celeste_CS02_Mirror__Cutscene_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator* stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS02_Mirror__Cutscene_d__7___m__Finally1_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->_enumerator_5__5;
    System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS02_Mirror.<Cutscene>d__7.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS02_Mirror__Cutscene_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS02_Mirror__Cutscene_d__7* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS02_Mirror__Cutscene_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS02_Mirror__Cutscene_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS02_Mirror__Cutscene_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS02_Mirror__Cutscene_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS02_Mirror.<Cutscene>d__7.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS02_Mirror__Cutscene_d__7_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS02_Mirror__Cutscene_d__7_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS02_Mirror__Cutscene_d__7_System_Collections_IEnumerator_Reset(Celeste_CS02_Mirror__Cutscene_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS02_Mirror__Cutscene_d__7_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS02_Mirror.<Cutscene>d__7.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS02_Mirror__Cutscene_d__7_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS02_Mirror__Cutscene_d__7* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS02_Mirror__Cutscene_d__7_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS02_Mirror__Cutscene_d__7_System_Collections_IEnumerator_get_Current(Celeste_CS02_Mirror__Cutscene_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS02_Mirror__Cutscene_d__7_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS02_Mirror__Cutscene_d__7_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS02_Mirror__Cutscene_d__7, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS02_Mirror__Cutscene_d__7_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS02_Mirror__Cutscene_d__7_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS02_Mirror__Cutscene_d__7, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS02_Mirror__Cutscene_d__7_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS02_Mirror__Cutscene_d__7_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS02_Mirror__Cutscene_d__7_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS02_Mirror__Cutscene_d__7_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS02_Mirror__Cutscene_d__7, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS02_Mirror__Cutscene_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS02_Mirror__Cutscene_d__7, "Celeste.CS02_Mirror+<Cutscene>d__7", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS02_Mirror__Cutscene_d__7), System_Object, 6, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS02_Mirror__Cutscene_d__7, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS02_Mirror__Cutscene_d__7, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS02_Mirror__Cutscene_d__7, level)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS02_Mirror__Cutscene_d__7, Microsoft_Xna_Framework_Vector2, _from_5__2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS02_Mirror__Cutscene_d__7, Microsoft_Xna_Framework_Vector2, _to_5__3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS02_Mirror__Cutscene_d__7, System_Collections_Generic_List_Entity__Enumerator, _enumerator_5__5)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS02_Mirror__Cutscene_d__7, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS02_Mirror__Cutscene_d__7, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS02_Mirror__Cutscene_d__7, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS02_Mirror

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS02_Mirror.<ZoomBack>d__8

extern /* public sealed */ void Celeste_CS02_Mirror__ZoomBack_d__8__ctor__System_Int32(Celeste_CS02_Mirror__ZoomBack_d__8* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS02_Mirror__ZoomBack_d__8_System_IDisposable_Dispose(Celeste_CS02_Mirror__ZoomBack_d__8* this__);
extern /* private sealed */ System_Object* Celeste_CS02_Mirror__ZoomBack_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS02_Mirror__ZoomBack_d__8* this__);
extern /* private sealed */ void Celeste_CS02_Mirror__ZoomBack_d__8_System_Collections_IEnumerator_Reset(Celeste_CS02_Mirror__ZoomBack_d__8* this__);
extern /* private sealed */ System_Object* Celeste_CS02_Mirror__ZoomBack_d__8_System_Collections_IEnumerator_get_Current(Celeste_CS02_Mirror__ZoomBack_d__8* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS02_Mirror.<ZoomBack>d__8

///////////////////////////////////////
// [3] Celeste.CS02_Mirror.<ZoomBack>d__8..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS02_Mirror__ZoomBack_d__8__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS02_Mirror__ZoomBack_d__8* stack0_0__;
} Celeste_CS02_Mirror__ZoomBack_d__8__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS02_Mirror__ZoomBack_d__8__ctor__System_Int32(Celeste_CS02_Mirror__ZoomBack_d__8* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS02_Mirror__ZoomBack_d__8__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS02_Mirror.<ZoomBack>d__8.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS02_Mirror__ZoomBack_d__8_System_IDisposable_Dispose(Celeste_CS02_Mirror__ZoomBack_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS02_Mirror.<ZoomBack>d__8.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS02_Mirror__ZoomBack_d__8_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS02_Mirror* local1__;
    Celeste_CS02_Mirror__ZoomBack_d__8* stack0_0__;
    Celeste_CS02_Mirror* stack0_2__;
    il2c_boxedtype(System_Single)* stack1_2__;
    Celeste_CS02_Mirror* stack1_3__;
    Celeste_Level* stack1_4__;
    System_Collections_IEnumerator* stack1_5__;
} Celeste_CS02_Mirror__ZoomBack_d__8_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS02_Mirror__ZoomBack_d__8_MoveNext(Celeste_CS02_Mirror__ZoomBack_d__8* this__)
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
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS02_Mirror__ZoomBack_d__8_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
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
    if ((uint32_t)stack0_1__ == 2u) goto IL_0068;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.2f;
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
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_3__->Level;
    stack2_0__ = 3.0f;
    frame__.stack1_5__ = Celeste_Level_ZoomBack__System_Single(frame__.stack1_4__, stack2_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0068:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS02_Mirror.<ZoomBack>d__8.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS02_Mirror__ZoomBack_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS02_Mirror__ZoomBack_d__8* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS02_Mirror__ZoomBack_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS02_Mirror__ZoomBack_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS02_Mirror__ZoomBack_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS02_Mirror__ZoomBack_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS02_Mirror.<ZoomBack>d__8.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS02_Mirror__ZoomBack_d__8_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS02_Mirror__ZoomBack_d__8_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS02_Mirror__ZoomBack_d__8_System_Collections_IEnumerator_Reset(Celeste_CS02_Mirror__ZoomBack_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS02_Mirror__ZoomBack_d__8_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS02_Mirror.<ZoomBack>d__8.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS02_Mirror__ZoomBack_d__8_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS02_Mirror__ZoomBack_d__8* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS02_Mirror__ZoomBack_d__8_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS02_Mirror__ZoomBack_d__8_System_Collections_IEnumerator_get_Current(Celeste_CS02_Mirror__ZoomBack_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS02_Mirror__ZoomBack_d__8_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS02_Mirror__ZoomBack_d__8_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS02_Mirror__ZoomBack_d__8, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS02_Mirror__ZoomBack_d__8_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS02_Mirror__ZoomBack_d__8_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS02_Mirror__ZoomBack_d__8, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS02_Mirror__ZoomBack_d__8_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS02_Mirror__ZoomBack_d__8_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS02_Mirror__ZoomBack_d__8_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS02_Mirror__ZoomBack_d__8_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS02_Mirror__ZoomBack_d__8, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS02_Mirror__ZoomBack_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS02_Mirror__ZoomBack_d__8, "Celeste.CS02_Mirror+<ZoomBack>d__8", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS02_Mirror__ZoomBack_d__8), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS02_Mirror__ZoomBack_d__8, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS02_Mirror__ZoomBack_d__8, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS02_Mirror__ZoomBack_d__8, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS02_Mirror__ZoomBack_d__8, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS02_Mirror__ZoomBack_d__8, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
