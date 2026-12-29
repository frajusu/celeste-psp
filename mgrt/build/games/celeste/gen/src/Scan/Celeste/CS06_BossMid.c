// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS06_BossMid

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_BossMid

extern /* private */ System_Collections_IEnumerator* Celeste_CS06_BossMid_Cutscene__Celeste_Level(Celeste_CS06_BossMid* this__, Celeste_Level* level);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_CS06_BossMid_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_CS06_BossMid_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* Flag;
} Celeste_CS06_BossMid_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_CS06_BossMid__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_CS06_BossMid_TYPE_INITIALIZER_INFORMATION__, &Celeste_CS06_BossMid_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_String** Celeste_CS06_BossMid_Flag_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_CS06_BossMid_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_CS06_BossMid__TryIntialize__();
    }
    return &Celeste_CS06_BossMid_STATIC_FIELDS__.Flag;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS06_BossMid

///////////////////////////////////////
// [3] Virtual: Celeste.CS06_BossMid.OnBegin(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossMid_OnBegin__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_BossMid* stack0_0__;
    Celeste_CS06_BossMid* stack1_0__;
    System_Collections_IEnumerator* stack1_1__;
    Monocle_Coroutine* stack1_2__;
    Celeste_Level* stack2_0__;
} Celeste_CS06_BossMid_OnBegin__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_BossMid_OnBegin__Celeste_Level(Celeste_CS06_BossMid* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossMid_OnBegin__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = level;
    frame__.stack1_1__ = Celeste_CS06_BossMid_Cutscene__Celeste_Level(frame__.stack1_0__, frame__.stack2_0__);
    stack2_1__ = 1;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_2__, frame__.stack1_1__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS06_BossMid.Cutscene(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossMid_Cutscene__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_BossMid__Cutscene_d__3* stack0_1__;
    Celeste_CS06_BossMid__Cutscene_d__3* stack1_0__;
    Celeste_CS06_BossMid* stack2_0__;
    Celeste_Level* stack2_1__;
} Celeste_CS06_BossMid_Cutscene__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS06_BossMid_Cutscene__Celeste_Level(Celeste_CS06_BossMid* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossMid_Cutscene__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS06_BossMid__Cutscene_d__3);
    Celeste_CS06_BossMid__Cutscene_d__3__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = level;
    frame__.stack1_0__->level = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS06_BossMid__Cutscene_d__3, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS06_BossMid.OnEnd(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossMid_OnEnd__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_BossMid* stack0_0__;
    Celeste_Player* stack0_2__;
    Monocle_StateMachine* stack0_3__;
    Celeste_Level* stack0_4__;
    Monocle_EntityList* stack0_5__;
    Celeste_FinalBoss* stack0_6__;
    Celeste_Session* stack0_7__;
    Celeste_FinalBoss* stack1_1__;
    System_String* stack1_3__;
    Celeste_Level* stack1_4__;
    Celeste_Player* stack1_8__;
} Celeste_CS06_BossMid_OnEnd__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_BossMid_OnEnd__Celeste_Level(Celeste_CS06_BossMid* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);
    float local1__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_8__;
    int32_t stack1_0__;
    untyped_ptr stack1_2__;
    Microsoft_Xna_Framework_Rectangle stack1_5__;
    Microsoft_Xna_Framework_Rectangle* stack1_6__;
    float stack1_7__;
    int32_t stack2_0__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossMid_OnEnd__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->WasSkipped;
    if (stack0_1__ == false) goto IL_0055;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->player;
    if (frame__.stack0_2__ == NULL) goto IL_0055;
    goto IL_0047;
IL_0012:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->player;
    stack0_8__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_4__ = level;
    stack1_5__ = Celeste_Level_get_Bounds(frame__.stack1_4__);
    bounds = stack1_5__;
    stack1_6__ = &bounds;
    stack1_0__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack1_6__);
    stack1_7__ = (float)stack1_0__;
    if (!(stack0_8__ < stack1_7__)) goto IL_0055;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->player;
    frame__.stack1_8__ = frame__.stack0_2__;
    stack1_7__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_8__);
    local1__ = stack1_7__;
    stack1_7__ = local1__;
    stack2_1__ = 1.0f;
    stack1_7__ = stack1_7__ + stack2_1__;
    Monocle_Entity_set_Y__System_Single((Monocle_Entity*)frame__.stack0_2__, stack1_7__);
IL_0047:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->player;
    stack1_0__ = 1;
    stack0_1__ = Celeste_Actor_OnGround__System_Int32((Celeste_Actor*)frame__.stack0_2__, stack1_0__);
    if (stack0_1__ == false) goto IL_0012;
IL_0055:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->player;
    if (frame__.stack0_2__ == NULL) goto IL_007f;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->player;
    frame__.stack0_3__ = frame__.stack0_2__->StateMachine;
    stack1_0__ = 0;
    frame__.stack0_3__->Locked = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->player;
    frame__.stack0_3__ = frame__.stack0_2__->StateMachine;
    stack1_0__ = 0;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_3__, stack1_0__);
