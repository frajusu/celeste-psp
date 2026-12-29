// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS00_Ending

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS00_Ending

extern /* private */ System_Collections_IEnumerator* Celeste_CS00_Ending_Cutscene__Celeste_Level(Celeste_CS00_Ending* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS00_Ending_WaitFor__System_Single(Celeste_CS00_Ending* this__, float time);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS00_Ending

///////////////////////////////////////
// [3] Celeste.CS00_Ending..ctor(Celeste.Player,Celeste.BirdNPC,Celeste.Bridge)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS00_Ending__ctor__Celeste_Player_Celeste_BirdNPC_Celeste_Bridge_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS00_Ending* stack0_0__;
    Celeste_Player* stack1_1__;
    Celeste_BirdNPC* stack1_2__;
    Celeste_Bridge* stack1_3__;
} Celeste_CS00_Ending__ctor__Celeste_Player_Celeste_BirdNPC_Celeste_Bridge_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS00_Ending__ctor__Celeste_Player_Celeste_BirdNPC_Celeste_Bridge(Celeste_CS00_Ending* this__, Celeste_Player* player, Celeste_BirdNPC* bird, Celeste_Bridge* bridge)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS00_Ending__ctor__Celeste_Player_Celeste_BirdNPC_Celeste_Bridge_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    stack2_0__ = 1;
    Celeste_CutsceneEntity__ctor__System_Boolean_System_Boolean((Celeste_CutsceneEntity*)frame__.stack0_0__, (bool)stack1_0__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = player;
    frame__.stack0_0__->player = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = bird;
    frame__.stack0_0__->bird = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = bridge;
    frame__.stack0_0__->bridge = frame__.stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS00_Ending.OnBegin(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS00_Ending_OnBegin__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS00_Ending* stack0_0__;
    Celeste_CS00_Ending* stack1_0__;
    System_Collections_IEnumerator* stack1_1__;
    Monocle_Coroutine* stack1_2__;
    Celeste_Level* stack2_0__;
} Celeste_CS00_Ending_OnBegin__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS00_Ending_OnBegin__Celeste_Level(Celeste_CS00_Ending* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS00_Ending_OnBegin__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = level;
    frame__.stack1_1__ = Celeste_CS00_Ending_Cutscene__Celeste_Level(frame__.stack1_0__, frame__.stack2_0__);
    stack2_1__ = 1;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_2__, frame__.stack1_1__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS00_Ending.Cutscene(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS00_Ending_Cutscene__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS00_Ending__Cutscene_d__8* stack0_1__;
    Celeste_CS00_Ending__Cutscene_d__8* stack1_0__;
    Celeste_CS00_Ending* stack2_0__;
    Celeste_Level* stack2_1__;
} Celeste_CS00_Ending_Cutscene__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS00_Ending_Cutscene__Celeste_Level(Celeste_CS00_Ending* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS00_Ending_Cutscene__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS00_Ending__Cutscene_d__8);
    Celeste_CS00_Ending__Cutscene_d__8__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = level;
    frame__.stack1_0__->level = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS00_Ending__Cutscene_d__8, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS00_Ending.WaitFor(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS00_Ending_WaitFor__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS00_Ending__WaitFor_d__9* stack0_1__;
    Celeste_CS00_Ending__WaitFor_d__9* stack1_0__;
} Celeste_CS00_Ending_WaitFor__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS00_Ending_WaitFor__System_Single(Celeste_CS00_Ending* this__, float time)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS00_Ending_WaitFor__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS00_Ending__WaitFor_d__9);
    Celeste_CS00_Ending__WaitFor_d__9__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = time;
    frame__.stack1_0__->time = stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS00_Ending__WaitFor_d__9, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS00_Ending.OnEnd(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS00_Ending_OnEnd__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Snow* snow;
    Celeste_Snow* snow2;
    Celeste_HiresSnow* local3__;
    Celeste_PrologueEndingText* local4__;
    Celeste_CS00_Ending* stack0_0__;
    Celeste_BirdNPC* stack0_2__;
    Celeste_Player* stack0_3__;
    Monocle_StateMachine* stack0_4__;
    Celeste_PlayerSprite* stack0_5__;
    FMOD_Studio_EventInstance* stack0_6__;
    Celeste_Level* stack0_8__;
    Celeste_HiresSnow* stack0_9__;
    Celeste_BackdropRenderer* stack0_10__;
    Celeste_Snow* stack0_11__;
    Celeste_PrologueEndingText* stack0_12__;
    Monocle_Camera* stack0_13__;
    Monocle_EntityList* stack0_15__;
    Celeste_SpeedrunTimerDisplay* stack0_16__;
    System_String* stack1_3__;
    Celeste_Level* stack1_4__;
    Celeste_HiresSnow* stack1_5__;
    Celeste_CS00_Ending* stack1_6__;
    Celeste_PrologueEndingText* stack1_7__;
    Celeste_CS00_Ending_EndingCutsceneDelay* stack1_10__;
    Celeste_HiresSnow* stack2_2__;
    Celeste_PrologueEndingText* stack2_3__;
    Celeste_HiresSnow* stack3_1__;
    Celeste_PrologueEndingText* stack3_2__;
} Celeste_CS00_Ending_OnEnd__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS00_Ending_OnEnd__Celeste_Level(Celeste_CS00_Ending* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    FMOD_RESULT stack0_7__;
    float stack0_14__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    Microsoft_Xna_Framework_Rectangle stack1_8__;
    Microsoft_Xna_Framework_Rectangle* stack1_9__;
    float stack2_0__;
    int32_t stack2_1__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS00_Ending_OnEnd__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 28 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->WasSkipped;
    if (stack0_1__ == false) goto IL_0163;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->bird;
    if (frame__.stack0_2__ == NULL) goto IL_001f;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->bird;
    stack1_0__ = 0;
    frame__.stack0_2__->Visible = (bool)stack1_0__;
IL_001f:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->player;
    if (frame__.stack0_3__ == NULL) goto IL_0086;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->player;
    stack1_1__ = 2120.0f;
    stack2_0__ = 40.0f;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_1__, stack2_0__);
    frame__.stack0_3__->Position = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->player;
    frame__.stack0_4__ = frame__.stack0_3__->StateMachine;
    stack1_0__ = 11;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_4__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->player;
    stack1_0__ = 0;
    frame__.stack0_3__->DummyAutoAnimate = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->player;
    frame__.stack0_5__ = frame__.stack0_3__->Sprite;
    frame__.stack1_3__ = Scan_string1370__;
    stack2_1__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_5__, frame__.stack1_3__, (bool)stack2_1__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->player;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_3__->Speed = stack1_2__;
IL_0086:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->keyOffed;
    if (stack0_1__ != false) goto IL_0099;
    frame__.stack0_6__ = Celeste_Audio_get_CurrentMusicEventInstance();
    stack0_7__ = FMOD_Studio_EventInstance_triggerCue(frame__.stack0_6__);
IL_0099:
    frame__.stack0_8__ = level;
    frame__.stack0_9__ = frame__.stack0_8__->HiresSnow;
    if (frame__.stack0_9__ != NULL) goto IL_00ba;
    frame__.stack0_8__ = level;
    frame__.stack1_4__ = level;
    stack2_0__ = 0.45f;
    frame__.stack2_2__ = il2c_get_uninitialized_object(Celeste_HiresSnow);
    Celeste_HiresSnow__ctor__System_Single(frame__.stack2_2__, stack2_0__);
    frame__.stack3_1__ = frame__.stack2_2__;
    frame__.local3__ = frame__.stack3_1__;
    frame__.stack1_4__->HiresSnow = frame__.stack2_2__;
    frame__.stack1_5__ = frame__.local3__;
    Monocle_Scene_Add__Monocle_Renderer((Monocle_Scene*)frame__.stack0_8__, (Monocle_Renderer*)frame__.stack1_5__);
IL_00ba:
    frame__.stack0_8__ = level;
    frame__.stack0_9__ = frame__.stack0_8__->HiresSnow;
    stack1_1__ = 1.0f;
    frame__.stack0_9__->Alpha = stack1_1__;
    frame__.stack0_8__ = level;
    frame__.stack0_10__ = frame__.stack0_8__->Background;
    frame__.stack0_11__ = Celeste_BackdropRenderer_Get_Snow_(frame__.stack0_10__);
    frame__.snow = frame__.stack0_11__;
    frame__.stack0_11__ = frame__.snow;
    if (frame__.stack0_11__ == NULL) goto IL_00e4;
    frame__.stack0_11__ = frame__.snow;
    stack1_1__ = 0.0f;
    frame__.stack0_11__->Alpha = stack1_1__;
IL_00e4:
    frame__.stack0_8__ = level;
    frame__.stack0_10__ = frame__.stack0_8__->Foreground;
    frame__.stack0_11__ = Celeste_BackdropRenderer_Get_Snow_(frame__.stack0_10__);
    frame__.snow2 = frame__.stack0_11__;
    frame__.stack0_11__ = frame__.snow2;
    if (frame__.stack0_11__ == NULL) goto IL_00fe;
    frame__.stack0_11__ = frame__.snow2;
    stack1_1__ = 0.0f;
    frame__.stack0_11__->Alpha = stack1_1__;
IL_00fe:
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->endingText;
    if (frame__.stack0_12__ == NULL) goto IL_0112;
    frame__.stack0_8__ = level;
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = frame__.stack1_6__->endingText;
    Monocle_Scene_Remove__Monocle_Entity((Monocle_Scene*)frame__.stack0_8__, (Monocle_Entity*)frame__.stack1_7__);
IL_0112:
    frame__.stack0_8__ = level;
    frame__.stack1_6__ = this__;
    stack2_1__ = 1;
    frame__.stack2_3__ = il2c_get_uninitialized_object(Celeste_PrologueEndingText);
    Celeste_PrologueEndingText__ctor__System_Boolean(frame__.stack2_3__, (bool)stack2_1__);
    frame__.stack3_2__ = frame__.stack2_3__;
    frame__.local4__ = frame__.stack3_2__;
    frame__.stack1_6__->endingText = frame__.stack2_3__;
    frame__.stack1_7__ = frame__.local4__;
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_8__, (Monocle_Entity*)frame__.stack1_7__);
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->endingText;
    stack1_1__ = 960.0f;
    stack2_0__ = 540.0f;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_1__, stack2_0__);
    frame__.stack0_12__->Position = stack1_2__;
    frame__.stack0_8__ = level;
    frame__.stack0_13__ = frame__.stack0_8__->Camera;
    frame__.stack1_4__ = level;
    stack1_8__ = Celeste_Level_get_Bounds(frame__.stack1_4__);
    bounds = stack1_8__;
    stack1_9__ = &bounds;
    stack1_0__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack1_9__);
    stack2_1__ = 3900;
    stack1_0__ = stack1_0__ - stack2_1__;
    stack1_1__ = (float)stack1_0__;
    Monocle_Camera_set_Y__System_Single(frame__.stack0_13__, stack1_1__);
