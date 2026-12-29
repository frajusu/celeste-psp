// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS10_CatchTheBird

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_CatchTheBird

extern /* private */ System_Collections_IEnumerator* Celeste_CS10_CatchTheBird_Cutscene__Celeste_Level(Celeste_CS10_CatchTheBird* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_CatchTheBird_BirdTwitches__System_String(Celeste_CS10_CatchTheBird* this__, System_String* sfx);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_CatchTheBird_BirdLooksHurt(Celeste_CS10_CatchTheBird* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_CatchTheBird_BirdSquakOnGround(Celeste_CS10_CatchTheBird* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_CatchTheBird_ApproachBird(Celeste_CS10_CatchTheBird* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_CatchTheBird_ApproachBirdAgain(Celeste_CS10_CatchTheBird* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_CatchTheBird_BadelineAppears(Celeste_CS10_CatchTheBird* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_CatchTheBird_WaitABeat(Celeste_CS10_CatchTheBird* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_CatchTheBird_MadelineSits(Celeste_CS10_CatchTheBird* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_CatchTheBird_BadelineHugs(Celeste_CS10_CatchTheBird* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_CatchTheBird_StandUp(Celeste_CS10_CatchTheBird* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_CatchTheBird_ShiftCameraToBird(Celeste_CS10_CatchTheBird* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS10_CatchTheBird

///////////////////////////////////////
// [3] Celeste.CS10_CatchTheBird..ctor(Celeste.Player,Celeste.FlingBirdIntro)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird__ctor__Celeste_Player_Celeste_FlingBirdIntro_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_CatchTheBird* stack0_0__;
    Celeste_Player* stack1_1__;
    Celeste_FlingBirdIntro* stack1_2__;
} Celeste_CS10_CatchTheBird__ctor__Celeste_Player_Celeste_FlingBirdIntro_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_CatchTheBird__ctor__Celeste_Player_Celeste_FlingBirdIntro(Celeste_CS10_CatchTheBird* this__, Celeste_Player* player, Celeste_FlingBirdIntro* flingBird)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird__ctor__Celeste_Player_Celeste_FlingBirdIntro_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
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
    frame__.stack1_2__ = flingBird;
    stack1_3__ = frame__.stack1_2__->BirdEndPosition;
    frame__.stack0_0__->birdWaitPosition = stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS10_CatchTheBird.OnBegin(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird_OnBegin__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_CatchTheBird* stack0_0__;
    Celeste_CS10_CatchTheBird* stack1_0__;
    System_Collections_IEnumerator* stack1_1__;
    Monocle_Coroutine* stack1_2__;
    Celeste_Level* stack2_0__;
} Celeste_CS10_CatchTheBird_OnBegin__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_CatchTheBird_OnBegin__Celeste_Level(Celeste_CS10_CatchTheBird* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird_OnBegin__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = level;
    frame__.stack1_1__ = Celeste_CS10_CatchTheBird_Cutscene__Celeste_Level(frame__.stack1_0__, frame__.stack2_0__);
    stack2_1__ = 1;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_2__, frame__.stack1_1__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS10_CatchTheBird.Cutscene(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird_Cutscene__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_CatchTheBird__Cutscene_d__8* stack0_1__;
    Celeste_CS10_CatchTheBird__Cutscene_d__8* stack1_0__;
    Celeste_CS10_CatchTheBird* stack2_0__;
    Celeste_Level* stack2_1__;
} Celeste_CS10_CatchTheBird_Cutscene__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS10_CatchTheBird_Cutscene__Celeste_Level(Celeste_CS10_CatchTheBird* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird_Cutscene__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS10_CatchTheBird__Cutscene_d__8);
    Celeste_CS10_CatchTheBird__Cutscene_d__8__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = level;
    frame__.stack1_0__->level = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS10_CatchTheBird__Cutscene_d__8, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS10_CatchTheBird.BirdTwitches(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird_BirdTwitches__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_CatchTheBird__BirdTwitches_d__9* stack0_1__;
    Celeste_CS10_CatchTheBird__BirdTwitches_d__9* stack1_0__;
    Celeste_CS10_CatchTheBird* stack2_0__;
    System_String* stack2_1__;
} Celeste_CS10_CatchTheBird_BirdTwitches__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS10_CatchTheBird_BirdTwitches__System_String(Celeste_CS10_CatchTheBird* this__, System_String* sfx)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird_BirdTwitches__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS10_CatchTheBird__BirdTwitches_d__9);
    Celeste_CS10_CatchTheBird__BirdTwitches_d__9__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = sfx;
    frame__.stack1_0__->sfx = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS10_CatchTheBird__BirdTwitches_d__9, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS10_CatchTheBird.BirdLooksHurt()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird_BirdLooksHurt_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10* stack0_1__;
    Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10* stack1_0__;
    Celeste_CS10_CatchTheBird* stack2_0__;
} Celeste_CS10_CatchTheBird_BirdLooksHurt_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS10_CatchTheBird_BirdLooksHurt(Celeste_CS10_CatchTheBird* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird_BirdLooksHurt_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10);
    Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS10_CatchTheBird.BirdSquakOnGround()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird_BirdSquakOnGround_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11* stack0_1__;
    Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11* stack1_0__;
    Celeste_CS10_CatchTheBird* stack2_0__;
} Celeste_CS10_CatchTheBird_BirdSquakOnGround_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS10_CatchTheBird_BirdSquakOnGround(Celeste_CS10_CatchTheBird* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird_BirdSquakOnGround_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11);
    Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS10_CatchTheBird.ApproachBird()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird_ApproachBird_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_CatchTheBird__ApproachBird_d__12* stack0_1__;
    Celeste_CS10_CatchTheBird__ApproachBird_d__12* stack1_0__;
    Celeste_CS10_CatchTheBird* stack2_0__;
} Celeste_CS10_CatchTheBird_ApproachBird_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS10_CatchTheBird_ApproachBird(Celeste_CS10_CatchTheBird* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird_ApproachBird_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS10_CatchTheBird__ApproachBird_d__12);
    Celeste_CS10_CatchTheBird__ApproachBird_d__12__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS10_CatchTheBird__ApproachBird_d__12, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS10_CatchTheBird.ApproachBirdAgain()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird_ApproachBirdAgain_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13* stack0_1__;
    Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13* stack1_0__;
    Celeste_CS10_CatchTheBird* stack2_0__;
} Celeste_CS10_CatchTheBird_ApproachBirdAgain_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS10_CatchTheBird_ApproachBirdAgain(Celeste_CS10_CatchTheBird* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird_ApproachBirdAgain_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13);
    Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS10_CatchTheBird.BadelineAppears()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird_BadelineAppears_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_CatchTheBird__BadelineAppears_d__14* stack0_1__;
    Celeste_CS10_CatchTheBird__BadelineAppears_d__14* stack1_0__;
    Celeste_CS10_CatchTheBird* stack2_0__;
} Celeste_CS10_CatchTheBird_BadelineAppears_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS10_CatchTheBird_BadelineAppears(Celeste_CS10_CatchTheBird* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird_BadelineAppears_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS10_CatchTheBird__BadelineAppears_d__14);
    Celeste_CS10_CatchTheBird__BadelineAppears_d__14__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS10_CatchTheBird__BadelineAppears_d__14, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS10_CatchTheBird.WaitABeat()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird_WaitABeat_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_CatchTheBird__WaitABeat_d__15* stack0_1__;
    Celeste_CS10_CatchTheBird__WaitABeat_d__15* stack1_0__;
    Celeste_CS10_CatchTheBird* stack2_0__;
} Celeste_CS10_CatchTheBird_WaitABeat_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS10_CatchTheBird_WaitABeat(Celeste_CS10_CatchTheBird* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird_WaitABeat_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS10_CatchTheBird__WaitABeat_d__15);
    Celeste_CS10_CatchTheBird__WaitABeat_d__15__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS10_CatchTheBird__WaitABeat_d__15, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS10_CatchTheBird.MadelineSits()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird_MadelineSits_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_CatchTheBird__MadelineSits_d__16* stack0_1__;
    Celeste_CS10_CatchTheBird__MadelineSits_d__16* stack1_0__;
    Celeste_CS10_CatchTheBird* stack2_0__;
} Celeste_CS10_CatchTheBird_MadelineSits_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS10_CatchTheBird_MadelineSits(Celeste_CS10_CatchTheBird* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird_MadelineSits_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS10_CatchTheBird__MadelineSits_d__16);
    Celeste_CS10_CatchTheBird__MadelineSits_d__16__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS10_CatchTheBird__MadelineSits_d__16, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS10_CatchTheBird.BadelineHugs()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird_BadelineHugs_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_CatchTheBird__BadelineHugs_d__17* stack0_1__;
    Celeste_CS10_CatchTheBird__BadelineHugs_d__17* stack1_0__;
    Celeste_CS10_CatchTheBird* stack2_0__;
} Celeste_CS10_CatchTheBird_BadelineHugs_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS10_CatchTheBird_BadelineHugs(Celeste_CS10_CatchTheBird* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird_BadelineHugs_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS10_CatchTheBird__BadelineHugs_d__17);
    Celeste_CS10_CatchTheBird__BadelineHugs_d__17__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS10_CatchTheBird__BadelineHugs_d__17, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS10_CatchTheBird.StandUp()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird_StandUp_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_CatchTheBird__StandUp_d__18* stack0_1__;
    Celeste_CS10_CatchTheBird__StandUp_d__18* stack1_0__;
    Celeste_CS10_CatchTheBird* stack2_0__;
} Celeste_CS10_CatchTheBird_StandUp_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS10_CatchTheBird_StandUp(Celeste_CS10_CatchTheBird* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird_StandUp_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS10_CatchTheBird__StandUp_d__18);
    Celeste_CS10_CatchTheBird__StandUp_d__18__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS10_CatchTheBird__StandUp_d__18, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS10_CatchTheBird.ShiftCameraToBird()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird_ShiftCameraToBird_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19* stack0_1__;
    Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19* stack1_0__;
    Celeste_CS10_CatchTheBird* stack2_0__;
} Celeste_CS10_CatchTheBird_ShiftCameraToBird_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS10_CatchTheBird_ShiftCameraToBird(Celeste_CS10_CatchTheBird* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird_ShiftCameraToBird_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19);
    Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS10_CatchTheBird.OnEnd(Celeste.Level)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_CS10_CatchTheBird_OnEnd__Celeste_Level_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird_OnEnd__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BadelineBoost* badelineBoost;
    Celeste_CutsceneNode* cutsceneNode;
    Celeste_BirdNPC* local4__;
    Celeste_CS10_CatchTheBird* stack0_0__;
    FMOD_Studio_EventInstance* stack0_1__;
    System_String* stack0_3__;
    Celeste_CutsceneNode* stack0_4__;
    Celeste_Player* stack0_5__;
    Celeste_PlayerSprite* stack0_6__;
    Celeste_Level* stack0_7__;
    Monocle_Camera* stack0_8__;
    Monocle_Scene* stack0_9__;
    Monocle_EntityList* stack0_10__;
    System_Collections_Generic_List_Lightning_* stack0_11__;
    Monocle_StateMachine* stack0_14__;
    Celeste_BadelineBoost* stack0_15__;
    Celeste_BadelineDummy* stack0_16__;
    Celeste_FlingBirdIntro* stack0_17__;
    Celeste_SoundEmitter* stack0_18__;
    Celeste_BirdNPC* stack0_19__;
    Celeste_Lightning* stack0_20__;
    Monocle_Tracker* stack0_21__;
    Celeste_LightningRenderer* stack0_22__;
    Celeste_Session* stack0_23__;
    Celeste_AudioState* stack0_24__;
    Celeste_AudioTrackState* stack0_25__;
    System_String* stack1_1__;
    Celeste_CutsceneNode* stack1_2__;
    Celeste_CS10_CatchTheBird* stack1_4__;
    Celeste_Player* stack1_5__;
    Celeste_BadelineBoost* stack1_7__;
    Celeste_BirdNPC* stack1_9__;
    Celeste_LightningRenderer* stack1_11__;
    Celeste_BadelineBoost* stack2_1__;
    Celeste_CS10_CatchTheBird* stack2_3__;
    Celeste_BirdNPC* stack2_5__;
    Celeste_BirdNPC* stack3_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local2___type__;
    const System_Collections_Generic_List_Lightning__Enumerator* local2___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_12___type__;
    const System_Collections_Generic_List_Lightning__Enumerator* stack0_12___value_ptr__;
} Celeste_CS10_CatchTheBird_OnEnd__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_CatchTheBird_OnEnd__Celeste_Level(Celeste_CS10_CatchTheBird* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Lightning__Enumerator local2__;
    memset((void*)&local2__, 0x00, sizeof local2__);
    volatile bool local3__ = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    System_Collections_Generic_List_Lightning__Enumerator stack0_12__;
    memset(&stack0_12__, 0, sizeof stack0_12__);
    System_Collections_Generic_List_Lightning__Enumerator* stack0_13__;
    untyped_ptr stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    int32_t stack1_6__;
    bool stack1_8__;
    float stack1_10__;
    int32_t stack2_0__;
    bool stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    int32_t stack3_0__;
    bool stack3_1__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird_OnEnd__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 37, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Lightning__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Lightning__Enumerator), NULL };
    frame__.local2___value_ptr__ = &local2__;
    frame__.stack0_12___value_ptr__ = &stack0_12__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->snapshot;
    Celeste_Audio_ReleaseSnapshot__FMOD_Studio_EventInstance(frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    stack1_0__ = NULL;
    frame__.stack0_0__->snapshot = (FMOD_Studio_EventInstance*)stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->WasSkipped;
    if (stack0_2__ == false) goto IL_00f2;
    frame__.stack0_3__ = Scan_string1664__;
    frame__.stack0_4__ = Celeste_CutsceneNode_Find__System_String(frame__.stack0_3__);
    frame__.cutsceneNode = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.cutsceneNode;
    if (frame__.stack0_4__ == NULL) goto IL_006e;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->player;
    frame__.stack0_6__ = frame__.stack0_5__->Sprite;
    frame__.stack1_1__ = Scan_string776__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_6__, frame__.stack1_1__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->player;
    frame__.stack1_2__ = frame__.cutsceneNode;
    stack1_3__ = frame__.stack1_2__->Position;
    stack1_3__ = _VectorCompat_FloorVec__Microsoft_Xna_Framework_Vector2(stack1_3__);
    frame__.stack0_5__->Position = stack1_3__;
    frame__.stack0_7__ = level;
    frame__.stack0_8__ = frame__.stack0_7__->Camera;
    frame__.stack1_4__ = this__;
    frame__.stack1_5__ = frame__.stack1_4__->player;
    stack1_3__ = Celeste_Player_get_CameraTarget(frame__.stack1_5__);
    Monocle_Camera_set_Position__Microsoft_Xna_Framework_Vector2(frame__.stack0_8__, stack1_3__);
IL_006e:
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_10__ = Monocle_Scene_get_Entities(frame__.stack0_9__);
    frame__.stack0_11__ = Monocle_EntityList_FindAll_Lightning_(frame__.stack0_10__);
    stack0_12__ = System_Collections_Generic_List_Lightning__GetEnumerator(frame__.stack0_11__);
    local2__ = stack0_12__;
    il2c_try(nest0, Celeste_CS10_CatchTheBird_OnEnd__Celeste_Level_ExceptionFilter0__)
    {
        goto IL_0092;
    IL_0086:
        stack0_13__ = &local2__;
        frame__.stack0_20__ = System_Collections_Generic_List_Lightning__Enumerator_get_Current(stack0_13__);
        Celeste_Lightning_ToggleCheck(frame__.stack0_20__);
    IL_0092:
        stack0_13__ = &local2__;
        stack0_2__ = System_Collections_Generic_List_Lightning__Enumerator_MoveNext(stack0_13__);
        if (stack0_2__ != false) goto IL_0086;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_13__ = &local2__;
        System_Collections_Generic_List_Lightning__Enumerator_Dispose(stack0_13__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00ab);
    }
    il2c_end_try(nest0);
IL_00ab:
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_21__ = Monocle_Scene_get_Tracker(frame__.stack0_9__);
    frame__.stack0_22__ = Monocle_Tracker_GetEntity_LightningRenderer_(frame__.stack0_21__);
    frame__.stack1_11__ = frame__.stack0_22__;
    if (frame__.stack1_11__ != NULL) goto IL_00c1;
    goto IL_00c7;
IL_00c1:
    stack1_6__ = 1;
    Celeste_LightningRenderer_ToggleEdges__System_Boolean(frame__.stack0_22__, (bool)stack1_6__);
IL_00c7:
    frame__.stack0_7__ = level;
    frame__.stack0_23__ = frame__.stack0_7__->Session;
    frame__.stack0_24__ = frame__.stack0_23__->Audio;
    frame__.stack0_25__ = frame__.stack0_24__->Music;
    frame__.stack1_1__ = Scan_string1666__;
    Celeste_AudioTrackState_set_Event__System_String(frame__.stack0_25__, frame__.stack1_1__);
    frame__.stack0_7__ = level;
    frame__.stack0_23__ = frame__.stack0_7__->Session;
    frame__.stack0_24__ = frame__.stack0_23__->Audio;
    stack1_6__ = 0;
    Celeste_AudioState_Apply__System_Boolean(frame__.stack0_24__, (bool)stack1_6__);
IL_00f2:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->player;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_5__->Speed = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->player;
    stack1_6__ = 1;
    frame__.stack0_5__->DummyGravity = (bool)stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->player;
    stack1_6__ = 1;
    frame__.stack0_5__->DummyFriction = (bool)stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->player;
    stack1_6__ = 1;
    frame__.stack0_5__->DummyAutoAnimate = (bool)stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->player;
    stack1_6__ = 0;
    frame__.stack0_5__->ForceCameraUpdate = (bool)stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->player;
    frame__.stack0_14__ = frame__.stack0_5__->StateMachine;
    stack1_6__ = 0;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_14__, stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_10__ = Monocle_Scene_get_Entities(frame__.stack0_9__);
    frame__.stack0_15__ = Monocle_EntityList_FindFirst_BadelineBoost_(frame__.stack0_10__);
    frame__.badelineBoost = frame__.stack0_15__;
    frame__.stack0_15__ = frame__.badelineBoost;
    if (frame__.stack0_15__ == NULL) goto IL_0170;
    frame__.stack0_15__ = frame__.badelineBoost;
    frame__.stack1_7__ = frame__.badelineBoost;
    frame__.stack2_1__ = frame__.badelineBoost;
    stack3_0__ = 1;
    stack4_0__ = stack3_0__;
    local3__ = (bool)stack4_0__;
    frame__.stack2_1__->Collidable = (bool)stack3_0__;
    stack2_2__ = local3__;
    stack3_1__ = stack2_2__;
    local3__ = stack3_1__;
    frame__.stack1_7__->Visible = stack2_2__;
    stack1_8__ = local3__;
    frame__.stack0_15__->Active = stack1_8__;
IL_0170:
    frame__.stack0_0__ = this__;
    frame__.stack0_16__ = frame__.stack0_0__->badeline;
    if (frame__.stack0_16__ == NULL) goto IL_0183;
    frame__.stack0_0__ = this__;
    frame__.stack0_16__ = frame__.stack0_0__->badeline;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_16__);
