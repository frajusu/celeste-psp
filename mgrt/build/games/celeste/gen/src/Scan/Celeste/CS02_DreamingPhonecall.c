// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS02_DreamingPhonecall

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS02_DreamingPhonecall

extern /* private */ System_Collections_IEnumerator* Celeste_CS02_DreamingPhonecall_Cutscene__Celeste_Level(Celeste_CS02_DreamingPhonecall* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS02_DreamingPhonecall_ShowShadowMadeline(Celeste_CS02_DreamingPhonecall* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS02_DreamingPhonecall_WireFalls(Celeste_CS02_DreamingPhonecall* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS02_DreamingPhonecall

///////////////////////////////////////
// [3] Celeste.CS02_DreamingPhonecall..ctor(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS02_DreamingPhonecall__ctor__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS02_DreamingPhonecall* stack0_0__;
    Celeste_Player* stack1_1__;
} Celeste_CS02_DreamingPhonecall__ctor__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS02_DreamingPhonecall__ctor__Celeste_Player(Celeste_CS02_DreamingPhonecall* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS02_DreamingPhonecall__ctor__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    stack2_0__ = 0;
    Celeste_CutsceneEntity__ctor__System_Boolean_System_Boolean((Celeste_CutsceneEntity*)frame__.stack0_0__, (bool)stack1_0__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = player;
    frame__.stack0_0__->player = frame__.stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS02_DreamingPhonecall.OnBegin(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS02_DreamingPhonecall_OnBegin__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SoundSource* local0__;
    Celeste_CS02_DreamingPhonecall* stack0_0__;
    Celeste_SoundSource* stack0_1__;
    Celeste_CS02_DreamingPhonecall* stack1_0__;
    Monocle_Scene* stack1_1__;
    Monocle_Tracker* stack1_2__;
    Celeste_Payphone* stack1_3__;
    System_Collections_IEnumerator* stack1_4__;
    Monocle_Coroutine* stack1_5__;
    Celeste_SoundSource* stack1_6__;
    Celeste_Level* stack2_0__;
    Celeste_SoundSource* stack2_2__;
    Celeste_SoundSource* stack3_0__;
} Celeste_CS02_DreamingPhonecall_OnBegin__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS02_DreamingPhonecall_OnBegin__Celeste_Level(Celeste_CS02_DreamingPhonecall* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_7__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS02_DreamingPhonecall_OnBegin__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_0__);
    frame__.stack1_2__ = Monocle_Scene_get_Tracker(frame__.stack1_1__);
    frame__.stack1_3__ = Monocle_Tracker_GetEntity_Payphone_(frame__.stack1_2__);
    frame__.stack0_0__->payphone = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = level;
    frame__.stack1_4__ = Celeste_CS02_DreamingPhonecall_Cutscene__Celeste_Level(frame__.stack1_0__, frame__.stack2_0__);
    stack2_1__ = 1;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_5__, frame__.stack1_4__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack2_2__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor(frame__.stack2_2__);
    frame__.stack3_0__ = frame__.stack2_2__;
    frame__.local0__ = frame__.stack3_0__;
    frame__.stack1_0__->ringtone = frame__.stack2_2__;
    frame__.stack1_6__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->ringtone;
    frame__.stack1_0__ = this__;
    frame__.stack1_3__ = frame__.stack1_0__->payphone;
    stack1_7__ = frame__.stack1_3__->Position;
    frame__.stack0_1__->Position = stack1_7__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS02_DreamingPhonecall.Cutscene(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS02_DreamingPhonecall_Cutscene__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS02_DreamingPhonecall__Cutscene_d__6* stack0_1__;
    Celeste_CS02_DreamingPhonecall__Cutscene_d__6* stack1_0__;
    Celeste_CS02_DreamingPhonecall* stack2_0__;
    Celeste_Level* stack2_1__;
} Celeste_CS02_DreamingPhonecall_Cutscene__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS02_DreamingPhonecall_Cutscene__Celeste_Level(Celeste_CS02_DreamingPhonecall* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS02_DreamingPhonecall_Cutscene__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS02_DreamingPhonecall__Cutscene_d__6);
    Celeste_CS02_DreamingPhonecall__Cutscene_d__6__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = level;
    frame__.stack1_0__->level = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS02_DreamingPhonecall__Cutscene_d__6, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS02_DreamingPhonecall.ShowShadowMadeline()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS02_DreamingPhonecall_ShowShadowMadeline_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7* stack0_1__;
    Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7* stack1_0__;
    Celeste_CS02_DreamingPhonecall* stack2_0__;
} Celeste_CS02_DreamingPhonecall_ShowShadowMadeline_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS02_DreamingPhonecall_ShowShadowMadeline(Celeste_CS02_DreamingPhonecall* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS02_DreamingPhonecall_ShowShadowMadeline_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7);
    Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS02_DreamingPhonecall.WireFalls()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS02_DreamingPhonecall_WireFalls_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS02_DreamingPhonecall__WireFalls_d__8* stack0_1__;
    Celeste_CS02_DreamingPhonecall__WireFalls_d__8* stack1_0__;
    Celeste_CS02_DreamingPhonecall* stack2_0__;
} Celeste_CS02_DreamingPhonecall_WireFalls_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS02_DreamingPhonecall_WireFalls(Celeste_CS02_DreamingPhonecall* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS02_DreamingPhonecall_WireFalls_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS02_DreamingPhonecall__WireFalls_d__8);
    Celeste_CS02_DreamingPhonecall__WireFalls_d__8__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS02_DreamingPhonecall__WireFalls_d__8, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS02_DreamingPhonecall.OnEnd(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS02_DreamingPhonecall_OnEnd__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS02_DreamingPhonecall* stack0_0__;
    Celeste_Player* stack0_1__;
    Celeste_Leader* stack0_2__;
    Celeste_Level* stack0_3__;
    Celeste_BloomRenderer* stack0_4__;
    Celeste_Session* stack0_5__;
    Celeste_AudioState* stack0_6__;
    Celeste_AudioTrackState* stack0_7__;
    Monocle_Tracker* stack0_8__;
    Celeste_CS02_DreamingPhonecall* stack1_1__;
    Celeste_Player* stack1_2__;
    System_String* stack1_4__;
    Celeste_Level* stack1_5__;
} Celeste_CS02_DreamingPhonecall_OnEnd__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS02_DreamingPhonecall_OnEnd__Celeste_Level(Celeste_CS02_DreamingPhonecall* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);
    float num = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Rectangle stack1_6__;
    Microsoft_Xna_Framework_Rectangle* stack1_7__;
    Microsoft_Xna_Framework_Vector2 stack1_8__;
    System_Nullable_Vector2_ stack1_9__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_2__;
    Microsoft_Xna_Framework_Rectangle* stack3_0__;
    int32_t stack3_1__;
    float stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS02_DreamingPhonecall_OnEnd__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->player;
    frame__.stack0_2__ = frame__.stack0_1__->Leader;
    Celeste_Leader_StoreStrawberries__Celeste_Leader(frame__.stack0_2__);
    frame__.stack0_3__ = level;
    Celeste_Level_ResetZoom(frame__.stack0_3__);
    frame__.stack0_3__ = level;
    frame__.stack0_4__ = frame__.stack0_3__->Bloom;
    stack1_0__ = 0.0f;
    frame__.stack0_4__->Base = stack1_0__;
    frame__.stack0_3__ = level;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->player;
    Monocle_Scene_Remove__Monocle_Entity((Monocle_Scene*)frame__.stack0_3__, (Monocle_Entity*)frame__.stack1_2__);
    frame__.stack0_3__ = level;
    Celeste_Level_UnloadLevel(frame__.stack0_3__);
    frame__.stack0_3__ = level;
    frame__.stack0_5__ = frame__.stack0_3__->Session;
    stack1_3__ = 0;
    frame__.stack0_5__->Dreaming = (bool)stack1_3__;
    frame__.stack0_3__ = level;
    frame__.stack0_5__ = frame__.stack0_3__->Session;
    frame__.stack1_4__ = Scan_string1385__;
    frame__.stack0_5__->Level = frame__.stack1_4__;
    frame__.stack0_3__ = level;
    frame__.stack0_5__ = frame__.stack0_3__->Session;
    frame__.stack1_5__ = level;
    stack1_6__ = Celeste_Level_get_Bounds(frame__.stack1_5__);
    bounds = stack1_6__;
    stack1_7__ = &bounds;
    stack1_3__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack1_7__);
    stack1_0__ = (float)stack1_3__;
    num = stack1_0__;
    frame__.stack1_5__ = level;
    stack1_6__ = Celeste_Level_get_Bounds(frame__.stack1_5__);
    bounds = stack1_6__;
    frame__.stack1_5__ = level;
    stack2_0__ = num;
    stack3_0__ = &bounds;
    stack3_1__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack3_0__);
    stack3_2__ = (float)stack3_1__;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_2__);
    stack1_8__ = Celeste_Level_GetSpawnPoint__Microsoft_Xna_Framework_Vector2(frame__.stack1_5__, stack2_1__);
    memset(&stack1_9__, 0x00, sizeof(System_Nullable_Vector2_));
    System_Nullable_Vector2___ctor__Microsoft_Xna_Framework_Vector2(&stack1_9__, stack1_8__);
    frame__.stack0_5__->RespawnPoint = stack1_9__;
    frame__.stack0_3__ = level;
    frame__.stack0_5__ = frame__.stack0_3__->Session;
    frame__.stack0_6__ = frame__.stack0_5__->Audio;
    frame__.stack0_7__ = frame__.stack0_6__->Music;
    frame__.stack1_4__ = Scan_string1386__;
    Celeste_AudioTrackState_set_Event__System_String(frame__.stack0_7__, frame__.stack1_4__);
    frame__.stack0_3__ = level;
    frame__.stack0_5__ = frame__.stack0_3__->Session;
    frame__.stack0_6__ = frame__.stack0_5__->Audio;
    frame__.stack0_7__ = frame__.stack0_6__->Ambience;
    frame__.stack1_4__ = Scan_string1387__;
    Celeste_AudioTrackState_set_Event__System_String(frame__.stack0_7__, frame__.stack1_4__);
    frame__.stack0_3__ = level;
    stack1_3__ = 5;
    stack2_2__ = 0;
    Celeste_Level_LoadLevel__Celeste_Player_IntroTypes_System_Boolean(frame__.stack0_3__, (Celeste_Player_IntroTypes)stack1_3__, (bool)stack2_2__);
    frame__.stack0_3__ = level;
    Celeste_Level_EndCutscene(frame__.stack0_3__);
    frame__.stack0_3__ = level;
    frame__.stack0_8__ = Monocle_Scene_get_Tracker((Monocle_Scene*)frame__.stack0_3__);
    frame__.stack0_1__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_8__);
    frame__.stack0_2__ = frame__.stack0_1__->Leader;
    Celeste_Leader_RestoreStrawberries__Celeste_Leader(frame__.stack0_2__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_CS02_DreamingPhonecall_VTABLE_DECL__ Celeste_CS02_DreamingPhonecall_VTABLE__ = {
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
    (void (*)(void*, Celeste_Level*))Celeste_CS02_DreamingPhonecall_OnBegin__Celeste_Level,
    (void (*)(void*, Celeste_Level*))Celeste_CS02_DreamingPhonecall_OnEnd__Celeste_Level,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_CS02_DreamingPhonecall_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS02_DreamingPhonecall, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_CS02_DreamingPhonecall_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS02_DreamingPhonecall, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS02_DreamingPhonecall, "Celeste.CS02_DreamingPhonecall", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS02_DreamingPhonecall), Celeste_CutsceneEntity, 4, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS02_DreamingPhonecall, evil)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS02_DreamingPhonecall, player)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS02_DreamingPhonecall, payphone)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS02_DreamingPhonecall, ringtone)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS02_DreamingPhonecall, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS02_DreamingPhonecall, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS02_DreamingPhonecall

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS02_DreamingPhonecall.<>c__DisplayClass6_0