IL_0163:
    stack0_14__ = 1.0f;
    *Monocle_Engine_TimeRate_REF__ = stack0_14__;
    frame__.stack0_8__ = level;
    stack1_0__ = 1;
    frame__.stack0_8__->PauseLock = (bool)stack1_0__;
    frame__.stack0_8__ = level;
    frame__.stack0_15__ = Monocle_Scene_get_Entities((Monocle_Scene*)frame__.stack0_8__);
    frame__.stack0_16__ = Monocle_EntityList_FindFirst_SpeedrunTimerDisplay_(frame__.stack0_15__);
    stack1_1__ = 10.0f;
    frame__.stack0_16__->CompleteTimer = stack1_1__;
    frame__.stack0_8__ = level;
    frame__.stack1_10__ = il2c_get_uninitialized_object(Celeste_CS00_Ending_EndingCutsceneDelay);
    Celeste_CS00_Ending_EndingCutsceneDelay__ctor(frame__.stack1_10__);
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_8__, (Monocle_Entity*)frame__.stack1_10__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_CS00_Ending_VTABLE_DECL__ Celeste_CS00_Ending_VTABLE__ = {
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
    (void (*)(void*, Celeste_Level*))Celeste_CS00_Ending_OnBegin__Celeste_Level,
    (void (*)(void*, Celeste_Level*))Celeste_CS00_Ending_OnEnd__Celeste_Level,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_CS00_Ending_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS00_Ending, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_CS00_Ending_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS00_Ending, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS00_Ending, "Celeste.CS00_Ending", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS00_Ending), Celeste_CutsceneEntity, 4, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS00_Ending, player)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS00_Ending, bird)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS00_Ending, bridge)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS00_Ending, endingText)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS00_Ending, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS00_Ending, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS00_Ending.EndingCutsceneDelay

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS00_Ending.EndingCutsceneDelay.<Routine>d__1

