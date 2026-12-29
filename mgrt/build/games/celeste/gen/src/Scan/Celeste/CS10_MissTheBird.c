// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS10_MissTheBird

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_MissTheBird

extern /* private */ System_Collections_IEnumerator* Celeste_CS10_MissTheBird_Cutscene__Celeste_Level(Celeste_CS10_MissTheBird* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_MissTheBird_StandUpFaceLeft(Celeste_CS10_MissTheBird* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_MissTheBird_TakeStepLeft(Celeste_CS10_MissTheBird* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_MissTheBird_TakeStepRight(Celeste_CS10_MissTheBird* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_MissTheBird_FlickerBlackhole(Celeste_CS10_MissTheBird* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_MissTheBird_OpenBlackhole(Celeste_CS10_MissTheBird* this__);
extern /* private */ void Celeste_CS10_MissTheBird_StartMusic(Celeste_CS10_MissTheBird* this__);
extern /* private */ void Celeste_CS10_MissTheBird_TriggerEnvironmentalEvents(Celeste_CS10_MissTheBird* this__);
extern /* private */ void Celeste_CS10_MissTheBird___ctor_b__6_0(Celeste_CS10_MissTheBird* this__);
extern /* private */ void Celeste_CS10_MissTheBird__Cutscene_b__8_0(Celeste_CS10_MissTheBird* this__);
extern /* private */ void Celeste_CS10_MissTheBird__Cutscene_b__8_1(Celeste_CS10_MissTheBird* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_CS10_MissTheBird_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_CS10_MissTheBird_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* Flag;
} Celeste_CS10_MissTheBird_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_CS10_MissTheBird__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_CS10_MissTheBird_TYPE_INITIALIZER_INFORMATION__, &Celeste_CS10_MissTheBird_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_String** Celeste_CS10_MissTheBird_Flag_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_CS10_MissTheBird_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_CS10_MissTheBird__TryIntialize__();
    }
    return &Celeste_CS10_MissTheBird_STATIC_FIELDS__.Flag;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS10_MissTheBird

///////////////////////////////////////
// [3] Celeste.CS10_MissTheBird..ctor(Celeste.Player,Celeste.FlingBirdIntro)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MissTheBird__ctor__Celeste_Player_Celeste_FlingBirdIntro_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_MissTheBird* stack0_0__;
    Celeste_Player* stack1_1__;
    Celeste_FlingBirdIntro* stack1_2__;
    Celeste_CS10_MissTheBird* stack1_3__;
    System_Action* stack1_4__;
    Celeste_LevelEndingHook* stack1_5__;
} Celeste_CS10_MissTheBird__ctor__Celeste_Player_Celeste_FlingBirdIntro_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_MissTheBird__ctor__Celeste_Player_Celeste_FlingBirdIntro(Celeste_CS10_MissTheBird* this__, Celeste_Player* player, Celeste_FlingBirdIntro* flingBird)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_0__;
    intptr_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MissTheBird__ctor__Celeste_Player_Celeste_FlingBirdIntro_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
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
    frame__.stack1_2__ = flingBird;
    frame__.stack0_0__->flingBird = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack2_1__ = (intptr_t)Celeste_CS10_MissTheBird___ctor_b__6_0;
    frame__.stack1_4__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_3__, stack2_1__);
    frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_LevelEndingHook);
    Celeste_LevelEndingHook__ctor__System_Action(frame__.stack1_5__, frame__.stack1_4__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_5__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS10_MissTheBird.OnBegin(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MissTheBird_OnBegin__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_MissTheBird* stack0_0__;
    Celeste_CS10_MissTheBird* stack1_0__;
    System_Collections_IEnumerator* stack1_1__;
    Monocle_Coroutine* stack1_2__;
    Celeste_Level* stack2_0__;
} Celeste_CS10_MissTheBird_OnBegin__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_MissTheBird_OnBegin__Celeste_Level(Celeste_CS10_MissTheBird* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MissTheBird_OnBegin__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = level;
    frame__.stack1_1__ = Celeste_CS10_MissTheBird_Cutscene__Celeste_Level(frame__.stack1_0__, frame__.stack2_0__);
    stack2_1__ = 1;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_2__, frame__.stack1_1__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS10_MissTheBird.Cutscene(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MissTheBird_Cutscene__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_MissTheBird__Cutscene_d__8* stack0_1__;
    Celeste_CS10_MissTheBird__Cutscene_d__8* stack1_0__;
    Celeste_CS10_MissTheBird* stack2_0__;
    Celeste_Level* stack2_1__;
} Celeste_CS10_MissTheBird_Cutscene__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS10_MissTheBird_Cutscene__Celeste_Level(Celeste_CS10_MissTheBird* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MissTheBird_Cutscene__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS10_MissTheBird__Cutscene_d__8);
    Celeste_CS10_MissTheBird__Cutscene_d__8__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = level;
    frame__.stack1_0__->level = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS10_MissTheBird__Cutscene_d__8, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS10_MissTheBird.StandUpFaceLeft()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MissTheBird_StandUpFaceLeft_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9* stack0_1__;
    Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9* stack1_0__;
    Celeste_CS10_MissTheBird* stack2_0__;
} Celeste_CS10_MissTheBird_StandUpFaceLeft_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS10_MissTheBird_StandUpFaceLeft(Celeste_CS10_MissTheBird* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MissTheBird_StandUpFaceLeft_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9);
    Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS10_MissTheBird.TakeStepLeft()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MissTheBird_TakeStepLeft_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_MissTheBird__TakeStepLeft_d__10* stack0_1__;
    Celeste_CS10_MissTheBird__TakeStepLeft_d__10* stack1_0__;
    Celeste_CS10_MissTheBird* stack2_0__;
} Celeste_CS10_MissTheBird_TakeStepLeft_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS10_MissTheBird_TakeStepLeft(Celeste_CS10_MissTheBird* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MissTheBird_TakeStepLeft_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS10_MissTheBird__TakeStepLeft_d__10);
    Celeste_CS10_MissTheBird__TakeStepLeft_d__10__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS10_MissTheBird__TakeStepLeft_d__10, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS10_MissTheBird.TakeStepRight()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MissTheBird_TakeStepRight_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_MissTheBird__TakeStepRight_d__11* stack0_1__;
    Celeste_CS10_MissTheBird__TakeStepRight_d__11* stack1_0__;
    Celeste_CS10_MissTheBird* stack2_0__;
} Celeste_CS10_MissTheBird_TakeStepRight_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS10_MissTheBird_TakeStepRight(Celeste_CS10_MissTheBird* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MissTheBird_TakeStepRight_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS10_MissTheBird__TakeStepRight_d__11);
    Celeste_CS10_MissTheBird__TakeStepRight_d__11__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS10_MissTheBird__TakeStepRight_d__11, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS10_MissTheBird.FlickerBlackhole()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MissTheBird_FlickerBlackhole_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_MissTheBird__FlickerBlackhole_d__12* stack0_1__;
    Celeste_CS10_MissTheBird__FlickerBlackhole_d__12* stack1_0__;
    Celeste_CS10_MissTheBird* stack2_0__;
} Celeste_CS10_MissTheBird_FlickerBlackhole_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS10_MissTheBird_FlickerBlackhole(Celeste_CS10_MissTheBird* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MissTheBird_FlickerBlackhole_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS10_MissTheBird__FlickerBlackhole_d__12);
    Celeste_CS10_MissTheBird__FlickerBlackhole_d__12__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS10_MissTheBird__FlickerBlackhole_d__12, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS10_MissTheBird.OpenBlackhole()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MissTheBird_OpenBlackhole_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_MissTheBird__OpenBlackhole_d__13* stack0_1__;
    Celeste_CS10_MissTheBird__OpenBlackhole_d__13* stack1_0__;
    Celeste_CS10_MissTheBird* stack2_0__;
} Celeste_CS10_MissTheBird_OpenBlackhole_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS10_MissTheBird_OpenBlackhole(Celeste_CS10_MissTheBird* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MissTheBird_OpenBlackhole_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS10_MissTheBird__OpenBlackhole_d__13);
    Celeste_CS10_MissTheBird__OpenBlackhole_d__13__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS10_MissTheBird__OpenBlackhole_d__13, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS10_MissTheBird.StartMusic()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MissTheBird_StartMusic_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_MissTheBird* stack0_0__;
    Celeste_Level* stack0_1__;
    Celeste_Session* stack0_2__;
    Celeste_AudioState* stack0_3__;
    Celeste_AudioTrackState* stack0_4__;
    System_String* stack1_0__;
} Celeste_CS10_MissTheBird_StartMusic_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_MissTheBird_StartMusic(Celeste_CS10_MissTheBird* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MissTheBird_StartMusic_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Level;
    frame__.stack0_2__ = frame__.stack0_1__->Session;
    frame__.stack0_3__ = frame__.stack0_2__->Audio;
    frame__.stack0_4__ = frame__.stack0_3__->Music;
    frame__.stack1_0__ = Scan_string1036__;
    Celeste_AudioTrackState_set_Event__System_String(frame__.stack0_4__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Level;
    frame__.stack0_2__ = frame__.stack0_1__->Session;
    frame__.stack0_3__ = frame__.stack0_2__->Audio;
    frame__.stack0_4__ = frame__.stack0_3__->Ambience;
    frame__.stack1_0__ = Scan_string1725__;
    Celeste_AudioTrackState_set_Event__System_String(frame__.stack0_4__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Level;
    frame__.stack0_2__ = frame__.stack0_1__->Session;
    frame__.stack0_3__ = frame__.stack0_2__->Audio;
    stack1_1__ = 0;
    Celeste_AudioState_Apply__System_Boolean(frame__.stack0_3__, (bool)stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS10_MissTheBird.TriggerEnvironmentalEvents()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MissTheBird_TriggerEnvironmentalEvents_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CutsceneNode* cutsceneNode;
    System_String* stack0_0__;
    Celeste_CutsceneNode* stack0_1__;
    Celeste_CS10_MissTheBird* stack0_3__;
    Monocle_Scene* stack0_4__;
    Monocle_EntityList* stack0_5__;
    Celeste_MoonGlitchBackgroundTrigger* stack0_6__;
    Celeste_MoonGlitchBackgroundTrigger* stack1_1__;
} Celeste_CS10_MissTheBird_TriggerEnvironmentalEvents_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_MissTheBird_TriggerEnvironmentalEvents(Celeste_CS10_MissTheBird* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_2__;
    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MissTheBird_TriggerEnvironmentalEvents_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string1664__;
    frame__.stack0_1__ = Celeste_CutsceneNode_Find__System_String(frame__.stack0_0__);
    frame__.cutsceneNode = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.cutsceneNode;
    if (frame__.stack0_1__ == NULL) goto IL_001e;
    frame__.stack0_1__ = frame__.cutsceneNode;
    stack0_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_1__);
    stack1_0__ = 0.0f;
    Celeste_RumbleTrigger_ManuallyTrigger__System_Single_System_Single(stack0_2__, stack1_0__);
IL_001e:
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_3__);
    frame__.stack0_5__ = Monocle_Scene_get_Entities(frame__.stack0_4__);
    frame__.stack0_6__ = Monocle_EntityList_FindFirst_MoonGlitchBackgroundTrigger_(frame__.stack0_5__);
    frame__.stack1_1__ = frame__.stack0_6__;
    if (frame__.stack1_1__ != NULL) goto IL_0033;
    il2c_return_unlink(&frame__);
IL_0033:
    Celeste_MoonGlitchBackgroundTrigger_Invoke(frame__.stack0_6__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS10_MissTheBird.OnEnd(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MissTheBird_OnEnd__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CutsceneNode* cutsceneNode;
    Celeste_CS10_MissTheBird* stack0_0__;
    FMOD_Studio_EventInstance* stack0_1__;
    Celeste_Level* stack0_3__;
    Celeste_Session* stack0_4__;
    Celeste_Player* stack0_6__;
    Celeste_PlayerSprite* stack0_7__;
    System_String* stack0_8__;
    Celeste_CutsceneNode* stack0_9__;
    Monocle_Camera* stack0_10__;
    Celeste_FlingBirdIntro* stack0_11__;
    Celeste_SoundEmitter* stack0_12__;
    Celeste_BirdNPC* stack0_13__;
    Monocle_StateMachine* stack0_14__;
    System_String* stack1_1__;
    Celeste_CutsceneNode* stack1_2__;
    Celeste_CS10_MissTheBird* stack1_4__;
    Celeste_Player* stack1_5__;
} Celeste_CS10_MissTheBird_OnEnd__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_MissTheBird_OnEnd__Celeste_Level(Celeste_CS10_MissTheBird* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_2__;
    bool stack0_5__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MissTheBird_OnEnd__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 18 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->crashMusicSfx;
    stack1_0__ = 1;
    Celeste_Audio_Stop__FMOD_Studio_EventInstance_System_Boolean(frame__.stack0_1__, (bool)stack1_0__);
    stack0_2__ = 1.0f;
    *Monocle_Engine_TimeRate_REF__ = stack0_2__;
    frame__.stack0_3__ = level;
    frame__.stack0_4__ = frame__.stack0_3__->Session;
    frame__.stack1_1__ = Scan_string1726__;
    stack2_0__ = 1;
    Celeste_Session_SetFlag__System_String_System_Boolean(frame__.stack0_4__, frame__.stack1_1__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->WasSkipped;
    if (stack0_5__ == false) goto IL_00d2;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->player;
    frame__.stack0_7__ = frame__.stack0_6__->Sprite;
    frame__.stack1_1__ = Scan_string776__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_7__, frame__.stack1_1__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_8__ = Scan_string1664__;
    frame__.stack0_9__ = Celeste_CutsceneNode_Find__System_String(frame__.stack0_8__);
    frame__.cutsceneNode = frame__.stack0_9__;
    frame__.stack0_9__ = frame__.cutsceneNode;
    if (frame__.stack0_9__ == NULL) goto IL_0083;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->player;
    frame__.stack1_2__ = frame__.cutsceneNode;
    stack1_3__ = frame__.stack1_2__->Position;
    stack1_3__ = _VectorCompat_FloorVec__Microsoft_Xna_Framework_Vector2(stack1_3__);
    frame__.stack0_6__->Position = stack1_3__;
    frame__.stack0_3__ = level;
    frame__.stack0_10__ = frame__.stack0_3__->Camera;
    frame__.stack1_4__ = this__;
    frame__.stack1_5__ = frame__.stack1_4__->player;
    stack1_3__ = Celeste_Player_get_CameraTarget(frame__.stack1_5__);
    Monocle_Camera_set_Position__Microsoft_Xna_Framework_Vector2(frame__.stack0_10__, stack1_3__);
IL_0083:
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->flingBird;
    if (frame__.stack0_11__ == NULL) goto IL_00b3;
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->flingBird;
    frame__.stack0_12__ = frame__.stack0_11__->CrashSfxEmitter;
    if (frame__.stack0_12__ == NULL) goto IL_00a8;
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->flingBird;
    frame__.stack0_12__ = frame__.stack0_11__->CrashSfxEmitter;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_12__);
IL_00a8:
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->flingBird;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_11__);
IL_00b3:
    frame__.stack0_0__ = this__;
    frame__.stack0_13__ = frame__.stack0_0__->bird;
    if (frame__.stack0_13__ == NULL) goto IL_00c6;
    frame__.stack0_0__ = this__;
    frame__.stack0_13__ = frame__.stack0_0__->bird;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_13__);
IL_00c6:
    frame__.stack0_0__ = this__;
    Celeste_CS10_MissTheBird_TriggerEnvironmentalEvents(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    Celeste_CS10_MissTheBird_StartMusic(frame__.stack0_0__);
IL_00d2:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->player;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_6__->Speed = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->player;
    stack1_0__ = 1;
    frame__.stack0_6__->DummyAutoAnimate = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->player;
    stack1_0__ = 1;
    frame__.stack0_6__->DummyFriction = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->player;
    stack1_0__ = 1;
    frame__.stack0_6__->DummyGravity = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->player;
    stack1_0__ = 0;
    frame__.stack0_6__->ForceCameraUpdate = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->player;
    frame__.stack0_14__ = frame__.stack0_6__->StateMachine;
    stack1_0__ = 0;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_14__, stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS10_MissTheBird.<.ctor>b__6_0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MissTheBird___ctor_b__6_0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_MissTheBird* stack0_0__;
    FMOD_Studio_EventInstance* stack0_1__;
} Celeste_CS10_MissTheBird___ctor_b__6_0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_MissTheBird___ctor_b__6_0(Celeste_CS10_MissTheBird* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MissTheBird___ctor_b__6_0_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->crashMusicSfx;
    stack1_0__ = 1;
    Celeste_Audio_Stop__FMOD_Studio_EventInstance_System_Boolean(frame__.stack0_1__, (bool)stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS10_MissTheBird.<Cutscene>b__8_0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MissTheBird__Cutscene_b__8_0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_MissTheBird* stack0_0__;
    Celeste_BirdNPC* stack0_1__;
    Monocle_Sprite* stack0_2__;
    System_String* stack1_0__;
    Monocle_Alarm* stack1_2__;
    Celeste_CS10_MissTheBird* stack2_1__;
    System_Action* stack2_2__;
} Celeste_CS10_MissTheBird__Cutscene_b__8_0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_MissTheBird__Cutscene_b__8_0(Celeste_CS10_MissTheBird* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    int32_t stack2_0__;
    int32_t stack3_0__;
    intptr_t stack3_1__;
    float stack3_2__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MissTheBird__Cutscene_b__8_0_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->bird;
    frame__.stack0_2__ = frame__.stack0_1__->Sprite;
    frame__.stack1_0__ = Scan_string1217__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_2__, frame__.stack1_0__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    frame__.stack2_1__ = this__;
    stack3_1__ = (intptr_t)Celeste_CS10_MissTheBird__Cutscene_b__8_1;
    frame__.stack2_2__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_1__, stack3_1__);
    stack3_2__ = 0.8f;
    stack4_0__ = 1;
    frame__.stack1_2__ = Monocle_Alarm_Create__Monocle_Alarm_AlarmMode_System_Action_System_Single_System_Boolean((Monocle_Alarm_AlarmMode)stack1_1__, frame__.stack2_2__, stack3_2__, (bool)stack4_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS10_MissTheBird.<Cutscene>b__8_1()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MissTheBird__Cutscene_b__8_1_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_MissTheBird* stack0_0__;
    Celeste_BirdNPC* stack0_1__;
    Celeste_CS10_MissTheBird* stack1_0__;
    Celeste_BirdNPC* stack1_1__;
    System_Collections_IEnumerator* stack1_2__;
    Monocle_Coroutine* stack1_3__;
} Celeste_CS10_MissTheBird__Cutscene_b__8_1_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_MissTheBird__Cutscene_b__8_1(Celeste_CS10_MissTheBird* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_4__;
    float stack2_0__;
    int32_t stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MissTheBird__Cutscene_b__8_1_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->bird;
    stack2_0__ = 0.2f;
    frame__.stack1_2__ = Celeste_BirdNPC_FlyAway__System_Single(frame__.stack1_1__, stack2_0__);
    stack2_1__ = 1;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_3__, frame__.stack1_2__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->bird;
    frame__.stack1_1__ = frame__.stack0_1__;
    stack1_4__ = frame__.stack1_1__->Position;
    stack2_0__ = 0.0f;
    stack3_0__ = -4.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_0__, stack3_0__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_2__);
    frame__.stack0_1__->Position = stack1_4__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_CS10_MissTheBird_VTABLE_DECL__ Celeste_CS10_MissTheBird_VTABLE__ = {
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
    (void (*)(void*, Celeste_Level*))Celeste_CS10_MissTheBird_OnBegin__Celeste_Level,
    (void (*)(void*, Celeste_Level*))Celeste_CS10_MissTheBird_OnEnd__Celeste_Level,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_CS10_MissTheBird_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_MissTheBird, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_CS10_MissTheBird_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_MissTheBird, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS10_MissTheBird, "Celeste.CS10_MissTheBird", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS10_MissTheBird), Celeste_CutsceneEntity, 5, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_MissTheBird, player)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_MissTheBird, flingBird)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_MissTheBird, bird)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_MissTheBird, zoomRoutine)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_MissTheBird, crashMusicSfx)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_MissTheBird, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_MissTheBird, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS10_MissTheBird

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_MissTheBird.<Cutscene>d__8