extern /* public sealed */ void Celeste_CS02_DreamingPhonecall___c__DisplayClass6_0__ctor(Celeste_CS02_DreamingPhonecall___c__DisplayClass6_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS02_DreamingPhonecall.<>c__DisplayClass6_0

///////////////////////////////////////
// [3] Celeste.CS02_DreamingPhonecall.<>c__DisplayClass6_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS02_DreamingPhonecall___c__DisplayClass6_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS02_DreamingPhonecall___c__DisplayClass6_0* stack0_0__;
} Celeste_CS02_DreamingPhonecall___c__DisplayClass6_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS02_DreamingPhonecall___c__DisplayClass6_0__ctor(Celeste_CS02_DreamingPhonecall___c__DisplayClass6_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS02_DreamingPhonecall___c__DisplayClass6_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS02_DreamingPhonecall.<>c__DisplayClass6_0.<Cutscene>b__0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS02_DreamingPhonecall___c__DisplayClass6_0__Cutscene_b__0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS02_DreamingPhonecall___c__DisplayClass6_0* stack0_0__;
    Celeste_CS02_DreamingPhonecall* stack0_1__;
    Celeste_SoundSource* stack0_2__;
    System_String* stack1_0__;
} Celeste_CS02_DreamingPhonecall___c__DisplayClass6_0__Cutscene_b__0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS02_DreamingPhonecall___c__DisplayClass6_0__Cutscene_b__0(Celeste_CS02_DreamingPhonecall___c__DisplayClass6_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS02_DreamingPhonecall___c__DisplayClass6_0__Cutscene_b__0_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack0_2__ = frame__.stack0_1__->ringtone;
    frame__.stack1_0__ = Scan_string1136__;
    stack2_0__ = 1.0f;
    frame__.stack0_2__ = Celeste_SoundSource_Param__System_String_System_Single(frame__.stack0_2__, frame__.stack1_0__, stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS02_DreamingPhonecall.<>c__DisplayClass6_0.<Cutscene>b__1(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS02_DreamingPhonecall___c__DisplayClass6_0__Cutscene_b__1__Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS02_DreamingPhonecall___c__DisplayClass6_0* stack0_0__;
    Celeste_VertexLight* stack0_1__;
    Monocle_Tween* stack1_0__;
} Celeste_CS02_DreamingPhonecall___c__DisplayClass6_0__Cutscene_b__1__Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS02_DreamingPhonecall___c__DisplayClass6_0__Cutscene_b__1__Monocle_Tween(Celeste_CS02_DreamingPhonecall___c__DisplayClass6_0* this__, Monocle_Tween* t)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS02_DreamingPhonecall___c__DisplayClass6_0__Cutscene_b__1__Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->light;
    frame__.stack1_0__ = t;
    stack1_1__ = Monocle_Tween_get_Eased(frame__.stack1_0__);
    frame__.stack0_1__->Alpha = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS02_DreamingPhonecall.<>c__DisplayClass6_0.<Cutscene>b__2()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS02_DreamingPhonecall___c__DisplayClass6_0__Cutscene_b__2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS02_DreamingPhonecall___c__DisplayClass6_0* stack0_0__;
    Celeste_CS02_DreamingPhonecall* stack0_1__;
    Celeste_CS02_DreamingPhonecall___c__DisplayClass6_0* stack1_0__;
    Celeste_Level* stack1_1__;
} Celeste_CS02_DreamingPhonecall___c__DisplayClass6_0__Cutscene_b__2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS02_DreamingPhonecall___c__DisplayClass6_0__Cutscene_b__2(Celeste_CS02_DreamingPhonecall___c__DisplayClass6_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS02_DreamingPhonecall___c__DisplayClass6_0__Cutscene_b__2_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->level;
    stack2_0__ = 1;
    Celeste_CutsceneEntity_EndCutscene__Celeste_Level_System_Boolean((Celeste_CutsceneEntity*)frame__.stack0_1__, frame__.stack1_1__, (bool)stack2_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS02_DreamingPhonecall___c__DisplayClass6_0, "Celeste.CS02_DreamingPhonecall+<>c__DisplayClass6_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS02_DreamingPhonecall___c__DisplayClass6_0), System_Object, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS02_DreamingPhonecall___c__DisplayClass6_0, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS02_DreamingPhonecall___c__DisplayClass6_0, light)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS02_DreamingPhonecall___c__DisplayClass6_0, level)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS02_DreamingPhonecall

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS02_DreamingPhonecall.<Cutscene>d__6

extern /* public sealed */ void Celeste_CS02_DreamingPhonecall__Cutscene_d__6__ctor__System_Int32(Celeste_CS02_DreamingPhonecall__Cutscene_d__6* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS02_DreamingPhonecall__Cutscene_d__6_System_IDisposable_Dispose(Celeste_CS02_DreamingPhonecall__Cutscene_d__6* this__);
extern /* private sealed */ System_Object* Celeste_CS02_DreamingPhonecall__Cutscene_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS02_DreamingPhonecall__Cutscene_d__6* this__);
extern /* private sealed */ void Celeste_CS02_DreamingPhonecall__Cutscene_d__6_System_Collections_IEnumerator_Reset(Celeste_CS02_DreamingPhonecall__Cutscene_d__6* this__);
extern /* private sealed */ System_Object* Celeste_CS02_DreamingPhonecall__Cutscene_d__6_System_Collections_IEnumerator_get_Current(Celeste_CS02_DreamingPhonecall__Cutscene_d__6* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS02_DreamingPhonecall.<Cutscene>d__6

///////////////////////////////////////
// [3] Celeste.CS02_DreamingPhonecall.<Cutscene>d__6..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS02_DreamingPhonecall__Cutscene_d__6__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS02_DreamingPhonecall__Cutscene_d__6* stack0_0__;
} Celeste_CS02_DreamingPhonecall__Cutscene_d__6__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS02_DreamingPhonecall__Cutscene_d__6__ctor__System_Int32(Celeste_CS02_DreamingPhonecall__Cutscene_d__6* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS02_DreamingPhonecall__Cutscene_d__6__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS02_DreamingPhonecall.<Cutscene>d__6.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS02_DreamingPhonecall__Cutscene_d__6_System_IDisposable_Dispose(Celeste_CS02_DreamingPhonecall__Cutscene_d__6* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS02_DreamingPhonecall.<Cutscene>d__6.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS02_DreamingPhonecall__Cutscene_d__6_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS02_DreamingPhonecall* local1__;
    Monocle_Tween* tween;
    Celeste_CS02_DreamingPhonecall__Cutscene_d__6* stack0_0__;
    Celeste_CS02_DreamingPhonecall* stack0_2__;
    Celeste_CS02_DreamingPhonecall___c__DisplayClass6_0* stack0_3__;
    Celeste_Player* stack0_4__;
    Monocle_StateMachine* stack0_5__;
    Celeste_SoundSource* stack0_6__;
    Celeste_VertexLight* stack0_7__;
    System_String* stack0_9__;
    FMOD_Studio_EventInstance* stack0_10__;
    Celeste_Level* stack0_11__;
    Celeste_Session* stack0_12__;
    Celeste_Payphone* stack0_16__;
    Monocle_Sprite* stack0_17__;
    Celeste_BadelineDummy* stack0_18__;
    Monocle_Tween* stack0_19__;
    Celeste_FadeWipe* stack0_20__;
    Celeste_CS02_DreamingPhonecall___c__DisplayClass6_0* stack1_1__;
    Celeste_CS02_DreamingPhonecall__Cutscene_d__6* stack1_2__;
    Celeste_CS02_DreamingPhonecall* stack1_3__;
    Celeste_Level* stack1_4__;
    il2c_boxedtype(System_Single)* stack1_6__;
    System_String* stack1_7__;
    il2c_boxedtype(System_Single)* stack1_8__;
    Celeste_Player* stack1_9__;
    System_Collections_IEnumerator* stack1_10__;
    il2c_boxedtype(System_Single)* stack1_11__;
    il2c_boxedtype(System_Single)* stack1_12__;
    il2c_boxedtype(System_Single)* stack1_13__;
    il2c_boxedtype(System_Single)* stack1_14__;
    Monocle_Alarm* stack1_15__;
    Celeste_Payphone* stack1_17__;
    Monocle_Sprite* stack1_18__;
    il2c_boxedtype(System_Single)* stack1_19__;
    il2c_boxedtype(System_Single)* stack1_21__;
    Monocle_Coroutine* stack1_22__;
    Celeste_VertexLight* stack1_23__;
    System_Action_Tween_* stack1_24__;
    Monocle_Tween* stack1_25__;
    il2c_boxedtype(System_Single)* stack1_26__;
    il2c_boxedtype(System_Single)* stack1_27__;
    Celeste_CS02_DreamingPhonecall* stack2_1__;
    Celeste_Payphone* stack2_2__;
    Celeste_CS02_DreamingPhonecall__Cutscene_d__6* stack2_4__;
    Celeste_CS02_DreamingPhonecall___c__DisplayClass6_0* stack2_5__;
    System_Action* stack2_6__;
    System_String* stack2_7__;
    il2c_arraytype(System_Func_IEnumerator_)* stack2_9__;
    il2c_arraytype(System_Func_IEnumerator_)* stack3_3__;
    Celeste_CS02_DreamingPhonecall* stack5_1__;
    System_Func_IEnumerator_* stack5_2__;
} Celeste_CS02_DreamingPhonecall__Cutscene_d__6_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS02_DreamingPhonecall__Cutscene_d__6_MoveNext(Celeste_CS02_DreamingPhonecall__Cutscene_d__6* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_8__;
    Celeste_AreaKey* stack0_13__;
    Celeste_AreaMode stack0_14__;
    bool stack0_15__;
    int32_t stack1_0__;
    float stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack1_16__;
    untyped_ptr stack1_20__;
    untyped_ptr stack2_0__;
    float stack2_3__;
    int32_t stack2_8__;
    Microsoft_Xna_Framework_Color stack2_10__;
    intptr_t stack2_11__;
    float stack3_0__;
    int32_t stack3_1__;
    intptr_t stack3_2__;
    float stack4_0__;
    int32_t stack4_1__;
    int32_t stack5_0__;
    intptr_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS02_DreamingPhonecall__Cutscene_d__6_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 52 };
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_005e;
    if ((uint32_t)stack0_1__ == 1u) goto IL_00c9;
    if ((uint32_t)stack0_1__ == 2u) goto IL_011b;
    if ((uint32_t)stack0_1__ == 3u) goto IL_0152;
    if ((uint32_t)stack0_1__ == 4u) goto IL_018b;
    if ((uint32_t)stack0_1__ == 5u) goto IL_01ab;
    if ((uint32_t)stack0_1__ == 6u) goto IL_01d7;
    if ((uint32_t)stack0_1__ == 7u) goto IL_0203;
    if ((uint32_t)stack0_1__ == 8u) goto IL_023c;
    if ((uint32_t)stack0_1__ == 9u) goto IL_025d;
    if ((uint32_t)stack0_1__ == 10u) goto IL_02cf;
    if ((uint32_t)stack0_1__ == 11u) goto IL_02f0;
    if ((uint32_t)stack0_1__ == 12u) goto IL_0366;
    if ((uint32_t)stack0_1__ == 13u) goto IL_03ca;
    if ((uint32_t)stack0_1__ == 14u) goto IL_04af;
    if ((uint32_t)stack0_1__ == 15u) goto IL_04d0;
    if ((uint32_t)stack0_1__ == 16u) goto IL_04fd;
    if ((uint32_t)stack0_1__ == 17u) goto IL_0535;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_005e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(Celeste_CS02_DreamingPhonecall___c__DisplayClass6_0);
    Celeste_CS02_DreamingPhonecall___c__DisplayClass6_0__ctor(frame__.stack1_1__);
    frame__.stack0_0__->__8__1 = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->__8__1;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->__4__this;
    frame__.stack0_3__->__4__this = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->__8__1;
    frame__.stack1_2__ = this__;
    frame__.stack1_4__ = frame__.stack1_2__->level;
    frame__.stack0_3__->level = frame__.stack1_4__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->player;
    frame__.stack0_5__ = frame__.stack0_4__->StateMachine;
    stack1_0__ = 11;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_5__, stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    frame__.stack0_4__->Dashes = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.3f;
    frame__.stack1_6__ = il2c_box(&stack1_5__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00c9:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->ringtone;
    frame__.stack1_7__ = Scan_string1388__;
    stack2_0__ = NULL;
    stack3_0__ = 0.0f;
    frame__.stack0_6__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_6__, frame__.stack1_7__, (System_String*)stack2_0__, stack3_0__);
    goto IL_0122;
IL_00e9:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->player;
    frame__.stack0_7__ = frame__.stack0_4__->Light;
    frame__.stack1_23__ = frame__.stack0_7__;
    stack1_5__ = frame__.stack1_23__->Alpha;
    stack2_3__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 2.0f;
    stack2_3__ = stack2_3__ * stack3_0__;
    stack1_5__ = stack1_5__ - stack2_3__;
    frame__.stack0_7__->Alpha = stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_20__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_20__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_011b:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0122:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->player;
    frame__.stack0_7__ = frame__.stack0_4__->Light;
    stack0_8__ = frame__.stack0_7__->Alpha;
    stack1_5__ = 0.0f;
    if (stack0_8__ > stack1_5__) goto IL_00e9;
    frame__.stack0_0__ = this__;
    stack1_5__ = 3.2f;
    frame__.stack1_8__ = il2c_box(&stack1_5__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0152:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_9__ = frame__.stack1_3__->player;
    frame__.stack2_1__ = frame__.local1__;
    frame__.stack2_2__ = frame__.stack2_1__->payphone;
    stack2_3__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_2__);
    stack3_0__ = 24.0f;
    stack2_3__ = stack2_3__ - stack3_0__;
    stack3_1__ = 0;
    stack4_0__ = 1.0f;
    stack5_0__ = 0;
    frame__.stack1_10__ = Celeste_Player_DummyWalkTo__System_Single_System_Boolean_System_Single_System_Boolean(frame__.stack1_9__, stack2_3__, (bool)stack3_1__, stack4_0__, (bool)stack5_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_018b:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 1.5f;
    frame__.stack1_11__ = il2c_box(&stack1_5__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01ab:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->player;
    stack1_0__ = -1;
    frame__.stack0_4__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 1.5f;
    frame__.stack1_12__ = il2c_box(&stack1_5__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_12__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01d7:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    frame__.stack0_4__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.25f;
    frame__.stack1_13__ = il2c_box(&stack1_5__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_13__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 7;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0203:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_9__ = frame__.stack1_3__->player;
    frame__.stack2_1__ = frame__.local1__;
    frame__.stack2_2__ = frame__.stack2_1__->payphone;
    stack2_3__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_2__);
    stack3_0__ = 4.0f;
    stack2_3__ = stack2_3__ - stack3_0__;
    stack3_1__ = 0;
    stack4_0__ = 1.0f;
    stack5_0__ = 0;
    frame__.stack1_10__ = Celeste_Player_DummyWalkTo__System_Single_System_Boolean_System_Single_System_Boolean(frame__.stack1_9__, stack2_3__, (bool)stack3_1__, stack4_0__, (bool)stack5_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 8;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_023c:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 1.5f;
    frame__.stack1_14__ = il2c_box(&stack1_5__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_14__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 9;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_025d:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack2_4__ = this__;
    frame__.stack2_5__ = frame__.stack2_4__->__8__1;
    stack3_2__ = (intptr_t)Celeste_CS02_DreamingPhonecall___c__DisplayClass6_0__Cutscene_b__0;
    frame__.stack2_6__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_5__, stack3_2__);
    stack3_0__ = 0.43f;
    stack4_1__ = 1;
    frame__.stack1_15__ = Monocle_Alarm_Create__Monocle_Alarm_AlarmMode_System_Action_System_Single_System_Boolean((Monocle_Alarm_AlarmMode)stack1_0__, frame__.stack2_6__, stack3_0__, (bool)stack4_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_15__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->player;
    stack1_0__ = 0;
    frame__.stack0_4__->Visible = (bool)stack1_0__;
    frame__.stack0_9__ = Scan_string1389__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_9__ = frame__.stack1_3__->player;
    stack1_16__ = frame__.stack1_9__->Position;
    frame__.stack0_10__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_9__, stack1_16__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_17__ = frame__.stack1_3__->payphone;
    frame__.stack1_18__ = frame__.stack1_17__->Sprite;
    frame__.stack2_7__ = Scan_string1390__;
    stack3_1__ = 0;
    frame__.stack1_10__ = Monocle_Sprite_PlayRoutine__System_String_System_Boolean(frame__.stack1_18__, frame__.stack2_7__, (bool)stack3_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 10;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_02cf:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 1.0f;
    frame__.stack1_19__ = il2c_box(&stack1_5__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_19__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 11;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_02f0:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->__8__1;
    frame__.stack0_11__ = frame__.stack0_3__->level;
    frame__.stack0_12__ = frame__.stack0_11__->Session;
    stack0_13__ = &frame__.stack0_12__->Area;
    stack0_14__ = stack0_13__->Mode;
    if (stack0_14__ != 0) goto IL_0320;
    frame__.stack0_9__ = Scan_string1391__;
    stack1_0__ = 1;
    stack2_8__ = 1;
    stack0_15__ = Celeste_Audio_SetMusic__System_String_System_Boolean_System_Boolean(frame__.stack0_9__, (bool)stack1_0__, (bool)stack2_8__);
IL_0320:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_16__ = frame__.stack0_2__->payphone;
    frame__.stack0_17__ = frame__.stack0_16__->Sprite;
    frame__.stack1_7__ = Scan_string1392__;
    stack2_8__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_17__, frame__.stack1_7__, (bool)stack2_8__, (bool)stack3_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = Scan_string1393__;
    stack2_8__ = 1;
    frame__.stack2_9__ = il2c_new_array(System_Func_IEnumerator_, stack2_8__);
    frame__.stack3_3__ = frame__.stack2_9__;
    stack4_1__ = 0;
    frame__.stack5_1__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS02_DreamingPhonecall_ShowShadowMadeline;
    frame__.stack5_2__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_1__, stack6_0__);
    il2c_array_item(frame__.stack3_3__, System_Func_IEnumerator_*, stack4_1__) = frame__.stack5_2__;
    frame__.stack1_10__ = Celeste_Textbox_Say__System_String_System_Array__System_Func_IEnumerator_(frame__.stack1_7__, frame__.stack2_9__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 12;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0366:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_18__ = frame__.stack0_2__->evil;
    if (frame__.stack0_18__ == NULL) goto IL_03d1;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->__8__1;
    frame__.stack0_11__ = frame__.stack0_3__->level;
    frame__.stack0_12__ = frame__.stack0_11__->Session;
    stack0_13__ = &frame__.stack0_12__->Area;
    stack0_14__ = stack0_13__->Mode;
    if (stack0_14__ != 0) goto IL_039e;
    frame__.stack0_9__ = Scan_string1394__;
    stack1_0__ = 1;
    stack2_8__ = 1;
    stack0_15__ = Celeste_Audio_SetMusic__System_String_System_Boolean_System_Boolean(frame__.stack0_9__, (bool)stack1_0__, (bool)stack2_8__);
IL_039e:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_18__ = frame__.stack0_2__->evil;
    Celeste_BadelineDummy_Vanish(frame__.stack0_18__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_20__ = NULL;
    frame__.stack0_2__->evil = (Celeste_BadelineDummy*)stack1_20__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 1.0f;
    frame__.stack1_21__ = il2c_box(&stack1_5__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_21__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 13;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_03ca:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_03d1:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_10__ = Celeste_CS02_DreamingPhonecall_WireFalls(frame__.stack1_3__);
    stack2_8__ = 1;
    frame__.stack1_22__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_22__, frame__.stack1_10__, (bool)stack2_8__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_22__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_16__ = frame__.stack0_2__->payphone;
    stack1_0__ = 1;
    frame__.stack0_16__->Broken = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->__8__1;
    frame__.stack0_11__ = frame__.stack0_3__->level;
    stack1_5__ = 0.2f;
    Celeste_Level_Shake__System_Single(frame__.stack0_11__, stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->__8__1;
    stack1_5__ = 16.0f;
    stack2_3__ = -28.0f;
    memset(&stack1_16__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_16__, stack1_5__, stack2_3__);
    stack2_10__ = Microsoft_Xna_Framework_Color_get_White();
    stack3_0__ = 0.0f;
    stack4_1__ = 32;
    stack5_0__ = 48;
    frame__.stack1_23__ = il2c_get_uninitialized_object(Celeste_VertexLight);
    Celeste_VertexLight__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Int32_System_Int32(frame__.stack1_23__, stack1_16__, stack2_10__, stack3_0__, stack4_1__, stack5_0__);
    frame__.stack0_3__->light = frame__.stack1_23__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_16__ = frame__.stack0_2__->payphone;
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->__8__1;
    frame__.stack1_23__ = frame__.stack1_1__->light;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_16__, (Monocle_Component*)frame__.stack1_23__);
    stack0_1__ = 1;
    stack1_20__ = NULL;
    stack2_3__ = 2.0f;
    stack3_1__ = 1;
    frame__.stack0_19__ = Monocle_Tween_Create__Monocle_Tween_TweenMode_Monocle_Ease_Easer_System_Single_System_Boolean((Monocle_Tween_TweenMode)stack0_1__, (Monocle_Ease_Easer*)stack1_20__, stack2_3__, (bool)stack3_1__);
    frame__.tween = frame__.stack0_19__;
    frame__.stack0_19__ = frame__.tween;
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->__8__1;
    stack2_11__ = (intptr_t)Celeste_CS02_DreamingPhonecall___c__DisplayClass6_0__Cutscene_b__1__Monocle_Tween;
    frame__.stack1_24__ = il2c_new_delegate(System_Action_Tween_, (System_Object*)frame__.stack1_1__, stack2_11__);
    frame__.stack0_19__->OnUpdate = frame__.stack1_24__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_25__ = frame__.tween;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_25__);
    frame__.stack0_9__ = Scan_string1395__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_17__ = frame__.stack1_3__->payphone;
    stack1_16__ = frame__.stack1_17__->Position;
    frame__.stack0_10__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_9__, stack1_16__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_17__ = frame__.stack1_3__->payphone;
    frame__.stack1_18__ = frame__.stack1_17__->Sprite;
    frame__.stack2_7__ = Scan_string1396__;
    stack3_1__ = 0;
    frame__.stack1_10__ = Monocle_Sprite_PlayRoutine__System_String_System_Boolean(frame__.stack1_18__, frame__.stack2_7__, (bool)stack3_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 14;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_04af:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.4f;
    frame__.stack1_26__ = il2c_box(&stack1_5__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_26__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 15;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_04d0:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_17__ = frame__.stack1_3__->payphone;
    frame__.stack1_18__ = frame__.stack1_17__->Sprite;
    frame__.stack2_7__ = Scan_string1397__;
    stack3_1__ = 0;
    frame__.stack1_10__ = Monocle_Sprite_PlayRoutine__System_String_System_Boolean(frame__.stack1_18__, frame__.stack2_7__, (bool)stack3_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 16;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_04fd:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_16__ = frame__.stack0_2__->payphone;
    frame__.stack0_17__ = frame__.stack0_16__->Sprite;
    frame__.stack1_7__ = Scan_string1398__;
    stack2_8__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_17__, frame__.stack1_7__, (bool)stack2_8__, (bool)stack3_1__);
    frame__.stack0_0__ = this__;
    stack1_5__ = 1.2f;
    frame__.stack1_27__ = il2c_box(&stack1_5__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_27__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 17;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0535:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->__8__1;
    frame__.stack0_11__ = frame__.stack0_3__->level;
    Celeste_Level_EndCutscene(frame__.stack0_11__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->__8__1;
    frame__.stack0_11__ = frame__.stack0_3__->level;
    stack1_0__ = 0;
    frame__.stack2_4__ = this__;
    frame__.stack2_5__ = frame__.stack2_4__->__8__1;
    stack3_2__ = (intptr_t)Celeste_CS02_DreamingPhonecall___c__DisplayClass6_0__Cutscene_b__2;
    frame__.stack2_6__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_5__, stack3_2__);
    frame__.stack0_20__ = il2c_get_uninitialized_object(Celeste_FadeWipe);
    Celeste_FadeWipe__ctor__Monocle_Scene_System_Boolean_System_Action(frame__.stack0_20__, (Monocle_Scene*)frame__.stack0_11__, (bool)stack1_0__, frame__.stack2_6__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS02_DreamingPhonecall.<Cutscene>d__6.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS02_DreamingPhonecall__Cutscene_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS02_DreamingPhonecall__Cutscene_d__6* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS02_DreamingPhonecall__Cutscene_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS02_DreamingPhonecall__Cutscene_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS02_DreamingPhonecall__Cutscene_d__6* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS02_DreamingPhonecall__Cutscene_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS02_DreamingPhonecall.<Cutscene>d__6.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS02_DreamingPhonecall__Cutscene_d__6_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS02_DreamingPhonecall__Cutscene_d__6_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS02_DreamingPhonecall__Cutscene_d__6_System_Collections_IEnumerator_Reset(Celeste_CS02_DreamingPhonecall__Cutscene_d__6* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS02_DreamingPhonecall__Cutscene_d__6_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS02_DreamingPhonecall.<Cutscene>d__6.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS02_DreamingPhonecall__Cutscene_d__6_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS02_DreamingPhonecall__Cutscene_d__6* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS02_DreamingPhonecall__Cutscene_d__6_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS02_DreamingPhonecall__Cutscene_d__6_System_Collections_IEnumerator_get_Current(Celeste_CS02_DreamingPhonecall__Cutscene_d__6* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS02_DreamingPhonecall__Cutscene_d__6_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS02_DreamingPhonecall__Cutscene_d__6_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS02_DreamingPhonecall__Cutscene_d__6, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS02_DreamingPhonecall__Cutscene_d__6_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS02_DreamingPhonecall__Cutscene_d__6_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS02_DreamingPhonecall__Cutscene_d__6, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS02_DreamingPhonecall__Cutscene_d__6_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS02_DreamingPhonecall__Cutscene_d__6_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS02_DreamingPhonecall__Cutscene_d__6_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS02_DreamingPhonecall__Cutscene_d__6_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS02_DreamingPhonecall__Cutscene_d__6, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS02_DreamingPhonecall__Cutscene_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS02_DreamingPhonecall__Cutscene_d__6, "Celeste.CS02_DreamingPhonecall+<Cutscene>d__6", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS02_DreamingPhonecall__Cutscene_d__6), System_Object, 4, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS02_DreamingPhonecall__Cutscene_d__6, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS02_DreamingPhonecall__Cutscene_d__6, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS02_DreamingPhonecall__Cutscene_d__6, level)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS02_DreamingPhonecall__Cutscene_d__6, __8__1)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS02_DreamingPhonecall__Cutscene_d__6, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS02_DreamingPhonecall__Cutscene_d__6, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS02_DreamingPhonecall__Cutscene_d__6, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS02_DreamingPhonecall

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS02_DreamingPhonecall.<ShowShadowMadeline>d__7

extern /* public sealed */ void Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7__ctor__System_Int32(Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7_System_IDisposable_Dispose(Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7* this__);
extern /* private sealed */ System_Object* Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7* this__);
extern /* private sealed */ void Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7_System_Collections_IEnumerator_Reset(Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7* this__);
extern /* private sealed */ System_Object* Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7_System_Collections_IEnumerator_get_Current(Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS02_DreamingPhonecall.<ShowShadowMadeline>d__7

///////////////////////////////////////
// [3] Celeste.CS02_DreamingPhonecall.<ShowShadowMadeline>d__7..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7* stack0_0__;
} Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7__ctor__System_Int32(Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS02_DreamingPhonecall.<ShowShadowMadeline>d__7.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7_System_IDisposable_Dispose(Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS02_DreamingPhonecall.<ShowShadowMadeline>d__7.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS02_DreamingPhonecall* local1__;
    Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7* stack0_0__;
    Celeste_CS02_DreamingPhonecall* stack0_2__;
    Celeste_BadelineDummy* stack0_3__;
    Monocle_Scene* stack0_4__;
    Celeste_Payphone* stack0_5__;
    Monocle_Image* stack0_6__;
    Celeste_CS02_DreamingPhonecall* stack1_1__;
    Monocle_Scene* stack1_2__;
    Monocle_Tracker* stack1_3__;
    Celeste_Payphone* stack1_4__;
    Celeste_Level* stack1_5__;
    Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7* stack1_6__;
    System_Collections_IEnumerator* stack1_7__;
    Celeste_BadelineDummy* stack1_9__;
    il2c_boxedtype(System_Single)* stack1_11__;
    Monocle_Image* stack1_12__;
    Monocle_Sprite* stack1_13__;
    il2c_boxedtype(System_Single)* stack1_14__;
    System_String* stack2_3__;
} Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7_MoveNext(Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_8__;
    float stack1_10__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_2__;
    float stack3_0__;
    int32_t stack3_1__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 20 };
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_002e;
    if ((uint32_t)stack0_1__ == 1u) goto IL_008f;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00fc;
    if ((uint32_t)stack0_1__ == 3u) goto IL_0144;
    if ((uint32_t)stack0_1__ == 4u) goto IL_0170;
    if ((uint32_t)stack0_1__ == 5u) goto IL_0190;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack1_3__ = Monocle_Scene_get_Tracker(frame__.stack1_2__);
    frame__.stack1_4__ = Monocle_Tracker_GetEntity_Payphone_(frame__.stack1_3__);
    frame__.stack0_0__->_payphone_5__2 = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack1_5__ = il2c_isinst(frame__.stack1_2__, Celeste_Level);
    frame__.stack0_0__->_level_5__3 = frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack1_5__ = frame__.stack1_6__->_level_5__3;
    stack2_0__ = 240.0f;
    stack3_0__ = 116.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack3_0__ = 2.0f;
    stack4_0__ = 0.5f;
    frame__.stack1_7__ = Celeste_Level_ZoomTo__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(frame__.stack1_5__, stack2_1__, stack3_0__, stack4_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_7__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_008f:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_6__ = this__;
    frame__.stack1_4__ = frame__.stack1_6__->_payphone_5__2;
    stack1_8__ = frame__.stack1_4__->Position;
    stack2_0__ = 32.0f;
    stack3_0__ = -24.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_8__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_8__, stack2_1__);
    frame__.stack1_9__ = il2c_get_uninitialized_object(Celeste_BadelineDummy);
    Celeste_BadelineDummy__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack1_9__, stack1_8__);
    frame__.stack0_2__->evil = frame__.stack1_9__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->evil;
    frame__.stack1_6__ = this__;
    frame__.stack1_5__ = frame__.stack1_6__->_level_5__3;
    stack2_2__ = 0;
    Celeste_BadelineDummy_Appear__Celeste_Level_System_Boolean(frame__.stack0_3__, frame__.stack1_5__, (bool)stack2_2__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_9__ = frame__.stack1_1__->evil;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_4__, (Monocle_Entity*)frame__.stack1_9__);
    frame__.stack0_0__ = this__;
    stack1_10__ = 0.2f;
    frame__.stack1_11__ = il2c_box(&stack1_10__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00fc:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->_payphone_5__2;
    frame__.stack0_6__ = frame__.stack0_5__->Blink;
    frame__.stack1_12__ = frame__.stack0_6__;
    stack1_10__ = Monocle_GraphicsComponent_get_X((Monocle_GraphicsComponent*)frame__.stack1_12__);
    stack2_0__ = 1.0f;
    stack1_10__ = stack1_10__ + stack2_0__;
    Monocle_GraphicsComponent_set_X__System_Single((Monocle_GraphicsComponent*)frame__.stack0_6__, stack1_10__);
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack1_4__ = frame__.stack1_6__->_payphone_5__2;
    frame__.stack1_13__ = frame__.stack1_4__->Sprite;
    frame__.stack2_3__ = Scan_string1399__;
    stack3_1__ = 0;
    frame__.stack1_7__ = Monocle_Sprite_PlayRoutine__System_String_System_Boolean(frame__.stack1_13__, frame__.stack2_3__, (bool)stack3_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_7__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0144:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack1_4__ = frame__.stack1_6__->_payphone_5__2;
    frame__.stack1_13__ = frame__.stack1_4__->Sprite;
    frame__.stack2_3__ = Scan_string1400__;
    stack3_1__ = 0;
    frame__.stack1_7__ = Monocle_Sprite_PlayRoutine__System_String_System_Boolean(frame__.stack1_13__, frame__.stack2_3__, (bool)stack3_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_7__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0170:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_10__ = 1.2f;
    frame__.stack1_14__ = il2c_box(&stack1_10__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_14__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0190:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS02_DreamingPhonecall.<ShowShadowMadeline>d__7.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS02_DreamingPhonecall.<ShowShadowMadeline>d__7.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7_System_Collections_IEnumerator_Reset(Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS02_DreamingPhonecall.<ShowShadowMadeline>d__7.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7_System_Collections_IEnumerator_get_Current(Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7, "Celeste.CS02_DreamingPhonecall+<ShowShadowMadeline>d__7", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7), System_Object, 4, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7, _payphone_5__2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7, _level_5__3)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS02_DreamingPhonecall

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS02_DreamingPhonecall.<WireFalls>d__8

extern /* public sealed */ void Celeste_CS02_DreamingPhonecall__WireFalls_d__8__ctor__System_Int32(Celeste_CS02_DreamingPhonecall__WireFalls_d__8* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS02_DreamingPhonecall__WireFalls_d__8_System_IDisposable_Dispose(Celeste_CS02_DreamingPhonecall__WireFalls_d__8* this__);
extern /* private sealed */ System_Object* Celeste_CS02_DreamingPhonecall__WireFalls_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS02_DreamingPhonecall__WireFalls_d__8* this__);
extern /* private sealed */ void Celeste_CS02_DreamingPhonecall__WireFalls_d__8_System_Collections_IEnumerator_Reset(Celeste_CS02_DreamingPhonecall__WireFalls_d__8* this__);
extern /* private sealed */ System_Object* Celeste_CS02_DreamingPhonecall__WireFalls_d__8_System_Collections_IEnumerator_get_Current(Celeste_CS02_DreamingPhonecall__WireFalls_d__8* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS02_DreamingPhonecall.<WireFalls>d__8

///////////////////////////////////////
// [3] Celeste.CS02_DreamingPhonecall.<WireFalls>d__8..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS02_DreamingPhonecall__WireFalls_d__8__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS02_DreamingPhonecall__WireFalls_d__8* stack0_0__;
} Celeste_CS02_DreamingPhonecall__WireFalls_d__8__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS02_DreamingPhonecall__WireFalls_d__8__ctor__System_Int32(Celeste_CS02_DreamingPhonecall__WireFalls_d__8* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS02_DreamingPhonecall__WireFalls_d__8__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS02_DreamingPhonecall.<WireFalls>d__8.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS02_DreamingPhonecall__WireFalls_d__8_System_IDisposable_Dispose(Celeste_CS02_DreamingPhonecall__WireFalls_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS02_DreamingPhonecall.<WireFalls>d__8.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS02_DreamingPhonecall__WireFalls_d__8_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS02_DreamingPhonecall* local1__;
    Celeste_CS02_DreamingPhonecall__WireFalls_d__8* stack0_0__;
    Celeste_CS02_DreamingPhonecall* stack0_2__;
    Celeste_Wire* stack0_3__;
    il2c_boxedtype(System_Single)* stack1_2__;
    Celeste_CS02_DreamingPhonecall* stack1_3__;
    Monocle_Scene* stack1_4__;
    Monocle_EntityList* stack1_5__;
    Celeste_Wire* stack1_6__;
    Celeste_Level* stack1_8__;
    Celeste_CS02_DreamingPhonecall__WireFalls_d__8* stack1_9__;
} Celeste_CS02_DreamingPhonecall__WireFalls_d__8_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS02_DreamingPhonecall__WireFalls_d__8_MoveNext(Celeste_CS02_DreamingPhonecall__WireFalls_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);
    Microsoft_Xna_Framework_Vector2 begin;
    memset(&begin, 0x00, sizeof begin);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Monocle_SimpleCurve* stack0_4__;
    Microsoft_Xna_Framework_Vector2* stack0_5__;
    float stack0_6__;
    Microsoft_Xna_Framework_Vector2 stack0_7__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_7__;
    Microsoft_Xna_Framework_Rectangle stack1_10__;
    Microsoft_Xna_Framework_Rectangle* stack1_11__;
    untyped_ptr stack1_12__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS02_DreamingPhonecall__WireFalls_d__8_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_0042;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0126;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.5f;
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
    frame__.stack1_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_3__);
    frame__.stack1_5__ = Monocle_Scene_get_Entities(frame__.stack1_4__);
    frame__.stack1_6__ = Monocle_EntityList_FindFirst_Wire_(frame__.stack1_5__);
    frame__.stack0_0__->_wire_5__2 = frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_7__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_0__->_speed_5__3 = stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_8__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack1_3__);
    frame__.stack0_0__->_level_5__4 = frame__.stack1_8__;
    goto IL_012d;
IL_007b:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_wire_5__2;
    stack0_4__ = &frame__.stack0_3__->Curve;
    stack0_5__ = &stack0_4__->Begin;
    stack0_6__ = stack0_5__->X;
    frame__.stack1_9__ = this__;
    frame__.stack1_8__ = frame__.stack1_9__->_level_5__4;
    stack1_10__ = Celeste_Level_get_Bounds(frame__.stack1_8__);
    bounds = stack1_10__;
    stack1_11__ = &bounds;
    stack1_0__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack1_11__);
    stack1_1__ = (float)stack1_0__;
    if (!(stack0_6__ < stack1_1__)) goto IL_0138;
    frame__.stack0_0__ = this__;
    frame__.stack1_9__ = this__;
    stack1_7__ = frame__.stack1_9__->_speed_5__3;
    stack2_0__ = 0.7f;
    stack3_0__ = 1.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack3_0__ = 200.0f;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_1__, stack3_0__);
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_1__, stack3_0__);
    stack1_7__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_7__, stack2_1__);
    frame__.stack0_0__->_speed_5__3 = stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_wire_5__2;
    stack0_4__ = &frame__.stack0_3__->Curve;
    stack0_7__ = stack0_4__->Begin;
    begin = stack0_7__;
    stack0_7__ = begin;
    frame__.stack1_9__ = this__;
    stack1_7__ = frame__.stack1_9__->_speed_5__3;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_7__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_7__, stack2_0__);
    stack0_7__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_7__, stack1_7__);
    begin = stack0_7__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_wire_5__2;
    stack0_4__ = &frame__.stack0_3__->Curve;
    stack1_7__ = begin;
    stack0_4__->Begin = stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_12__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_12__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0126:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_012d:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_wire_5__2;
    if (frame__.stack0_3__ != NULL) goto IL_007b;
IL_0138:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS02_DreamingPhonecall.<WireFalls>d__8.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS02_DreamingPhonecall__WireFalls_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS02_DreamingPhonecall__WireFalls_d__8* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS02_DreamingPhonecall__WireFalls_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS02_DreamingPhonecall__WireFalls_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS02_DreamingPhonecall__WireFalls_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS02_DreamingPhonecall__WireFalls_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS02_DreamingPhonecall.<WireFalls>d__8.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS02_DreamingPhonecall__WireFalls_d__8_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS02_DreamingPhonecall__WireFalls_d__8_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS02_DreamingPhonecall__WireFalls_d__8_System_Collections_IEnumerator_Reset(Celeste_CS02_DreamingPhonecall__WireFalls_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS02_DreamingPhonecall__WireFalls_d__8_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS02_DreamingPhonecall.<WireFalls>d__8.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS02_DreamingPhonecall__WireFalls_d__8_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS02_DreamingPhonecall__WireFalls_d__8* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS02_DreamingPhonecall__WireFalls_d__8_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS02_DreamingPhonecall__WireFalls_d__8_System_Collections_IEnumerator_get_Current(Celeste_CS02_DreamingPhonecall__WireFalls_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS02_DreamingPhonecall__WireFalls_d__8_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS02_DreamingPhonecall__WireFalls_d__8_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS02_DreamingPhonecall__WireFalls_d__8, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS02_DreamingPhonecall__WireFalls_d__8_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS02_DreamingPhonecall__WireFalls_d__8_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS02_DreamingPhonecall__WireFalls_d__8, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS02_DreamingPhonecall__WireFalls_d__8_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS02_DreamingPhonecall__WireFalls_d__8_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS02_DreamingPhonecall__WireFalls_d__8_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS02_DreamingPhonecall__WireFalls_d__8_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS02_DreamingPhonecall__WireFalls_d__8, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS02_DreamingPhonecall__WireFalls_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS02_DreamingPhonecall__WireFalls_d__8, "Celeste.CS02_DreamingPhonecall+<WireFalls>d__8", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS02_DreamingPhonecall__WireFalls_d__8), System_Object, 5, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS02_DreamingPhonecall__WireFalls_d__8, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS02_DreamingPhonecall__WireFalls_d__8, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS02_DreamingPhonecall__WireFalls_d__8, _wire_5__2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS02_DreamingPhonecall__WireFalls_d__8, Microsoft_Xna_Framework_Vector2, _speed_5__3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS02_DreamingPhonecall__WireFalls_d__8, _level_5__4)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS02_DreamingPhonecall__WireFalls_d__8, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS02_DreamingPhonecall__WireFalls_d__8, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS02_DreamingPhonecall__WireFalls_d__8, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