IL_007f:
    frame__.stack0_4__ = level;
    frame__.stack0_5__ = Monocle_Scene_get_Entities((Monocle_Scene*)frame__.stack0_4__);
    frame__.stack0_6__ = Monocle_EntityList_FindFirst_FinalBoss_(frame__.stack0_5__);
    frame__.stack1_1__ = frame__.stack0_6__;
    if (frame__.stack1_1__ != NULL) goto IL_0090;
    goto IL_0096;
IL_0090:
    stack1_2__ = NULL;
    Celeste_FinalBoss_OnPlayer__Celeste_Player(frame__.stack0_6__, (Celeste_Player*)stack1_2__);
IL_0096:
    frame__.stack0_4__ = level;
    frame__.stack0_7__ = frame__.stack0_4__->Session;
    frame__.stack1_3__ = Scan_string1554__;
    stack2_0__ = 1;
    Celeste_Session_SetFlag__System_String_System_Boolean(frame__.stack0_7__, frame__.stack1_3__, (bool)stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS06_BossMid..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossMid__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_BossMid* stack0_0__;
} Celeste_CS06_BossMid__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_BossMid__ctor(Celeste_CS06_BossMid* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossMid__ctor_EXECUTION_FRAME__ frame__ =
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
Celeste_CS06_BossMid_VTABLE_DECL__ Celeste_CS06_BossMid_VTABLE__ = {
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
    (void (*)(void*, Celeste_Level*))Celeste_CS06_BossMid_OnBegin__Celeste_Level,
    (void (*)(void*, Celeste_Level*))Celeste_CS06_BossMid_OnEnd__Celeste_Level,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_CS06_BossMid_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_BossMid, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_CS06_BossMid_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_BossMid, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS06_BossMid, "Celeste.CS06_BossMid", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS06_BossMid), Celeste_CutsceneEntity, 1, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_BossMid, player)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_BossMid, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_BossMid, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS06_BossMid

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_BossMid.<Cutscene>d__3