extern /* public sealed */ void Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1__ctor__System_Int32(Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1_System_IDisposable_Dispose(Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1* this__);
extern /* private sealed */ System_Object* Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1* this__);
extern /* private sealed */ void Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1_System_Collections_IEnumerator_Reset(Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1* this__);
extern /* private sealed */ System_Object* Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1_System_Collections_IEnumerator_get_Current(Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS00_Ending.EndingCutsceneDelay.<Routine>d__1

///////////////////////////////////////
// [3] Celeste.CS00_Ending.EndingCutsceneDelay.<Routine>d__1..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1* stack0_0__;
} Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1__ctor__System_Int32(Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS00_Ending.EndingCutsceneDelay.<Routine>d__1.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1_System_IDisposable_Dispose(Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS00_Ending.EndingCutsceneDelay.<Routine>d__1.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS00_Ending_EndingCutsceneDelay* local1__;
    Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1* stack0_0__;
    Celeste_CS00_Ending_EndingCutsceneDelay* stack0_2__;
    Monocle_Scene* stack0_3__;
    Celeste_Level* stack0_4__;
    Celeste_ScreenWipe* stack0_5__;
    il2c_boxedtype(System_Single)* stack1_2__;
} Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1_MoveNext(Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1* this__)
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

    Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if (stack0_1__ == 0) goto IL_0017;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_0037;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 3.0f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0037:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_4__ = il2c_isinst(frame__.stack0_3__, Celeste_Level);
    stack1_0__ = 0;
    stack2_0__ = 0;
    stack3_0__ = 0;
    frame__.stack0_5__ = Celeste_Level_CompleteArea__System_Boolean_System_Boolean_System_Boolean(frame__.stack0_4__, (bool)stack1_0__, (bool)stack2_0__, (bool)stack3_0__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS00_Ending.EndingCutsceneDelay.<Routine>d__1.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS00_Ending.EndingCutsceneDelay.<Routine>d__1.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1_System_Collections_IEnumerator_Reset(Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS00_Ending.EndingCutsceneDelay.<Routine>d__1.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1_System_Collections_IEnumerator_get_Current(Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1, "Celeste.CS00_Ending+EndingCutsceneDelay+<Routine>d__1", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS00_Ending

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS00_Ending.EndingCutsceneDelay

extern /* public */ void Celeste_CS00_Ending_EndingCutsceneDelay__ctor(Celeste_CS00_Ending_EndingCutsceneDelay* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS00_Ending_EndingCutsceneDelay_Routine(Celeste_CS00_Ending_EndingCutsceneDelay* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS00_Ending.EndingCutsceneDelay

///////////////////////////////////////
// [3] Celeste.CS00_Ending.EndingCutsceneDelay..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS00_Ending_EndingCutsceneDelay__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS00_Ending_EndingCutsceneDelay* stack0_0__;
    Celeste_CS00_Ending_EndingCutsceneDelay* stack1_0__;
    System_Collections_IEnumerator* stack1_1__;
    Monocle_Coroutine* stack1_2__;
} Celeste_CS00_Ending_EndingCutsceneDelay__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS00_Ending_EndingCutsceneDelay__ctor(Celeste_CS00_Ending_EndingCutsceneDelay* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS00_Ending_EndingCutsceneDelay__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Celeste_CS00_Ending_EndingCutsceneDelay_Routine(frame__.stack1_0__);
    stack2_0__ = 1;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_2__, frame__.stack1_1__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS00_Ending.EndingCutsceneDelay.Routine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS00_Ending_EndingCutsceneDelay_Routine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1* stack0_1__;
    Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1* stack1_0__;
    Celeste_CS00_Ending_EndingCutsceneDelay* stack2_0__;
} Celeste_CS00_Ending_EndingCutsceneDelay_Routine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS00_Ending_EndingCutsceneDelay_Routine(Celeste_CS00_Ending_EndingCutsceneDelay* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS00_Ending_EndingCutsceneDelay_Routine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1);
    Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1, frame__.stack0_1__));
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as Monocle.Entity)

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_CS00_Ending_EndingCutsceneDelay_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS00_Ending_EndingCutsceneDelay, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_CS00_Ending_EndingCutsceneDelay_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS00_Ending_EndingCutsceneDelay, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS00_Ending_EndingCutsceneDelay, "Celeste.CS00_Ending+EndingCutsceneDelay", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS00_Ending_EndingCutsceneDelay), Monocle_Entity, 0, 2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS00_Ending_EndingCutsceneDelay, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS00_Ending_EndingCutsceneDelay, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS00_Ending

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS00_Ending.<Cutscene>d__8

extern /* public sealed */ void Celeste_CS00_Ending__Cutscene_d__8__ctor__System_Int32(Celeste_CS00_Ending__Cutscene_d__8* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS00_Ending__Cutscene_d__8_System_IDisposable_Dispose(Celeste_CS00_Ending__Cutscene_d__8* this__);
extern /* private sealed */ System_Object* Celeste_CS00_Ending__Cutscene_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS00_Ending__Cutscene_d__8* this__);
extern /* private sealed */ void Celeste_CS00_Ending__Cutscene_d__8_System_Collections_IEnumerator_Reset(Celeste_CS00_Ending__Cutscene_d__8* this__);
extern /* private sealed */ System_Object* Celeste_CS00_Ending__Cutscene_d__8_System_Collections_IEnumerator_get_Current(Celeste_CS00_Ending__Cutscene_d__8* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS00_Ending.<Cutscene>d__8

///////////////////////////////////////
// [3] Celeste.CS00_Ending.<Cutscene>d__8..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS00_Ending__Cutscene_d__8__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS00_Ending__Cutscene_d__8* stack0_0__;
} Celeste_CS00_Ending__Cutscene_d__8__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS00_Ending__Cutscene_d__8__ctor__System_Int32(Celeste_CS00_Ending__Cutscene_d__8* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS00_Ending__Cutscene_d__8__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS00_Ending.<Cutscene>d__8.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS00_Ending__Cutscene_d__8_System_IDisposable_Dispose(Celeste_CS00_Ending__Cutscene_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS00_Ending.<Cutscene>d__8.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS00_Ending__Cutscene_d__8_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS00_Ending* local1__;
    Celeste_HiresSnow* local3__;
    Celeste_CS00_Ending__Cutscene_d__8* stack0_0__;
    Celeste_CS00_Ending* stack0_2__;
    Celeste_Bridge* stack0_4__;
    Celeste_Level* stack0_5__;
    il2c_arraytype(Monocle_MInput_GamePadData)* stack0_6__;
    Monocle_MInput_GamePadData* stack0_7__;
    Celeste_Player* stack0_8__;
    Monocle_StateMachine* stack0_9__;
    Celeste_BirdNPC* stack0_10__;
    Monocle_Sprite* stack0_11__;
    System_String* stack0_12__;
    FMOD_Studio_EventInstance* stack0_13__;
    Monocle_VirtualButton* stack0_15__;
    Monocle_Scene* stack0_17__;
    Celeste_HiresSnow* stack0_18__;
    Celeste_Session* stack0_19__;
    Monocle_Ease_Easer* stack0_22__;
    Celeste_Snow* stack0_23__;
    Celeste_PrologueEndingText* stack0_24__;
    Monocle_Camera* stack0_25__;
    Celeste_CS00_Ending* stack1_2__;
    System_Collections_IEnumerator* stack1_3__;
    System_String* stack1_4__;
    FMOD_Studio_EventInstance* stack1_5__;
    Celeste_BirdNPC* stack1_6__;
    Celeste_CS00_Ending__Cutscene_d__8* stack1_8__;
    Monocle_Coroutine* stack1_10__;
    il2c_boxedtype(System_Single)* stack1_11__;
    il2c_boxedtype(System_Single)* stack1_12__;
    Celeste_PrologueEndingText* stack1_13__;
    Celeste_Level* stack1_14__;
    Celeste_BackdropRenderer* stack1_15__;
    Celeste_Snow* stack1_16__;
    Celeste_HiresSnow* stack1_17__;
    il2c_boxedtype(System_Single)* stack1_18__;
    Celeste_CS00_Ending* stack2_1__;
    Celeste_BirdNPC* stack2_2__;
    Celeste_BirdTutorialGui* stack2_5__;
    Celeste_HiresSnow* stack2_6__;
    Celeste_CS00_Ending__Cutscene_d__8* stack2_7__;
    Celeste_HiresSnow* stack3_4__;
    Celeste_CS00_Ending__Cutscene_d__8* stack3_5__;
    Monocle_Ease_Easer* stack3_6__;
    System_String* stack4_1__;
    Celeste_CS00_Ending__Cutscene_d__8* stack4_2__;
    il2c_arraytype(System_Object)* stack5_2__;
    il2c_arraytype(System_Object)* stack6_0__;
    il2c_boxedtype(Microsoft_Xna_Framework_Vector2)* stack8_2__;
    System_String* stack8_3__;
    il2c_boxedtype(System_Int32)* stack8_5__;
} Celeste_CS00_Ending__Cutscene_d__8_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS00_Ending__Cutscene_d__8_MoveNext(Celeste_CS00_Ending__Cutscene_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    Microsoft_Xna_Framework_Vector2 aimVector;
    memset(&aimVector, 0x00, sizeof aimVector);
    float num = 0.0f;
    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack0_14__;
    bool stack0_16__;
    Celeste_PlayerInventory* stack0_20__;
    FMOD_RESULT stack0_21__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_7__;
    untyped_ptr stack1_9__;
    Microsoft_Xna_Framework_Rectangle stack1_19__;
    Microsoft_Xna_Framework_Rectangle* stack1_20__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    int32_t stack2_4__;
    int32_t stack3_0__;
    untyped_ptr stack3_1__;
    float stack3_2__;
    Microsoft_Xna_Framework_Vector2 stack3_3__;
    float stack4_0__;
    untyped_ptr stack5_0__;
    int32_t stack5_1__;
    float stack5_3__;
    int32_t stack7_0__;
    float stack8_0__;
    Microsoft_Xna_Framework_Vector2 stack8_1__;
    int32_t stack8_4__;
    float stack9_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS00_Ending__Cutscene_d__8_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_004a;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0063;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0108;
    if ((uint32_t)stack0_1__ == 3u) goto IL_021d;
    if ((uint32_t)stack0_1__ == 4u) goto IL_02a4;
    if ((uint32_t)stack0_1__ == 5u) goto IL_02dc;
    if ((uint32_t)stack0_1__ == 6u) goto IL_0351;
    if ((uint32_t)stack0_1__ == 7u) goto IL_0395;
    if ((uint32_t)stack0_1__ == 8u) goto IL_0423;
    if ((uint32_t)stack0_1__ == 9u) goto IL_0459;
    if ((uint32_t)stack0_1__ == 10u) goto IL_0495;
    if ((uint32_t)stack0_1__ == 11u) goto IL_04c3;
    if ((uint32_t)stack0_1__ == 12u) goto IL_066c;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_004a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_00ba;
IL_0053:
    frame__.stack0_0__ = this__;
    stack1_9__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0063:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_3__ = *Monocle_Engine_TimeRate_REF__;
    stack1_1__ = 0.5f;
    if (!(stack0_3__ < stack1_1__)) goto IL_0089;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->bridge;
    if (frame__.stack0_4__ == NULL) goto IL_0089;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->bridge;
    Celeste_Bridge_StopCollapseLoop(frame__.stack0_4__);
IL_0089:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->level;
    Celeste_Level_StopShake(frame__.stack0_5__);
    frame__.stack0_6__ = Monocle_MInput_get_GamePads();
    stack1_0__ = Celeste_Input_get_Gamepad();
    frame__.stack0_7__ = il2c_array_item(frame__.stack0_6__, Monocle_MInput_GamePadData*, stack1_0__);
    Monocle_MInput_GamePadData_StopRumble(frame__.stack0_7__);
    stack0_3__ = *Monocle_Engine_TimeRate_REF__;
    stack1_1__ = Monocle_Engine_get_RawDeltaTime();
    stack2_0__ = 2.0f;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack0_3__ = stack0_3__ - stack1_1__;
    *Monocle_Engine_TimeRate_REF__ = stack0_3__;
IL_00ba:
    stack0_3__ = *Monocle_Engine_TimeRate_REF__;
    stack1_1__ = 0.0f;
    if (stack0_3__ > stack1_1__) goto IL_0053;
    stack0_3__ = 0.0f;
    *Monocle_Engine_TimeRate_REF__ = stack0_3__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->player;
    frame__.stack0_9__ = frame__.stack0_8__->StateMachine;
    stack1_0__ = 11;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_9__, stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    frame__.stack0_8__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.local1__;
    stack2_0__ = 1.0f;
    frame__.stack1_3__ = Celeste_CS00_Ending_WaitFor__System_Single(frame__.stack1_2__, stack2_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0108:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = Scan_string1371__;
    frame__.stack2_1__ = frame__.local1__;
    frame__.stack2_2__ = frame__.stack2_1__->bird;
    stack2_3__ = frame__.stack2_2__->Position;
    frame__.stack1_5__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack1_4__, stack2_3__);
    frame__.stack0_0__->_instance_5__2 = frame__.stack1_5__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = frame__.stack0_2__->bird;
    stack1_0__ = -1;
    frame__.stack0_10__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = frame__.stack0_2__->bird;
    frame__.stack0_11__ = frame__.stack0_10__->Sprite;
    frame__.stack1_4__ = Scan_string1372__;
    stack2_4__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_11__, frame__.stack1_4__, (bool)stack2_4__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->_percent_5__3 = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_6__ = frame__.stack1_2__->bird;
    stack1_7__ = frame__.stack1_6__->Position;
    frame__.stack0_0__->_from_5__4 = stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_6__ = frame__.stack1_2__->bird;
    stack1_7__ = frame__.stack1_6__->StartPosition;
    frame__.stack0_0__->_to_5__5 = stack1_7__;
    goto IL_0224;
IL_017f:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = frame__.stack0_2__->bird;
    frame__.stack1_8__ = this__;
    stack1_7__ = frame__.stack1_8__->_from_5__4;
    frame__.stack2_7__ = this__;
    stack2_3__ = frame__.stack2_7__->_to_5__5;
    frame__.stack3_5__ = this__;
    stack3_3__ = frame__.stack3_5__->_from_5__4;
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_3__, stack3_3__);
    frame__.stack3_6__ = *Monocle_Ease_QuadOut_REF__;
    frame__.stack4_2__ = this__;
    stack4_0__ = frame__.stack4_2__->_percent_5__3;
    stack3_2__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_6__, stack4_0__);
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_3__, stack3_2__);
    stack1_7__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_7__, stack2_3__);
    frame__.stack0_10__->Position = stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack0_13__ = frame__.stack0_0__->_instance_5__2;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_6__ = frame__.stack1_2__->bird;
    stack1_7__ = frame__.stack1_6__->Position;
    Celeste_Audio_Position__FMOD_Studio_EventInstance_Microsoft_Xna_Framework_Vector2(frame__.stack0_13__, stack1_7__);
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->_percent_5__3;
    stack1_1__ = 0.5f;
    if (!(stack0_3__ > stack1_1__)) goto IL_01f5;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = frame__.stack0_2__->bird;
    frame__.stack0_11__ = frame__.stack0_10__->Sprite;
    frame__.stack1_4__ = Scan_string1218__;
    stack2_4__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_11__, frame__.stack1_4__, (bool)stack2_4__, (bool)stack3_0__);