extern /* public sealed */ void Celeste_CS10_MissTheBird__Cutscene_d__8__ctor__System_Int32(Celeste_CS10_MissTheBird__Cutscene_d__8* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_MissTheBird__Cutscene_d__8_System_IDisposable_Dispose(Celeste_CS10_MissTheBird__Cutscene_d__8* this__);
extern /* private sealed */ System_Object* Celeste_CS10_MissTheBird__Cutscene_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_MissTheBird__Cutscene_d__8* this__);
extern /* private sealed */ void Celeste_CS10_MissTheBird__Cutscene_d__8_System_Collections_IEnumerator_Reset(Celeste_CS10_MissTheBird__Cutscene_d__8* this__);
extern /* private sealed */ System_Object* Celeste_CS10_MissTheBird__Cutscene_d__8_System_Collections_IEnumerator_get_Current(Celeste_CS10_MissTheBird__Cutscene_d__8* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS10_MissTheBird.<Cutscene>d__8

///////////////////////////////////////
// [3] Celeste.CS10_MissTheBird.<Cutscene>d__8..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MissTheBird__Cutscene_d__8__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_MissTheBird__Cutscene_d__8* stack0_0__;
} Celeste_CS10_MissTheBird__Cutscene_d__8__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_MissTheBird__Cutscene_d__8__ctor__System_Int32(Celeste_CS10_MissTheBird__Cutscene_d__8* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MissTheBird__Cutscene_d__8__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS10_MissTheBird.<Cutscene>d__8.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS10_MissTheBird__Cutscene_d__8_System_IDisposable_Dispose(Celeste_CS10_MissTheBird__Cutscene_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS10_MissTheBird.<Cutscene>d__8.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MissTheBird__Cutscene_d__8_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_MissTheBird* local1__;
    Monocle_Coroutine* local2__;
    Celeste_CS10_MissTheBird__Cutscene_d__8* stack0_0__;
    Celeste_CS10_MissTheBird* stack0_2__;
    System_String* stack0_3__;
    Celeste_Level* stack0_4__;
    Celeste_FlingBirdIntro* stack0_5__;
    Celeste_Player* stack0_6__;
    Celeste_BirdNPC* stack0_7__;
    Celeste_PlayerSprite* stack0_10__;
    Monocle_Scene* stack0_12__;
    System_String* stack1_2__;
    FMOD_Studio_EventInstance* stack1_3__;
    Celeste_CS10_MissTheBird* stack1_4__;
    Celeste_FlingBirdIntro* stack1_5__;
    System_Collections_IEnumerator* stack1_6__;
    Celeste_BirdNPC* stack1_8__;
    Celeste_Player* stack1_10__;
    Monocle_Coroutine* stack1_11__;
    Monocle_Alarm* stack1_12__;
    il2c_boxedtype(System_Single)* stack1_13__;
    il2c_boxedtype(System_Single)* stack1_14__;
    il2c_boxedtype(System_Single)* stack1_15__;
    Celeste_CS10_MissTheBird__Cutscene_d__8* stack1_16__;
    Celeste_Level* stack1_17__;
    Celeste_CS10_MissTheBird* stack2_0__;
    Celeste_Player* stack2_1__;
    System_Action* stack2_6__;
    Celeste_CS10_MissTheBird__Cutscene_d__8* stack2_7__;
    Celeste_Level* stack2_8__;
    System_Collections_IEnumerator* stack2_9__;
    Monocle_Coroutine* stack2_10__;
    il2c_arraytype(System_Func_IEnumerator_)* stack2_11__;
    Monocle_Coroutine* stack3_4__;
    il2c_arraytype(System_Func_IEnumerator_)* stack3_5__;
    Celeste_CS10_MissTheBird* stack5_1__;
    System_Func_IEnumerator_* stack5_2__;
} Celeste_CS10_MissTheBird__Cutscene_d__8_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS10_MissTheBird__Cutscene_d__8_MoveNext(Celeste_CS10_MissTheBird__Cutscene_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_8__;
    float stack0_9__;
    bool stack0_11__;
    Microsoft_Xna_Framework_Vector2 stack0_13__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_7__;
    untyped_ptr stack1_9__;
    Microsoft_Xna_Framework_Vector2* stack1_18__;
    int32_t stack2_2__;
    float stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    untyped_ptr stack2_5__;
    float stack3_0__;
    intptr_t stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    int32_t stack3_3__;
    untyped_ptr stack3_6__;
    float stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack4_1__;
    System_Nullable_Vector2_ stack4_2__;
    int32_t stack4_3__;
    untyped_ptr stack4_4__;
    float stack5_0__;
    intptr_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MissTheBird__Cutscene_d__8_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 37 };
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_003a;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0080;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00ca;
    if ((uint32_t)stack0_1__ == 3u) goto IL_027f;
    if ((uint32_t)stack0_1__ == 4u) goto IL_02d1;
    if ((uint32_t)stack0_1__ == 5u) goto IL_031e;
    if ((uint32_t)stack0_1__ == 6u) goto IL_0377;
    if ((uint32_t)stack0_1__ == 7u) goto IL_03ae;
    if ((uint32_t)stack0_1__ == 8u) goto IL_042b;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_003a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_3__ = Scan_string1727__;
    stack1_1__ = 1.0f;
    Celeste_Audio_SetMusicParam__System_String_System_Single(frame__.stack0_3__, stack1_1__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_2__ = Scan_string1728__;
    frame__.stack1_3__ = Celeste_Audio_Play__System_String(frame__.stack1_2__);
    frame__.stack0_2__->crashMusicSfx = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = frame__.local1__;
    frame__.stack1_5__ = frame__.stack1_4__->flingBird;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_1__ = frame__.stack2_0__->player;
    frame__.stack1_6__ = Celeste_FlingBirdIntro_DoGrabbingRoutine__Celeste_Player(frame__.stack1_5__, frame__.stack2_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0080:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_4__ = frame__.local1__;
    frame__.stack1_5__ = frame__.stack1_4__->flingBird;
    stack1_7__ = frame__.stack1_5__->Position;
    stack2_2__ = 6;
    frame__.stack1_8__ = il2c_get_uninitialized_object(Celeste_BirdNPC);
    Celeste_BirdNPC__ctor__Microsoft_Xna_Framework_Vector2_Celeste_BirdNPC_Modes(frame__.stack1_8__, stack1_7__, (Celeste_BirdNPC_Modes)stack2_2__);
    frame__.stack0_2__->bird = frame__.stack1_8__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->level;
    frame__.stack1_4__ = frame__.local1__;
    frame__.stack1_8__ = frame__.stack1_4__->bird;
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_4__, (Monocle_Entity*)frame__.stack1_8__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->flingBird;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_5__);
    frame__.stack0_0__ = this__;
    stack1_9__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00ca:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->level;
    Celeste_Level_ResetZoom(frame__.stack0_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->level;
    stack1_1__ = 0.5f;
    Celeste_Level_Shake__System_Single(frame__.stack0_4__, stack1_1__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->player;
    frame__.stack1_4__ = frame__.local1__;
    frame__.stack1_10__ = frame__.stack1_4__->player;
    stack1_7__ = frame__.stack1_10__->Position;
    stack1_7__ = _VectorCompat_FloorVec__Microsoft_Xna_Framework_Vector2(stack1_7__);
    frame__.stack0_6__->Position = stack1_7__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    frame__.stack0_6__->DummyGravity = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->player;
    stack1_0__ = 0;
    frame__.stack0_6__->DummyAutoAnimate = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->player;
    stack1_0__ = 0;
    frame__.stack0_6__->DummyFriction = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    frame__.stack0_6__->ForceCameraUpdate = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->player;
    stack1_1__ = 200.0f;
    stack2_3__ = 200.0f;
    memset(&stack1_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_7__, stack1_1__, stack2_3__);
    frame__.stack0_6__->Speed = stack1_7__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->bird;
    frame__.stack1_8__ = frame__.stack0_7__;
    stack1_7__ = frame__.stack1_8__->Position;
    stack2_4__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack3_0__ = 16.0f;
    stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_4__, stack3_0__);
    stack1_7__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_7__, stack2_4__);
    frame__.stack0_7__->Position = stack1_7__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->bird;
    frame__.stack1_4__ = frame__.local1__;
    frame__.stack1_8__ = frame__.stack1_4__->bird;
    stack2_5__ = NULL;
    stack3_0__ = 0.5f;
    stack4_0__ = 3.0f;
    stack5_0__ = 0.25f;
    memset(&stack4_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_1__, stack4_0__, stack5_0__);
    memset(&stack4_2__, 0x00, sizeof(System_Nullable_Vector2_));
    System_Nullable_Vector2___ctor__Microsoft_Xna_Framework_Vector2(&stack4_2__, stack4_1__);
    frame__.stack1_6__ = Celeste_BirdNPC_Startle__System_String_System_Single_System_Nullable_Vector2_(frame__.stack1_8__, (System_String*)stack2_5__, stack3_0__, stack4_2__);
    stack2_2__ = 1;
    frame__.stack1_11__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_11__, frame__.stack1_6__, (bool)stack2_2__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_7__, (Monocle_Component*)frame__.stack1_11__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack2_0__ = frame__.local1__;
    stack3_1__ = (intptr_t)Celeste_CS10_MissTheBird__Cutscene_b__8_0;
    frame__.stack2_6__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_0__, stack3_1__);
    stack3_0__ = 0.1f;
    stack4_3__ = 1;
    frame__.stack1_12__ = Monocle_Alarm_Create__Monocle_Alarm_AlarmMode_System_Action_System_Single_System_Boolean((Monocle_Alarm_AlarmMode)stack1_0__, frame__.stack2_6__, stack3_0__, (bool)stack4_3__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_12__);
    goto IL_01db;
IL_01cc:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    stack2_5__ = NULL;
    stack3_6__ = NULL;
    stack0_11__ = Celeste_Actor_MoveVExact__System_Int32_Celeste_Collision_Celeste_Solid((Celeste_Actor*)frame__.stack0_6__, stack1_0__, (Celeste_Collision*)stack2_5__, (Celeste_Solid*)stack3_6__);
IL_01db:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    stack0_11__ = Celeste_Actor_OnGround__System_Int32((Celeste_Actor*)frame__.stack0_6__, stack1_0__);
    if (stack0_11__ == false) goto IL_01cc;
    stack0_9__ = 0.5f;
    *Monocle_Engine_TimeRate_REF__ = stack0_9__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->player;
    frame__.stack0_10__ = frame__.stack0_6__->Sprite;
    frame__.stack1_2__ = Scan_string1680__;
    stack2_2__ = 0;
    stack3_3__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_10__, frame__.stack1_2__, (bool)stack2_2__, (bool)stack3_3__);
    goto IL_0286;
