// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS10_BadelineHelps

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_BadelineHelps

extern /* private */ System_Collections_IEnumerator* Celeste_CS10_BadelineHelps_Cutscene__Celeste_Level(Celeste_CS10_BadelineHelps* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_BadelineHelps_BadelineAppears(Celeste_CS10_BadelineHelps* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_BadelineHelps_MadelineFacesAway(Celeste_CS10_BadelineHelps* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_BadelineHelps_MadelineFacesBadeline(Celeste_CS10_BadelineHelps* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_BadelineHelps_MadelineStepsForwards(Celeste_CS10_BadelineHelps* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_BadelineHelps_BadelineVanishes(Celeste_CS10_BadelineHelps* this__);
extern /* private */ void Celeste_CS10_BadelineHelps_StartMusic(Celeste_CS10_BadelineHelps* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_CS10_BadelineHelps_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_CS10_BadelineHelps_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* Flag;
} Celeste_CS10_BadelineHelps_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_CS10_BadelineHelps__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_CS10_BadelineHelps_TYPE_INITIALIZER_INFORMATION__, &Celeste_CS10_BadelineHelps_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_String** Celeste_CS10_BadelineHelps_Flag_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_CS10_BadelineHelps_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_CS10_BadelineHelps__TryIntialize__();
    }
    return &Celeste_CS10_BadelineHelps_STATIC_FIELDS__.Flag;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS10_BadelineHelps

///////////////////////////////////////
// [3] Celeste.CS10_BadelineHelps..ctor(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_BadelineHelps__ctor__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_BadelineHelps* stack0_0__;
    Celeste_Player* stack1_1__;
} Celeste_CS10_BadelineHelps__ctor__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_BadelineHelps__ctor__Celeste_Player(Celeste_CS10_BadelineHelps* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_BadelineHelps__ctor__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    stack2_0__ = 0;
    Celeste_CutsceneEntity__ctor__System_Boolean_System_Boolean((Celeste_CutsceneEntity*)frame__.stack0_0__, (bool)stack1_0__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = -8500;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = player;
    frame__.stack0_0__->player = frame__.stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS10_BadelineHelps.OnBegin(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_BadelineHelps_OnBegin__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_BadelineHelps* stack0_0__;
    Celeste_CS10_BadelineHelps* stack1_0__;
    System_Collections_IEnumerator* stack1_1__;
    Monocle_Coroutine* stack1_2__;
    Celeste_Level* stack2_0__;
} Celeste_CS10_BadelineHelps_OnBegin__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_BadelineHelps_OnBegin__Celeste_Level(Celeste_CS10_BadelineHelps* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_BadelineHelps_OnBegin__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = level;
    frame__.stack1_1__ = Celeste_CS10_BadelineHelps_Cutscene__Celeste_Level(frame__.stack1_0__, frame__.stack2_0__);
    stack2_1__ = 1;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_2__, frame__.stack1_1__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS10_BadelineHelps.Cutscene(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_BadelineHelps_Cutscene__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_BadelineHelps__Cutscene_d__6* stack0_1__;
    Celeste_CS10_BadelineHelps__Cutscene_d__6* stack1_0__;
    Celeste_CS10_BadelineHelps* stack2_0__;
    Celeste_Level* stack2_1__;
} Celeste_CS10_BadelineHelps_Cutscene__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS10_BadelineHelps_Cutscene__Celeste_Level(Celeste_CS10_BadelineHelps* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_BadelineHelps_Cutscene__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS10_BadelineHelps__Cutscene_d__6);
    Celeste_CS10_BadelineHelps__Cutscene_d__6__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = level;
    frame__.stack1_0__->level = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS10_BadelineHelps__Cutscene_d__6, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS10_BadelineHelps.BadelineAppears()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_BadelineHelps_BadelineAppears_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_BadelineHelps__BadelineAppears_d__7* stack0_1__;
    Celeste_CS10_BadelineHelps__BadelineAppears_d__7* stack1_0__;
    Celeste_CS10_BadelineHelps* stack2_0__;
} Celeste_CS10_BadelineHelps_BadelineAppears_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS10_BadelineHelps_BadelineAppears(Celeste_CS10_BadelineHelps* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_BadelineHelps_BadelineAppears_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS10_BadelineHelps__BadelineAppears_d__7);
    Celeste_CS10_BadelineHelps__BadelineAppears_d__7__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS10_BadelineHelps__BadelineAppears_d__7, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS10_BadelineHelps.MadelineFacesAway()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_BadelineHelps_MadelineFacesAway_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_BadelineHelps__MadelineFacesAway_d__8* stack0_1__;
    Celeste_CS10_BadelineHelps__MadelineFacesAway_d__8* stack1_0__;
    Celeste_CS10_BadelineHelps* stack2_0__;
} Celeste_CS10_BadelineHelps_MadelineFacesAway_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS10_BadelineHelps_MadelineFacesAway(Celeste_CS10_BadelineHelps* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_BadelineHelps_MadelineFacesAway_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS10_BadelineHelps__MadelineFacesAway_d__8);
    Celeste_CS10_BadelineHelps__MadelineFacesAway_d__8__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS10_BadelineHelps__MadelineFacesAway_d__8, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS10_BadelineHelps.MadelineFacesBadeline()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_BadelineHelps_MadelineFacesBadeline_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_BadelineHelps__MadelineFacesBadeline_d__9* stack0_1__;
    Celeste_CS10_BadelineHelps__MadelineFacesBadeline_d__9* stack1_0__;
    Celeste_CS10_BadelineHelps* stack2_0__;
} Celeste_CS10_BadelineHelps_MadelineFacesBadeline_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS10_BadelineHelps_MadelineFacesBadeline(Celeste_CS10_BadelineHelps* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_BadelineHelps_MadelineFacesBadeline_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS10_BadelineHelps__MadelineFacesBadeline_d__9);
    Celeste_CS10_BadelineHelps__MadelineFacesBadeline_d__9__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS10_BadelineHelps__MadelineFacesBadeline_d__9, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS10_BadelineHelps.MadelineStepsForwards()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_BadelineHelps_MadelineStepsForwards_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_BadelineHelps__MadelineStepsForwards_d__10* stack0_1__;
    Celeste_CS10_BadelineHelps__MadelineStepsForwards_d__10* stack1_0__;
    Celeste_CS10_BadelineHelps* stack2_0__;
} Celeste_CS10_BadelineHelps_MadelineStepsForwards_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS10_BadelineHelps_MadelineStepsForwards(Celeste_CS10_BadelineHelps* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_BadelineHelps_MadelineStepsForwards_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS10_BadelineHelps__MadelineStepsForwards_d__10);
    Celeste_CS10_BadelineHelps__MadelineStepsForwards_d__10__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS10_BadelineHelps__MadelineStepsForwards_d__10, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS10_BadelineHelps.BadelineVanishes()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_BadelineHelps_BadelineVanishes_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_BadelineHelps__BadelineVanishes_d__11* stack0_1__;
    Celeste_CS10_BadelineHelps__BadelineVanishes_d__11* stack1_0__;
    Celeste_CS10_BadelineHelps* stack2_0__;
} Celeste_CS10_BadelineHelps_BadelineVanishes_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS10_BadelineHelps_BadelineVanishes(Celeste_CS10_BadelineHelps* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_BadelineHelps_BadelineVanishes_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS10_BadelineHelps__BadelineVanishes_d__11);
    Celeste_CS10_BadelineHelps__BadelineVanishes_d__11__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS10_BadelineHelps__BadelineVanishes_d__11, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS10_BadelineHelps.StartMusic()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_BadelineHelps_StartMusic_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CassetteBlockManager* entity;
    Celeste_CS10_BadelineHelps* stack0_0__;
    Celeste_Level* stack0_1__;
    Celeste_Session* stack0_2__;
    Celeste_AudioState* stack0_3__;
    Celeste_AudioTrackState* stack0_4__;
    System_String* stack0_5__;
    Monocle_Tracker* stack0_8__;
    Celeste_CassetteBlockManager* stack0_9__;
    System_String* stack1_0__;
} Celeste_CS10_BadelineHelps_StartMusic_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_BadelineHelps_StartMusic(Celeste_CS10_BadelineHelps* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_6__;
    int32_t stack0_7__;
    int32_t stack1_1__;
    int32_t stack2_0__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_BadelineHelps_StartMusic_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Level;
    frame__.stack0_2__ = frame__.stack0_1__->Session;
    frame__.stack0_3__ = frame__.stack0_2__->Audio;
    frame__.stack0_4__ = frame__.stack0_3__->Music;
    frame__.stack0_5__ = Celeste_AudioTrackState_get_Event(frame__.stack0_4__);
    frame__.stack1_0__ = Scan_string1039__;
    stack0_6__ = System_String_op_Inequality__System_String_System_String(frame__.stack0_5__, frame__.stack1_0__);
    if (stack0_6__ == false) goto IL_00c2;
    stack0_7__ = 0;
    num = stack0_7__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Level;
    frame__.stack0_8__ = Monocle_Scene_get_Tracker((Monocle_Scene*)frame__.stack0_1__);
    frame__.stack0_9__ = Monocle_Tracker_GetEntity_CassetteBlockManager_(frame__.stack0_8__);
    frame__.entity = frame__.stack0_9__;
    frame__.stack0_9__ = frame__.entity;
    if (frame__.stack0_9__ == NULL) goto IL_0046;
    frame__.stack0_9__ = frame__.entity;
    stack0_7__ = Celeste_CassetteBlockManager_GetSixteenthNote(frame__.stack0_9__);
    num = stack0_7__;
IL_0046:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Level;
    frame__.stack0_2__ = frame__.stack0_1__->Session;
    frame__.stack0_3__ = frame__.stack0_2__->Audio;
    frame__.stack0_4__ = frame__.stack0_3__->Music;
    frame__.stack1_0__ = Scan_string1039__;
    Celeste_AudioTrackState_set_Event__System_String(frame__.stack0_4__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Level;
    frame__.stack0_2__ = frame__.stack0_1__->Session;
    frame__.stack0_3__ = frame__.stack0_2__->Audio;
    frame__.stack0_4__ = frame__.stack0_3__->Music;
    frame__.stack1_0__ = Scan_string1040__;
    stack2_0__ = num;
    stack2_1__ = (float)stack2_0__;
    frame__.stack0_4__ = Celeste_AudioTrackState_Param__System_String_System_Single(frame__.stack0_4__, frame__.stack1_0__, stack2_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Level;
    frame__.stack0_2__ = frame__.stack0_1__->Session;
    frame__.stack0_3__ = frame__.stack0_2__->Audio;
    stack1_1__ = 1;
    Celeste_AudioState_Apply__System_Boolean(frame__.stack0_3__, (bool)stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Level;
    frame__.stack0_2__ = frame__.stack0_1__->Session;
    frame__.stack0_3__ = frame__.stack0_2__->Audio;
    frame__.stack0_4__ = frame__.stack0_3__->Music;
    frame__.stack1_0__ = Scan_string1040__;
    stack2_1__ = 7.0f;
    frame__.stack0_4__ = Celeste_AudioTrackState_Param__System_String_System_Single(frame__.stack0_4__, frame__.stack1_0__, stack2_1__);
IL_00c2:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS10_BadelineHelps.OnEnd(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_BadelineHelps_OnEnd__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_BadelineHelps* stack0_0__;
    Celeste_Level* stack0_1__;
    Celeste_Session* stack0_2__;
    Celeste_Player* stack0_4__;
    Monocle_StateMachine* stack0_6__;
    Celeste_BadelineDummy* stack0_7__;
    FMOD_Studio_EventInstance* stack0_8__;
    Celeste_Level* stack1_2__;
    Celeste_Player* stack1_3__;
    System_String* stack1_4__;
    Celeste_CS10_BadelineHelps* stack2_0__;
    Celeste_Player* stack2_1__;
} Celeste_CS10_BadelineHelps_OnEnd__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_BadelineHelps_OnEnd__Celeste_Level(Celeste_CS10_BadelineHelps* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_PlayerInventory* stack0_3__;
    bool stack0_5__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    untyped_ptr stack2_3__;
    int32_t stack2_4__;
    float stack3_0__;
    untyped_ptr stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_BadelineHelps_OnEnd__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Level;
    frame__.stack0_2__ = frame__.stack0_1__->Session;
    stack0_3__ = &frame__.stack0_2__->Inventory;
    stack1_0__ = 1;
    stack0_3__->Dashes = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->player;
    stack1_0__ = 1;
    frame__.stack0_4__->Dashes = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->player;
    stack1_0__ = 0;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_4__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->player;
    stack1_0__ = 1;
    frame__.stack0_4__->Dashes = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->player;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_4__->Speed = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->player;
    frame__.stack1_2__ = level;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->player;
    stack2_2__ = frame__.stack2_1__->Position;
    stack1_1__ = Celeste_Level_GetSpawnPoint__Microsoft_Xna_Framework_Vector2(frame__.stack1_2__, stack2_2__);
    frame__.stack0_4__->Position = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->player;
    frame__.stack1_3__ = frame__.stack0_4__;
    stack1_1__ = frame__.stack1_3__->Position;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack3_0__ = 12.0f;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_2__);
    frame__.stack0_4__->Position = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->player;
    stack1_0__ = 100;
    stack2_3__ = NULL;
    stack3_1__ = NULL;
    stack0_5__ = Celeste_Actor_MoveVExact__System_Int32_Celeste_Collision_Celeste_Solid((Celeste_Actor*)frame__.stack0_4__, stack1_0__, (Celeste_Collision*)stack2_3__, (Celeste_Solid*)stack3_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->player;
    stack1_0__ = 1;
    frame__.stack0_4__->Active = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->player;
    stack1_0__ = 1;
    frame__.stack0_4__->Visible = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->player;
    frame__.stack0_6__ = frame__.stack0_4__->StateMachine;
    stack1_0__ = 0;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_6__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->badeline;
    if (frame__.stack0_7__ == NULL) goto IL_00d7;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->badeline;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_7__);
IL_00d7:
    frame__.stack0_1__ = level;
    Celeste_Level_ResetZoom(frame__.stack0_1__);
    frame__.stack0_1__ = level;
    frame__.stack0_2__ = frame__.stack0_1__->Session;
    frame__.stack1_4__ = Scan_string1661__;
    stack2_4__ = 1;
    Celeste_Session_SetFlag__System_String_System_Boolean(frame__.stack0_2__, frame__.stack1_4__, (bool)stack2_4__);
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->WasSkipped;
    if (stack0_5__ == false) goto IL_0113;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->entrySfx;
    stack1_0__ = 1;
    Celeste_Audio_Stop__FMOD_Studio_EventInstance_System_Boolean(frame__.stack0_8__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    Celeste_CS10_BadelineHelps_StartMusic(frame__.stack0_0__);
    frame__.stack0_1__ = level;
    frame__.stack1_4__ = Scan_string1041__;
    Celeste_Level_SnapColorGrade__System_String(frame__.stack0_1__, frame__.stack1_4__);
IL_0113:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_CS10_BadelineHelps_VTABLE_DECL__ Celeste_CS10_BadelineHelps_VTABLE__ = {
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
    (void (*)(void*, Celeste_Level*))Celeste_CS10_BadelineHelps_OnBegin__Celeste_Level,
    (void (*)(void*, Celeste_Level*))Celeste_CS10_BadelineHelps_OnEnd__Celeste_Level,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_CS10_BadelineHelps_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_BadelineHelps, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_CS10_BadelineHelps_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_BadelineHelps, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS10_BadelineHelps, "Celeste.CS10_BadelineHelps", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS10_BadelineHelps), Celeste_CutsceneEntity, 3, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_BadelineHelps, player)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_BadelineHelps, badeline)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_BadelineHelps, entrySfx)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_BadelineHelps, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_BadelineHelps, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS10_BadelineHelps

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_BadelineHelps.<BadelineAppears>d__7

extern /* public sealed */ void Celeste_CS10_BadelineHelps__BadelineAppears_d__7__ctor__System_Int32(Celeste_CS10_BadelineHelps__BadelineAppears_d__7* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_BadelineHelps__BadelineAppears_d__7_System_IDisposable_Dispose(Celeste_CS10_BadelineHelps__BadelineAppears_d__7* this__);
extern /* private sealed */ System_Object* Celeste_CS10_BadelineHelps__BadelineAppears_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_BadelineHelps__BadelineAppears_d__7* this__);
extern /* private sealed */ void Celeste_CS10_BadelineHelps__BadelineAppears_d__7_System_Collections_IEnumerator_Reset(Celeste_CS10_BadelineHelps__BadelineAppears_d__7* this__);
extern /* private sealed */ System_Object* Celeste_CS10_BadelineHelps__BadelineAppears_d__7_System_Collections_IEnumerator_get_Current(Celeste_CS10_BadelineHelps__BadelineAppears_d__7* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS10_BadelineHelps.<BadelineAppears>d__7

///////////////////////////////////////
// [3] Celeste.CS10_BadelineHelps.<BadelineAppears>d__7..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_BadelineHelps__BadelineAppears_d__7__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_BadelineHelps__BadelineAppears_d__7* stack0_0__;
} Celeste_CS10_BadelineHelps__BadelineAppears_d__7__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_BadelineHelps__BadelineAppears_d__7__ctor__System_Int32(Celeste_CS10_BadelineHelps__BadelineAppears_d__7* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_BadelineHelps__BadelineAppears_d__7__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS10_BadelineHelps.<BadelineAppears>d__7.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS10_BadelineHelps__BadelineAppears_d__7_System_IDisposable_Dispose(Celeste_CS10_BadelineHelps__BadelineAppears_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS10_BadelineHelps.<BadelineAppears>d__7.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_BadelineHelps__BadelineAppears_d__7_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_BadelineHelps* local1__;
    Celeste_BadelineDummy* local2__;
    Celeste_CS10_BadelineHelps__BadelineAppears_d__7* stack0_0__;
    Celeste_CS10_BadelineHelps* stack0_2__;
    System_String* stack0_3__;
    FMOD_Studio_EventInstance* stack0_4__;
    Celeste_Level* stack0_5__;
    Celeste_DisplacementRenderer* stack0_6__;
    Celeste_DisplacementRenderer_Burst* stack0_7__;
    Celeste_Player* stack0_8__;
    Celeste_BadelineDummy* stack0_9__;
    Celeste_PlayerSprite* stack0_10__;
    Celeste_CS10_BadelineHelps* stack1_1__;
    Celeste_Player* stack1_2__;
    Celeste_BadelineDummy* stack1_4__;
    System_Collections_IEnumerator* stack1_6__;
    il2c_boxedtype(System_Single)* stack1_7__;
    Celeste_CS10_BadelineHelps* stack2_0__;
    Celeste_Player* stack2_1__;
    Celeste_BadelineDummy* stack2_3__;
    Celeste_BadelineDummy* stack3_0__;
} Celeste_CS10_BadelineHelps__BadelineAppears_d__7_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS10_BadelineHelps__BadelineAppears_d__7_MoveNext(Celeste_CS10_BadelineHelps__BadelineAppears_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_11__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    float stack1_5__;
    untyped_ptr stack1_8__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack2_4__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    int32_t stack3_3__;
    System_Nullable_Int32_ stack3_4__;
    float stack4_0__;
    int32_t stack4_1__;
    float stack5_0__;
    int32_t stack5_1__;
    untyped_ptr stack6_0__;
    int32_t stack6_1__;
    untyped_ptr stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_BadelineHelps__BadelineAppears_d__7_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 21 };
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0026;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0107;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0127;
    if ((uint32_t)stack0_1__ == 3u) goto IL_014a;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0026:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    Celeste_CS10_BadelineHelps_StartMusic(frame__.stack0_2__);
    frame__.stack0_3__ = Scan_string1593__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->player;
    stack1_3__ = frame__.stack1_2__->Position;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_3__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->Level;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_1__ = frame__.stack2_0__->player;
    stack2_2__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack2_1__);
    frame__.stack2_3__ = il2c_get_uninitialized_object(Celeste_BadelineDummy);
    Celeste_BadelineDummy__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack2_3__, stack2_2__);
    frame__.stack3_0__ = frame__.stack2_3__;
    frame__.local2__ = frame__.stack3_0__;
    frame__.stack1_1__->badeline = frame__.stack2_3__;
    frame__.stack1_4__ = frame__.local2__;
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_5__, (Monocle_Entity*)frame__.stack1_4__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->Level;
    frame__.stack0_6__ = frame__.stack0_5__->Displacement;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_1__->badeline;
    stack1_3__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_4__);
    stack2_4__ = 0.5f;
    stack3_1__ = 8.0f;
    stack4_0__ = 32.0f;
    stack5_0__ = 0.5f;
    stack6_0__ = NULL;
    stack7_0__ = NULL;
    frame__.stack0_7__ = Celeste_DisplacementRenderer_AddBurst__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single_System_Single_Monocle_Ease_Easer_Monocle_Ease_Easer(frame__.stack0_6__, stack1_3__, stack2_4__, stack3_1__, stack4_0__, stack5_0__, (Monocle_Ease_Easer*)stack6_0__, (Monocle_Ease_Easer*)stack7_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    frame__.stack0_8__->Dashes = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->badeline;
    frame__.stack0_10__ = frame__.stack0_9__->Sprite;
    stack0_11__ = &frame__.stack0_10__->Scale;
    stack1_5__ = -1.0f;
    stack0_11__->X = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_1__->badeline;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_1__ = frame__.stack2_0__->player;
    stack2_2__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack2_1__);
    stack3_1__ = 18.0f;
    stack4_0__ = -10.0f;
    memset(&stack3_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_2__, stack3_1__, stack4_0__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_2__);
    stack3_3__ = -1;
    memset(&stack3_4__, 0x00, sizeof(System_Nullable_Int32_));
    System_Nullable_Int32___ctor__System_Int32(&stack3_4__, stack3_3__);
    stack4_1__ = 0;
    stack5_1__ = 0;
    stack6_1__ = 0;
    frame__.stack1_6__ = Celeste_BadelineDummy_FloatTo__Microsoft_Xna_Framework_Vector2_System_Nullable_Int32__System_Boolean_System_Boolean_System_Boolean(frame__.stack1_4__, stack2_2__, stack3_4__, (bool)stack4_1__, (bool)stack5_1__, (bool)stack6_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0107:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.2f;
    frame__.stack1_7__ = il2c_box(&stack1_5__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0127:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    frame__.stack0_8__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_8__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_014a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_BadelineHelps.<BadelineAppears>d__7.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_BadelineHelps__BadelineAppears_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_BadelineHelps__BadelineAppears_d__7* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_BadelineHelps__BadelineAppears_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_BadelineHelps__BadelineAppears_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_BadelineHelps__BadelineAppears_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_BadelineHelps__BadelineAppears_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_BadelineHelps.<BadelineAppears>d__7.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_BadelineHelps__BadelineAppears_d__7_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS10_BadelineHelps__BadelineAppears_d__7_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_BadelineHelps__BadelineAppears_d__7_System_Collections_IEnumerator_Reset(Celeste_CS10_BadelineHelps__BadelineAppears_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_BadelineHelps__BadelineAppears_d__7_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS10_BadelineHelps.<BadelineAppears>d__7.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_BadelineHelps__BadelineAppears_d__7_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_BadelineHelps__BadelineAppears_d__7* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_BadelineHelps__BadelineAppears_d__7_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_BadelineHelps__BadelineAppears_d__7_System_Collections_IEnumerator_get_Current(Celeste_CS10_BadelineHelps__BadelineAppears_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_BadelineHelps__BadelineAppears_d__7_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS10_BadelineHelps__BadelineAppears_d__7_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_BadelineHelps__BadelineAppears_d__7, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS10_BadelineHelps__BadelineAppears_d__7_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS10_BadelineHelps__BadelineAppears_d__7_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_BadelineHelps__BadelineAppears_d__7, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_BadelineHelps__BadelineAppears_d__7_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS10_BadelineHelps__BadelineAppears_d__7_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS10_BadelineHelps__BadelineAppears_d__7_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS10_BadelineHelps__BadelineAppears_d__7_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_BadelineHelps__BadelineAppears_d__7, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_BadelineHelps__BadelineAppears_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS10_BadelineHelps__BadelineAppears_d__7, "Celeste.CS10_BadelineHelps+<BadelineAppears>d__7", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS10_BadelineHelps__BadelineAppears_d__7), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_BadelineHelps__BadelineAppears_d__7, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_BadelineHelps__BadelineAppears_d__7, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_BadelineHelps__BadelineAppears_d__7, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_BadelineHelps__BadelineAppears_d__7, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_BadelineHelps__BadelineAppears_d__7, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS10_BadelineHelps

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_BadelineHelps.<BadelineVanishes>d__11

extern /* public sealed */ void Celeste_CS10_BadelineHelps__BadelineVanishes_d__11__ctor__System_Int32(Celeste_CS10_BadelineHelps__BadelineVanishes_d__11* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_BadelineHelps__BadelineVanishes_d__11_System_IDisposable_Dispose(Celeste_CS10_BadelineHelps__BadelineVanishes_d__11* this__);
extern /* private sealed */ System_Object* Celeste_CS10_BadelineHelps__BadelineVanishes_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_BadelineHelps__BadelineVanishes_d__11* this__);
extern /* private sealed */ void Celeste_CS10_BadelineHelps__BadelineVanishes_d__11_System_Collections_IEnumerator_Reset(Celeste_CS10_BadelineHelps__BadelineVanishes_d__11* this__);
extern /* private sealed */ System_Object* Celeste_CS10_BadelineHelps__BadelineVanishes_d__11_System_Collections_IEnumerator_get_Current(Celeste_CS10_BadelineHelps__BadelineVanishes_d__11* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS10_BadelineHelps.<BadelineVanishes>d__11

///////////////////////////////////////
// [3] Celeste.CS10_BadelineHelps.<BadelineVanishes>d__11..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_BadelineHelps__BadelineVanishes_d__11__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_BadelineHelps__BadelineVanishes_d__11* stack0_0__;
} Celeste_CS10_BadelineHelps__BadelineVanishes_d__11__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_BadelineHelps__BadelineVanishes_d__11__ctor__System_Int32(Celeste_CS10_BadelineHelps__BadelineVanishes_d__11* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_BadelineHelps__BadelineVanishes_d__11__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS10_BadelineHelps.<BadelineVanishes>d__11.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS10_BadelineHelps__BadelineVanishes_d__11_System_IDisposable_Dispose(Celeste_CS10_BadelineHelps__BadelineVanishes_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS10_BadelineHelps.<BadelineVanishes>d__11.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_BadelineHelps__BadelineVanishes_d__11_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_BadelineHelps* local1__;
    Celeste_CS10_BadelineHelps__BadelineVanishes_d__11* stack0_0__;
    Celeste_CS10_BadelineHelps* stack0_2__;
    Celeste_BadelineDummy* stack0_3__;
    il2c_boxedtype(System_Single)* stack1_2__;
    il2c_boxedtype(System_Single)* stack1_4__;
} Celeste_CS10_BadelineHelps__BadelineVanishes_d__11_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS10_BadelineHelps__BadelineVanishes_d__11_MoveNext(Celeste_CS10_BadelineHelps__BadelineVanishes_d__11* this__)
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
    untyped_ptr stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_BadelineHelps__BadelineVanishes_d__11_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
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
    if ((uint32_t)stack0_1__ == 2u) goto IL_007b;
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
    frame__.stack0_3__ = frame__.stack0_2__->badeline;
    Celeste_BadelineDummy_Vanish(frame__.stack0_3__);
    stack0_1__ = 1;
    stack1_0__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_3__ = NULL;
    frame__.stack0_2__->badeline = (Celeste_BadelineDummy*)stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.2f;
    frame__.stack1_4__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_007b:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_BadelineHelps.<BadelineVanishes>d__11.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_BadelineHelps__BadelineVanishes_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_BadelineHelps__BadelineVanishes_d__11* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_BadelineHelps__BadelineVanishes_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_BadelineHelps__BadelineVanishes_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_BadelineHelps__BadelineVanishes_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_BadelineHelps__BadelineVanishes_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_BadelineHelps.<BadelineVanishes>d__11.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_BadelineHelps__BadelineVanishes_d__11_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS10_BadelineHelps__BadelineVanishes_d__11_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_BadelineHelps__BadelineVanishes_d__11_System_Collections_IEnumerator_Reset(Celeste_CS10_BadelineHelps__BadelineVanishes_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_BadelineHelps__BadelineVanishes_d__11_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS10_BadelineHelps.<BadelineVanishes>d__11.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_BadelineHelps__BadelineVanishes_d__11_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_BadelineHelps__BadelineVanishes_d__11* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_BadelineHelps__BadelineVanishes_d__11_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_BadelineHelps__BadelineVanishes_d__11_System_Collections_IEnumerator_get_Current(Celeste_CS10_BadelineHelps__BadelineVanishes_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_BadelineHelps__BadelineVanishes_d__11_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS10_BadelineHelps__BadelineVanishes_d__11_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_BadelineHelps__BadelineVanishes_d__11, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS10_BadelineHelps__BadelineVanishes_d__11_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS10_BadelineHelps__BadelineVanishes_d__11_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_BadelineHelps__BadelineVanishes_d__11, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_BadelineHelps__BadelineVanishes_d__11_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS10_BadelineHelps__BadelineVanishes_d__11_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS10_BadelineHelps__BadelineVanishes_d__11_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS10_BadelineHelps__BadelineVanishes_d__11_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_BadelineHelps__BadelineVanishes_d__11, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_BadelineHelps__BadelineVanishes_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS10_BadelineHelps__BadelineVanishes_d__11, "Celeste.CS10_BadelineHelps+<BadelineVanishes>d__11", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS10_BadelineHelps__BadelineVanishes_d__11), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_BadelineHelps__BadelineVanishes_d__11, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_BadelineHelps__BadelineVanishes_d__11, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_BadelineHelps__BadelineVanishes_d__11, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_BadelineHelps__BadelineVanishes_d__11, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_BadelineHelps__BadelineVanishes_d__11, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS10_BadelineHelps

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_BadelineHelps.<Cutscene>d__6

extern /* public sealed */ void Celeste_CS10_BadelineHelps__Cutscene_d__6__ctor__System_Int32(Celeste_CS10_BadelineHelps__Cutscene_d__6* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_BadelineHelps__Cutscene_d__6_System_IDisposable_Dispose(Celeste_CS10_BadelineHelps__Cutscene_d__6* this__);
extern /* private sealed */ System_Object* Celeste_CS10_BadelineHelps__Cutscene_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_BadelineHelps__Cutscene_d__6* this__);
extern /* private sealed */ void Celeste_CS10_BadelineHelps__Cutscene_d__6_System_Collections_IEnumerator_Reset(Celeste_CS10_BadelineHelps__Cutscene_d__6* this__);
extern /* private sealed */ System_Object* Celeste_CS10_BadelineHelps__Cutscene_d__6_System_Collections_IEnumerator_get_Current(Celeste_CS10_BadelineHelps__Cutscene_d__6* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS10_BadelineHelps.<Cutscene>d__6

///////////////////////////////////////
// [3] Celeste.CS10_BadelineHelps.<Cutscene>d__6..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_BadelineHelps__Cutscene_d__6__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_BadelineHelps__Cutscene_d__6* stack0_0__;
} Celeste_CS10_BadelineHelps__Cutscene_d__6__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_BadelineHelps__Cutscene_d__6__ctor__System_Int32(Celeste_CS10_BadelineHelps__Cutscene_d__6* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_BadelineHelps__Cutscene_d__6__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS10_BadelineHelps.<Cutscene>d__6.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS10_BadelineHelps__Cutscene_d__6_System_IDisposable_Dispose(Celeste_CS10_BadelineHelps__Cutscene_d__6* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS10_BadelineHelps.<Cutscene>d__6.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_BadelineHelps__Cutscene_d__6_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_BadelineHelps* local1__;
    Celeste_CS10_BadelineHelps__Cutscene_d__6* stack0_0__;
    Celeste_CS10_BadelineHelps* stack0_2__;
    Celeste_Player* stack0_3__;
    Monocle_StateMachine* stack0_4__;
    Celeste_BadelineDummy* stack0_5__;
    Celeste_CS10_BadelineHelps__Cutscene_d__6* stack1_1__;
    Celeste_Level* stack1_2__;
    System_String* stack1_4__;
    FMOD_Studio_EventInstance* stack1_5__;
    Celeste_CS10_BadelineHelps* stack1_6__;
    Celeste_Player* stack1_7__;
    System_Collections_IEnumerator* stack1_8__;
    il2c_boxedtype(System_Single)* stack1_10__;
    il2c_boxedtype(System_Single)* stack1_11__;
    Celeste_CS10_BadelineHelps* stack2_0__;
    Celeste_Player* stack2_1__;
    Celeste_CS10_BadelineHelps__Cutscene_d__6* stack2_3__;
    il2c_arraytype(System_Func_IEnumerator_)* stack2_7__;
    Celeste_CS10_BadelineHelps__Cutscene_d__6* stack3_0__;
    Celeste_Level* stack3_1__;
    Monocle_Camera* stack3_2__;
    il2c_arraytype(System_Func_IEnumerator_)* stack3_4__;
    Celeste_CS10_BadelineHelps* stack5_0__;
    System_Func_IEnumerator_* stack5_1__;
} Celeste_CS10_BadelineHelps__Cutscene_d__6_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS10_BadelineHelps__Cutscene_d__6_MoveNext(Celeste_CS10_BadelineHelps__Cutscene_d__6* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    float stack1_9__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    Microsoft_Xna_Framework_Vector2* stack2_4__;
    float stack2_5__;
    int32_t stack2_6__;
    float stack3_3__;
    float stack4_0__;
    int32_t stack4_1__;
    intptr_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_BadelineHelps__Cutscene_d__6_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 25 };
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_00c2;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0113;
    if ((uint32_t)stack0_1__ == 3u) goto IL_0133;
    if ((uint32_t)stack0_1__ == 4u) goto IL_014f;
    if ((uint32_t)stack0_1__ == 5u) goto IL_016f;
    if ((uint32_t)stack0_1__ == 6u) goto IL_01c2;
    if ((uint32_t)stack0_1__ == 7u) goto IL_01e6;
    if ((uint32_t)stack0_1__ == 8u) goto IL_020c;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_003a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->level;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_1__ = frame__.stack2_0__->player;
    stack2_2__ = frame__.stack2_1__->Position;
    stack1_3__ = Celeste_Level_GetSpawnPoint__Microsoft_Xna_Framework_Vector2(frame__.stack1_2__, stack2_2__);
    frame__.stack0_0__->_spawn_5__2 = stack1_3__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 2;
    frame__.stack0_3__->Dashes = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack0_4__ = frame__.stack0_3__->StateMachine;
    stack1_0__ = 11;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_4__, stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 0;
    frame__.stack0_3__->DummyGravity = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_4__ = Scan_string1662__;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_1__ = frame__.stack2_0__->player;
    stack2_2__ = frame__.stack2_1__->Position;
    frame__.stack1_5__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack1_4__, stack2_2__);
    frame__.stack0_2__->entrySfx = frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = frame__.local1__;
    frame__.stack1_7__ = frame__.stack1_6__->player;
    frame__.stack2_3__ = this__;
    stack2_2__ = frame__.stack2_3__->_spawn_5__2;
    frame__.stack1_8__ = Celeste_Player_MoonLanding__Microsoft_Xna_Framework_Vector2(frame__.stack1_7__, stack2_2__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00c2:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->level;
    frame__.stack2_3__ = this__;
    stack2_4__ = &frame__.stack2_3__->_spawn_5__2;
    stack2_5__ = stack2_4__->X;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->level;
    frame__.stack3_2__ = frame__.stack3_1__->Camera;
    stack3_3__ = Monocle_Camera_get_X(frame__.stack3_2__);
    stack2_5__ = stack2_5__ - stack3_3__;
    stack3_3__ = 134.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_5__, stack3_3__);
    stack3_3__ = 2.0f;
    stack4_0__ = 0.5f;
    frame__.stack1_8__ = Celeste_Level_ZoomTo__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(frame__.stack1_2__, stack2_2__, stack3_3__, stack4_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0113:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_9__ = 1.0f;
    frame__.stack1_10__ = il2c_box(&stack1_9__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0133:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = frame__.local1__;
    frame__.stack1_8__ = Celeste_CS10_BadelineHelps_BadelineAppears(frame__.stack1_6__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_014f:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_9__ = 0.3f;
    frame__.stack1_11__ = il2c_box(&stack1_9__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_016f:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = Scan_string1663__;
    stack2_6__ = 3;
    frame__.stack2_7__ = il2c_new_array(System_Func_IEnumerator_, stack2_6__);
    frame__.stack3_4__ = frame__.stack2_7__;
    stack4_1__ = 0;
    frame__.stack5_0__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS10_BadelineHelps_MadelineFacesAway;
    frame__.stack5_1__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_0__, stack6_0__);
    il2c_array_item(frame__.stack3_4__, System_Func_IEnumerator_*, stack4_1__) = frame__.stack5_1__;
    frame__.stack3_4__ = frame__.stack2_7__;
    stack4_1__ = 1;
    frame__.stack5_0__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS10_BadelineHelps_MadelineFacesBadeline;
    frame__.stack5_1__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_0__, stack6_0__);
    il2c_array_item(frame__.stack3_4__, System_Func_IEnumerator_*, stack4_1__) = frame__.stack5_1__;
    frame__.stack3_4__ = frame__.stack2_7__;
    stack4_1__ = 2;
    frame__.stack5_0__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS10_BadelineHelps_MadelineStepsForwards;
    frame__.stack5_1__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_0__, stack6_0__);
    il2c_array_item(frame__.stack3_4__, System_Func_IEnumerator_*, stack4_1__) = frame__.stack5_1__;
    frame__.stack1_8__ = Celeste_Textbox_Say__System_String_System_Array__System_Func_IEnumerator_(frame__.stack1_4__, frame__.stack2_7__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01c2:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->badeline;
    if (frame__.stack0_5__ == NULL) goto IL_01ed;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = frame__.local1__;
    frame__.stack1_8__ = Celeste_CS10_BadelineHelps_BadelineVanishes(frame__.stack1_6__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 7;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01e6:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_01ed:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->level;
    stack2_5__ = 0.5f;
    frame__.stack1_8__ = Celeste_Level_ZoomBack__System_Single(frame__.stack1_2__, stack2_5__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 8;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_020c:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->level;
    stack2_6__ = 1;
    Celeste_CutsceneEntity_EndCutscene__Celeste_Level_System_Boolean((Celeste_CutsceneEntity*)frame__.stack0_2__, frame__.stack1_2__, (bool)stack2_6__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_BadelineHelps.<Cutscene>d__6.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_BadelineHelps__Cutscene_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_BadelineHelps__Cutscene_d__6* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_BadelineHelps__Cutscene_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_BadelineHelps__Cutscene_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_BadelineHelps__Cutscene_d__6* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_BadelineHelps__Cutscene_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_BadelineHelps.<Cutscene>d__6.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_BadelineHelps__Cutscene_d__6_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS10_BadelineHelps__Cutscene_d__6_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_BadelineHelps__Cutscene_d__6_System_Collections_IEnumerator_Reset(Celeste_CS10_BadelineHelps__Cutscene_d__6* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_BadelineHelps__Cutscene_d__6_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS10_BadelineHelps.<Cutscene>d__6.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_BadelineHelps__Cutscene_d__6_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_BadelineHelps__Cutscene_d__6* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_BadelineHelps__Cutscene_d__6_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_BadelineHelps__Cutscene_d__6_System_Collections_IEnumerator_get_Current(Celeste_CS10_BadelineHelps__Cutscene_d__6* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_BadelineHelps__Cutscene_d__6_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS10_BadelineHelps__Cutscene_d__6_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_BadelineHelps__Cutscene_d__6, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS10_BadelineHelps__Cutscene_d__6_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS10_BadelineHelps__Cutscene_d__6_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_BadelineHelps__Cutscene_d__6, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_BadelineHelps__Cutscene_d__6_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS10_BadelineHelps__Cutscene_d__6_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS10_BadelineHelps__Cutscene_d__6_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS10_BadelineHelps__Cutscene_d__6_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_BadelineHelps__Cutscene_d__6, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_BadelineHelps__Cutscene_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS10_BadelineHelps__Cutscene_d__6, "Celeste.CS10_BadelineHelps+<Cutscene>d__6", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS10_BadelineHelps__Cutscene_d__6), System_Object, 4, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_BadelineHelps__Cutscene_d__6, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_BadelineHelps__Cutscene_d__6, level)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_BadelineHelps__Cutscene_d__6, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS10_BadelineHelps__Cutscene_d__6, Microsoft_Xna_Framework_Vector2, _spawn_5__2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_BadelineHelps__Cutscene_d__6, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_BadelineHelps__Cutscene_d__6, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_BadelineHelps__Cutscene_d__6, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS10_BadelineHelps

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_BadelineHelps.<MadelineFacesAway>d__8

extern /* public sealed */ void Celeste_CS10_BadelineHelps__MadelineFacesAway_d__8__ctor__System_Int32(Celeste_CS10_BadelineHelps__MadelineFacesAway_d__8* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_BadelineHelps__MadelineFacesAway_d__8_System_IDisposable_Dispose(Celeste_CS10_BadelineHelps__MadelineFacesAway_d__8* this__);
extern /* private sealed */ System_Object* Celeste_CS10_BadelineHelps__MadelineFacesAway_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_BadelineHelps__MadelineFacesAway_d__8* this__);
extern /* private sealed */ void Celeste_CS10_BadelineHelps__MadelineFacesAway_d__8_System_Collections_IEnumerator_Reset(Celeste_CS10_BadelineHelps__MadelineFacesAway_d__8* this__);
extern /* private sealed */ System_Object* Celeste_CS10_BadelineHelps__MadelineFacesAway_d__8_System_Collections_IEnumerator_get_Current(Celeste_CS10_BadelineHelps__MadelineFacesAway_d__8* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS10_BadelineHelps.<MadelineFacesAway>d__8

///////////////////////////////////////
// [3] Celeste.CS10_BadelineHelps.<MadelineFacesAway>d__8..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_BadelineHelps__MadelineFacesAway_d__8__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_BadelineHelps__MadelineFacesAway_d__8* stack0_0__;
} Celeste_CS10_BadelineHelps__MadelineFacesAway_d__8__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_BadelineHelps__MadelineFacesAway_d__8__ctor__System_Int32(Celeste_CS10_BadelineHelps__MadelineFacesAway_d__8* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_BadelineHelps__MadelineFacesAway_d__8__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS10_BadelineHelps.<MadelineFacesAway>d__8.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS10_BadelineHelps__MadelineFacesAway_d__8_System_IDisposable_Dispose(Celeste_CS10_BadelineHelps__MadelineFacesAway_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS10_BadelineHelps.<MadelineFacesAway>d__8.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_BadelineHelps__MadelineFacesAway_d__8_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_BadelineHelps* local1__;
    Celeste_CS10_BadelineHelps__MadelineFacesAway_d__8* stack0_0__;
    Celeste_CS10_BadelineHelps* stack0_2__;
    Celeste_Level* stack0_3__;
    System_String* stack1_1__;
    Celeste_CS10_BadelineHelps* stack1_2__;
    Celeste_Player* stack1_3__;
    System_Collections_IEnumerator* stack1_4__;
    Celeste_CS10_BadelineHelps* stack2_1__;
    Celeste_Player* stack2_2__;
} Celeste_CS10_BadelineHelps__MadelineFacesAway_d__8_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS10_BadelineHelps__MadelineFacesAway_d__8_MoveNext(Celeste_CS10_BadelineHelps__MadelineFacesAway_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    float stack2_0__;
    float stack3_0__;
    int32_t stack3_1__;
    float stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_BadelineHelps__MadelineFacesAway_d__8_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if (stack0_1__ == stack1_0__) goto IL_0065;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->Level;
    frame__.stack1_1__ = Scan_string1041__;
    stack2_0__ = 0.1f;
    Celeste_Level_NextColorGrade__System_String_System_Single(frame__.stack0_3__, frame__.stack1_1__, stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.stack1_2__->player;
    frame__.stack2_1__ = frame__.local1__;
    frame__.stack2_2__ = frame__.stack2_1__->player;
    stack2_0__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_2__);
    stack3_0__ = 16.0f;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack3_1__ = 0;
    stack4_0__ = 1.0f;
    stack5_0__ = 0;
    frame__.stack1_4__ = Celeste_Player_DummyWalkTo__System_Single_System_Boolean_System_Single_System_Boolean(frame__.stack1_3__, stack2_0__, (bool)stack3_1__, stack4_0__, (bool)stack5_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0065:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_BadelineHelps.<MadelineFacesAway>d__8.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_BadelineHelps__MadelineFacesAway_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_BadelineHelps__MadelineFacesAway_d__8* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_BadelineHelps__MadelineFacesAway_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_BadelineHelps__MadelineFacesAway_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_BadelineHelps__MadelineFacesAway_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_BadelineHelps__MadelineFacesAway_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_BadelineHelps.<MadelineFacesAway>d__8.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_BadelineHelps__MadelineFacesAway_d__8_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS10_BadelineHelps__MadelineFacesAway_d__8_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_BadelineHelps__MadelineFacesAway_d__8_System_Collections_IEnumerator_Reset(Celeste_CS10_BadelineHelps__MadelineFacesAway_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_BadelineHelps__MadelineFacesAway_d__8_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS10_BadelineHelps.<MadelineFacesAway>d__8.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_BadelineHelps__MadelineFacesAway_d__8_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_BadelineHelps__MadelineFacesAway_d__8* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_BadelineHelps__MadelineFacesAway_d__8_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_BadelineHelps__MadelineFacesAway_d__8_System_Collections_IEnumerator_get_Current(Celeste_CS10_BadelineHelps__MadelineFacesAway_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_BadelineHelps__MadelineFacesAway_d__8_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS10_BadelineHelps__MadelineFacesAway_d__8_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_BadelineHelps__MadelineFacesAway_d__8, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS10_BadelineHelps__MadelineFacesAway_d__8_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS10_BadelineHelps__MadelineFacesAway_d__8_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_BadelineHelps__MadelineFacesAway_d__8, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_BadelineHelps__MadelineFacesAway_d__8_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS10_BadelineHelps__MadelineFacesAway_d__8_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS10_BadelineHelps__MadelineFacesAway_d__8_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS10_BadelineHelps__MadelineFacesAway_d__8_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_BadelineHelps__MadelineFacesAway_d__8, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_BadelineHelps__MadelineFacesAway_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS10_BadelineHelps__MadelineFacesAway_d__8, "Celeste.CS10_BadelineHelps+<MadelineFacesAway>d__8", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS10_BadelineHelps__MadelineFacesAway_d__8), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_BadelineHelps__MadelineFacesAway_d__8, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_BadelineHelps__MadelineFacesAway_d__8, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_BadelineHelps__MadelineFacesAway_d__8, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_BadelineHelps__MadelineFacesAway_d__8, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_BadelineHelps__MadelineFacesAway_d__8, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS10_BadelineHelps

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_BadelineHelps.<MadelineFacesBadeline>d__9

extern /* public sealed */ void Celeste_CS10_BadelineHelps__MadelineFacesBadeline_d__9__ctor__System_Int32(Celeste_CS10_BadelineHelps__MadelineFacesBadeline_d__9* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_BadelineHelps__MadelineFacesBadeline_d__9_System_IDisposable_Dispose(Celeste_CS10_BadelineHelps__MadelineFacesBadeline_d__9* this__);
extern /* private sealed */ System_Object* Celeste_CS10_BadelineHelps__MadelineFacesBadeline_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_BadelineHelps__MadelineFacesBadeline_d__9* this__);
extern /* private sealed */ void Celeste_CS10_BadelineHelps__MadelineFacesBadeline_d__9_System_Collections_IEnumerator_Reset(Celeste_CS10_BadelineHelps__MadelineFacesBadeline_d__9* this__);
extern /* private sealed */ System_Object* Celeste_CS10_BadelineHelps__MadelineFacesBadeline_d__9_System_Collections_IEnumerator_get_Current(Celeste_CS10_BadelineHelps__MadelineFacesBadeline_d__9* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS10_BadelineHelps.<MadelineFacesBadeline>d__9

///////////////////////////////////////
// [3] Celeste.CS10_BadelineHelps.<MadelineFacesBadeline>d__9..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_BadelineHelps__MadelineFacesBadeline_d__9__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_BadelineHelps__MadelineFacesBadeline_d__9* stack0_0__;
} Celeste_CS10_BadelineHelps__MadelineFacesBadeline_d__9__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_BadelineHelps__MadelineFacesBadeline_d__9__ctor__System_Int32(Celeste_CS10_BadelineHelps__MadelineFacesBadeline_d__9* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_BadelineHelps__MadelineFacesBadeline_d__9__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS10_BadelineHelps.<MadelineFacesBadeline>d__9.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS10_BadelineHelps__MadelineFacesBadeline_d__9_System_IDisposable_Dispose(Celeste_CS10_BadelineHelps__MadelineFacesBadeline_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS10_BadelineHelps.<MadelineFacesBadeline>d__9.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_BadelineHelps__MadelineFacesBadeline_d__9_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_BadelineHelps* local1__;
    Celeste_CS10_BadelineHelps__MadelineFacesBadeline_d__9* stack0_0__;
    Celeste_CS10_BadelineHelps* stack0_2__;
    Celeste_Player* stack0_3__;
    il2c_boxedtype(System_Single)* stack1_2__;
} Celeste_CS10_BadelineHelps__MadelineFacesBadeline_d__9_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS10_BadelineHelps__MadelineFacesBadeline_d__9_MoveNext(Celeste_CS10_BadelineHelps__MadelineFacesBadeline_d__9* this__)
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

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_BadelineHelps__MadelineFacesBadeline_d__9_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if (stack0_1__ == 0) goto IL_0017;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_0043;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    frame__.stack0_3__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.2f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0043:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_BadelineHelps.<MadelineFacesBadeline>d__9.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_BadelineHelps__MadelineFacesBadeline_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_BadelineHelps__MadelineFacesBadeline_d__9* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_BadelineHelps__MadelineFacesBadeline_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_BadelineHelps__MadelineFacesBadeline_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_BadelineHelps__MadelineFacesBadeline_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_BadelineHelps__MadelineFacesBadeline_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_BadelineHelps.<MadelineFacesBadeline>d__9.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_BadelineHelps__MadelineFacesBadeline_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS10_BadelineHelps__MadelineFacesBadeline_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_BadelineHelps__MadelineFacesBadeline_d__9_System_Collections_IEnumerator_Reset(Celeste_CS10_BadelineHelps__MadelineFacesBadeline_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_BadelineHelps__MadelineFacesBadeline_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS10_BadelineHelps.<MadelineFacesBadeline>d__9.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_BadelineHelps__MadelineFacesBadeline_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_BadelineHelps__MadelineFacesBadeline_d__9* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_BadelineHelps__MadelineFacesBadeline_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_BadelineHelps__MadelineFacesBadeline_d__9_System_Collections_IEnumerator_get_Current(Celeste_CS10_BadelineHelps__MadelineFacesBadeline_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_BadelineHelps__MadelineFacesBadeline_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS10_BadelineHelps__MadelineFacesBadeline_d__9_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_BadelineHelps__MadelineFacesBadeline_d__9, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS10_BadelineHelps__MadelineFacesBadeline_d__9_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS10_BadelineHelps__MadelineFacesBadeline_d__9_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_BadelineHelps__MadelineFacesBadeline_d__9, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_BadelineHelps__MadelineFacesBadeline_d__9_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS10_BadelineHelps__MadelineFacesBadeline_d__9_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS10_BadelineHelps__MadelineFacesBadeline_d__9_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS10_BadelineHelps__MadelineFacesBadeline_d__9_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_BadelineHelps__MadelineFacesBadeline_d__9, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_BadelineHelps__MadelineFacesBadeline_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS10_BadelineHelps__MadelineFacesBadeline_d__9, "Celeste.CS10_BadelineHelps+<MadelineFacesBadeline>d__9", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS10_BadelineHelps__MadelineFacesBadeline_d__9), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_BadelineHelps__MadelineFacesBadeline_d__9, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_BadelineHelps__MadelineFacesBadeline_d__9, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_BadelineHelps__MadelineFacesBadeline_d__9, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_BadelineHelps__MadelineFacesBadeline_d__9, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_BadelineHelps__MadelineFacesBadeline_d__9, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS10_BadelineHelps

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_BadelineHelps.<MadelineStepsForwards>d__10

extern /* public sealed */ void Celeste_CS10_BadelineHelps__MadelineStepsForwards_d__10__ctor__System_Int32(Celeste_CS10_BadelineHelps__MadelineStepsForwards_d__10* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_BadelineHelps__MadelineStepsForwards_d__10_System_IDisposable_Dispose(Celeste_CS10_BadelineHelps__MadelineStepsForwards_d__10* this__);
extern /* private sealed */ System_Object* Celeste_CS10_BadelineHelps__MadelineStepsForwards_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_BadelineHelps__MadelineStepsForwards_d__10* this__);
extern /* private sealed */ void Celeste_CS10_BadelineHelps__MadelineStepsForwards_d__10_System_Collections_IEnumerator_Reset(Celeste_CS10_BadelineHelps__MadelineStepsForwards_d__10* this__);
extern /* private sealed */ System_Object* Celeste_CS10_BadelineHelps__MadelineStepsForwards_d__10_System_Collections_IEnumerator_get_Current(Celeste_CS10_BadelineHelps__MadelineStepsForwards_d__10* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS10_BadelineHelps.<MadelineStepsForwards>d__10

///////////////////////////////////////
// [3] Celeste.CS10_BadelineHelps.<MadelineStepsForwards>d__10..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_BadelineHelps__MadelineStepsForwards_d__10__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_BadelineHelps__MadelineStepsForwards_d__10* stack0_0__;
} Celeste_CS10_BadelineHelps__MadelineStepsForwards_d__10__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_BadelineHelps__MadelineStepsForwards_d__10__ctor__System_Int32(Celeste_CS10_BadelineHelps__MadelineStepsForwards_d__10* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_BadelineHelps__MadelineStepsForwards_d__10__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS10_BadelineHelps.<MadelineStepsForwards>d__10.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS10_BadelineHelps__MadelineStepsForwards_d__10_System_IDisposable_Dispose(Celeste_CS10_BadelineHelps__MadelineStepsForwards_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS10_BadelineHelps.<MadelineStepsForwards>d__10.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_BadelineHelps__MadelineStepsForwards_d__10_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_BadelineHelps* local1__;
    Celeste_CS10_BadelineHelps__MadelineStepsForwards_d__10* stack0_0__;
    Celeste_CS10_BadelineHelps* stack0_2__;
    Celeste_Level* stack0_3__;
    Celeste_CS10_BadelineHelps* stack1_1__;
    Celeste_Player* stack1_2__;
    System_Collections_IEnumerator* stack1_4__;
    Monocle_Coroutine* stack1_5__;
    il2c_boxedtype(System_Single)* stack1_7__;
    Celeste_BadelineDummy* stack1_8__;
    Celeste_CS10_BadelineHelps* stack2_3__;
    Celeste_BadelineDummy* stack2_4__;
} Celeste_CS10_BadelineHelps__MadelineStepsForwards_d__10_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS10_BadelineHelps__MadelineStepsForwards_d__10_MoveNext(Celeste_CS10_BadelineHelps__MadelineStepsForwards_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    Microsoft_Xna_Framework_Vector2 spawnPoint;
    memset(&spawnPoint, 0x00, sizeof spawnPoint);
    System_Nullable_Int32_ local3__;
    memset(&local3__, 0x00, sizeof local3__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_4__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    float stack1_6__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;
    int32_t stack2_2__;
    int32_t stack3_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    System_Nullable_Int32_* stack3_3__;
    System_Nullable_Int32_ stack3_4__;
    float stack4_0__;
    int32_t stack4_1__;
    int32_t stack5_0__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_BadelineHelps__MadelineStepsForwards_d__10_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_007e;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00ca;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->Level;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->player;
    stack1_3__ = frame__.stack1_2__->Position;
    stack0_4__ = Celeste_Level_GetSpawnPoint__Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_3__);
    spawnPoint = stack0_4__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->player;
    stack2_0__ = spawnPoint;
    stack2_1__ = stack2_0__.X;
    stack2_2__ = (int32_t)stack2_1__;
    stack3_0__ = 0;
    stack4_0__ = 1.0f;
    stack5_0__ = 0;
    frame__.stack1_4__ = Celeste_Player_DummyWalkToExact__System_Int32_System_Boolean_System_Single_System_Boolean(frame__.stack1_2__, stack2_2__, (bool)stack3_0__, stack4_0__, (bool)stack5_0__);
    stack2_2__ = 1;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_5__, frame__.stack1_4__, (bool)stack2_2__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_6__ = 0.1f;
    frame__.stack1_7__ = il2c_box(&stack1_6__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_007e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_8__ = frame__.stack1_1__->badeline;
    frame__.stack2_3__ = frame__.local1__;
    frame__.stack2_4__ = frame__.stack2_3__->badeline;
    stack2_0__ = frame__.stack2_4__->Position;
    stack3_1__ = 20.0f;
    stack4_0__ = 0.0f;
    memset(&stack3_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_2__, stack3_1__, stack4_0__);
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_0__, stack3_2__);
    stack3_3__ = &local3__;
    memset(stack3_3__, 0x00, sizeof(System_Nullable_Int32_));
    stack3_4__ = local3__;
    stack4_1__ = 0;
    stack5_0__ = 0;
    stack6_0__ = 0;
    frame__.stack1_4__ = Celeste_BadelineDummy_FloatTo__Microsoft_Xna_Framework_Vector2_System_Nullable_Int32__System_Boolean_System_Boolean_System_Boolean(frame__.stack1_8__, stack2_0__, stack3_4__, (bool)stack4_1__, (bool)stack5_0__, (bool)stack6_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00ca:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_BadelineHelps.<MadelineStepsForwards>d__10.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_BadelineHelps__MadelineStepsForwards_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_BadelineHelps__MadelineStepsForwards_d__10* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_BadelineHelps__MadelineStepsForwards_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_BadelineHelps__MadelineStepsForwards_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_BadelineHelps__MadelineStepsForwards_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_BadelineHelps__MadelineStepsForwards_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_BadelineHelps.<MadelineStepsForwards>d__10.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_BadelineHelps__MadelineStepsForwards_d__10_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS10_BadelineHelps__MadelineStepsForwards_d__10_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_BadelineHelps__MadelineStepsForwards_d__10_System_Collections_IEnumerator_Reset(Celeste_CS10_BadelineHelps__MadelineStepsForwards_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_BadelineHelps__MadelineStepsForwards_d__10_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS10_BadelineHelps.<MadelineStepsForwards>d__10.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_BadelineHelps__MadelineStepsForwards_d__10_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_BadelineHelps__MadelineStepsForwards_d__10* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_BadelineHelps__MadelineStepsForwards_d__10_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_BadelineHelps__MadelineStepsForwards_d__10_System_Collections_IEnumerator_get_Current(Celeste_CS10_BadelineHelps__MadelineStepsForwards_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_BadelineHelps__MadelineStepsForwards_d__10_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS10_BadelineHelps__MadelineStepsForwards_d__10_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_BadelineHelps__MadelineStepsForwards_d__10, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS10_BadelineHelps__MadelineStepsForwards_d__10_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS10_BadelineHelps__MadelineStepsForwards_d__10_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_BadelineHelps__MadelineStepsForwards_d__10, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_BadelineHelps__MadelineStepsForwards_d__10_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS10_BadelineHelps__MadelineStepsForwards_d__10_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS10_BadelineHelps__MadelineStepsForwards_d__10_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS10_BadelineHelps__MadelineStepsForwards_d__10_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_BadelineHelps__MadelineStepsForwards_d__10, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_BadelineHelps__MadelineStepsForwards_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS10_BadelineHelps__MadelineStepsForwards_d__10, "Celeste.CS10_BadelineHelps+<MadelineStepsForwards>d__10", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS10_BadelineHelps__MadelineStepsForwards_d__10), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_BadelineHelps__MadelineStepsForwards_d__10, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_BadelineHelps__MadelineStepsForwards_d__10, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_BadelineHelps__MadelineStepsForwards_d__10, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_BadelineHelps__MadelineStepsForwards_d__10, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_BadelineHelps__MadelineStepsForwards_d__10, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