IL_01f5:
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = this__;
    stack1_1__ = frame__.stack1_8__->_percent_5__3;
    stack2_0__ = Monocle_Engine_get_RawDeltaTime();
    stack3_2__ = 0.5f;
    stack2_0__ = stack2_0__ * stack3_2__;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->_percent_5__3 = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_9__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_021d:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0224:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->_percent_5__3;
    stack1_1__ = 1.0f;
    if (stack0_3__ < stack1_1__) goto IL_017f;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = frame__.stack0_2__->bird;
    frame__.stack1_8__ = this__;
    stack1_7__ = frame__.stack1_8__->_to_5__5;
    frame__.stack0_10__->Position = stack1_7__;
    frame__.stack0_12__ = Scan_string1373__;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_6__ = frame__.stack1_2__->bird;
    stack1_7__ = frame__.stack1_6__->Position;
    frame__.stack0_13__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_12__, stack1_7__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = frame__.stack0_2__->bird;
    stack0_14__ = frame__.stack0_10__->Position;
    stack1_1__ = -1.5707964f;
    stack2_4__ = 12;
    stack3_1__ = NULL;
    Celeste_Dust_Burst__Microsoft_Xna_Framework_Vector2_System_Single_System_Int32_Monocle_ParticleType(stack0_14__, stack1_1__, stack2_4__, (Monocle_ParticleType*)stack3_1__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = frame__.stack0_2__->bird;
    frame__.stack0_11__ = frame__.stack0_10__->Sprite;
    frame__.stack1_4__ = Scan_string776__;
    stack2_4__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_11__, frame__.stack1_4__, (bool)stack2_4__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.local1__;
    stack2_0__ = 0.5f;
    frame__.stack1_3__ = Celeste_CS00_Ending_WaitFor__System_Single(frame__.stack1_2__, stack2_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_02a4:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = frame__.stack0_2__->bird;
    frame__.stack0_11__ = frame__.stack0_10__->Sprite;
    frame__.stack1_4__ = Scan_string1221__;
    stack2_4__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_11__, frame__.stack1_4__, (bool)stack2_4__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.local1__;
    stack2_0__ = 1.1f;
    frame__.stack1_3__ = Celeste_CS00_Ending_WaitFor__System_Single(frame__.stack1_2__, stack2_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_02dc:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_6__ = frame__.stack1_2__->bird;
    frame__.stack2_1__ = frame__.local1__;
    frame__.stack2_2__ = frame__.stack2_1__->bird;
    stack3_2__ = 0.0f;
    stack4_0__ = -16.0f;
    memset(&stack3_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_3__, stack3_2__, stack4_0__);
    frame__.stack4_1__ = Scan_string1374__;
    stack5_0__ = NULL;
    frame__.stack4_1__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack4_1__, (Celeste_Language*)stack5_0__);
    stack5_1__ = 3;
    frame__.stack5_2__ = il2c_new_array(System_Object, stack5_1__);
    frame__.stack6_0__ = frame__.stack5_2__;
    stack7_0__ = 0;
    stack8_0__ = 1.0f;
    stack9_0__ = -1.0f;
    memset(&stack8_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack8_1__, stack8_0__, stack9_0__);
    frame__.stack8_2__ = il2c_box(&stack8_1__, Microsoft_Xna_Framework_Vector2);
    il2c_array_item(frame__.stack6_0__, System_Object*, stack7_0__) = (System_Object*)frame__.stack8_2__;
    frame__.stack6_0__ = frame__.stack5_2__;
    stack7_0__ = 1;
    frame__.stack8_3__ = Scan_string231__;
    il2c_array_item(frame__.stack6_0__, System_Object*, stack7_0__) = (System_Object*)frame__.stack8_3__;
    frame__.stack6_0__ = frame__.stack5_2__;
    stack7_0__ = 2;
    stack8_4__ = 0;
    frame__.stack8_5__ = il2c_box(&stack8_4__, Celeste_BirdTutorialGui_ButtonPrompt);
    il2c_array_item(frame__.stack6_0__, System_Object*, stack7_0__) = (System_Object*)frame__.stack8_5__;
    frame__.stack2_5__ = il2c_get_uninitialized_object(Celeste_BirdTutorialGui);
    Celeste_BirdTutorialGui__ctor__Monocle_Entity_Microsoft_Xna_Framework_Vector2_System_Object_System_Array__System_Object(frame__.stack2_5__, (Monocle_Entity*)frame__.stack2_2__, stack3_3__, (System_Object*)frame__.stack4_1__, frame__.stack5_2__);
    stack3_0__ = 1;
    frame__.stack1_3__ = Celeste_BirdNPC_ShowTutorial__Celeste_BirdTutorialGui_System_Boolean(frame__.stack1_6__, frame__.stack2_5__, (bool)stack3_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0351:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0358:
    stack0_1__ = 1;
    stack0_14__ = Celeste_Input_GetAimVector__Celeste_Facings((Celeste_Facings)stack0_1__);
    aimVector = stack0_14__;
    stack0_14__ = aimVector;
    stack0_3__ = stack0_14__.X;
    stack1_1__ = 0.0f;
    if (!(stack0_3__ > stack1_1__)) goto IL_0385;
    stack0_14__ = aimVector;
    stack0_3__ = stack0_14__.Y;
    stack1_1__ = 0.0f;
    if (!(stack0_3__ < stack1_1__)) goto IL_0385;
    frame__.stack0_15__ = *Celeste_Input_Dash_REF__;
    stack0_16__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_15__);
    if (stack0_16__ != false) goto IL_039e;
IL_0385:
    frame__.stack0_0__ = this__;
    stack1_9__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 7;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0395:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_0358;
IL_039e:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->player;
    frame__.stack0_9__ = frame__.stack0_8__->StateMachine;
    stack1_0__ = 16;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_9__, stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->player;
    stack1_0__ = 0;
    frame__.stack0_8__->Dashes = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->level;
    frame__.stack0_19__ = frame__.stack0_5__->Session;
    stack0_20__ = &frame__.stack0_19__->Inventory;
    stack1_0__ = 1;
    stack0_20__->Dashes = stack1_0__;
    stack0_3__ = 1.0f;
    *Monocle_Engine_TimeRate_REF__ = stack0_3__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->keyOffed = (bool)stack1_0__;
    frame__.stack0_13__ = Celeste_Audio_get_CurrentMusicEventInstance();
    stack0_21__ = FMOD_Studio_EventInstance_triggerCue(frame__.stack0_13__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = frame__.stack0_2__->bird;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_6__ = frame__.stack1_2__->bird;
    frame__.stack1_3__ = Celeste_BirdNPC_HideTutorial(frame__.stack1_6__);
    stack2_4__ = 1;
    frame__.stack1_10__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_10__, frame__.stack1_3__, (bool)stack2_4__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_10__, (Monocle_Component*)frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.25f;
    frame__.stack1_18__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_18__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 8;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0423:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = frame__.stack0_2__->bird;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_6__ = frame__.stack1_2__->bird;
    frame__.stack1_3__ = Celeste_BirdNPC_StartleAndFlyAway(frame__.stack1_6__);
    stack2_4__ = 1;
    frame__.stack1_10__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_10__, frame__.stack1_3__, (bool)stack2_4__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_10__, (Monocle_Component*)frame__.stack1_10__);
    goto IL_0460;
IL_0448:
    frame__.stack0_0__ = this__;
    stack1_9__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 9;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0459:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0460:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->player;
    stack0_16__ = Celeste_Player_get_Dead(frame__.stack0_8__);
    if (stack0_16__ != false) goto IL_047b;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    stack0_16__ = Celeste_Actor_OnGround__System_Int32((Celeste_Actor*)frame__.stack0_8__, stack1_0__);
    if (stack0_16__ == false) goto IL_0448;
IL_047b:
    frame__.stack0_0__ = this__;
    stack1_1__ = 2.0f;
    frame__.stack1_11__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 10;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0495:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_12__ = Scan_string1375__;
    stack1_0__ = 1;
    stack2_4__ = 1;
    stack0_16__ = Celeste_Audio_SetMusic__System_String_System_Boolean_System_Boolean(frame__.stack0_12__, (bool)stack1_0__, (bool)stack2_4__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 2.0f;
    frame__.stack1_12__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_12__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 11;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_04c3:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack1_13__ = il2c_get_uninitialized_object(Celeste_PrologueEndingText);
    Celeste_PrologueEndingText__ctor__System_Boolean(frame__.stack1_13__, (bool)stack1_0__);
    frame__.stack0_2__->endingText = frame__.stack1_13__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_17__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_13__ = frame__.stack1_2__->endingText;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_17__, (Monocle_Entity*)frame__.stack1_13__);
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = this__;
    frame__.stack1_14__ = frame__.stack1_8__->level;
    frame__.stack1_15__ = frame__.stack1_14__->Background;
    frame__.stack1_16__ = Celeste_BackdropRenderer_Get_Snow_(frame__.stack1_15__);
    frame__.stack0_0__->_bgSnow_5__6 = frame__.stack1_16__;
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = this__;
    frame__.stack1_14__ = frame__.stack1_8__->level;
    frame__.stack1_15__ = frame__.stack1_14__->Foreground;
    frame__.stack1_16__ = Celeste_BackdropRenderer_Get_Snow_(frame__.stack1_15__);
    frame__.stack0_0__->_fgSnow_5__7 = frame__.stack1_16__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->level;
    frame__.stack1_8__ = this__;
    frame__.stack1_14__ = frame__.stack1_8__->level;
    stack2_0__ = 0.45f;
    frame__.stack2_6__ = il2c_get_uninitialized_object(Celeste_HiresSnow);
    Celeste_HiresSnow__ctor__System_Single(frame__.stack2_6__, stack2_0__);
    frame__.stack3_4__ = frame__.stack2_6__;
    frame__.local3__ = frame__.stack3_4__;
    frame__.stack1_14__->HiresSnow = frame__.stack2_6__;
    frame__.stack1_17__ = frame__.local3__;
    Monocle_Scene_Add__Monocle_Renderer((Monocle_Scene*)frame__.stack0_5__, (Monocle_Renderer*)frame__.stack1_17__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->level;
    frame__.stack0_18__ = frame__.stack0_5__->HiresSnow;
    stack1_1__ = 0.0f;
    frame__.stack0_18__->Alpha = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->_ease_5__8 = stack1_1__;
    goto IL_0673;
IL_055b:
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = this__;
    stack1_1__ = frame__.stack1_8__->_ease_5__8;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_2__ = 0.25f;
    stack2_0__ = stack2_0__ * stack3_2__;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->_ease_5__8 = stack1_1__;
    frame__.stack0_22__ = *Monocle_Ease_CubeInOut_REF__;
    frame__.stack1_8__ = this__;
    stack1_1__ = frame__.stack1_8__->_ease_5__8;
    stack0_3__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack0_22__, stack1_1__);
    num = stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_23__ = frame__.stack0_0__->_fgSnow_5__7;
    if (frame__.stack0_23__ == NULL) goto IL_05aa;
    frame__.stack0_0__ = this__;
    frame__.stack0_23__ = frame__.stack0_0__->_fgSnow_5__7;
    frame__.stack1_16__ = frame__.stack0_23__;
    stack1_1__ = frame__.stack1_16__->Alpha;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_2__ = 0.5f;
    stack2_0__ = stack2_0__ * stack3_2__;
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_23__->Alpha = stack1_1__;
IL_05aa:
    frame__.stack0_0__ = this__;
    frame__.stack0_23__ = frame__.stack0_0__->_bgSnow_5__6;
    if (frame__.stack0_23__ == NULL) goto IL_05cf;
    frame__.stack0_0__ = this__;
    frame__.stack0_23__ = frame__.stack0_0__->_bgSnow_5__6;
    frame__.stack1_16__ = frame__.stack0_23__;
    stack1_1__ = frame__.stack1_16__->Alpha;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_2__ = 0.5f;
    stack2_0__ = stack2_0__ * stack3_2__;
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_23__->Alpha = stack1_1__;
IL_05cf:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->level;
    frame__.stack0_18__ = frame__.stack0_5__->HiresSnow;
    frame__.stack1_8__ = this__;
    frame__.stack1_14__ = frame__.stack1_8__->level;
    frame__.stack1_17__ = frame__.stack1_14__->HiresSnow;
    stack1_1__ = frame__.stack1_17__->Alpha;
    stack2_0__ = 1.0f;
    stack3_2__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 0.5f;
    stack3_2__ = stack3_2__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_2__);
    frame__.stack0_18__->Alpha = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_24__ = frame__.stack0_2__->endingText;
    stack1_1__ = 960.0f;
    stack2_0__ = 540.0f;
    stack3_2__ = 1080.0f;
    stack4_0__ = 1.0f;
    stack5_3__ = num;
    stack4_0__ = stack4_0__ - stack5_3__;
    stack3_2__ = stack3_2__ * stack4_0__;
    stack2_0__ = stack2_0__ - stack3_2__;
    memset(&stack1_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_7__, stack1_1__, stack2_0__);
    frame__.stack0_24__->Position = stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->level;
    frame__.stack0_25__ = frame__.stack0_5__->Camera;
    frame__.stack1_8__ = this__;
    frame__.stack1_14__ = frame__.stack1_8__->level;
    stack1_19__ = Celeste_Level_get_Bounds(frame__.stack1_14__);
    bounds = stack1_19__;
    stack1_20__ = &bounds;
    stack1_0__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack1_20__);
    stack1_1__ = (float)stack1_0__;
    stack2_0__ = 3900.0f;
    stack3_2__ = num;
    stack2_0__ = stack2_0__ * stack3_2__;
    stack1_1__ = stack1_1__ - stack2_0__;
    Monocle_Camera_set_Y__System_Single(frame__.stack0_25__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_9__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 12;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_066c:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0673:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->_ease_5__8;
    stack1_1__ = 1.0f;
    if (stack0_3__ < stack1_1__) goto IL_055b;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_8__ = this__;
    frame__.stack1_14__ = frame__.stack1_8__->level;
    stack2_4__ = 1;
    Celeste_CutsceneEntity_EndCutscene__Celeste_Level_System_Boolean((Celeste_CutsceneEntity*)frame__.stack0_2__, frame__.stack1_14__, (bool)stack2_4__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS00_Ending.<Cutscene>d__8.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS00_Ending__Cutscene_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS00_Ending__Cutscene_d__8* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS00_Ending__Cutscene_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS00_Ending__Cutscene_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS00_Ending__Cutscene_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS00_Ending__Cutscene_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS00_Ending.<Cutscene>d__8.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS00_Ending__Cutscene_d__8_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS00_Ending__Cutscene_d__8_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS00_Ending__Cutscene_d__8_System_Collections_IEnumerator_Reset(Celeste_CS00_Ending__Cutscene_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS00_Ending__Cutscene_d__8_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS00_Ending.<Cutscene>d__8.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS00_Ending__Cutscene_d__8_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS00_Ending__Cutscene_d__8* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS00_Ending__Cutscene_d__8_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS00_Ending__Cutscene_d__8_System_Collections_IEnumerator_get_Current(Celeste_CS00_Ending__Cutscene_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS00_Ending__Cutscene_d__8_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS00_Ending__Cutscene_d__8_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS00_Ending__Cutscene_d__8, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS00_Ending__Cutscene_d__8_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS00_Ending__Cutscene_d__8_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS00_Ending__Cutscene_d__8, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS00_Ending__Cutscene_d__8_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS00_Ending__Cutscene_d__8_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS00_Ending__Cutscene_d__8_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS00_Ending__Cutscene_d__8_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS00_Ending__Cutscene_d__8, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS00_Ending__Cutscene_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS00_Ending__Cutscene_d__8, "Celeste.CS00_Ending+<Cutscene>d__8", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS00_Ending__Cutscene_d__8), System_Object, 8, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS00_Ending__Cutscene_d__8, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS00_Ending__Cutscene_d__8, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS00_Ending__Cutscene_d__8, level)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS00_Ending__Cutscene_d__8, _instance_5__2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS00_Ending__Cutscene_d__8, Microsoft_Xna_Framework_Vector2, _from_5__4)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS00_Ending__Cutscene_d__8, Microsoft_Xna_Framework_Vector2, _to_5__5)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS00_Ending__Cutscene_d__8, _bgSnow_5__6)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS00_Ending__Cutscene_d__8, _fgSnow_5__7)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS00_Ending__Cutscene_d__8, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS00_Ending__Cutscene_d__8, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS00_Ending__Cutscene_d__8, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS00_Ending

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS00_Ending.<WaitFor>d__9