IL_020c:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->player;
    stack0_8__ = &frame__.stack0_6__->Speed;
    frame__.stack1_4__ = frame__.local1__;
    frame__.stack1_10__ = frame__.stack1_4__->player;
    stack1_18__ = &frame__.stack1_10__->Speed;
    stack1_1__ = stack1_18__->X;
    stack2_3__ = 0.0f;
    stack3_0__ = 120.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_3__, stack3_0__);
    stack0_8__->X = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_12__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    stack1_1__ = 0.1f;
    stack0_11__ = Monocle_Scene_OnInterval__System_Single(frame__.stack0_12__, stack1_1__);
    if (stack0_11__ == false) goto IL_026f;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->player;
    stack0_13__ = frame__.stack0_6__->Position;
    stack1_1__ = -1.5707964f;
    stack2_2__ = 2;
    stack3_0__ = 4.0f;
    stack4_4__ = NULL;
    Celeste_Dust_BurstFG__Microsoft_Xna_Framework_Vector2_System_Single_System_Int32_System_Single_Monocle_ParticleType(stack0_13__, stack1_1__, stack2_2__, stack3_0__, (Monocle_ParticleType*)stack4_4__);
IL_026f:
    frame__.stack0_0__ = this__;
    stack1_9__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_027f:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0286:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->player;
    stack0_8__ = &frame__.stack0_6__->Speed;
    stack0_9__ = stack0_8__->X;
    stack1_1__ = 0.0f;
    if (stack0_9__ != stack1_1__) goto IL_020c;
    goto IL_02d8;