IL_0183:
    frame__.stack0_0__ = this__;
    frame__.stack0_17__ = frame__.stack0_0__->flingBird;
    if (frame__.stack0_17__ == NULL) goto IL_01b3;
    frame__.stack0_0__ = this__;
    frame__.stack0_17__ = frame__.stack0_0__->flingBird;
    frame__.stack0_18__ = frame__.stack0_17__->CrashSfxEmitter;
    if (frame__.stack0_18__ == NULL) goto IL_01a8;
    frame__.stack0_0__ = this__;
    frame__.stack0_17__ = frame__.stack0_0__->flingBird;
    frame__.stack0_18__ = frame__.stack0_17__->CrashSfxEmitter;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_18__);
IL_01a8:
    frame__.stack0_0__ = this__;
    frame__.stack0_17__ = frame__.stack0_0__->flingBird;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_17__);
IL_01b3:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->WasSkipped;
    if (stack0_2__ == false) goto IL_0224;
    frame__.stack0_0__ = this__;
    frame__.stack0_19__ = frame__.stack0_0__->bird;
    if (frame__.stack0_19__ == NULL) goto IL_01ce;
    frame__.stack0_0__ = this__;
    frame__.stack0_19__ = frame__.stack0_0__->bird;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_19__);
IL_01ce:
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_4__ = this__;
    frame__.stack2_3__ = this__;
    stack2_4__ = frame__.stack2_3__->birdWaitPosition;
    stack3_0__ = 9;
    frame__.stack2_5__ = il2c_get_uninitialized_object(Celeste_BirdNPC);
    Celeste_BirdNPC__ctor__Microsoft_Xna_Framework_Vector2_Celeste_BirdNPC_Modes(frame__.stack2_5__, stack2_4__, (Celeste_BirdNPC_Modes)stack3_0__);
    frame__.stack3_2__ = frame__.stack2_5__;
    frame__.local4__ = frame__.stack3_2__;
    frame__.stack1_4__->bird = frame__.stack2_5__;
    frame__.stack1_9__ = frame__.local4__;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_9__, (Monocle_Entity*)frame__.stack1_9__);
    frame__.stack0_0__ = this__;
    frame__.stack0_19__ = frame__.stack0_0__->bird;
    stack1_6__ = 1;
    frame__.stack0_19__->Facing = (Celeste_Facings)stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_19__ = frame__.stack0_0__->bird;
    stack1_6__ = 0;
    frame__.stack0_19__->FlyAwayUp = (bool)stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_19__ = frame__.stack0_0__->bird;
    stack1_10__ = 1.0f;
    frame__.stack0_19__->WaitForLightningPostDelay = stack1_10__;
    frame__.stack0_7__ = level;
    frame__.stack1_1__ = Scan_string1665__;
    Celeste_Level_SnapColorGrade__System_String(frame__.stack0_7__, frame__.stack1_1__);
IL_0224:
    frame__.stack0_7__ = level;
    Celeste_Level_ResetZoom(frame__.stack0_7__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS10_CatchTheBird.Removed(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird_Removed__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_CatchTheBird* stack0_0__;
    FMOD_Studio_EventInstance* stack0_1__;
    Monocle_Scene* stack1_1__;
} Celeste_CS10_CatchTheBird_Removed__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_CatchTheBird_Removed__Monocle_Scene(Celeste_CS10_CatchTheBird* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird_Removed__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->snapshot;
    Celeste_Audio_ReleaseSnapshot__FMOD_Studio_EventInstance(frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    stack1_0__ = NULL;
    frame__.stack0_0__->snapshot = (FMOD_Studio_EventInstance*)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = scene;
    Monocle_Entity_Removed__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS10_CatchTheBird.SceneEnd(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird_SceneEnd__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_CatchTheBird* stack0_0__;
    FMOD_Studio_EventInstance* stack0_1__;
    Monocle_Scene* stack1_1__;
} Celeste_CS10_CatchTheBird_SceneEnd__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_CatchTheBird_SceneEnd__Monocle_Scene(Celeste_CS10_CatchTheBird* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird_SceneEnd__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->snapshot;
    Celeste_Audio_ReleaseSnapshot__FMOD_Studio_EventInstance(frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    stack1_0__ = NULL;
    frame__.stack0_0__->snapshot = (FMOD_Studio_EventInstance*)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = scene;
    Monocle_Entity_SceneEnd__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS10_CatchTheBird.HandlePostCutsceneSpawn(Celeste.FlingBirdIntro,Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird_HandlePostCutsceneSpawn__Celeste_FlingBirdIntro_Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BadelineBoost* badelineBoost;
    Celeste_BirdNPC* birdNPC;
    Celeste_Level* stack0_0__;
    Monocle_EntityList* stack0_1__;
    Celeste_BadelineBoost* stack0_2__;
    Celeste_FlingBirdIntro* stack0_3__;
    Celeste_BirdNPC* stack0_4__;
    Celeste_BadelineBoost* stack1_0__;
    Celeste_FlingBirdIntro* stack1_2__;
    Celeste_BirdNPC* stack1_4__;
    Celeste_BadelineBoost* stack2_0__;
    Celeste_BirdNPC* stack2_3__;
} Celeste_CS10_CatchTheBird_HandlePostCutsceneSpawn__Celeste_FlingBirdIntro_Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_CatchTheBird_HandlePostCutsceneSpawn__Celeste_FlingBirdIntro_Celeste_Level(Celeste_FlingBirdIntro* flingBird, Celeste_Level* level)
{
    //-------------------
    // [3-3] Local variables (!objref):

    bool local2__ = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    int32_t stack1_5__;
    bool stack2_1__;
    int32_t stack2_2__;
    int32_t stack3_0__;
    bool stack3_1__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird_HandlePostCutsceneSpawn__Celeste_FlingBirdIntro_Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = level;
    frame__.stack0_1__ = Monocle_Scene_get_Entities((Monocle_Scene*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_EntityList_FindFirst_BadelineBoost_(frame__.stack0_1__);
    frame__.badelineBoost = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.badelineBoost;
    if (frame__.stack0_2__ == NULL) goto IL_0028;
    frame__.stack0_2__ = frame__.badelineBoost;
    frame__.stack1_0__ = frame__.badelineBoost;
    frame__.stack2_0__ = frame__.badelineBoost;
    stack3_0__ = 1;
    stack4_0__ = stack3_0__;
    local2__ = (bool)stack4_0__;
    frame__.stack2_0__->Collidable = (bool)stack3_0__;
    stack2_1__ = local2__;
    stack3_1__ = stack2_1__;
    local2__ = stack3_1__;
    frame__.stack1_0__->Visible = stack2_1__;
    stack1_1__ = local2__;
    frame__.stack0_2__->Active = stack1_1__;
IL_0028:
    frame__.stack0_3__ = flingBird;
    if (frame__.stack0_3__ == NULL) goto IL_0031;
    frame__.stack0_3__ = flingBird;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_3__);
IL_0031:
    frame__.stack0_0__ = level;
    frame__.stack1_2__ = flingBird;
    stack1_3__ = frame__.stack1_2__->BirdEndPosition;
    stack2_2__ = 9;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_BirdNPC);
    Celeste_BirdNPC__ctor__Microsoft_Xna_Framework_Vector2_Celeste_BirdNPC_Modes(frame__.stack1_4__, stack1_3__, (Celeste_BirdNPC_Modes)stack2_2__);
    frame__.stack2_3__ = frame__.stack1_4__;
    frame__.birdNPC = frame__.stack2_3__;
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_4__);
    frame__.stack0_4__ = frame__.birdNPC;
    stack1_5__ = 1;
    frame__.stack0_4__->Facing = (Celeste_Facings)stack1_5__;
    frame__.stack0_4__ = frame__.birdNPC;
    stack1_5__ = 0;
    frame__.stack0_4__->FlyAwayUp = (bool)stack1_5__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_CS10_CatchTheBird_VTABLE_DECL__ Celeste_CS10_CatchTheBird_VTABLE__ = {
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
    (void (*)(void*, Monocle_Scene*))Celeste_CS10_CatchTheBird_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_CS10_CatchTheBird_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_CutsceneEntity_Update,
    (void (*)(void*, Celeste_Level*))Celeste_CS10_CatchTheBird_OnBegin__Celeste_Level,
    (void (*)(void*, Celeste_Level*))Celeste_CS10_CatchTheBird_OnEnd__Celeste_Level,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_CS10_CatchTheBird_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_CatchTheBird, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_CS10_CatchTheBird_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_CatchTheBird, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS10_CatchTheBird, "Celeste.CS10_CatchTheBird", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS10_CatchTheBird), Celeste_CutsceneEntity, 6, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_CatchTheBird, player)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_CatchTheBird, flingBird)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_CatchTheBird, badeline)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_CatchTheBird, bird)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS10_CatchTheBird, Microsoft_Xna_Framework_Vector2, birdWaitPosition)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_CatchTheBird, snapshot)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_CatchTheBird, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_CatchTheBird, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS10_CatchTheBird

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_CatchTheBird.<ApproachBird>d__12