extern /* public sealed */ void Celeste_CS06_BossMid__Cutscene_d__3__ctor__System_Int32(Celeste_CS06_BossMid__Cutscene_d__3* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS06_BossMid__Cutscene_d__3_System_IDisposable_Dispose(Celeste_CS06_BossMid__Cutscene_d__3* this__);
extern /* private sealed */ System_Object* Celeste_CS06_BossMid__Cutscene_d__3_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_BossMid__Cutscene_d__3* this__);
extern /* private sealed */ void Celeste_CS06_BossMid__Cutscene_d__3_System_Collections_IEnumerator_Reset(Celeste_CS06_BossMid__Cutscene_d__3* this__);
extern /* private sealed */ System_Object* Celeste_CS06_BossMid__Cutscene_d__3_System_Collections_IEnumerator_get_Current(Celeste_CS06_BossMid__Cutscene_d__3* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS06_BossMid.<Cutscene>d__3

///////////////////////////////////////
// [3] Celeste.CS06_BossMid.<Cutscene>d__3..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossMid__Cutscene_d__3__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_BossMid__Cutscene_d__3* stack0_0__;
} Celeste_CS06_BossMid__Cutscene_d__3__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_BossMid__Cutscene_d__3__ctor__System_Int32(Celeste_CS06_BossMid__Cutscene_d__3* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossMid__Cutscene_d__3__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS06_BossMid.<Cutscene>d__3.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS06_BossMid__Cutscene_d__3_System_IDisposable_Dispose(Celeste_CS06_BossMid__Cutscene_d__3* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS06_BossMid.<Cutscene>d__3.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossMid__Cutscene_d__3_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_BossMid* local1__;
    Celeste_CS06_BossMid__Cutscene_d__3* stack0_0__;
    Celeste_CS06_BossMid* stack0_2__;
    Celeste_Player* stack0_3__;
    Monocle_StateMachine* stack0_4__;
    Celeste_CS06_BossMid* stack1_1__;
    Celeste_Player* stack1_2__;
    System_Collections_IEnumerator* stack1_3__;
    Celeste_CS06_BossMid__Cutscene_d__3* stack1_4__;
    Celeste_Level* stack1_5__;
    System_String* stack1_6__;
    il2c_boxedtype(System_Single)* stack1_8__;
    Monocle_Scene* stack1_9__;
    Monocle_Tracker* stack1_10__;
    Celeste_CS06_BossMid* stack2_0__;
    Celeste_Player* stack2_1__;
    il2c_arraytype(System_Func_IEnumerator_)* stack2_5__;
} Celeste_CS06_BossMid__Cutscene_d__3_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS06_BossMid__Cutscene_d__3_MoveNext(Celeste_CS06_BossMid__Cutscene_d__3* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_5__;
    int32_t stack1_0__;
    float stack1_7__;
    untyped_ptr stack1_11__;
    float stack2_2__;
    int32_t stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    int32_t stack3_0__;
    float stack3_1__;
    float stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossMid__Cutscene_d__3_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 17 };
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0036;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0065;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00a9;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00ee;
    if ((uint32_t)stack0_1__ == 4u) goto IL_0128;
    if ((uint32_t)stack0_1__ == 5u) goto IL_014d;
    if ((uint32_t)stack0_1__ == 6u) goto IL_016d;
    if ((uint32_t)stack0_1__ == 7u) goto IL_0193;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0036:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_006c;
IL_003f:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_9__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack1_10__ = Monocle_Scene_get_Tracker(frame__.stack1_9__);
    frame__.stack1_2__ = Monocle_Tracker_GetEntity_Player_(frame__.stack1_10__);
    frame__.stack0_2__->player = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_11__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0065:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_006c:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    if (frame__.stack0_3__ == NULL) goto IL_003f;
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
    goto IL_00b0;
IL_0099:
    frame__.stack0_0__ = this__;
    stack1_11__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00a9:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_00b0:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    stack0_5__ = Celeste_Actor_OnGround__System_Int32((Celeste_Actor*)frame__.stack0_3__, stack1_0__);
    if (stack0_5__ == false) goto IL_0099;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->player;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_1__ = frame__.stack2_0__->player;
    stack2_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_1__);
    stack2_3__ = (int32_t)stack2_2__;
    stack3_0__ = 20;
    stack2_3__ = stack2_3__ + stack3_0__;
    stack3_0__ = 0;
    stack4_0__ = 1.0f;
    stack5_0__ = 0;
    frame__.stack1_3__ = Celeste_Player_DummyWalkToExact__System_Int32_System_Boolean_System_Single_System_Boolean(frame__.stack1_2__, stack2_3__, (bool)stack3_0__, stack4_0__, (bool)stack5_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00ee:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack1_5__ = frame__.stack1_4__->level;
    stack2_2__ = 80.0f;
    stack3_1__ = 110.0f;
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_2__, stack3_1__);
    stack3_1__ = 2.0f;
    stack4_0__ = 0.5f;
    frame__.stack1_3__ = Celeste_Level_ZoomTo__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(frame__.stack1_5__, stack2_4__, stack3_1__, stack4_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0128:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = Scan_string1555__;
    frame__.stack2_5__ = System_Runtime_CompilerServices_MgrtArrayMethods_Empty_Func_IEnumerator__();
    frame__.stack1_3__ = Celeste_Textbox_Say__System_String_System_Array__System_Func_IEnumerator_(frame__.stack1_6__, frame__.stack2_5__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_014d:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_7__ = 0.1f;
    frame__.stack1_8__ = il2c_box(&stack1_7__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_016d:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack1_5__ = frame__.stack1_4__->level;
    stack2_2__ = 0.4f;
    frame__.stack1_3__ = Celeste_Level_ZoomBack__System_Single(frame__.stack1_5__, stack2_2__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 7;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0193:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_4__ = this__;
    frame__.stack1_5__ = frame__.stack1_4__->level;
    stack2_3__ = 1;
    Celeste_CutsceneEntity_EndCutscene__Celeste_Level_System_Boolean((Celeste_CutsceneEntity*)frame__.stack0_2__, frame__.stack1_5__, (bool)stack2_3__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS06_BossMid.<Cutscene>d__3.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossMid__Cutscene_d__3_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_BossMid__Cutscene_d__3* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS06_BossMid__Cutscene_d__3_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS06_BossMid__Cutscene_d__3_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_BossMid__Cutscene_d__3* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossMid__Cutscene_d__3_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS06_BossMid.<Cutscene>d__3.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossMid__Cutscene_d__3_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS06_BossMid__Cutscene_d__3_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_BossMid__Cutscene_d__3_System_Collections_IEnumerator_Reset(Celeste_CS06_BossMid__Cutscene_d__3* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossMid__Cutscene_d__3_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS06_BossMid.<Cutscene>d__3.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_BossMid__Cutscene_d__3_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_BossMid__Cutscene_d__3* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS06_BossMid__Cutscene_d__3_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS06_BossMid__Cutscene_d__3_System_Collections_IEnumerator_get_Current(Celeste_CS06_BossMid__Cutscene_d__3* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_BossMid__Cutscene_d__3_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS06_BossMid__Cutscene_d__3_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_BossMid__Cutscene_d__3, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS06_BossMid__Cutscene_d__3_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS06_BossMid__Cutscene_d__3_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_BossMid__Cutscene_d__3, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS06_BossMid__Cutscene_d__3_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS06_BossMid__Cutscene_d__3_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS06_BossMid__Cutscene_d__3_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS06_BossMid__Cutscene_d__3_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_BossMid__Cutscene_d__3, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS06_BossMid__Cutscene_d__3_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS06_BossMid__Cutscene_d__3, "Celeste.CS06_BossMid+<Cutscene>d__3", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS06_BossMid__Cutscene_d__3), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_BossMid__Cutscene_d__3, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_BossMid__Cutscene_d__3, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_BossMid__Cutscene_d__3, level)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_BossMid__Cutscene_d__3, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_BossMid__Cutscene_d__3, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_BossMid__Cutscene_d__3, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