IL_02a2:
    stack0_9__ = *Monocle_Engine_TimeRate_REF__;
    stack1_1__ = 1.0f;
    stack2_3__ = 4.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_3__ = stack2_3__ * stack3_0__;
    stack0_9__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack0_9__, stack1_1__, stack2_3__);
    *Monocle_Engine_TimeRate_REF__ = stack0_9__;
    frame__.stack0_0__ = this__;
    stack1_9__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_02d1:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_02d8:
    stack0_9__ = *Monocle_Engine_TimeRate_REF__;
    stack1_1__ = 1.0f;
    if (stack0_9__ < stack1_1__) goto IL_02a2;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->player;
    stack0_8__ = &frame__.stack0_6__->Speed;
    stack1_1__ = 0.0f;
    stack0_8__->X = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    frame__.stack0_6__->DummyFriction = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.25f;
    frame__.stack1_13__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_13__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_031e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_4__ = frame__.local1__;
    frame__.stack2_7__ = this__;
    frame__.stack2_8__ = frame__.stack2_7__->level;
    stack3_0__ = 160.0f;
    stack4_0__ = 110.0f;
    memset(&stack3_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_2__, stack3_0__, stack4_0__);
    stack4_0__ = 1.5f;
    stack5_0__ = 6.0f;
    frame__.stack2_9__ = Celeste_Level_ZoomTo__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(frame__.stack2_8__, stack3_2__, stack4_0__, stack5_0__);
    stack3_3__ = 1;
    frame__.stack2_10__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack2_10__, frame__.stack2_9__, (bool)stack3_3__);
    frame__.stack3_4__ = frame__.stack2_10__;
    frame__.local2__ = frame__.stack3_4__;
    frame__.stack1_4__->zoomRoutine = frame__.stack2_10__;
    frame__.stack1_11__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_11__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.5f;
    frame__.stack1_14__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_14__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0377:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->player;
    frame__.stack0_10__ = frame__.stack0_6__->Sprite;
    frame__.stack1_2__ = Scan_string1677__;
    stack2_2__ = 0;
    stack3_3__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_10__, frame__.stack1_2__, (bool)stack2_2__, (bool)stack3_3__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.5f;
    frame__.stack1_15__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_15__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 7;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_03ae:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->player;
    stack1_0__ = 0;
    frame__.stack0_6__->ForceCameraUpdate = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = Scan_string1729__;
    stack2_2__ = 5;
    frame__.stack2_11__ = il2c_new_array(System_Func_IEnumerator_, stack2_2__);
    frame__.stack3_5__ = frame__.stack2_11__;
    stack4_3__ = 0;
    frame__.stack5_1__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS10_MissTheBird_StandUpFaceLeft;
    frame__.stack5_2__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_1__, stack6_0__);
    il2c_array_item(frame__.stack3_5__, System_Func_IEnumerator_*, stack4_3__) = frame__.stack5_2__;
    frame__.stack3_5__ = frame__.stack2_11__;
    stack4_3__ = 1;
    frame__.stack5_1__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS10_MissTheBird_TakeStepLeft;
    frame__.stack5_2__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_1__, stack6_0__);
    il2c_array_item(frame__.stack3_5__, System_Func_IEnumerator_*, stack4_3__) = frame__.stack5_2__;
    frame__.stack3_5__ = frame__.stack2_11__;
    stack4_3__ = 2;
    frame__.stack5_1__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS10_MissTheBird_TakeStepRight;
    frame__.stack5_2__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_1__, stack6_0__);
    il2c_array_item(frame__.stack3_5__, System_Func_IEnumerator_*, stack4_3__) = frame__.stack5_2__;
    frame__.stack3_5__ = frame__.stack2_11__;
    stack4_3__ = 3;
    frame__.stack5_1__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS10_MissTheBird_FlickerBlackhole;
    frame__.stack5_2__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_1__, stack6_0__);
    il2c_array_item(frame__.stack3_5__, System_Func_IEnumerator_*, stack4_3__) = frame__.stack5_2__;
    frame__.stack3_5__ = frame__.stack2_11__;
    stack4_3__ = 4;
    frame__.stack5_1__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS10_MissTheBird_OpenBlackhole;
    frame__.stack5_2__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_1__, stack6_0__);
    il2c_array_item(frame__.stack3_5__, System_Func_IEnumerator_*, stack4_3__) = frame__.stack5_2__;
    frame__.stack1_6__ = Celeste_Textbox_Say__System_String_System_Array__System_Func_IEnumerator_(frame__.stack1_2__, frame__.stack2_11__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 8;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_042b:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    Celeste_CS10_MissTheBird_StartMusic(frame__.stack0_2__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_16__ = this__;
    frame__.stack1_17__ = frame__.stack1_16__->level;
    stack2_2__ = 1;
    Celeste_CutsceneEntity_EndCutscene__Celeste_Level_System_Boolean((Celeste_CutsceneEntity*)frame__.stack0_2__, frame__.stack1_17__, (bool)stack2_2__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_MissTheBird.<Cutscene>d__8.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MissTheBird__Cutscene_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_MissTheBird__Cutscene_d__8* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_MissTheBird__Cutscene_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_MissTheBird__Cutscene_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_MissTheBird__Cutscene_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MissTheBird__Cutscene_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_MissTheBird.<Cutscene>d__8.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MissTheBird__Cutscene_d__8_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS10_MissTheBird__Cutscene_d__8_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_MissTheBird__Cutscene_d__8_System_Collections_IEnumerator_Reset(Celeste_CS10_MissTheBird__Cutscene_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MissTheBird__Cutscene_d__8_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS10_MissTheBird.<Cutscene>d__8.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MissTheBird__Cutscene_d__8_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_MissTheBird__Cutscene_d__8* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_MissTheBird__Cutscene_d__8_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_MissTheBird__Cutscene_d__8_System_Collections_IEnumerator_get_Current(Celeste_CS10_MissTheBird__Cutscene_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MissTheBird__Cutscene_d__8_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS10_MissTheBird__Cutscene_d__8_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_MissTheBird__Cutscene_d__8, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS10_MissTheBird__Cutscene_d__8_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS10_MissTheBird__Cutscene_d__8_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_MissTheBird__Cutscene_d__8, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_MissTheBird__Cutscene_d__8_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS10_MissTheBird__Cutscene_d__8_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS10_MissTheBird__Cutscene_d__8_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS10_MissTheBird__Cutscene_d__8_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_MissTheBird__Cutscene_d__8, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_MissTheBird__Cutscene_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS10_MissTheBird__Cutscene_d__8, "Celeste.CS10_MissTheBird+<Cutscene>d__8", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS10_MissTheBird__Cutscene_d__8), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_MissTheBird__Cutscene_d__8, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_MissTheBird__Cutscene_d__8, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_MissTheBird__Cutscene_d__8, level)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_MissTheBird__Cutscene_d__8, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_MissTheBird__Cutscene_d__8, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_MissTheBird__Cutscene_d__8, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS10_MissTheBird

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_MissTheBird.<FlickerBlackhole>d__12

extern /* public sealed */ void Celeste_CS10_MissTheBird__FlickerBlackhole_d__12__ctor__System_Int32(Celeste_CS10_MissTheBird__FlickerBlackhole_d__12* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_MissTheBird__FlickerBlackhole_d__12_System_IDisposable_Dispose(Celeste_CS10_MissTheBird__FlickerBlackhole_d__12* this__);
extern /* private sealed */ System_Object* Celeste_CS10_MissTheBird__FlickerBlackhole_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_MissTheBird__FlickerBlackhole_d__12* this__);
extern /* private sealed */ void Celeste_CS10_MissTheBird__FlickerBlackhole_d__12_System_Collections_IEnumerator_Reset(Celeste_CS10_MissTheBird__FlickerBlackhole_d__12* this__);
extern /* private sealed */ System_Object* Celeste_CS10_MissTheBird__FlickerBlackhole_d__12_System_Collections_IEnumerator_get_Current(Celeste_CS10_MissTheBird__FlickerBlackhole_d__12* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS10_MissTheBird.<FlickerBlackhole>d__12

///////////////////////////////////////
// [3] Celeste.CS10_MissTheBird.<FlickerBlackhole>d__12..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MissTheBird__FlickerBlackhole_d__12__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_MissTheBird__FlickerBlackhole_d__12* stack0_0__;
} Celeste_CS10_MissTheBird__FlickerBlackhole_d__12__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_MissTheBird__FlickerBlackhole_d__12__ctor__System_Int32(Celeste_CS10_MissTheBird__FlickerBlackhole_d__12* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MissTheBird__FlickerBlackhole_d__12__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS10_MissTheBird.<FlickerBlackhole>d__12.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS10_MissTheBird__FlickerBlackhole_d__12_System_IDisposable_Dispose(Celeste_CS10_MissTheBird__FlickerBlackhole_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS10_MissTheBird.<FlickerBlackhole>d__12.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MissTheBird__FlickerBlackhole_d__12_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_MissTheBird* local1__;
    Celeste_CS10_MissTheBird__FlickerBlackhole_d__12* stack0_0__;
    Celeste_CS10_MissTheBird* stack0_2__;
    System_String* stack0_3__;
    FMOD_Studio_EventInstance* stack0_4__;
    il2c_boxedtype(System_Single)* stack1_2__;
    System_Collections_IEnumerator* stack1_3__;
    Celeste_CS10_MissTheBird* stack1_4__;
    Celeste_Player* stack1_5__;
    il2c_boxedtype(System_Single)* stack1_6__;
    Celeste_CS10_MissTheBird* stack2_1__;
    Celeste_Player* stack2_2__;
} Celeste_CS10_MissTheBird__FlickerBlackhole_d__12_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS10_MissTheBird__FlickerBlackhole_d__12_MoveNext(Celeste_CS10_MissTheBird__FlickerBlackhole_d__12* this__)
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
    float stack2_3__;
    float stack3_0__;
    int32_t stack3_1__;
    float stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MissTheBird__FlickerBlackhole_d__12_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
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
    if ((uint32_t)stack0_1__ == 2u) goto IL_0076;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00af;
    if ((uint32_t)stack0_1__ == 4u) goto IL_00cf;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002a:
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
IL_004a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_3__ = Scan_string1730__;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String(frame__.stack0_3__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.5f;
    stack2_0__ = 0;
    frame__.stack1_3__ = Celeste_MoonGlitchBackgroundTrigger_GlitchRoutine__System_Single_System_Boolean(stack1_1__, (bool)stack2_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0076:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = frame__.local1__;
    frame__.stack1_5__ = frame__.stack1_4__->player;
    frame__.stack2_1__ = frame__.local1__;
    frame__.stack2_2__ = frame__.stack2_1__->player;
    stack2_3__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_2__);
    stack3_0__ = 8.0f;
    stack2_3__ = stack2_3__ - stack3_0__;
    stack3_1__ = 1;
    stack4_0__ = 1.0f;
    stack5_0__ = 0;
    frame__.stack1_3__ = Celeste_Player_DummyWalkTo__System_Single_System_Boolean_System_Single_System_Boolean(frame__.stack1_5__, stack2_3__, (bool)stack3_1__, stack4_0__, (bool)stack5_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00af:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.4f;
    frame__.stack1_6__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00cf:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_MissTheBird.<FlickerBlackhole>d__12.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MissTheBird__FlickerBlackhole_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_MissTheBird__FlickerBlackhole_d__12* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_MissTheBird__FlickerBlackhole_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_MissTheBird__FlickerBlackhole_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_MissTheBird__FlickerBlackhole_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MissTheBird__FlickerBlackhole_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_MissTheBird.<FlickerBlackhole>d__12.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MissTheBird__FlickerBlackhole_d__12_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS10_MissTheBird__FlickerBlackhole_d__12_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_MissTheBird__FlickerBlackhole_d__12_System_Collections_IEnumerator_Reset(Celeste_CS10_MissTheBird__FlickerBlackhole_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MissTheBird__FlickerBlackhole_d__12_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS10_MissTheBird.<FlickerBlackhole>d__12.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MissTheBird__FlickerBlackhole_d__12_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_MissTheBird__FlickerBlackhole_d__12* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_MissTheBird__FlickerBlackhole_d__12_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_MissTheBird__FlickerBlackhole_d__12_System_Collections_IEnumerator_get_Current(Celeste_CS10_MissTheBird__FlickerBlackhole_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MissTheBird__FlickerBlackhole_d__12_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS10_MissTheBird__FlickerBlackhole_d__12_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_MissTheBird__FlickerBlackhole_d__12, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS10_MissTheBird__FlickerBlackhole_d__12_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS10_MissTheBird__FlickerBlackhole_d__12_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_MissTheBird__FlickerBlackhole_d__12, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_MissTheBird__FlickerBlackhole_d__12_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS10_MissTheBird__FlickerBlackhole_d__12_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS10_MissTheBird__FlickerBlackhole_d__12_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS10_MissTheBird__FlickerBlackhole_d__12_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_MissTheBird__FlickerBlackhole_d__12, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_MissTheBird__FlickerBlackhole_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS10_MissTheBird__FlickerBlackhole_d__12, "Celeste.CS10_MissTheBird+<FlickerBlackhole>d__12", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS10_MissTheBird__FlickerBlackhole_d__12), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_MissTheBird__FlickerBlackhole_d__12, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_MissTheBird__FlickerBlackhole_d__12, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_MissTheBird__FlickerBlackhole_d__12, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_MissTheBird__FlickerBlackhole_d__12, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_MissTheBird__FlickerBlackhole_d__12, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS10_MissTheBird

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_MissTheBird.<OpenBlackhole>d__13

extern /* public sealed */ void Celeste_CS10_MissTheBird__OpenBlackhole_d__13__ctor__System_Int32(Celeste_CS10_MissTheBird__OpenBlackhole_d__13* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_MissTheBird__OpenBlackhole_d__13_System_IDisposable_Dispose(Celeste_CS10_MissTheBird__OpenBlackhole_d__13* this__);
extern /* private sealed */ System_Object* Celeste_CS10_MissTheBird__OpenBlackhole_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_MissTheBird__OpenBlackhole_d__13* this__);
extern /* private sealed */ void Celeste_CS10_MissTheBird__OpenBlackhole_d__13_System_Collections_IEnumerator_Reset(Celeste_CS10_MissTheBird__OpenBlackhole_d__13* this__);
extern /* private sealed */ System_Object* Celeste_CS10_MissTheBird__OpenBlackhole_d__13_System_Collections_IEnumerator_get_Current(Celeste_CS10_MissTheBird__OpenBlackhole_d__13* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS10_MissTheBird.<OpenBlackhole>d__13

///////////////////////////////////////
// [3] Celeste.CS10_MissTheBird.<OpenBlackhole>d__13..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MissTheBird__OpenBlackhole_d__13__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_MissTheBird__OpenBlackhole_d__13* stack0_0__;
} Celeste_CS10_MissTheBird__OpenBlackhole_d__13__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_MissTheBird__OpenBlackhole_d__13__ctor__System_Int32(Celeste_CS10_MissTheBird__OpenBlackhole_d__13* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MissTheBird__OpenBlackhole_d__13__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS10_MissTheBird.<OpenBlackhole>d__13.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS10_MissTheBird__OpenBlackhole_d__13_System_IDisposable_Dispose(Celeste_CS10_MissTheBird__OpenBlackhole_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS10_MissTheBird.<OpenBlackhole>d__13.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MissTheBird__OpenBlackhole_d__13_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_MissTheBird* local1__;
    Celeste_Level* level;
    Celeste_Level* level2;
    Celeste_CS10_MissTheBird__OpenBlackhole_d__13* stack0_0__;
    Celeste_CS10_MissTheBird* stack0_2__;
    Celeste_Level* stack0_3__;
    Celeste_Player* stack0_4__;
    System_String* stack0_7__;
    FMOD_Studio_EventInstance* stack0_8__;
    il2c_boxedtype(System_Single)* stack1_2__;
    Celeste_LightningStrike* stack1_5__;
    il2c_boxedtype(System_Single)* stack1_6__;
} Celeste_CS10_MissTheBird__OpenBlackhole_d__13_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS10_MissTheBird__OpenBlackhole_d__13_MoveNext(Celeste_CS10_MissTheBird__OpenBlackhole_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    float x = 0.0f;
    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);
    float num = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_5__;
    Microsoft_Xna_Framework_Rectangle stack0_6__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Color stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Rectangle* stack2_1__;
    float stack2_2__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MissTheBird__OpenBlackhole_d__13_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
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
    if ((uint32_t)stack0_1__ == 2u) goto IL_0139;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.2f;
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
    frame__.stack0_3__ = frame__.stack0_2__->Level;
    Celeste_Level_ResetZoom(frame__.stack0_3__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->Level;
    stack1_3__ = Microsoft_Xna_Framework_Color_get_White();
    stack2_0__ = 0;
    Celeste_Level_Flash__Microsoft_Xna_Framework_Color_System_Boolean(frame__.stack0_3__, stack1_3__, (bool)stack2_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->Level;
    stack1_1__ = 0.4f;
    Celeste_Level_Shake__System_Single(frame__.stack0_3__, stack1_1__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->Level;
    frame__.level = frame__.stack0_3__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->player;
    stack0_5__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_4__);
    x = stack0_5__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->Level;
    stack0_6__ = Celeste_Level_get_Bounds(frame__.stack0_3__);
    bounds = stack0_6__;
    frame__.stack0_3__ = frame__.level;
    stack1_1__ = x;
    stack2_1__ = &bounds;
    stack2_0__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack2_1__);
    stack2_2__ = (float)stack2_0__;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_4__, stack1_1__, stack2_2__);
    stack2_0__ = 80;
    stack3_0__ = 240.0f;
    stack4_0__ = 0.0f;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_LightningStrike);
    Celeste_LightningStrike__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_System_Single_System_Single(frame__.stack1_5__, stack1_4__, stack2_0__, stack3_0__, stack4_0__);
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_3__, (Monocle_Entity*)frame__.stack1_5__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->Level;
    frame__.level2 = frame__.stack0_3__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->player;
    stack0_5__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_4__);
    stack1_1__ = 100.0f;
    stack0_5__ = stack0_5__ - stack1_1__;
    num = stack0_5__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->Level;
    stack0_6__ = Celeste_Level_get_Bounds(frame__.stack0_3__);
    bounds = stack0_6__;
    frame__.stack0_3__ = frame__.level2;
    stack1_1__ = num;
    stack2_1__ = &bounds;
    stack2_0__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack2_1__);
    stack2_2__ = (float)stack2_0__;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_4__, stack1_1__, stack2_2__);
    stack2_0__ = 90;
    stack3_0__ = 240.0f;
    stack4_0__ = 0.5f;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_LightningStrike);
    Celeste_LightningStrike__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_System_Single_System_Single(frame__.stack1_5__, stack1_4__, stack2_0__, stack3_0__, stack4_0__);
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_3__, (Monocle_Entity*)frame__.stack1_5__);
    frame__.stack0_7__ = Scan_string1731__;
    frame__.stack0_8__ = Celeste_Audio_Play__System_String(frame__.stack0_7__);
    frame__.stack0_2__ = frame__.local1__;
    Celeste_CS10_MissTheBird_TriggerEnvironmentalEvents(frame__.stack0_2__);
    frame__.stack0_2__ = frame__.local1__;
    Celeste_CS10_MissTheBird_StartMusic(frame__.stack0_2__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.2f;
    frame__.stack1_6__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0139:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_MissTheBird.<OpenBlackhole>d__13.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MissTheBird__OpenBlackhole_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_MissTheBird__OpenBlackhole_d__13* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_MissTheBird__OpenBlackhole_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_MissTheBird__OpenBlackhole_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_MissTheBird__OpenBlackhole_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MissTheBird__OpenBlackhole_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_MissTheBird.<OpenBlackhole>d__13.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MissTheBird__OpenBlackhole_d__13_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS10_MissTheBird__OpenBlackhole_d__13_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_MissTheBird__OpenBlackhole_d__13_System_Collections_IEnumerator_Reset(Celeste_CS10_MissTheBird__OpenBlackhole_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MissTheBird__OpenBlackhole_d__13_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS10_MissTheBird.<OpenBlackhole>d__13.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MissTheBird__OpenBlackhole_d__13_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_MissTheBird__OpenBlackhole_d__13* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_MissTheBird__OpenBlackhole_d__13_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_MissTheBird__OpenBlackhole_d__13_System_Collections_IEnumerator_get_Current(Celeste_CS10_MissTheBird__OpenBlackhole_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MissTheBird__OpenBlackhole_d__13_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS10_MissTheBird__OpenBlackhole_d__13_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_MissTheBird__OpenBlackhole_d__13, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS10_MissTheBird__OpenBlackhole_d__13_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS10_MissTheBird__OpenBlackhole_d__13_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_MissTheBird__OpenBlackhole_d__13, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_MissTheBird__OpenBlackhole_d__13_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS10_MissTheBird__OpenBlackhole_d__13_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS10_MissTheBird__OpenBlackhole_d__13_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS10_MissTheBird__OpenBlackhole_d__13_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_MissTheBird__OpenBlackhole_d__13, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_MissTheBird__OpenBlackhole_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS10_MissTheBird__OpenBlackhole_d__13, "Celeste.CS10_MissTheBird+<OpenBlackhole>d__13", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS10_MissTheBird__OpenBlackhole_d__13), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_MissTheBird__OpenBlackhole_d__13, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_MissTheBird__OpenBlackhole_d__13, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_MissTheBird__OpenBlackhole_d__13, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_MissTheBird__OpenBlackhole_d__13, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_MissTheBird__OpenBlackhole_d__13, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS10_MissTheBird

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_MissTheBird.<StandUpFaceLeft>d__9

extern /* public sealed */ void Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9__ctor__System_Int32(Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9_System_IDisposable_Dispose(Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9* this__);
extern /* private sealed */ System_Object* Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9* this__);
extern /* private sealed */ void Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9_System_Collections_IEnumerator_Reset(Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9* this__);
extern /* private sealed */ System_Object* Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9_System_Collections_IEnumerator_get_Current(Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS10_MissTheBird.<StandUpFaceLeft>d__9

///////////////////////////////////////
// [3] Celeste.CS10_MissTheBird.<StandUpFaceLeft>d__9..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9* stack0_0__;
} Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9__ctor__System_Int32(Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS10_MissTheBird.<StandUpFaceLeft>d__9.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9_System_IDisposable_Dispose(Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS10_MissTheBird.<StandUpFaceLeft>d__9.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_MissTheBird* local1__;
    Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9* stack0_0__;
    Celeste_CS10_MissTheBird* stack0_2__;
    Monocle_Coroutine* stack0_3__;
    System_String* stack0_5__;
    FMOD_Studio_EventInstance* stack0_6__;
    Celeste_Player* stack0_7__;
    Celeste_PlayerSprite* stack0_8__;
    il2c_boxedtype(System_Single)* stack1_2__;
    Celeste_CS10_MissTheBird* stack1_3__;
    Celeste_Player* stack1_4__;
    System_String* stack1_6__;
    il2c_boxedtype(System_Single)* stack1_7__;
    il2c_boxedtype(System_Single)* stack1_8__;
} Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9_MoveNext(Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_4__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    untyped_ptr stack1_9__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 14 };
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_0043;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0070;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00c9;
    if ((uint32_t)stack0_1__ == 4u) goto IL_00f5;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_004a;
IL_0033:
    frame__.stack0_0__ = this__;
    stack1_9__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0043:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_004a:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->zoomRoutine;
    stack0_4__ = Monocle_Coroutine_get_Finished(frame__.stack0_3__);
    if (stack0_4__ == false) goto IL_0033;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.2f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0070:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_5__ = Scan_string1716__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_3__->player;
    stack1_5__ = frame__.stack1_4__->Position;
    frame__.stack0_6__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_5__, stack1_5__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    frame__.stack0_7__->DummyAutoAnimate = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->player;
    frame__.stack0_8__ = frame__.stack0_7__->Sprite;
    frame__.stack1_6__ = Scan_string776__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_8__, frame__.stack1_6__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.2f;
    frame__.stack1_7__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00c9:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->player;
    stack1_0__ = -1;
    frame__.stack0_7__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.5f;
    frame__.stack1_8__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00f5:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_MissTheBird.<StandUpFaceLeft>d__9.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_MissTheBird.<StandUpFaceLeft>d__9.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9_System_Collections_IEnumerator_Reset(Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS10_MissTheBird.<StandUpFaceLeft>d__9.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9_System_Collections_IEnumerator_get_Current(Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9, "Celeste.CS10_MissTheBird+<StandUpFaceLeft>d__9", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS10_MissTheBird

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_MissTheBird.<TakeStepLeft>d__10

extern /* public sealed */ void Celeste_CS10_MissTheBird__TakeStepLeft_d__10__ctor__System_Int32(Celeste_CS10_MissTheBird__TakeStepLeft_d__10* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_MissTheBird__TakeStepLeft_d__10_System_IDisposable_Dispose(Celeste_CS10_MissTheBird__TakeStepLeft_d__10* this__);
extern /* private sealed */ System_Object* Celeste_CS10_MissTheBird__TakeStepLeft_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_MissTheBird__TakeStepLeft_d__10* this__);
extern /* private sealed */ void Celeste_CS10_MissTheBird__TakeStepLeft_d__10_System_Collections_IEnumerator_Reset(Celeste_CS10_MissTheBird__TakeStepLeft_d__10* this__);
extern /* private sealed */ System_Object* Celeste_CS10_MissTheBird__TakeStepLeft_d__10_System_Collections_IEnumerator_get_Current(Celeste_CS10_MissTheBird__TakeStepLeft_d__10* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS10_MissTheBird.<TakeStepLeft>d__10

///////////////////////////////////////
// [3] Celeste.CS10_MissTheBird.<TakeStepLeft>d__10..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MissTheBird__TakeStepLeft_d__10__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_MissTheBird__TakeStepLeft_d__10* stack0_0__;
} Celeste_CS10_MissTheBird__TakeStepLeft_d__10__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_MissTheBird__TakeStepLeft_d__10__ctor__System_Int32(Celeste_CS10_MissTheBird__TakeStepLeft_d__10* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MissTheBird__TakeStepLeft_d__10__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS10_MissTheBird.<TakeStepLeft>d__10.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS10_MissTheBird__TakeStepLeft_d__10_System_IDisposable_Dispose(Celeste_CS10_MissTheBird__TakeStepLeft_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS10_MissTheBird.<TakeStepLeft>d__10.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MissTheBird__TakeStepLeft_d__10_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_MissTheBird* local1__;
    Celeste_CS10_MissTheBird__TakeStepLeft_d__10* stack0_0__;
    Celeste_CS10_MissTheBird* stack0_2__;
    Celeste_CS10_MissTheBird* stack1_1__;
    Celeste_Player* stack1_2__;
    System_Collections_IEnumerator* stack1_3__;
    Celeste_CS10_MissTheBird* stack2_0__;
    Celeste_Player* stack2_1__;
} Celeste_CS10_MissTheBird__TakeStepLeft_d__10_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS10_MissTheBird__TakeStepLeft_d__10_MoveNext(Celeste_CS10_MissTheBird__TakeStepLeft_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    float stack2_2__;
    float stack3_0__;
    int32_t stack3_1__;
    float stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MissTheBird__TakeStepLeft_d__10_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if (stack0_1__ == 0) goto IL_0017;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_0050;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->player;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_1__ = frame__.stack2_0__->player;
    stack2_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_1__);
    stack3_0__ = 16.0f;
    stack2_2__ = stack2_2__ - stack3_0__;
    stack3_1__ = 0;
    stack4_0__ = 1.0f;
    stack5_0__ = 0;
    frame__.stack1_3__ = Celeste_Player_DummyWalkTo__System_Single_System_Boolean_System_Single_System_Boolean(frame__.stack1_2__, stack2_2__, (bool)stack3_1__, stack4_0__, (bool)stack5_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0050:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_MissTheBird.<TakeStepLeft>d__10.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MissTheBird__TakeStepLeft_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_MissTheBird__TakeStepLeft_d__10* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_MissTheBird__TakeStepLeft_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_MissTheBird__TakeStepLeft_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_MissTheBird__TakeStepLeft_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MissTheBird__TakeStepLeft_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_MissTheBird.<TakeStepLeft>d__10.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MissTheBird__TakeStepLeft_d__10_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS10_MissTheBird__TakeStepLeft_d__10_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_MissTheBird__TakeStepLeft_d__10_System_Collections_IEnumerator_Reset(Celeste_CS10_MissTheBird__TakeStepLeft_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MissTheBird__TakeStepLeft_d__10_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS10_MissTheBird.<TakeStepLeft>d__10.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MissTheBird__TakeStepLeft_d__10_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_MissTheBird__TakeStepLeft_d__10* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_MissTheBird__TakeStepLeft_d__10_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_MissTheBird__TakeStepLeft_d__10_System_Collections_IEnumerator_get_Current(Celeste_CS10_MissTheBird__TakeStepLeft_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MissTheBird__TakeStepLeft_d__10_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS10_MissTheBird__TakeStepLeft_d__10_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_MissTheBird__TakeStepLeft_d__10, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS10_MissTheBird__TakeStepLeft_d__10_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS10_MissTheBird__TakeStepLeft_d__10_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_MissTheBird__TakeStepLeft_d__10, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_MissTheBird__TakeStepLeft_d__10_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS10_MissTheBird__TakeStepLeft_d__10_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS10_MissTheBird__TakeStepLeft_d__10_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS10_MissTheBird__TakeStepLeft_d__10_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_MissTheBird__TakeStepLeft_d__10, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_MissTheBird__TakeStepLeft_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS10_MissTheBird__TakeStepLeft_d__10, "Celeste.CS10_MissTheBird+<TakeStepLeft>d__10", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS10_MissTheBird__TakeStepLeft_d__10), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_MissTheBird__TakeStepLeft_d__10, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_MissTheBird__TakeStepLeft_d__10, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_MissTheBird__TakeStepLeft_d__10, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_MissTheBird__TakeStepLeft_d__10, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_MissTheBird__TakeStepLeft_d__10, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS10_MissTheBird

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_MissTheBird.<TakeStepRight>d__11

extern /* public sealed */ void Celeste_CS10_MissTheBird__TakeStepRight_d__11__ctor__System_Int32(Celeste_CS10_MissTheBird__TakeStepRight_d__11* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_MissTheBird__TakeStepRight_d__11_System_IDisposable_Dispose(Celeste_CS10_MissTheBird__TakeStepRight_d__11* this__);
extern /* private sealed */ System_Object* Celeste_CS10_MissTheBird__TakeStepRight_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_MissTheBird__TakeStepRight_d__11* this__);
extern /* private sealed */ void Celeste_CS10_MissTheBird__TakeStepRight_d__11_System_Collections_IEnumerator_Reset(Celeste_CS10_MissTheBird__TakeStepRight_d__11* this__);
extern /* private sealed */ System_Object* Celeste_CS10_MissTheBird__TakeStepRight_d__11_System_Collections_IEnumerator_get_Current(Celeste_CS10_MissTheBird__TakeStepRight_d__11* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS10_MissTheBird.<TakeStepRight>d__11

///////////////////////////////////////
// [3] Celeste.CS10_MissTheBird.<TakeStepRight>d__11..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MissTheBird__TakeStepRight_d__11__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_MissTheBird__TakeStepRight_d__11* stack0_0__;
} Celeste_CS10_MissTheBird__TakeStepRight_d__11__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_MissTheBird__TakeStepRight_d__11__ctor__System_Int32(Celeste_CS10_MissTheBird__TakeStepRight_d__11* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MissTheBird__TakeStepRight_d__11__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS10_MissTheBird.<TakeStepRight>d__11.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS10_MissTheBird__TakeStepRight_d__11_System_IDisposable_Dispose(Celeste_CS10_MissTheBird__TakeStepRight_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS10_MissTheBird.<TakeStepRight>d__11.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MissTheBird__TakeStepRight_d__11_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_MissTheBird* local1__;
    Celeste_CS10_MissTheBird__TakeStepRight_d__11* stack0_0__;
    Celeste_CS10_MissTheBird* stack0_2__;
    Celeste_CS10_MissTheBird* stack1_1__;
    Celeste_Player* stack1_2__;
    System_Collections_IEnumerator* stack1_3__;
    Celeste_CS10_MissTheBird* stack2_0__;
    Celeste_Player* stack2_1__;
} Celeste_CS10_MissTheBird__TakeStepRight_d__11_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS10_MissTheBird__TakeStepRight_d__11_MoveNext(Celeste_CS10_MissTheBird__TakeStepRight_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    float stack2_2__;
    float stack3_0__;
    int32_t stack3_1__;
    float stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MissTheBird__TakeStepRight_d__11_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if (stack0_1__ == 0) goto IL_0017;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_0050;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->player;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_1__ = frame__.stack2_0__->player;
    stack2_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_1__);
    stack3_0__ = 32.0f;
    stack2_2__ = stack2_2__ + stack3_0__;
    stack3_1__ = 0;
    stack4_0__ = 1.0f;
    stack5_0__ = 0;
    frame__.stack1_3__ = Celeste_Player_DummyWalkTo__System_Single_System_Boolean_System_Single_System_Boolean(frame__.stack1_2__, stack2_2__, (bool)stack3_1__, stack4_0__, (bool)stack5_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0050:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_MissTheBird.<TakeStepRight>d__11.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MissTheBird__TakeStepRight_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_MissTheBird__TakeStepRight_d__11* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_MissTheBird__TakeStepRight_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_MissTheBird__TakeStepRight_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_MissTheBird__TakeStepRight_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MissTheBird__TakeStepRight_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_MissTheBird.<TakeStepRight>d__11.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MissTheBird__TakeStepRight_d__11_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS10_MissTheBird__TakeStepRight_d__11_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_MissTheBird__TakeStepRight_d__11_System_Collections_IEnumerator_Reset(Celeste_CS10_MissTheBird__TakeStepRight_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MissTheBird__TakeStepRight_d__11_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS10_MissTheBird.<TakeStepRight>d__11.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_MissTheBird__TakeStepRight_d__11_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_MissTheBird__TakeStepRight_d__11* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_MissTheBird__TakeStepRight_d__11_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_MissTheBird__TakeStepRight_d__11_System_Collections_IEnumerator_get_Current(Celeste_CS10_MissTheBird__TakeStepRight_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_MissTheBird__TakeStepRight_d__11_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS10_MissTheBird__TakeStepRight_d__11_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_MissTheBird__TakeStepRight_d__11, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS10_MissTheBird__TakeStepRight_d__11_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS10_MissTheBird__TakeStepRight_d__11_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_MissTheBird__TakeStepRight_d__11, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_MissTheBird__TakeStepRight_d__11_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS10_MissTheBird__TakeStepRight_d__11_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS10_MissTheBird__TakeStepRight_d__11_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS10_MissTheBird__TakeStepRight_d__11_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_MissTheBird__TakeStepRight_d__11, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_MissTheBird__TakeStepRight_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS10_MissTheBird__TakeStepRight_d__11, "Celeste.CS10_MissTheBird+<TakeStepRight>d__11", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS10_MissTheBird__TakeStepRight_d__11), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_MissTheBird__TakeStepRight_d__11, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_MissTheBird__TakeStepRight_d__11, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_MissTheBird__TakeStepRight_d__11, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_MissTheBird__TakeStepRight_d__11, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_MissTheBird__TakeStepRight_d__11, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