extern /* public sealed */ void Celeste_CS00_Ending__WaitFor_d__9__ctor__System_Int32(Celeste_CS00_Ending__WaitFor_d__9* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS00_Ending__WaitFor_d__9_System_IDisposable_Dispose(Celeste_CS00_Ending__WaitFor_d__9* this__);
extern /* private sealed */ System_Object* Celeste_CS00_Ending__WaitFor_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS00_Ending__WaitFor_d__9* this__);
extern /* private sealed */ void Celeste_CS00_Ending__WaitFor_d__9_System_Collections_IEnumerator_Reset(Celeste_CS00_Ending__WaitFor_d__9* this__);
extern /* private sealed */ System_Object* Celeste_CS00_Ending__WaitFor_d__9_System_Collections_IEnumerator_get_Current(Celeste_CS00_Ending__WaitFor_d__9* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS00_Ending.<WaitFor>d__9

///////////////////////////////////////
// [3] Celeste.CS00_Ending.<WaitFor>d__9..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS00_Ending__WaitFor_d__9__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS00_Ending__WaitFor_d__9* stack0_0__;
} Celeste_CS00_Ending__WaitFor_d__9__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS00_Ending__WaitFor_d__9__ctor__System_Int32(Celeste_CS00_Ending__WaitFor_d__9* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS00_Ending__WaitFor_d__9__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS00_Ending.<WaitFor>d__9.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS00_Ending__WaitFor_d__9_System_IDisposable_Dispose(Celeste_CS00_Ending__WaitFor_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS00_Ending.<WaitFor>d__9.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS00_Ending__WaitFor_d__9_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS00_Ending__WaitFor_d__9* stack0_0__;
    Celeste_CS00_Ending__WaitFor_d__9* stack1_2__;
} Celeste_CS00_Ending__WaitFor_d__9_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS00_Ending__WaitFor_d__9_MoveNext(Celeste_CS00_Ending__WaitFor_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_2__;
    int32_t stack1_0__;
    float stack1_1__;
    untyped_ptr stack1_3__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS00_Ending__WaitFor_d__9_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->__1__state;
    local0__ = stack0_1__;
    stack0_1__ = local0__;
    if (stack0_1__ == 0) goto IL_0010;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_0034;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->_t_5__2 = stack1_1__;
    goto IL_004d;
IL_0024:
    frame__.stack0_0__ = this__;
    stack1_3__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0034:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->_t_5__2;
    stack2_0__ = Monocle_Engine_get_RawDeltaTime();
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->_t_5__2 = stack1_1__;
IL_004d:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->_t_5__2;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->time;
    if (stack0_2__ < stack1_1__) goto IL_0024;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS00_Ending.<WaitFor>d__9.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS00_Ending__WaitFor_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS00_Ending__WaitFor_d__9* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS00_Ending__WaitFor_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS00_Ending__WaitFor_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS00_Ending__WaitFor_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS00_Ending__WaitFor_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS00_Ending.<WaitFor>d__9.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS00_Ending__WaitFor_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS00_Ending__WaitFor_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS00_Ending__WaitFor_d__9_System_Collections_IEnumerator_Reset(Celeste_CS00_Ending__WaitFor_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS00_Ending__WaitFor_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS00_Ending.<WaitFor>d__9.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS00_Ending__WaitFor_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS00_Ending__WaitFor_d__9* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS00_Ending__WaitFor_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS00_Ending__WaitFor_d__9_System_Collections_IEnumerator_get_Current(Celeste_CS00_Ending__WaitFor_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS00_Ending__WaitFor_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS00_Ending__WaitFor_d__9_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS00_Ending__WaitFor_d__9, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS00_Ending__WaitFor_d__9_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS00_Ending__WaitFor_d__9_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS00_Ending__WaitFor_d__9, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS00_Ending__WaitFor_d__9_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS00_Ending__WaitFor_d__9_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS00_Ending__WaitFor_d__9_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS00_Ending__WaitFor_d__9_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS00_Ending__WaitFor_d__9, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS00_Ending__WaitFor_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS00_Ending__WaitFor_d__9, "Celeste.CS00_Ending+<WaitFor>d__9", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS00_Ending__WaitFor_d__9), System_Object, 1, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS00_Ending__WaitFor_d__9, __2__current)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS00_Ending__WaitFor_d__9, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS00_Ending__WaitFor_d__9, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS00_Ending__WaitFor_d__9, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