extern /* public sealed */ void Celeste_CS10_CatchTheBird__ApproachBird_d__12__ctor__System_Int32(Celeste_CS10_CatchTheBird__ApproachBird_d__12* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_CatchTheBird__ApproachBird_d__12_System_IDisposable_Dispose(Celeste_CS10_CatchTheBird__ApproachBird_d__12* this__);
extern /* private sealed */ System_Object* Celeste_CS10_CatchTheBird__ApproachBird_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_CatchTheBird__ApproachBird_d__12* this__);
extern /* private sealed */ void Celeste_CS10_CatchTheBird__ApproachBird_d__12_System_Collections_IEnumerator_Reset(Celeste_CS10_CatchTheBird__ApproachBird_d__12* this__);
extern /* private sealed */ System_Object* Celeste_CS10_CatchTheBird__ApproachBird_d__12_System_Collections_IEnumerator_get_Current(Celeste_CS10_CatchTheBird__ApproachBird_d__12* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS10_CatchTheBird.<ApproachBird>d__12

///////////////////////////////////////
// [3] Celeste.CS10_CatchTheBird.<ApproachBird>d__12..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird__ApproachBird_d__12__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_CatchTheBird__ApproachBird_d__12* stack0_0__;
} Celeste_CS10_CatchTheBird__ApproachBird_d__12__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_CatchTheBird__ApproachBird_d__12__ctor__System_Int32(Celeste_CS10_CatchTheBird__ApproachBird_d__12* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird__ApproachBird_d__12__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS10_CatchTheBird.<ApproachBird>d__12.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS10_CatchTheBird__ApproachBird_d__12_System_IDisposable_Dispose(Celeste_CS10_CatchTheBird__ApproachBird_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS10_CatchTheBird.<ApproachBird>d__12.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird__ApproachBird_d__12_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_CatchTheBird* local1__;
    Celeste_CS10_CatchTheBird__ApproachBird_d__12* stack0_0__;
    Celeste_CS10_CatchTheBird* stack0_2__;
    Celeste_Player* stack0_3__;
    System_String* stack0_4__;
    FMOD_Studio_EventInstance* stack0_5__;
    il2c_boxedtype(System_Single)* stack1_2__;
    Celeste_CS10_CatchTheBird* stack1_3__;
    Celeste_BirdNPC* stack1_4__;
    System_Collections_IEnumerator* stack1_5__;
    Celeste_Player* stack1_6__;
    Monocle_Coroutine* stack1_7__;
    il2c_boxedtype(System_Single)* stack1_8__;
    Celeste_CS10_CatchTheBird* stack2_0__;
    Celeste_Player* stack2_1__;
    System_String* stack2_4__;
    Celeste_CS10_CatchTheBird* stack3_2__;
    Celeste_Player* stack3_3__;
} Celeste_CS10_CatchTheBird__ApproachBird_d__12_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS10_CatchTheBird__ApproachBird_d__12_MoveNext(Celeste_CS10_CatchTheBird__ApproachBird_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    System_Nullable_Vector2_ local2__;
    memset(&local2__, 0x00, sizeof local2__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_9__;
    float stack2_2__;
    int32_t stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack2_5__;
    float stack3_0__;
    int32_t stack3_1__;
    float stack4_0__;
    System_Nullable_Vector2_* stack4_1__;
    System_Nullable_Vector2_ stack4_2__;
    int32_t stack4_3__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird__ApproachBird_d__12_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 18 };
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_005a;
    if ((uint32_t)stack0_1__ == 2u) goto IL_007b;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00ca;
    if ((uint32_t)stack0_1__ == 4u) goto IL_0114;
    if ((uint32_t)stack0_1__ == 5u) goto IL_015c;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    frame__.stack0_3__->DummyAutoAnimate = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.25f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_005a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_3__->bird;
    frame__.stack1_5__ = Celeste_BirdNPC_Caw(frame__.stack1_4__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_007b:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_6__ = frame__.stack1_3__->player;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_1__ = frame__.stack2_0__->player;
    stack2_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_1__);
    stack3_0__ = 20.0f;
    stack2_2__ = stack2_2__ + stack3_0__;
    stack3_1__ = 0;
    stack4_0__ = 1.0f;
    stack5_0__ = 0;
    frame__.stack1_5__ = Celeste_Player_DummyWalkTo__System_Single_System_Boolean_System_Single_System_Boolean(frame__.stack1_6__, stack2_2__, (bool)stack3_1__, stack4_0__, (bool)stack5_0__);
    stack2_3__ = 1;
    frame__.stack1_7__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_7__, frame__.stack1_5__, (bool)stack2_3__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_7__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.1f;
    frame__.stack1_8__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00ca:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_4__ = Scan_string1236__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_3__->bird;
    stack1_9__ = frame__.stack1_4__->Position;
    frame__.stack0_5__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_9__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_3__->bird;
    frame__.stack2_4__ = Scan_string1667__;
    stack3_0__ = 0.8f;
    stack4_1__ = &local2__;
    memset(stack4_1__, 0x00, sizeof(System_Nullable_Vector2_));
    stack4_2__ = local2__;
    frame__.stack1_5__ = Celeste_BirdNPC_Startle__System_String_System_Single_System_Nullable_Vector2_(frame__.stack1_4__, frame__.stack2_4__, stack3_0__, stack4_2__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0114:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_3__->bird;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_1__ = frame__.stack2_0__->player;
    stack2_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_1__);
    stack3_0__ = 80.0f;
    stack2_2__ = stack2_2__ + stack3_0__;
    frame__.stack3_2__ = frame__.local1__;
    frame__.stack3_3__ = frame__.stack3_2__->player;
    stack3_0__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack3_3__);
    memset(&stack2_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_5__, stack2_2__, stack3_0__);
    stack3_0__ = 3.0f;
    stack4_3__ = 0;
    frame__.stack1_5__ = Celeste_BirdNPC_FlyTo__Microsoft_Xna_Framework_Vector2_System_Single_System_Boolean(frame__.stack1_4__, stack2_5__, stack3_0__, (bool)stack4_3__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_015c:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_CatchTheBird.<ApproachBird>d__12.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird__ApproachBird_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_CatchTheBird__ApproachBird_d__12* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_CatchTheBird__ApproachBird_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_CatchTheBird__ApproachBird_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_CatchTheBird__ApproachBird_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird__ApproachBird_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_CatchTheBird.<ApproachBird>d__12.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird__ApproachBird_d__12_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS10_CatchTheBird__ApproachBird_d__12_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_CatchTheBird__ApproachBird_d__12_System_Collections_IEnumerator_Reset(Celeste_CS10_CatchTheBird__ApproachBird_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird__ApproachBird_d__12_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS10_CatchTheBird.<ApproachBird>d__12.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird__ApproachBird_d__12_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_CatchTheBird__ApproachBird_d__12* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_CatchTheBird__ApproachBird_d__12_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_CatchTheBird__ApproachBird_d__12_System_Collections_IEnumerator_get_Current(Celeste_CS10_CatchTheBird__ApproachBird_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird__ApproachBird_d__12_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS10_CatchTheBird__ApproachBird_d__12_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_CatchTheBird__ApproachBird_d__12, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS10_CatchTheBird__ApproachBird_d__12_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS10_CatchTheBird__ApproachBird_d__12_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_CatchTheBird__ApproachBird_d__12, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_CatchTheBird__ApproachBird_d__12_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS10_CatchTheBird__ApproachBird_d__12_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS10_CatchTheBird__ApproachBird_d__12_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS10_CatchTheBird__ApproachBird_d__12_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_CatchTheBird__ApproachBird_d__12, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_CatchTheBird__ApproachBird_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS10_CatchTheBird__ApproachBird_d__12, "Celeste.CS10_CatchTheBird+<ApproachBird>d__12", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS10_CatchTheBird__ApproachBird_d__12), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_CatchTheBird__ApproachBird_d__12, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_CatchTheBird__ApproachBird_d__12, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_CatchTheBird__ApproachBird_d__12, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_CatchTheBird__ApproachBird_d__12, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_CatchTheBird__ApproachBird_d__12, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS10_CatchTheBird

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_CatchTheBird.<ApproachBirdAgain>d__13

extern /* public sealed */ void Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13__ctor__System_Int32(Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13_System_IDisposable_Dispose(Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13* this__);
extern /* private sealed */ System_Object* Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13* this__);
extern /* private sealed */ void Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13_System_Collections_IEnumerator_Reset(Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13* this__);
extern /* private sealed */ System_Object* Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13_System_Collections_IEnumerator_get_Current(Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS10_CatchTheBird.<ApproachBirdAgain>d__13

///////////////////////////////////////
// [3] Celeste.CS10_CatchTheBird.<ApproachBirdAgain>d__13..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13* stack0_0__;
} Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13__ctor__System_Int32(Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS10_CatchTheBird.<ApproachBirdAgain>d__13.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13_System_IDisposable_Dispose(Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS10_CatchTheBird.<ApproachBirdAgain>d__13.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_CatchTheBird* local1__;
    Celeste_BirdNPC* local2__;
    Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13* stack0_0__;
    Celeste_CS10_CatchTheBird* stack0_2__;
    System_String* stack0_3__;
    FMOD_Studio_EventInstance* stack0_4__;
    Celeste_BirdNPC* stack0_5__;
    Monocle_Scene* stack0_6__;
    Celeste_CS10_CatchTheBird* stack1_1__;
    Celeste_BirdNPC* stack1_2__;
    System_Collections_IEnumerator* stack1_4__;
    Monocle_Coroutine* stack1_5__;
    Celeste_Player* stack1_6__;
    System_String* stack1_7__;
    FMOD_Studio_EventInstance* stack1_8__;
    il2c_boxedtype(System_Single)* stack1_10__;
    Celeste_CS10_CatchTheBird* stack2_0__;
    Celeste_Player* stack2_3__;
    Celeste_BirdNPC* stack2_5__;
    Celeste_BirdNPC* stack3_2__;
} Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13_MoveNext(Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13* this__)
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
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_2__;
    float stack2_4__;
    float stack3_0__;
    int32_t stack3_1__;
    int32_t stack4_0__;
    float stack4_1__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0022;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0094;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00c5;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_3__ = Scan_string1668__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->bird;
    stack1_3__ = frame__.stack1_2__->Position;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_3__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->bird;
    frame__.stack2_0__ = frame__.local1__;
    stack2_1__ = frame__.stack2_0__->birdWaitPosition;
    stack3_0__ = 2.0f;
    stack4_0__ = 0;
    frame__.stack1_4__ = Celeste_BirdNPC_FlyTo__Microsoft_Xna_Framework_Vector2_System_Single_System_Boolean(frame__.stack1_2__, stack2_1__, stack3_0__, (bool)stack4_0__);
    stack2_2__ = 1;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_5__, frame__.stack1_4__, (bool)stack2_2__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_6__ = frame__.stack1_1__->player;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_3__ = frame__.stack2_0__->player;
    stack2_4__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_3__);
    stack3_0__ = 20.0f;
    stack2_4__ = stack2_4__ + stack3_0__;
    stack3_1__ = 0;
    stack4_1__ = 1.0f;
    stack5_0__ = 0;
    frame__.stack1_4__ = Celeste_Player_DummyWalkTo__System_Single_System_Boolean_System_Single_System_Boolean(frame__.stack1_6__, stack2_4__, (bool)stack3_1__, stack4_1__, (bool)stack5_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0094:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_7__ = Scan_string1669__;
    stack2_2__ = 1;
    frame__.stack1_8__ = Celeste_Audio_CreateSnapshot__System_String_System_Boolean(frame__.stack1_7__, (bool)stack2_2__);
    frame__.stack0_2__->snapshot = frame__.stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_9__ = 0.8f;
    frame__.stack1_10__ = il2c_box(&stack1_9__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00c5:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->bird;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_5__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack2_0__ = frame__.local1__;
    stack2_1__ = frame__.stack2_0__->birdWaitPosition;
    stack3_1__ = 9;
    frame__.stack2_5__ = il2c_get_uninitialized_object(Celeste_BirdNPC);
    Celeste_BirdNPC__ctor__Microsoft_Xna_Framework_Vector2_Celeste_BirdNPC_Modes(frame__.stack2_5__, stack2_1__, (Celeste_BirdNPC_Modes)stack3_1__);
    frame__.stack3_2__ = frame__.stack2_5__;
    frame__.local2__ = frame__.stack3_2__;
    frame__.stack1_1__->bird = frame__.stack2_5__;
    frame__.stack1_2__ = frame__.local2__;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_6__, (Monocle_Entity*)frame__.stack1_2__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->bird;
    stack1_0__ = 1;
    frame__.stack0_5__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->bird;
    stack1_0__ = 0;
    frame__.stack0_5__->FlyAwayUp = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->bird;
    stack1_9__ = 1.0f;
    frame__.stack0_5__->WaitForLightningPostDelay = stack1_9__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_CatchTheBird.<ApproachBirdAgain>d__13.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_CatchTheBird.<ApproachBirdAgain>d__13.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13_System_Collections_IEnumerator_Reset(Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS10_CatchTheBird.<ApproachBirdAgain>d__13.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13_System_Collections_IEnumerator_get_Current(Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13, "Celeste.CS10_CatchTheBird+<ApproachBirdAgain>d__13", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS10_CatchTheBird

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_CatchTheBird.<BadelineAppears>d__14

extern /* public sealed */ void Celeste_CS10_CatchTheBird__BadelineAppears_d__14__ctor__System_Int32(Celeste_CS10_CatchTheBird__BadelineAppears_d__14* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_CatchTheBird__BadelineAppears_d__14_System_IDisposable_Dispose(Celeste_CS10_CatchTheBird__BadelineAppears_d__14* this__);
extern /* private sealed */ System_Object* Celeste_CS10_CatchTheBird__BadelineAppears_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_CatchTheBird__BadelineAppears_d__14* this__);
extern /* private sealed */ void Celeste_CS10_CatchTheBird__BadelineAppears_d__14_System_Collections_IEnumerator_Reset(Celeste_CS10_CatchTheBird__BadelineAppears_d__14* this__);
extern /* private sealed */ System_Object* Celeste_CS10_CatchTheBird__BadelineAppears_d__14_System_Collections_IEnumerator_get_Current(Celeste_CS10_CatchTheBird__BadelineAppears_d__14* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS10_CatchTheBird.<BadelineAppears>d__14

///////////////////////////////////////
// [3] Celeste.CS10_CatchTheBird.<BadelineAppears>d__14..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird__BadelineAppears_d__14__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_CatchTheBird__BadelineAppears_d__14* stack0_0__;
} Celeste_CS10_CatchTheBird__BadelineAppears_d__14__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_CatchTheBird__BadelineAppears_d__14__ctor__System_Int32(Celeste_CS10_CatchTheBird__BadelineAppears_d__14* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird__BadelineAppears_d__14__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS10_CatchTheBird.<BadelineAppears>d__14.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS10_CatchTheBird__BadelineAppears_d__14_System_IDisposable_Dispose(Celeste_CS10_CatchTheBird__BadelineAppears_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS10_CatchTheBird.<BadelineAppears>d__14.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird__BadelineAppears_d__14_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_CatchTheBird* local1__;
    Celeste_BadelineDummy* local2__;
    Celeste_CS10_CatchTheBird__BadelineAppears_d__14* stack0_0__;
    Celeste_CS10_CatchTheBird* stack0_2__;
    Celeste_Level* stack0_3__;
    Celeste_DisplacementRenderer* stack0_4__;
    Celeste_DisplacementRenderer_Burst* stack0_5__;
    System_String* stack0_6__;
    FMOD_Studio_EventInstance* stack0_7__;
    Celeste_BadelineDummy* stack0_8__;
    Celeste_PlayerSprite* stack0_9__;
    Celeste_CS10_CatchTheBird* stack1_1__;
    Celeste_Player* stack1_2__;
    System_Collections_IEnumerator* stack1_3__;
    Celeste_BadelineDummy* stack1_4__;
    il2c_boxedtype(System_Single)* stack1_7__;
    Celeste_CS10_CatchTheBird* stack2_0__;
    Celeste_Player* stack2_1__;
    Celeste_BadelineDummy* stack2_5__;
    Celeste_BadelineDummy* stack3_3__;
} Celeste_CS10_CatchTheBird__BadelineAppears_d__14_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS10_CatchTheBird__BadelineAppears_d__14_MoveNext(Celeste_CS10_CatchTheBird__BadelineAppears_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_10__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    float stack1_6__;
    float stack2_2__;
    int32_t stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    int32_t stack3_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    float stack4_0__;
    int32_t stack5_0__;
    float stack5_1__;
    untyped_ptr stack6_0__;
    untyped_ptr stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird__BadelineAppears_d__14_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0022;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0059;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0113;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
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
    stack4_0__ = 0.5f;
    stack5_0__ = 0;
    frame__.stack1_3__ = Celeste_Player_DummyWalkToExact__System_Int32_System_Boolean_System_Single_System_Boolean(frame__.stack1_2__, stack2_3__, (bool)stack3_0__, stack4_0__, (bool)stack5_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0059:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->Level;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_1__ = frame__.stack2_0__->player;
    stack2_4__ = frame__.stack2_1__->Position;
    stack3_1__ = 24.0f;
    stack4_0__ = -8.0f;
    memset(&stack3_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_2__, stack3_1__, stack4_0__);
    stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_4__, stack3_2__);
    frame__.stack2_5__ = il2c_get_uninitialized_object(Celeste_BadelineDummy);
    Celeste_BadelineDummy__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack2_5__, stack2_4__);
    frame__.stack3_3__ = frame__.stack2_5__;
    frame__.local2__ = frame__.stack3_3__;
    frame__.stack1_1__->badeline = frame__.stack2_5__;
    frame__.stack1_4__ = frame__.local2__;
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_3__, (Monocle_Entity*)frame__.stack1_4__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->Level;
    frame__.stack0_4__ = frame__.stack0_3__->Displacement;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_1__->badeline;
    stack1_5__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_4__);
    stack2_2__ = 0.5f;
    stack3_1__ = 8.0f;
    stack4_0__ = 32.0f;
    stack5_1__ = 0.5f;
    stack6_0__ = NULL;
    stack7_0__ = NULL;
    frame__.stack0_5__ = Celeste_DisplacementRenderer_AddBurst__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single_System_Single_Monocle_Ease_Easer_Monocle_Ease_Easer(frame__.stack0_4__, stack1_5__, stack2_2__, stack3_1__, stack4_0__, stack5_1__, (Monocle_Ease_Easer*)stack6_0__, (Monocle_Ease_Easer*)stack7_0__);
    frame__.stack0_6__ = Scan_string1593__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->player;
    stack1_5__ = frame__.stack1_2__->Position;
    frame__.stack0_7__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_6__, stack1_5__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->badeline;
    frame__.stack0_9__ = frame__.stack0_8__->Sprite;
    stack0_10__ = &frame__.stack0_9__->Scale;
    stack1_6__ = -1.0f;
    stack0_10__->X = stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_6__ = 0.2f;
    frame__.stack1_7__ = il2c_box(&stack1_6__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0113:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_CatchTheBird.<BadelineAppears>d__14.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird__BadelineAppears_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_CatchTheBird__BadelineAppears_d__14* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_CatchTheBird__BadelineAppears_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_CatchTheBird__BadelineAppears_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_CatchTheBird__BadelineAppears_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird__BadelineAppears_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_CatchTheBird.<BadelineAppears>d__14.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird__BadelineAppears_d__14_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS10_CatchTheBird__BadelineAppears_d__14_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_CatchTheBird__BadelineAppears_d__14_System_Collections_IEnumerator_Reset(Celeste_CS10_CatchTheBird__BadelineAppears_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird__BadelineAppears_d__14_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS10_CatchTheBird.<BadelineAppears>d__14.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird__BadelineAppears_d__14_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_CatchTheBird__BadelineAppears_d__14* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_CatchTheBird__BadelineAppears_d__14_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_CatchTheBird__BadelineAppears_d__14_System_Collections_IEnumerator_get_Current(Celeste_CS10_CatchTheBird__BadelineAppears_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird__BadelineAppears_d__14_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS10_CatchTheBird__BadelineAppears_d__14_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_CatchTheBird__BadelineAppears_d__14, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS10_CatchTheBird__BadelineAppears_d__14_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS10_CatchTheBird__BadelineAppears_d__14_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_CatchTheBird__BadelineAppears_d__14, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_CatchTheBird__BadelineAppears_d__14_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS10_CatchTheBird__BadelineAppears_d__14_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS10_CatchTheBird__BadelineAppears_d__14_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS10_CatchTheBird__BadelineAppears_d__14_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_CatchTheBird__BadelineAppears_d__14, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_CatchTheBird__BadelineAppears_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS10_CatchTheBird__BadelineAppears_d__14, "Celeste.CS10_CatchTheBird+<BadelineAppears>d__14", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS10_CatchTheBird__BadelineAppears_d__14), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_CatchTheBird__BadelineAppears_d__14, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_CatchTheBird__BadelineAppears_d__14, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_CatchTheBird__BadelineAppears_d__14, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_CatchTheBird__BadelineAppears_d__14, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_CatchTheBird__BadelineAppears_d__14, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS10_CatchTheBird

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_CatchTheBird.<BadelineHugs>d__17

extern /* public sealed */ void Celeste_CS10_CatchTheBird__BadelineHugs_d__17__ctor__System_Int32(Celeste_CS10_CatchTheBird__BadelineHugs_d__17* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_CatchTheBird__BadelineHugs_d__17_System_IDisposable_Dispose(Celeste_CS10_CatchTheBird__BadelineHugs_d__17* this__);
extern /* private sealed */ System_Object* Celeste_CS10_CatchTheBird__BadelineHugs_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_CatchTheBird__BadelineHugs_d__17* this__);
extern /* private sealed */ void Celeste_CS10_CatchTheBird__BadelineHugs_d__17_System_Collections_IEnumerator_Reset(Celeste_CS10_CatchTheBird__BadelineHugs_d__17* this__);
extern /* private sealed */ System_Object* Celeste_CS10_CatchTheBird__BadelineHugs_d__17_System_Collections_IEnumerator_get_Current(Celeste_CS10_CatchTheBird__BadelineHugs_d__17* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS10_CatchTheBird.<BadelineHugs>d__17

///////////////////////////////////////
// [3] Celeste.CS10_CatchTheBird.<BadelineHugs>d__17..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird__BadelineHugs_d__17__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_CatchTheBird__BadelineHugs_d__17* stack0_0__;
} Celeste_CS10_CatchTheBird__BadelineHugs_d__17__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_CatchTheBird__BadelineHugs_d__17__ctor__System_Int32(Celeste_CS10_CatchTheBird__BadelineHugs_d__17* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird__BadelineHugs_d__17__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS10_CatchTheBird.<BadelineHugs>d__17.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS10_CatchTheBird__BadelineHugs_d__17_System_IDisposable_Dispose(Celeste_CS10_CatchTheBird__BadelineHugs_d__17* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS10_CatchTheBird.<BadelineHugs>d__17.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird__BadelineHugs_d__17_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_CatchTheBird* local1__;
    Celeste_CS10_CatchTheBird__BadelineHugs_d__17* stack0_0__;
    Celeste_CS10_CatchTheBird* stack0_2__;
    Celeste_BadelineDummy* stack0_3__;
    Celeste_BadelineAutoAnimator* stack0_4__;
    Celeste_PlayerSprite* stack0_5__;
    System_String* stack0_6__;
    FMOD_Studio_EventInstance* stack0_7__;
    il2c_boxedtype(System_Single)* stack1_2__;
    Celeste_CS10_CatchTheBird* stack1_3__;
    Celeste_BadelineDummy* stack1_4__;
    System_Collections_IEnumerator* stack1_5__;
    System_String* stack1_6__;
    il2c_boxedtype(System_Single)* stack1_8__;
    il2c_boxedtype(System_Single)* stack1_9__;
    Celeste_Player* stack1_10__;
    il2c_boxedtype(System_Single)* stack1_11__;
    Celeste_CS10_CatchTheBird* stack2_0__;
    Celeste_BadelineDummy* stack2_1__;
    Celeste_Player* stack2_4__;
} Celeste_CS10_CatchTheBird__BadelineHugs_d__17_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS10_CatchTheBird__BadelineHugs_d__17_MoveNext(Celeste_CS10_CatchTheBird__BadelineHugs_d__17* this__)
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
    Microsoft_Xna_Framework_Vector2* stack0_8__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_7__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    int32_t stack2_3__;
    float stack2_5__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    System_Nullable_Int32_* stack3_2__;
    System_Nullable_Int32_ stack3_3__;
    int32_t stack3_4__;
    float stack4_0__;
    int32_t stack4_1__;
    int32_t stack5_0__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird__BadelineHugs_d__17_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0032;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0052;
    if ((uint32_t)stack0_1__ == 2u) goto IL_009e;
    if ((uint32_t)stack0_1__ == 3u) goto IL_010c;
    if ((uint32_t)stack0_1__ == 4u) goto IL_0143;
    if ((uint32_t)stack0_1__ == 5u) goto IL_017d;
    if ((uint32_t)stack0_1__ == 6u) goto IL_01e2;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0032:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.0f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0052:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_3__->badeline;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_1__ = frame__.stack2_0__->badeline;
    stack2_2__ = frame__.stack2_1__->Position;
    stack3_0__ = 0.0f;
    stack4_0__ = 8.0f;
    memset(&stack3_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_1__, stack3_0__, stack4_0__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_1__);
    stack3_2__ = &local2__;
    memset(stack3_2__, 0x00, sizeof(System_Nullable_Int32_));
    stack3_3__ = local2__;
    stack4_1__ = 1;
    stack5_0__ = 0;
    stack6_0__ = 1;
    frame__.stack1_5__ = Celeste_BadelineDummy_FloatTo__Microsoft_Xna_Framework_Vector2_System_Nullable_Int32__System_Boolean_System_Boolean_System_Boolean(frame__.stack1_4__, stack2_2__, stack3_3__, (bool)stack4_1__, (bool)stack5_0__, (bool)stack6_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_009e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->badeline;
    stack1_1__ = 0.0f;
    frame__.stack0_3__->Floatness = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->badeline;
    frame__.stack0_4__ = frame__.stack0_3__->AutoAnimator;
    stack1_0__ = 0;
    frame__.stack0_4__->Enabled = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->badeline;
    frame__.stack0_5__ = frame__.stack0_3__->Sprite;
    frame__.stack1_6__ = Scan_string776__;
    stack2_3__ = 0;
    stack3_4__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_5__, frame__.stack1_6__, (bool)stack2_3__, (bool)stack3_4__);
    frame__.stack0_6__ = Scan_string1670__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_3__->badeline;
    stack1_7__ = frame__.stack1_4__->Position;
    frame__.stack0_7__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_6__, stack1_7__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.5f;
    frame__.stack1_8__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_010c:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_3__->badeline;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_4__ = frame__.stack2_0__->player;
    stack2_5__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_4__);
    stack3_0__ = 9.0f;
    stack2_5__ = stack2_5__ - stack3_0__;
    stack3_0__ = 40.0f;
    frame__.stack1_5__ = Celeste_BadelineDummy_WalkTo__System_Single_System_Single(frame__.stack1_4__, stack2_5__, stack3_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0143:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->badeline;
    frame__.stack0_5__ = frame__.stack0_3__->Sprite;
    stack0_8__ = &frame__.stack0_5__->Scale;
    stack1_1__ = 1.0f;
    stack0_8__->X = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.2f;
    frame__.stack1_9__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_017d:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_6__ = Scan_string1671__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_3__->badeline;
    stack1_7__ = frame__.stack1_4__->Position;
    frame__.stack0_7__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_6__, stack1_7__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->badeline;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_10__ = frame__.stack1_3__->player;
    stack1_0__ = Monocle_Entity_get_Depth((Monocle_Entity*)frame__.stack1_10__);
    stack2_3__ = 5;
    stack1_0__ = stack1_0__ + stack2_3__;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_3__, stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->badeline;
    frame__.stack0_5__ = frame__.stack0_3__->Sprite;
    frame__.stack1_6__ = Scan_string1550__;
    stack2_3__ = 0;
    stack3_4__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_5__, frame__.stack1_6__, (bool)stack2_3__, (bool)stack3_4__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.0f;
    frame__.stack1_11__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01e2:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_CatchTheBird.<BadelineHugs>d__17.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird__BadelineHugs_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_CatchTheBird__BadelineHugs_d__17* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_CatchTheBird__BadelineHugs_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_CatchTheBird__BadelineHugs_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_CatchTheBird__BadelineHugs_d__17* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird__BadelineHugs_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_CatchTheBird.<BadelineHugs>d__17.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird__BadelineHugs_d__17_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS10_CatchTheBird__BadelineHugs_d__17_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_CatchTheBird__BadelineHugs_d__17_System_Collections_IEnumerator_Reset(Celeste_CS10_CatchTheBird__BadelineHugs_d__17* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird__BadelineHugs_d__17_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS10_CatchTheBird.<BadelineHugs>d__17.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird__BadelineHugs_d__17_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_CatchTheBird__BadelineHugs_d__17* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_CatchTheBird__BadelineHugs_d__17_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_CatchTheBird__BadelineHugs_d__17_System_Collections_IEnumerator_get_Current(Celeste_CS10_CatchTheBird__BadelineHugs_d__17* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird__BadelineHugs_d__17_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS10_CatchTheBird__BadelineHugs_d__17_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_CatchTheBird__BadelineHugs_d__17, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS10_CatchTheBird__BadelineHugs_d__17_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS10_CatchTheBird__BadelineHugs_d__17_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_CatchTheBird__BadelineHugs_d__17, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_CatchTheBird__BadelineHugs_d__17_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS10_CatchTheBird__BadelineHugs_d__17_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS10_CatchTheBird__BadelineHugs_d__17_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS10_CatchTheBird__BadelineHugs_d__17_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_CatchTheBird__BadelineHugs_d__17, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_CatchTheBird__BadelineHugs_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS10_CatchTheBird__BadelineHugs_d__17, "Celeste.CS10_CatchTheBird+<BadelineHugs>d__17", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS10_CatchTheBird__BadelineHugs_d__17), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_CatchTheBird__BadelineHugs_d__17, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_CatchTheBird__BadelineHugs_d__17, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_CatchTheBird__BadelineHugs_d__17, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_CatchTheBird__BadelineHugs_d__17, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_CatchTheBird__BadelineHugs_d__17, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS10_CatchTheBird

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_CatchTheBird.<BirdLooksHurt>d__10

extern /* public sealed */ void Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10__ctor__System_Int32(Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10_System_IDisposable_Dispose(Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10* this__);
extern /* private sealed */ System_Object* Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10* this__);
extern /* private sealed */ void Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10_System_Collections_IEnumerator_Reset(Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10* this__);
extern /* private sealed */ System_Object* Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10_System_Collections_IEnumerator_get_Current(Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS10_CatchTheBird.<BirdLooksHurt>d__10

///////////////////////////////////////
// [3] Celeste.CS10_CatchTheBird.<BirdLooksHurt>d__10..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10* stack0_0__;
} Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10__ctor__System_Int32(Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS10_CatchTheBird.<BirdLooksHurt>d__10.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10_System_IDisposable_Dispose(Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS10_CatchTheBird.<BirdLooksHurt>d__10.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_CatchTheBird* local1__;
    Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10* stack0_0__;
    Celeste_CS10_CatchTheBird* stack0_2__;
    il2c_boxedtype(System_Single)* stack1_2__;
    Celeste_CS10_CatchTheBird* stack1_3__;
    System_Collections_IEnumerator* stack1_4__;
    il2c_boxedtype(System_Single)* stack1_5__;
    il2c_boxedtype(System_Single)* stack1_6__;
    System_String* stack2_0__;
} Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10_MoveNext(Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10* this__)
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

    Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_004e;
    if ((uint32_t)stack0_1__ == 2u) goto IL_006f;
    if ((uint32_t)stack0_1__ == 3u) goto IL_008f;
    if ((uint32_t)stack0_1__ == 4u) goto IL_00b0;
    if ((uint32_t)stack0_1__ == 5u) goto IL_00d0;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.8f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_004e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string1672__;
    frame__.stack1_4__ = Celeste_CS10_CatchTheBird_BirdTwitches__System_String(frame__.stack1_3__, frame__.stack2_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_006f:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.4f;
    frame__.stack1_5__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_008f:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string1673__;
    frame__.stack1_4__ = Celeste_CS10_CatchTheBird_BirdTwitches__System_String(frame__.stack1_3__, frame__.stack2_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00b0:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.5f;
    frame__.stack1_6__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00d0:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_CatchTheBird.<BirdLooksHurt>d__10.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_CatchTheBird.<BirdLooksHurt>d__10.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10_System_Collections_IEnumerator_Reset(Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS10_CatchTheBird.<BirdLooksHurt>d__10.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10_System_Collections_IEnumerator_get_Current(Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10, "Celeste.CS10_CatchTheBird+<BirdLooksHurt>d__10", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS10_CatchTheBird

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_CatchTheBird.<BirdSquakOnGround>d__11

extern /* public sealed */ void Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11__ctor__System_Int32(Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11_System_IDisposable_Dispose(Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11* this__);
extern /* private sealed */ System_Object* Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11* this__);
extern /* private sealed */ void Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11_System_Collections_IEnumerator_Reset(Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11* this__);
extern /* private sealed */ System_Object* Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11_System_Collections_IEnumerator_get_Current(Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS10_CatchTheBird.<BirdSquakOnGround>d__11

///////////////////////////////////////
// [3] Celeste.CS10_CatchTheBird.<BirdSquakOnGround>d__11..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11* stack0_0__;
} Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11__ctor__System_Int32(Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS10_CatchTheBird.<BirdSquakOnGround>d__11.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11_System_IDisposable_Dispose(Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS10_CatchTheBird.<BirdSquakOnGround>d__11.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_CatchTheBird* local1__;
    Celeste_BirdNPC* local2__;
    Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11* stack0_0__;
    Celeste_CS10_CatchTheBird* stack0_2__;
    System_String* stack0_3__;
    FMOD_Studio_EventInstance* stack0_4__;
    Celeste_FlingBirdIntro* stack0_5__;
    Monocle_Scene* stack0_6__;
    Celeste_BirdNPC* stack0_7__;
    Monocle_Sprite* stack0_8__;
    il2c_boxedtype(System_Single)* stack1_2__;
    Celeste_CS10_CatchTheBird* stack1_3__;
    System_Collections_IEnumerator* stack1_4__;
    il2c_boxedtype(System_Single)* stack1_5__;
    Celeste_FlingBirdIntro* stack1_6__;
    Celeste_BirdNPC* stack1_8__;
    System_String* stack1_9__;
    il2c_boxedtype(System_Single)* stack1_10__;
    il2c_boxedtype(System_Single)* stack1_11__;
    System_String* stack2_0__;
    Celeste_CS10_CatchTheBird* stack2_1__;
    Celeste_FlingBirdIntro* stack2_2__;
    Celeste_BirdNPC* stack2_4__;
    Celeste_BirdNPC* stack3_1__;
} Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11_MoveNext(Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11* this__)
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
    Microsoft_Xna_Framework_Vector2 stack1_7__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    int32_t stack2_5__;
    float stack2_6__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 24 };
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0032;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0052;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0073;
    if ((uint32_t)stack0_1__ == 3u) goto IL_0093;
    if ((uint32_t)stack0_1__ == 4u) goto IL_011c;
    if ((uint32_t)stack0_1__ == 5u) goto IL_0176;
    if ((uint32_t)stack0_1__ == 6u) goto IL_0197;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0032:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.6f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0052:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string1674__;
    frame__.stack1_4__ = Celeste_CS10_CatchTheBird_BirdTwitches__System_String(frame__.stack1_3__, frame__.stack2_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0073:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.8f;
    frame__.stack1_5__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0093:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_3__ = Scan_string1675__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_6__ = frame__.stack1_3__->flingBird;
    stack1_7__ = frame__.stack1_6__->Position;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_7__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->flingBird;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_5__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack2_1__ = frame__.local1__;
    frame__.stack2_2__ = frame__.stack2_1__->flingBird;
    stack2_3__ = frame__.stack2_2__->Position;
    stack3_0__ = 6;
    frame__.stack2_4__ = il2c_get_uninitialized_object(Celeste_BirdNPC);
    Celeste_BirdNPC__ctor__Microsoft_Xna_Framework_Vector2_Celeste_BirdNPC_Modes(frame__.stack2_4__, stack2_3__, (Celeste_BirdNPC_Modes)stack3_0__);
    frame__.stack3_1__ = frame__.stack2_4__;
    frame__.local2__ = frame__.stack3_1__;
    frame__.stack1_3__->bird = frame__.stack2_4__;
    frame__.stack1_8__ = frame__.local2__;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_6__, (Monocle_Entity*)frame__.stack1_8__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->bird;
    stack1_0__ = 1;
    frame__.stack0_7__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->bird;
    frame__.stack0_8__ = frame__.stack0_7__->Sprite;
    frame__.stack1_9__ = Scan_string1418__;
    stack2_5__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_8__, frame__.stack1_9__, (bool)stack2_5__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.6f;
    frame__.stack1_10__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_011c:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->bird;
    stack1_0__ = -1;
    frame__.stack0_7__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->bird;
    frame__.stack0_8__ = frame__.stack0_7__->Sprite;
    frame__.stack1_9__ = Scan_string776__;
    stack2_5__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_8__, frame__.stack1_9__, (bool)stack2_5__, (bool)stack3_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->bird;
    frame__.stack1_8__ = frame__.stack0_7__;
    stack1_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_8__);
    stack2_6__ = 3.0f;
    stack1_1__ = stack1_1__ + stack2_6__;
    Monocle_Entity_set_X__System_Single((Monocle_Entity*)frame__.stack0_7__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.4f;
    frame__.stack1_11__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0176:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_8__ = frame__.stack1_3__->bird;
    frame__.stack1_4__ = Celeste_BirdNPC_Caw(frame__.stack1_8__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0197:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_CatchTheBird.<BirdSquakOnGround>d__11.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_CatchTheBird.<BirdSquakOnGround>d__11.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11_System_Collections_IEnumerator_Reset(Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS10_CatchTheBird.<BirdSquakOnGround>d__11.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11_System_Collections_IEnumerator_get_Current(Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11, "Celeste.CS10_CatchTheBird+<BirdSquakOnGround>d__11", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS10_CatchTheBird

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_CatchTheBird.<BirdTwitches>d__9

extern /* public sealed */ void Celeste_CS10_CatchTheBird__BirdTwitches_d__9__ctor__System_Int32(Celeste_CS10_CatchTheBird__BirdTwitches_d__9* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_CatchTheBird__BirdTwitches_d__9_System_IDisposable_Dispose(Celeste_CS10_CatchTheBird__BirdTwitches_d__9* this__);
extern /* private sealed */ System_Object* Celeste_CS10_CatchTheBird__BirdTwitches_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_CatchTheBird__BirdTwitches_d__9* this__);
extern /* private sealed */ void Celeste_CS10_CatchTheBird__BirdTwitches_d__9_System_Collections_IEnumerator_Reset(Celeste_CS10_CatchTheBird__BirdTwitches_d__9* this__);
extern /* private sealed */ System_Object* Celeste_CS10_CatchTheBird__BirdTwitches_d__9_System_Collections_IEnumerator_get_Current(Celeste_CS10_CatchTheBird__BirdTwitches_d__9* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS10_CatchTheBird.<BirdTwitches>d__9

///////////////////////////////////////
// [3] Celeste.CS10_CatchTheBird.<BirdTwitches>d__9..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird__BirdTwitches_d__9__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_CatchTheBird__BirdTwitches_d__9* stack0_0__;
} Celeste_CS10_CatchTheBird__BirdTwitches_d__9__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_CatchTheBird__BirdTwitches_d__9__ctor__System_Int32(Celeste_CS10_CatchTheBird__BirdTwitches_d__9* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird__BirdTwitches_d__9__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS10_CatchTheBird.<BirdTwitches>d__9.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS10_CatchTheBird__BirdTwitches_d__9_System_IDisposable_Dispose(Celeste_CS10_CatchTheBird__BirdTwitches_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS10_CatchTheBird.<BirdTwitches>d__9.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird__BirdTwitches_d__9_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_CatchTheBird* local1__;
    Celeste_CS10_CatchTheBird__BirdTwitches_d__9* stack0_0__;
    Celeste_CS10_CatchTheBird* stack0_2__;
    Celeste_FlingBirdIntro* stack0_3__;
    Monocle_Sprite* stack0_4__;
    System_String* stack0_6__;
    FMOD_Studio_EventInstance* stack0_8__;
    Celeste_CS10_CatchTheBird* stack1_2__;
    Celeste_FlingBirdIntro* stack1_3__;
    Monocle_Sprite* stack1_5__;
} Celeste_CS10_CatchTheBird__BirdTwitches_d__9_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS10_CatchTheBird__BirdTwitches_d__9_MoveNext(Celeste_CS10_CatchTheBird__BirdTwitches_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_5__;
    bool stack0_7__;
    float stack0_9__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    Microsoft_Xna_Framework_Vector2* stack1_6__;
    untyped_ptr stack1_7__;
    float stack2_0__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird__BirdTwitches_d__9_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if (stack0_1__ == 0) goto IL_001a;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_00b0;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->flingBird;
    frame__.stack0_4__ = frame__.stack0_3__->Sprite;
    stack0_5__ = &frame__.stack0_4__->Scale;
    stack1_1__ = 1.6f;
    stack0_5__->Y = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->sfx;
    stack0_7__ = System_String_IsNullOrWhiteSpace__System_String(frame__.stack0_6__);
    if (stack0_7__ != false) goto IL_00b7;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->sfx;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.stack1_2__->flingBird;
    stack1_4__ = frame__.stack1_3__->Position;
    frame__.stack0_8__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_6__, stack1_4__);
    goto IL_00b7;
IL_0061:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->flingBird;
    frame__.stack0_4__ = frame__.stack0_3__->Sprite;
    stack0_5__ = &frame__.stack0_4__->Scale;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.stack1_2__->flingBird;
    frame__.stack1_5__ = frame__.stack1_3__->Sprite;
    stack1_6__ = &frame__.stack1_5__->Scale;
    stack1_1__ = stack1_6__->Y;
    stack2_0__ = 1.0f;
    stack3_0__ = 2.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_0__);
    stack0_5__->Y = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_7__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00b0:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_00b7:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->flingBird;
    frame__.stack0_4__ = frame__.stack0_3__->Sprite;
    stack0_5__ = &frame__.stack0_4__->Scale;
    stack0_9__ = stack0_5__->Y;
    stack1_1__ = 1.0f;
    if (stack0_9__ > stack1_1__) goto IL_0061;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_CatchTheBird.<BirdTwitches>d__9.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird__BirdTwitches_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_CatchTheBird__BirdTwitches_d__9* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_CatchTheBird__BirdTwitches_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_CatchTheBird__BirdTwitches_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_CatchTheBird__BirdTwitches_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird__BirdTwitches_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_CatchTheBird.<BirdTwitches>d__9.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird__BirdTwitches_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS10_CatchTheBird__BirdTwitches_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_CatchTheBird__BirdTwitches_d__9_System_Collections_IEnumerator_Reset(Celeste_CS10_CatchTheBird__BirdTwitches_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird__BirdTwitches_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS10_CatchTheBird.<BirdTwitches>d__9.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird__BirdTwitches_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_CatchTheBird__BirdTwitches_d__9* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_CatchTheBird__BirdTwitches_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_CatchTheBird__BirdTwitches_d__9_System_Collections_IEnumerator_get_Current(Celeste_CS10_CatchTheBird__BirdTwitches_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird__BirdTwitches_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS10_CatchTheBird__BirdTwitches_d__9_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_CatchTheBird__BirdTwitches_d__9, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS10_CatchTheBird__BirdTwitches_d__9_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS10_CatchTheBird__BirdTwitches_d__9_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_CatchTheBird__BirdTwitches_d__9, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_CatchTheBird__BirdTwitches_d__9_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS10_CatchTheBird__BirdTwitches_d__9_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS10_CatchTheBird__BirdTwitches_d__9_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS10_CatchTheBird__BirdTwitches_d__9_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_CatchTheBird__BirdTwitches_d__9, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_CatchTheBird__BirdTwitches_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS10_CatchTheBird__BirdTwitches_d__9, "Celeste.CS10_CatchTheBird+<BirdTwitches>d__9", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS10_CatchTheBird__BirdTwitches_d__9), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_CatchTheBird__BirdTwitches_d__9, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_CatchTheBird__BirdTwitches_d__9, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_CatchTheBird__BirdTwitches_d__9, sfx)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_CatchTheBird__BirdTwitches_d__9, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_CatchTheBird__BirdTwitches_d__9, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_CatchTheBird__BirdTwitches_d__9, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS10_CatchTheBird

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_CatchTheBird.<Cutscene>d__8

extern /* public sealed */ void Celeste_CS10_CatchTheBird__Cutscene_d__8__ctor__System_Int32(Celeste_CS10_CatchTheBird__Cutscene_d__8* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_CatchTheBird__Cutscene_d__8_System_IDisposable_Dispose(Celeste_CS10_CatchTheBird__Cutscene_d__8* this__);
extern /* private sealed */ System_Object* Celeste_CS10_CatchTheBird__Cutscene_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_CatchTheBird__Cutscene_d__8* this__);
extern /* private sealed */ void Celeste_CS10_CatchTheBird__Cutscene_d__8_System_Collections_IEnumerator_Reset(Celeste_CS10_CatchTheBird__Cutscene_d__8* this__);
extern /* private sealed */ System_Object* Celeste_CS10_CatchTheBird__Cutscene_d__8_System_Collections_IEnumerator_get_Current(Celeste_CS10_CatchTheBird__Cutscene_d__8* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS10_CatchTheBird.<Cutscene>d__8

///////////////////////////////////////
// [3] Celeste.CS10_CatchTheBird.<Cutscene>d__8..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird__Cutscene_d__8__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_CatchTheBird__Cutscene_d__8* stack0_0__;
} Celeste_CS10_CatchTheBird__Cutscene_d__8__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_CatchTheBird__Cutscene_d__8__ctor__System_Int32(Celeste_CS10_CatchTheBird__Cutscene_d__8* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird__Cutscene_d__8__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS10_CatchTheBird.<Cutscene>d__8.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS10_CatchTheBird__Cutscene_d__8_System_IDisposable_Dispose(Celeste_CS10_CatchTheBird__Cutscene_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS10_CatchTheBird.<Cutscene>d__8.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird__Cutscene_d__8_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_CatchTheBird* local1__;
    Celeste_CS10_CatchTheBird__Cutscene_d__8* stack0_0__;
    Celeste_CS10_CatchTheBird* stack0_2__;
    System_String* stack0_3__;
    Celeste_BadelineBoost* stack0_5__;
    Celeste_FlingBirdIntro* stack0_6__;
    Monocle_Sprite* stack0_7__;
    Celeste_Player* stack0_9__;
    Celeste_PlayerSprite* stack0_11__;
    Celeste_Level* stack0_12__;
    Celeste_Session* stack0_13__;
    Celeste_AudioState* stack0_14__;
    Celeste_AudioTrackState* stack0_15__;
    Celeste_BadelineDummy* stack0_16__;
    Celeste_DisplacementRenderer* stack0_17__;
    Celeste_DisplacementRenderer_Burst* stack0_18__;
    FMOD_Studio_EventInstance* stack0_19__;
    Monocle_Scene* stack0_20__;
    Celeste_CS10_CatchTheBird* stack1_1__;
    Monocle_Scene* stack1_2__;
    Monocle_EntityList* stack1_3__;
    Celeste_BadelineBoost* stack1_4__;
    Celeste_CS10_CatchTheBird__Cutscene_d__8* stack1_5__;
    Celeste_FlingBirdIntro* stack1_7__;
    System_Collections_IEnumerator* stack1_8__;
    System_String* stack1_9__;
    il2c_boxedtype(System_Single)* stack1_11__;
    il2c_boxedtype(System_Single)* stack1_12__;
    il2c_boxedtype(System_Single)* stack1_13__;
    Celeste_Level* stack1_14__;
    il2c_boxedtype(System_Single)* stack1_15__;
    il2c_boxedtype(System_Single)* stack1_17__;
    Celeste_Player* stack1_18__;
    Celeste_CS10_CatchTheBird* stack2_2__;
    Celeste_Player* stack2_3__;
    il2c_arraytype(System_Func_IEnumerator_)* stack2_5__;
    il2c_arraytype(System_Func_IEnumerator_)* stack3_2__;
    Monocle_Ease_Easer* stack3_4__;
    Celeste_CS10_CatchTheBird* stack5_0__;
    System_Func_IEnumerator_* stack5_1__;
    Celeste_CS10_CatchTheBird__Cutscene_d__8* stack5_3__;
} Celeste_CS10_CatchTheBird__Cutscene_d__8_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS10_CatchTheBird__Cutscene_d__8_MoveNext(Celeste_CS10_CatchTheBird__Cutscene_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    bool visible = false;
    bool local3__ = false;
    float local4__ = 0.0f;
    bool visible_2 = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_4__;
    float stack0_8__;
    Microsoft_Xna_Framework_Vector2* stack0_10__;
    Microsoft_Xna_Framework_Vector2 stack0_21__;
    float* stack0_22__;
    int32_t stack1_0__;
    bool stack1_6__;
    float stack1_10__;
    Microsoft_Xna_Framework_Vector2 stack1_16__;
    Microsoft_Xna_Framework_Vector2* stack1_19__;
    float* stack1_20__;
    untyped_ptr stack1_21__;
    int32_t stack2_0__;
    bool stack2_1__;
    float stack2_4__;
    untyped_ptr stack2_6__;
    bool stack3_0__;
    int32_t stack3_1__;
    float stack3_3__;
    untyped_ptr stack3_5__;
    int32_t stack4_0__;
    float stack4_1__;
    untyped_ptr stack4_2__;
    float stack5_2__;
    intptr_t stack6_0__;
    untyped_ptr stack6_1__;
    untyped_ptr stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird__Cutscene_d__8_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 41 };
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0042;
    if ((uint32_t)stack0_1__ == 1u) goto IL_00bc;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0284;
    if ((uint32_t)stack0_1__ == 3u) goto IL_02f3;
    if ((uint32_t)stack0_1__ == 4u) goto IL_032b;
    if ((uint32_t)stack0_1__ == 5u) goto IL_0363;
    if ((uint32_t)stack0_1__ == 6u) goto IL_039a;
    if ((uint32_t)stack0_1__ == 7u) goto IL_048d;
    if ((uint32_t)stack0_1__ == 8u) goto IL_04b3;
    if ((uint32_t)stack0_1__ == 9u) goto IL_04e7;
    if ((uint32_t)stack0_1__ == 10u) goto IL_0585;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0042:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_3__ = Scan_string1676__;
    stack1_0__ = 1;
    stack2_0__ = 1;
    stack0_4__ = Celeste_Audio_SetMusic__System_String_System_Boolean_System_Boolean(frame__.stack0_3__, (bool)stack1_0__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack1_3__ = Monocle_Scene_get_Entities(frame__.stack1_2__);
    frame__.stack1_4__ = Monocle_EntityList_FindFirst_BadelineBoost_(frame__.stack1_3__);
    frame__.stack0_0__->_boost_5__2 = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->_boost_5__2;
    if (frame__.stack0_5__ == NULL) goto IL_009c;
    stack0_1__ = 0;
    visible = (bool)stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->_boost_5__2;
    stack1_0__ = 0;
    frame__.stack0_5__->Collidable = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->_boost_5__2;
    frame__.stack1_5__ = this__;
    frame__.stack1_4__ = frame__.stack1_5__->_boost_5__2;
    stack2_1__ = visible;
    stack3_0__ = stack2_1__;
    local3__ = stack3_0__;
    frame__.stack1_4__->Visible = stack2_1__;
    stack1_6__ = local3__;
    frame__.stack0_5__->Active = stack1_6__;
IL_009c:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_7__ = frame__.stack1_1__->flingBird;
    frame__.stack2_2__ = frame__.local1__;
    frame__.stack2_3__ = frame__.stack2_2__->player;
    frame__.stack1_8__ = Celeste_FlingBirdIntro_DoGrabbingRoutine__Celeste_Player(frame__.stack1_7__, frame__.stack2_3__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00bc:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->flingBird;
    frame__.stack0_7__ = frame__.stack0_6__->Sprite;
    frame__.stack1_9__ = Scan_string786__;
    stack2_0__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_7__, frame__.stack1_9__, (bool)stack2_0__, (bool)stack3_1__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->flingBird;
    frame__.stack1_7__ = frame__.stack0_6__;
    stack1_10__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_7__);
    stack2_4__ = 8.0f;
    stack1_10__ = stack1_10__ + stack2_4__;
    Monocle_Entity_set_X__System_Single((Monocle_Entity*)frame__.stack0_6__, stack1_10__);
    goto IL_0102;
IL_00f3:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    stack2_6__ = NULL;
    stack3_5__ = NULL;
    stack0_4__ = Celeste_Actor_MoveVExact__System_Int32_Celeste_Collision_Celeste_Solid((Celeste_Actor*)frame__.stack0_9__, stack1_0__, (Celeste_Collision*)stack2_6__, (Celeste_Solid*)stack3_5__);
IL_0102:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    stack0_4__ = Celeste_Actor_OnGround__System_Int32((Celeste_Actor*)frame__.stack0_9__, stack1_0__);
    if (stack0_4__ == false) goto IL_00f3;
    goto IL_012d;
IL_0112:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->player;
    frame__.stack1_18__ = frame__.stack0_9__;
    stack1_10__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_18__);
    local4__ = stack1_10__;
    stack1_10__ = local4__;
    stack2_4__ = 1.0f;
    stack1_10__ = stack1_10__ - stack2_4__;
    Monocle_Entity_set_Y__System_Single((Monocle_Entity*)frame__.stack0_9__, stack1_10__);
IL_012d:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->player;
    stack0_4__ = Monocle_Entity_CollideCheck_Solid_((Monocle_Entity*)frame__.stack0_9__);
    if (stack0_4__ != false) goto IL_0112;
    stack0_8__ = 0.65f;
    *Monocle_Engine_TimeRate_REF__ = stack0_8__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_18__ = frame__.stack1_1__->player;
    stack1_19__ = &frame__.stack1_18__->Position;
    stack1_10__ = stack1_19__->Y;
    frame__.stack0_0__->_ground_5__3 = stack1_10__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    frame__.stack0_9__->Dashes = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->player;
    frame__.stack0_11__ = frame__.stack0_9__->Sprite;
    frame__.stack1_9__ = Scan_string1680__;
    stack2_0__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_11__, frame__.stack1_9__, (bool)stack2_0__, (bool)stack3_1__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->player;
    stack0_10__ = &frame__.stack0_9__->Speed;
    stack1_10__ = 200.0f;
    stack0_10__->X = stack1_10__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->player;
    stack1_0__ = 0;
    frame__.stack0_9__->DummyFriction = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_10__ = 0.0f;
    frame__.stack0_0__->_p_5__4 = stack1_10__;
    goto IL_029d;
IL_01ae:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->player;
    stack0_10__ = &frame__.stack0_9__->Speed;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_18__ = frame__.stack1_1__->player;
    stack1_19__ = &frame__.stack1_18__->Speed;
    stack1_10__ = stack1_19__->X;
    stack2_4__ = 0.0f;
    stack3_3__ = 160.0f;
    stack4_1__ = Monocle_Engine_get_DeltaTime();
    stack3_3__ = stack3_3__ * stack4_1__;
    stack1_10__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_10__, stack2_4__, stack3_3__);
    stack0_10__->X = stack1_10__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->player;
    stack0_10__ = &frame__.stack0_9__->Speed;
    stack0_8__ = stack0_10__->X;
    stack1_10__ = 0.0f;
    if (stack0_8__ == stack1_10__) goto IL_0228;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_20__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    stack1_10__ = 0.1f;
    stack0_4__ = Monocle_Scene_OnInterval__System_Single(frame__.stack0_20__, stack1_10__);
    if (stack0_4__ == false) goto IL_0228;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->player;
    stack0_21__ = frame__.stack0_9__->Position;
    stack1_10__ = -1.5707964f;
    stack2_0__ = 2;
    stack3_3__ = 4.0f;
    stack4_2__ = NULL;
    Celeste_Dust_BurstFG__Microsoft_Xna_Framework_Vector2_System_Single_System_Int32_System_Single_Monocle_ParticleType(stack0_21__, stack1_10__, stack2_0__, stack3_3__, (Monocle_ParticleType*)stack4_2__);
IL_0228:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->flingBird;
    stack0_10__ = &frame__.stack0_6__->Position;
    stack0_22__ = &stack0_10__->X;
    stack1_20__ = stack0_22__;
    stack1_10__ = *stack1_20__;
    stack2_4__ = Monocle_Engine_get_DeltaTime();
    stack3_3__ = 80.0f;
    stack2_4__ = stack2_4__ * stack3_3__;
    frame__.stack3_4__ = *Monocle_Ease_CubeOut_REF__;
    stack4_1__ = 1.0f;
    frame__.stack5_3__ = this__;
    stack5_2__ = frame__.stack5_3__->_p_5__4;
    stack4_1__ = stack4_1__ - stack5_2__;
    stack3_3__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_4__, stack4_1__);
    stack2_4__ = stack2_4__ * stack3_3__;
    stack1_10__ = stack1_10__ + stack2_4__;
    *stack0_22__ = stack1_10__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->flingBird;
    stack0_10__ = &frame__.stack0_6__->Position;
    frame__.stack1_5__ = this__;
    stack1_10__ = frame__.stack1_5__->_ground_5__3;
    stack0_10__->Y = stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_21__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_21__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0284:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack1_10__ = frame__.stack1_5__->_p_5__4;
    stack2_4__ = Monocle_Engine_get_DeltaTime();
    stack1_10__ = stack1_10__ + stack2_4__;
    frame__.stack0_0__->_p_5__4 = stack1_10__;
IL_029d:
    frame__.stack0_0__ = this__;
    stack0_8__ = frame__.stack0_0__->_p_5__4;
    stack1_10__ = 1.0f;
    if (stack0_8__ < stack1_10__) goto IL_01ae;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->player;
    stack0_10__ = &frame__.stack0_9__->Speed;
    stack1_10__ = 0.0f;
    stack0_10__->X = stack1_10__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    frame__.stack0_9__->DummyFriction = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    frame__.stack0_9__->DummyGravity = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_10__ = 0.25f;
    frame__.stack1_11__ = il2c_box(&stack1_10__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_02f3:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_0332;
IL_02fc:
    stack0_8__ = *Monocle_Engine_TimeRate_REF__;
    stack1_10__ = 1.0f;
    stack2_4__ = 4.0f;
    stack3_3__ = Monocle_Engine_get_DeltaTime();
    stack2_4__ = stack2_4__ * stack3_3__;
    stack0_8__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack0_8__, stack1_10__, stack2_4__);
    *Monocle_Engine_TimeRate_REF__ = stack0_8__;
    frame__.stack0_0__ = this__;
    stack1_21__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_21__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_032b:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0332:
    stack0_8__ = *Monocle_Engine_TimeRate_REF__;
    stack1_10__ = 1.0f;
    if (stack0_8__ < stack1_10__) goto IL_02fc;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->player;
    stack1_0__ = 0;
    frame__.stack0_9__->ForceCameraUpdate = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_10__ = 0.6f;
    frame__.stack1_12__ = il2c_box(&stack1_10__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_12__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0363:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->player;
    frame__.stack0_11__ = frame__.stack0_9__->Sprite;
    frame__.stack1_9__ = Scan_string1677__;
    stack2_0__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_11__, frame__.stack1_9__, (bool)stack2_0__, (bool)stack3_1__);
    frame__.stack0_0__ = this__;
    stack1_10__ = 0.8f;
    frame__.stack1_13__ = il2c_box(&stack1_10__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_13__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_039a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->level;
    frame__.stack0_13__ = frame__.stack0_12__->Session;
    frame__.stack0_14__ = frame__.stack0_13__->Audio;
    frame__.stack0_15__ = frame__.stack0_14__->Music;
    frame__.stack1_9__ = Scan_string1666__;
    Celeste_AudioTrackState_set_Event__System_String(frame__.stack0_15__, frame__.stack1_9__);
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->level;
    frame__.stack0_13__ = frame__.stack0_12__->Session;
    frame__.stack0_14__ = frame__.stack0_13__->Audio;
    stack1_0__ = 0;
    Celeste_AudioState_Apply__System_Boolean(frame__.stack0_14__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_9__ = Scan_string1678__;
    stack2_0__ = 10;
    frame__.stack2_5__ = il2c_new_array(System_Func_IEnumerator_, stack2_0__);
    frame__.stack3_2__ = frame__.stack2_5__;
    stack4_0__ = 0;
    frame__.stack5_0__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS10_CatchTheBird_BirdLooksHurt;
    frame__.stack5_1__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_0__, stack6_0__);
    il2c_array_item(frame__.stack3_2__, System_Func_IEnumerator_*, stack4_0__) = frame__.stack5_1__;
    frame__.stack3_2__ = frame__.stack2_5__;
    stack4_0__ = 1;
    frame__.stack5_0__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS10_CatchTheBird_BirdSquakOnGround;
    frame__.stack5_1__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_0__, stack6_0__);
    il2c_array_item(frame__.stack3_2__, System_Func_IEnumerator_*, stack4_0__) = frame__.stack5_1__;
    frame__.stack3_2__ = frame__.stack2_5__;
    stack4_0__ = 2;
    frame__.stack5_0__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS10_CatchTheBird_ApproachBird;
    frame__.stack5_1__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_0__, stack6_0__);
    il2c_array_item(frame__.stack3_2__, System_Func_IEnumerator_*, stack4_0__) = frame__.stack5_1__;
    frame__.stack3_2__ = frame__.stack2_5__;
    stack4_0__ = 3;
    frame__.stack5_0__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS10_CatchTheBird_ApproachBirdAgain;
    frame__.stack5_1__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_0__, stack6_0__);
    il2c_array_item(frame__.stack3_2__, System_Func_IEnumerator_*, stack4_0__) = frame__.stack5_1__;
    frame__.stack3_2__ = frame__.stack2_5__;
    stack4_0__ = 4;
    frame__.stack5_0__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS10_CatchTheBird_BadelineAppears;
    frame__.stack5_1__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_0__, stack6_0__);
    il2c_array_item(frame__.stack3_2__, System_Func_IEnumerator_*, stack4_0__) = frame__.stack5_1__;
    frame__.stack3_2__ = frame__.stack2_5__;
    stack4_0__ = 5;
    frame__.stack5_0__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS10_CatchTheBird_WaitABeat;
    frame__.stack5_1__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_0__, stack6_0__);
    il2c_array_item(frame__.stack3_2__, System_Func_IEnumerator_*, stack4_0__) = frame__.stack5_1__;
    frame__.stack3_2__ = frame__.stack2_5__;
    stack4_0__ = 6;
    frame__.stack5_0__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS10_CatchTheBird_MadelineSits;
    frame__.stack5_1__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_0__, stack6_0__);
    il2c_array_item(frame__.stack3_2__, System_Func_IEnumerator_*, stack4_0__) = frame__.stack5_1__;
    frame__.stack3_2__ = frame__.stack2_5__;
    stack4_0__ = 7;
    frame__.stack5_0__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS10_CatchTheBird_BadelineHugs;
    frame__.stack5_1__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_0__, stack6_0__);
    il2c_array_item(frame__.stack3_2__, System_Func_IEnumerator_*, stack4_0__) = frame__.stack5_1__;
    frame__.stack3_2__ = frame__.stack2_5__;
    stack4_0__ = 8;
    frame__.stack5_0__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS10_CatchTheBird_StandUp;
    frame__.stack5_1__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_0__, stack6_0__);
    il2c_array_item(frame__.stack3_2__, System_Func_IEnumerator_*, stack4_0__) = frame__.stack5_1__;
    frame__.stack3_2__ = frame__.stack2_5__;
    stack4_0__ = 9;
    frame__.stack5_0__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS10_CatchTheBird_ShiftCameraToBird;
    frame__.stack5_1__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_0__, stack6_0__);
    il2c_array_item(frame__.stack3_2__, System_Func_IEnumerator_*, stack4_0__) = frame__.stack5_1__;
    frame__.stack1_8__ = Celeste_Textbox_Say__System_String_System_Array__System_Func_IEnumerator_(frame__.stack1_9__, frame__.stack2_5__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 7;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_048d:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    frame__.stack1_14__ = frame__.stack1_5__->level;
    stack2_4__ = 0.5f;
    frame__.stack1_8__ = Celeste_Level_ZoomBack__System_Single(frame__.stack1_14__, stack2_4__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 8;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_04b3:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_16__ = frame__.stack0_2__->badeline;
    if (frame__.stack0_16__ == NULL) goto IL_04cd;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_16__ = frame__.stack0_2__->badeline;
    Celeste_BadelineDummy_Vanish(frame__.stack0_16__);
IL_04cd:
    frame__.stack0_0__ = this__;
    stack1_10__ = 0.5f;
    frame__.stack1_15__ = il2c_box(&stack1_10__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_15__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 9;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_04e7:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->_boost_5__2;
    if (frame__.stack0_5__ == NULL) goto IL_058c;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_12__ = frame__.stack0_2__->Level;
    frame__.stack0_17__ = frame__.stack0_12__->Displacement;
    frame__.stack1_5__ = this__;
    frame__.stack1_4__ = frame__.stack1_5__->_boost_5__2;
    stack1_16__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_4__);
    stack2_4__ = 0.5f;
    stack3_3__ = 8.0f;
    stack4_1__ = 32.0f;
    stack5_2__ = 0.5f;
    stack6_1__ = NULL;
    stack7_0__ = NULL;
    frame__.stack0_18__ = Celeste_DisplacementRenderer_AddBurst__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single_System_Single_Monocle_Ease_Easer_Monocle_Ease_Easer(frame__.stack0_17__, stack1_16__, stack2_4__, stack3_3__, stack4_1__, stack5_2__, (Monocle_Ease_Easer*)stack6_1__, (Monocle_Ease_Easer*)stack7_0__);
    frame__.stack0_3__ = Scan_string1679__;
    frame__.stack1_5__ = this__;
    frame__.stack1_4__ = frame__.stack1_5__->_boost_5__2;
    stack1_16__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_4__);
    frame__.stack0_19__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_16__);
    stack0_1__ = 1;
    visible_2 = (bool)stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->_boost_5__2;
    stack1_0__ = 1;
    frame__.stack0_5__->Collidable = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->_boost_5__2;
    frame__.stack1_5__ = this__;
    frame__.stack1_4__ = frame__.stack1_5__->_boost_5__2;
    stack2_1__ = visible_2;
    stack3_0__ = stack2_1__;
    local3__ = stack3_0__;
    frame__.stack1_4__->Visible = stack2_1__;
    stack1_6__ = local3__;
    frame__.stack0_5__->Active = stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_10__ = 0.2f;
    frame__.stack1_17__ = il2c_box(&stack1_10__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_17__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 10;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0585:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_058c:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_5__ = this__;
    frame__.stack1_14__ = frame__.stack1_5__->level;
    stack2_0__ = 1;
    Celeste_CutsceneEntity_EndCutscene__Celeste_Level_System_Boolean((Celeste_CutsceneEntity*)frame__.stack0_2__, frame__.stack1_14__, (bool)stack2_0__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_CatchTheBird.<Cutscene>d__8.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird__Cutscene_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_CatchTheBird__Cutscene_d__8* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_CatchTheBird__Cutscene_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_CatchTheBird__Cutscene_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_CatchTheBird__Cutscene_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird__Cutscene_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_CatchTheBird.<Cutscene>d__8.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird__Cutscene_d__8_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS10_CatchTheBird__Cutscene_d__8_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_CatchTheBird__Cutscene_d__8_System_Collections_IEnumerator_Reset(Celeste_CS10_CatchTheBird__Cutscene_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird__Cutscene_d__8_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS10_CatchTheBird.<Cutscene>d__8.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird__Cutscene_d__8_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_CatchTheBird__Cutscene_d__8* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_CatchTheBird__Cutscene_d__8_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_CatchTheBird__Cutscene_d__8_System_Collections_IEnumerator_get_Current(Celeste_CS10_CatchTheBird__Cutscene_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird__Cutscene_d__8_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS10_CatchTheBird__Cutscene_d__8_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_CatchTheBird__Cutscene_d__8, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS10_CatchTheBird__Cutscene_d__8_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS10_CatchTheBird__Cutscene_d__8_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_CatchTheBird__Cutscene_d__8, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_CatchTheBird__Cutscene_d__8_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS10_CatchTheBird__Cutscene_d__8_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS10_CatchTheBird__Cutscene_d__8_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS10_CatchTheBird__Cutscene_d__8_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_CatchTheBird__Cutscene_d__8, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_CatchTheBird__Cutscene_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS10_CatchTheBird__Cutscene_d__8, "Celeste.CS10_CatchTheBird+<Cutscene>d__8", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS10_CatchTheBird__Cutscene_d__8), System_Object, 4, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_CatchTheBird__Cutscene_d__8, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_CatchTheBird__Cutscene_d__8, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_CatchTheBird__Cutscene_d__8, level)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_CatchTheBird__Cutscene_d__8, _boost_5__2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_CatchTheBird__Cutscene_d__8, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_CatchTheBird__Cutscene_d__8, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_CatchTheBird__Cutscene_d__8, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS10_CatchTheBird

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_CatchTheBird.<MadelineSits>d__16

extern /* public sealed */ void Celeste_CS10_CatchTheBird__MadelineSits_d__16__ctor__System_Int32(Celeste_CS10_CatchTheBird__MadelineSits_d__16* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_CatchTheBird__MadelineSits_d__16_System_IDisposable_Dispose(Celeste_CS10_CatchTheBird__MadelineSits_d__16* this__);
extern /* private sealed */ System_Object* Celeste_CS10_CatchTheBird__MadelineSits_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_CatchTheBird__MadelineSits_d__16* this__);
extern /* private sealed */ void Celeste_CS10_CatchTheBird__MadelineSits_d__16_System_Collections_IEnumerator_Reset(Celeste_CS10_CatchTheBird__MadelineSits_d__16* this__);
extern /* private sealed */ System_Object* Celeste_CS10_CatchTheBird__MadelineSits_d__16_System_Collections_IEnumerator_get_Current(Celeste_CS10_CatchTheBird__MadelineSits_d__16* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS10_CatchTheBird.<MadelineSits>d__16

///////////////////////////////////////
// [3] Celeste.CS10_CatchTheBird.<MadelineSits>d__16..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird__MadelineSits_d__16__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_CatchTheBird__MadelineSits_d__16* stack0_0__;
} Celeste_CS10_CatchTheBird__MadelineSits_d__16__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_CatchTheBird__MadelineSits_d__16__ctor__System_Int32(Celeste_CS10_CatchTheBird__MadelineSits_d__16* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird__MadelineSits_d__16__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS10_CatchTheBird.<MadelineSits>d__16.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS10_CatchTheBird__MadelineSits_d__16_System_IDisposable_Dispose(Celeste_CS10_CatchTheBird__MadelineSits_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS10_CatchTheBird.<MadelineSits>d__16.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird__MadelineSits_d__16_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_CatchTheBird* local1__;
    Celeste_CS10_CatchTheBird__MadelineSits_d__16* stack0_0__;
    Celeste_CS10_CatchTheBird* stack0_2__;
    Celeste_Player* stack0_3__;
    Celeste_PlayerSprite* stack0_4__;
    il2c_boxedtype(System_Single)* stack1_2__;
    Celeste_CS10_CatchTheBird* stack1_3__;
    Celeste_Player* stack1_4__;
    System_Collections_IEnumerator* stack1_5__;
    System_String* stack1_6__;
    il2c_boxedtype(System_Single)* stack1_7__;
    Celeste_CS10_CatchTheBird* stack2_0__;
    Celeste_Player* stack2_1__;
} Celeste_CS10_CatchTheBird__MadelineSits_d__16_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS10_CatchTheBird__MadelineSits_d__16_MoveNext(Celeste_CS10_CatchTheBird__MadelineSits_d__16* this__)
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
    float stack2_2__;
    int32_t stack2_3__;
    int32_t stack3_0__;
    float stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird__MadelineSits_d__16_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0026;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0046;
    if ((uint32_t)stack0_1__ == 2u) goto IL_007d;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00c0;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0026:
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
IL_0046:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_3__->player;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_1__ = frame__.stack2_0__->player;
    stack2_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_1__);
    stack2_3__ = (int32_t)stack2_2__;
    stack3_0__ = 16;
    stack2_3__ = stack2_3__ - stack3_0__;
    stack3_0__ = 0;
    stack4_0__ = 0.25f;
    stack5_0__ = 0;
    frame__.stack1_5__ = Celeste_Player_DummyWalkToExact__System_Int32_System_Boolean_System_Single_System_Boolean(frame__.stack1_4__, stack2_3__, (bool)stack3_0__, stack4_0__, (bool)stack5_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_007d:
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
    frame__.stack1_6__ = Scan_string1633__;
    stack2_3__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_4__, frame__.stack1_6__, (bool)stack2_3__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.5f;
    frame__.stack1_7__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00c0:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_CatchTheBird.<MadelineSits>d__16.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird__MadelineSits_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_CatchTheBird__MadelineSits_d__16* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_CatchTheBird__MadelineSits_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_CatchTheBird__MadelineSits_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_CatchTheBird__MadelineSits_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird__MadelineSits_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_CatchTheBird.<MadelineSits>d__16.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird__MadelineSits_d__16_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS10_CatchTheBird__MadelineSits_d__16_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_CatchTheBird__MadelineSits_d__16_System_Collections_IEnumerator_Reset(Celeste_CS10_CatchTheBird__MadelineSits_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird__MadelineSits_d__16_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS10_CatchTheBird.<MadelineSits>d__16.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird__MadelineSits_d__16_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_CatchTheBird__MadelineSits_d__16* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_CatchTheBird__MadelineSits_d__16_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_CatchTheBird__MadelineSits_d__16_System_Collections_IEnumerator_get_Current(Celeste_CS10_CatchTheBird__MadelineSits_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird__MadelineSits_d__16_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS10_CatchTheBird__MadelineSits_d__16_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_CatchTheBird__MadelineSits_d__16, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS10_CatchTheBird__MadelineSits_d__16_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS10_CatchTheBird__MadelineSits_d__16_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_CatchTheBird__MadelineSits_d__16, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_CatchTheBird__MadelineSits_d__16_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS10_CatchTheBird__MadelineSits_d__16_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS10_CatchTheBird__MadelineSits_d__16_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS10_CatchTheBird__MadelineSits_d__16_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_CatchTheBird__MadelineSits_d__16, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_CatchTheBird__MadelineSits_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS10_CatchTheBird__MadelineSits_d__16, "Celeste.CS10_CatchTheBird+<MadelineSits>d__16", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS10_CatchTheBird__MadelineSits_d__16), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_CatchTheBird__MadelineSits_d__16, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_CatchTheBird__MadelineSits_d__16, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_CatchTheBird__MadelineSits_d__16, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_CatchTheBird__MadelineSits_d__16, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_CatchTheBird__MadelineSits_d__16, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS10_CatchTheBird

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_CatchTheBird.<ShiftCameraToBird>d__19

extern /* public sealed */ void Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19__ctor__System_Int32(Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19_System_IDisposable_Dispose(Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19* this__);
extern /* private sealed */ System_Object* Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19* this__);
extern /* private sealed */ void Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19_System_Collections_IEnumerator_Reset(Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19* this__);
extern /* private sealed */ System_Object* Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19_System_Collections_IEnumerator_get_Current(Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS10_CatchTheBird.<ShiftCameraToBird>d__19

///////////////////////////////////////
// [3] Celeste.CS10_CatchTheBird.<ShiftCameraToBird>d__19..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19* stack0_0__;
} Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19__ctor__System_Int32(Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS10_CatchTheBird.<ShiftCameraToBird>d__19.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19_System_IDisposable_Dispose(Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS10_CatchTheBird.<ShiftCameraToBird>d__19.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_CatchTheBird* local1__;
    Celeste_Level* level;
    Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19* stack0_0__;
    Celeste_CS10_CatchTheBird* stack0_2__;
    FMOD_Studio_EventInstance* stack0_3__;
    System_String* stack0_4__;
    Monocle_Scene* stack0_5__;
    Celeste_Level* stack0_6__;
    Celeste_Player* stack0_7__;
    Celeste_CS10_CatchTheBird* stack1_2__;
    Celeste_BadelineDummy* stack1_3__;
    System_Collections_IEnumerator* stack1_5__;
    Monocle_Coroutine* stack1_6__;
    Celeste_Level* stack1_7__;
    il2c_boxedtype(System_Double)* stack1_9__;
    Celeste_CS10_CatchTheBird* stack2_0__;
    Celeste_Player* stack2_1__;
    Celeste_Level* stack2_4__;
} Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19_MoveNext(Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    untyped_ptr stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    double stack1_8__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    int32_t stack2_3__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    int32_t stack3_2__;
    System_Nullable_Int32_ stack3_3__;
    float stack4_0__;
    int32_t stack4_1__;
    int32_t stack5_0__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 18 };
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_00e1;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0105;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->snapshot;
    Celeste_Audio_ReleaseSnapshot__FMOD_Studio_EventInstance(frame__.stack0_3__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_1__ = NULL;
    frame__.stack0_2__->snapshot = (FMOD_Studio_EventInstance*)stack1_1__;
    frame__.stack0_4__ = Scan_string1681__;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.stack1_2__->badeline;
    stack1_4__ = frame__.stack1_3__->Position;
    frame__.stack0_3__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_4__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.stack1_2__->badeline;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_1__ = frame__.stack2_0__->player;
    stack2_2__ = frame__.stack2_1__->Position;
    stack3_0__ = -16.0f;
    stack4_0__ = -16.0f;
    memset(&stack3_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_1__, stack3_0__, stack4_0__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_1__);
    stack3_2__ = 1;
    memset(&stack3_3__, 0x00, sizeof(System_Nullable_Int32_));
    System_Nullable_Int32___ctor__System_Int32(&stack3_3__, stack3_2__);
    stack4_1__ = 1;
    stack5_0__ = 0;
    stack6_0__ = 0;
    frame__.stack1_5__ = Celeste_BadelineDummy_FloatTo__Microsoft_Xna_Framework_Vector2_System_Nullable_Int32__System_Boolean_System_Boolean_System_Boolean(frame__.stack1_3__, stack2_2__, stack3_3__, (bool)stack4_1__, (bool)stack5_0__, (bool)stack6_0__);
    stack2_3__ = 1;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_6__, frame__.stack1_5__, (bool)stack2_3__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_6__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_Level);
    frame__.level = frame__.stack0_6__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    frame__.stack0_7__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = frame__.level;
    frame__.stack2_4__ = frame__.level;
    stack2_2__ = frame__.stack2_4__->ZoomFocusPoint;
    stack3_0__ = 70.0f;
    stack4_0__ = 0.0f;
    memset(&stack3_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_1__, stack3_0__, stack4_0__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_1__);
    stack3_0__ = 1.5f;
    stack4_0__ = 1.0f;
    frame__.stack1_5__ = Celeste_Level_ZoomAcross__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(frame__.stack1_7__, stack2_2__, stack3_0__, stack4_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00e1:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_8__ = 0.4;
    frame__.stack1_9__ = il2c_box(&stack1_8__, System_Double);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0105:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_CatchTheBird.<ShiftCameraToBird>d__19.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_CatchTheBird.<ShiftCameraToBird>d__19.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19_System_Collections_IEnumerator_Reset(Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS10_CatchTheBird.<ShiftCameraToBird>d__19.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19_System_Collections_IEnumerator_get_Current(Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19, "Celeste.CS10_CatchTheBird+<ShiftCameraToBird>d__19", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS10_CatchTheBird

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_CatchTheBird.<StandUp>d__18

extern /* public sealed */ void Celeste_CS10_CatchTheBird__StandUp_d__18__ctor__System_Int32(Celeste_CS10_CatchTheBird__StandUp_d__18* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_CatchTheBird__StandUp_d__18_System_IDisposable_Dispose(Celeste_CS10_CatchTheBird__StandUp_d__18* this__);
extern /* private sealed */ System_Object* Celeste_CS10_CatchTheBird__StandUp_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_CatchTheBird__StandUp_d__18* this__);
extern /* private sealed */ void Celeste_CS10_CatchTheBird__StandUp_d__18_System_Collections_IEnumerator_Reset(Celeste_CS10_CatchTheBird__StandUp_d__18* this__);
extern /* private sealed */ System_Object* Celeste_CS10_CatchTheBird__StandUp_d__18_System_Collections_IEnumerator_get_Current(Celeste_CS10_CatchTheBird__StandUp_d__18* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS10_CatchTheBird.<StandUp>d__18

///////////////////////////////////////
// [3] Celeste.CS10_CatchTheBird.<StandUp>d__18..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird__StandUp_d__18__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_CatchTheBird__StandUp_d__18* stack0_0__;
} Celeste_CS10_CatchTheBird__StandUp_d__18__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_CatchTheBird__StandUp_d__18__ctor__System_Int32(Celeste_CS10_CatchTheBird__StandUp_d__18* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird__StandUp_d__18__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS10_CatchTheBird.<StandUp>d__18.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS10_CatchTheBird__StandUp_d__18_System_IDisposable_Dispose(Celeste_CS10_CatchTheBird__StandUp_d__18* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS10_CatchTheBird.<StandUp>d__18.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird__StandUp_d__18_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_CatchTheBird* local1__;
    Celeste_CS10_CatchTheBird__StandUp_d__18* stack0_0__;
    Celeste_CS10_CatchTheBird* stack0_2__;
    System_String* stack0_3__;
    FMOD_Studio_EventInstance* stack0_4__;
    Celeste_BadelineDummy* stack0_5__;
    Celeste_PlayerSprite* stack0_6__;
    Celeste_Player* stack0_8__;
    Celeste_Level* stack0_9__;
    Celeste_CS10_CatchTheBird* stack1_1__;
    Celeste_BadelineDummy* stack1_2__;
    System_Collections_IEnumerator* stack1_4__;
    il2c_boxedtype(System_Single)* stack1_6__;
    System_String* stack1_7__;
    il2c_boxedtype(System_Single)* stack1_8__;
    Celeste_CS10_CatchTheBird* stack2_0__;
    Celeste_BadelineDummy* stack2_1__;
} Celeste_CS10_CatchTheBird__StandUp_d__18_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS10_CatchTheBird__StandUp_d__18_MoveNext(Celeste_CS10_CatchTheBird__StandUp_d__18* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_7__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    float stack1_5__;
    float stack2_2__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird__StandUp_d__18_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0026;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0073;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00ad;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00ee;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0026:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_3__ = Scan_string1682__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->badeline;
    stack1_3__ = frame__.stack1_2__->Position;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->badeline;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_1__ = frame__.stack2_0__->badeline;
    stack2_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_1__);
    stack3_0__ = 8.0f;
    stack2_2__ = stack2_2__ - stack3_0__;
    stack3_0__ = 64.0f;
    frame__.stack1_4__ = Celeste_BadelineDummy_WalkTo__System_Single_System_Single(frame__.stack1_2__, stack2_2__, stack3_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0073:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->badeline;
    frame__.stack0_6__ = frame__.stack0_5__->Sprite;
    stack0_7__ = &frame__.stack0_6__->Scale;
    stack1_5__ = 1.0f;
    stack0_7__->X = stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.2f;
    frame__.stack1_6__ = il2c_box(&stack1_5__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00ad:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    frame__.stack0_8__->DummyAutoAnimate = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->Level;
    frame__.stack1_7__ = Scan_string1665__;
    stack2_2__ = 0.25f;
    Celeste_Level_NextColorGrade__System_String_System_Single(frame__.stack0_9__, frame__.stack1_7__, stack2_2__);
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.25f;
    frame__.stack1_8__ = il2c_box(&stack1_5__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00ee:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_CatchTheBird.<StandUp>d__18.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird__StandUp_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_CatchTheBird__StandUp_d__18* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_CatchTheBird__StandUp_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_CatchTheBird__StandUp_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_CatchTheBird__StandUp_d__18* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird__StandUp_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_CatchTheBird.<StandUp>d__18.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird__StandUp_d__18_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS10_CatchTheBird__StandUp_d__18_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_CatchTheBird__StandUp_d__18_System_Collections_IEnumerator_Reset(Celeste_CS10_CatchTheBird__StandUp_d__18* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird__StandUp_d__18_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS10_CatchTheBird.<StandUp>d__18.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird__StandUp_d__18_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_CatchTheBird__StandUp_d__18* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_CatchTheBird__StandUp_d__18_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_CatchTheBird__StandUp_d__18_System_Collections_IEnumerator_get_Current(Celeste_CS10_CatchTheBird__StandUp_d__18* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird__StandUp_d__18_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS10_CatchTheBird__StandUp_d__18_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_CatchTheBird__StandUp_d__18, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS10_CatchTheBird__StandUp_d__18_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS10_CatchTheBird__StandUp_d__18_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_CatchTheBird__StandUp_d__18, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_CatchTheBird__StandUp_d__18_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS10_CatchTheBird__StandUp_d__18_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS10_CatchTheBird__StandUp_d__18_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS10_CatchTheBird__StandUp_d__18_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_CatchTheBird__StandUp_d__18, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_CatchTheBird__StandUp_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS10_CatchTheBird__StandUp_d__18, "Celeste.CS10_CatchTheBird+<StandUp>d__18", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS10_CatchTheBird__StandUp_d__18), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_CatchTheBird__StandUp_d__18, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_CatchTheBird__StandUp_d__18, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_CatchTheBird__StandUp_d__18, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_CatchTheBird__StandUp_d__18, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_CatchTheBird__StandUp_d__18, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS10_CatchTheBird

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_CatchTheBird.<WaitABeat>d__15

extern /* public sealed */ void Celeste_CS10_CatchTheBird__WaitABeat_d__15__ctor__System_Int32(Celeste_CS10_CatchTheBird__WaitABeat_d__15* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_CatchTheBird__WaitABeat_d__15_System_IDisposable_Dispose(Celeste_CS10_CatchTheBird__WaitABeat_d__15* this__);
extern /* private sealed */ System_Object* Celeste_CS10_CatchTheBird__WaitABeat_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_CatchTheBird__WaitABeat_d__15* this__);
extern /* private sealed */ void Celeste_CS10_CatchTheBird__WaitABeat_d__15_System_Collections_IEnumerator_Reset(Celeste_CS10_CatchTheBird__WaitABeat_d__15* this__);
extern /* private sealed */ System_Object* Celeste_CS10_CatchTheBird__WaitABeat_d__15_System_Collections_IEnumerator_get_Current(Celeste_CS10_CatchTheBird__WaitABeat_d__15* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS10_CatchTheBird.<WaitABeat>d__15

///////////////////////////////////////
// [3] Celeste.CS10_CatchTheBird.<WaitABeat>d__15..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird__WaitABeat_d__15__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_CatchTheBird__WaitABeat_d__15* stack0_0__;
} Celeste_CS10_CatchTheBird__WaitABeat_d__15__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_CatchTheBird__WaitABeat_d__15__ctor__System_Int32(Celeste_CS10_CatchTheBird__WaitABeat_d__15* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird__WaitABeat_d__15__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS10_CatchTheBird.<WaitABeat>d__15.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS10_CatchTheBird__WaitABeat_d__15_System_IDisposable_Dispose(Celeste_CS10_CatchTheBird__WaitABeat_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS10_CatchTheBird.<WaitABeat>d__15.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird__WaitABeat_d__15_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_CatchTheBird* local1__;
    Celeste_CS10_CatchTheBird__WaitABeat_d__15* stack0_0__;
    Celeste_CS10_CatchTheBird* stack0_2__;
    Celeste_CS10_CatchTheBird* stack1_1__;
    Celeste_Player* stack1_2__;
    System_Collections_IEnumerator* stack1_3__;
    il2c_boxedtype(System_Single)* stack1_5__;
    Celeste_CS10_CatchTheBird* stack2_0__;
    Celeste_Player* stack2_1__;
} Celeste_CS10_CatchTheBird__WaitABeat_d__15_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS10_CatchTheBird__WaitABeat_d__15_MoveNext(Celeste_CS10_CatchTheBird__WaitABeat_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    float stack1_4__;
    float stack2_2__;
    int32_t stack2_3__;
    int32_t stack3_0__;
    float stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird__WaitABeat_d__15_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_0058;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0078;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->player;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_1__ = frame__.stack2_0__->player;
    stack2_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_1__);
    stack2_3__ = (int32_t)stack2_2__;
    stack3_0__ = 4;
    stack2_3__ = stack2_3__ - stack3_0__;
    stack3_0__ = 1;
    stack4_0__ = 0.5f;
    stack5_0__ = 0;
    frame__.stack1_3__ = Celeste_Player_DummyWalkToExact__System_Int32_System_Boolean_System_Single_System_Boolean(frame__.stack1_2__, stack2_3__, (bool)stack3_0__, stack4_0__, (bool)stack5_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0058:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.8f;
    frame__.stack1_5__ = il2c_box(&stack1_4__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0078:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_CatchTheBird.<WaitABeat>d__15.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird__WaitABeat_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_CatchTheBird__WaitABeat_d__15* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_CatchTheBird__WaitABeat_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_CatchTheBird__WaitABeat_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_CatchTheBird__WaitABeat_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird__WaitABeat_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_CatchTheBird.<WaitABeat>d__15.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird__WaitABeat_d__15_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS10_CatchTheBird__WaitABeat_d__15_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_CatchTheBird__WaitABeat_d__15_System_Collections_IEnumerator_Reset(Celeste_CS10_CatchTheBird__WaitABeat_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird__WaitABeat_d__15_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS10_CatchTheBird.<WaitABeat>d__15.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_CatchTheBird__WaitABeat_d__15_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_CatchTheBird__WaitABeat_d__15* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_CatchTheBird__WaitABeat_d__15_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_CatchTheBird__WaitABeat_d__15_System_Collections_IEnumerator_get_Current(Celeste_CS10_CatchTheBird__WaitABeat_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_CatchTheBird__WaitABeat_d__15_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS10_CatchTheBird__WaitABeat_d__15_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_CatchTheBird__WaitABeat_d__15, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS10_CatchTheBird__WaitABeat_d__15_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS10_CatchTheBird__WaitABeat_d__15_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_CatchTheBird__WaitABeat_d__15, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_CatchTheBird__WaitABeat_d__15_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS10_CatchTheBird__WaitABeat_d__15_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS10_CatchTheBird__WaitABeat_d__15_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS10_CatchTheBird__WaitABeat_d__15_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_CatchTheBird__WaitABeat_d__15, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_CatchTheBird__WaitABeat_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS10_CatchTheBird__WaitABeat_d__15, "Celeste.CS10_CatchTheBird+<WaitABeat>d__15", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS10_CatchTheBird__WaitABeat_d__15), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_CatchTheBird__WaitABeat_d__15, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_CatchTheBird__WaitABeat_d__15, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_CatchTheBird__WaitABeat_d__15, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_CatchTheBird__WaitABeat_d__15, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_CatchTheBird__WaitABeat_d__15, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
