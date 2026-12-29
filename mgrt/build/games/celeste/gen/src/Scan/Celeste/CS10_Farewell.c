// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS10_Farewell

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_Farewell

extern /* private */ System_Collections_IEnumerator* Celeste_CS10_Farewell_Cutscene__Celeste_Level(Celeste_CS10_Farewell* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_Farewell_WaitForGranny(Celeste_CS10_Farewell* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_Farewell_Laugh(Celeste_CS10_Farewell* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_Farewell_StopLaughing(Celeste_CS10_Farewell* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_Farewell_StepForward(Celeste_CS10_Farewell* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_Farewell_GrannyDisappear(Celeste_CS10_Farewell* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_Farewell_FadeToWhite(Celeste_CS10_Farewell* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_Farewell_DoFadeToWhite(Celeste_CS10_Farewell* this__);
extern /* private */ void Celeste_CS10_Farewell_Dispose(Celeste_CS10_Farewell* this__);
extern /* private */ void Celeste_CS10_Farewell__Cutscene_b__9_0__System_String(Celeste_CS10_Farewell* this__, System_String* anim);
extern /* private */ void Celeste_CS10_Farewell__OnEnd_b__17_0(Celeste_CS10_Farewell* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS10_Farewell

///////////////////////////////////////
// [3] Celeste.CS10_Farewell..ctor(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Farewell__ctor__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Farewell* stack0_0__;
    Celeste_Player* stack1_1__;
} Celeste_CS10_Farewell__ctor__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_Farewell__ctor__Celeste_Player(Celeste_CS10_Farewell* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Farewell__ctor__Celeste_Player_EXECUTION_FRAME__ frame__ =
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
    frame__.stack0_0__ = this__;
    stack1_0__ = -1000000;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS10_Farewell.Awake(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Farewell_Awake__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Farewell* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Monocle_Scene* stack1_0__;
    Celeste_Level* stack1_1__;
    System_String* stack1_2__;
    FMOD_Studio_EventInstance* stack1_3__;
} Celeste_CS10_Farewell_Awake__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_Farewell_Awake__Monocle_Scene(Celeste_CS10_Farewell* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Farewell_Awake__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Awake__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_1__ = scene;
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.stack1_1__ = frame__.stack0_2__;
    stack2_0__ = 1;
    frame__.stack1_1__->TimerStopped = (bool)stack2_0__;
    frame__.stack1_1__ = frame__.stack0_2__;
    stack2_0__ = 1;
    frame__.stack1_1__->TimerHidden = (bool)stack2_0__;
    frame__.stack1_1__ = frame__.stack0_2__;
    stack2_0__ = 1;
    frame__.stack1_1__->SaveQuitDisabled = (bool)stack2_0__;
    frame__.stack1_2__ = Scan_string1665__;
    Celeste_Level_SnapColorGrade__System_String(frame__.stack0_2__, frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = Scan_string1702__;
    stack2_0__ = 1;
    frame__.stack1_3__ = Celeste_Audio_CreateSnapshot__System_String_System_Boolean(frame__.stack1_2__, (bool)stack2_0__);
    frame__.stack0_0__->snapshot = frame__.stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS10_Farewell.OnBegin(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Farewell_OnBegin__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Farewell* stack0_0__;
    Celeste_CS10_Farewell* stack1_0__;
    System_Collections_IEnumerator* stack1_1__;
    Monocle_Coroutine* stack1_2__;
    Celeste_Level* stack2_0__;
} Celeste_CS10_Farewell_OnBegin__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_Farewell_OnBegin__Celeste_Level(Celeste_CS10_Farewell* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Farewell_OnBegin__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = level;
    frame__.stack1_1__ = Celeste_CS10_Farewell_Cutscene__Celeste_Level(frame__.stack1_0__, frame__.stack2_0__);
    stack2_1__ = 1;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_2__, frame__.stack1_1__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS10_Farewell.Cutscene(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Farewell_Cutscene__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Farewell__Cutscene_d__9* stack0_1__;
    Celeste_CS10_Farewell__Cutscene_d__9* stack1_0__;
    Celeste_CS10_Farewell* stack2_0__;
    Celeste_Level* stack2_1__;
} Celeste_CS10_Farewell_Cutscene__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS10_Farewell_Cutscene__Celeste_Level(Celeste_CS10_Farewell* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Farewell_Cutscene__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS10_Farewell__Cutscene_d__9);
    Celeste_CS10_Farewell__Cutscene_d__9__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = level;
    frame__.stack1_0__->level = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS10_Farewell__Cutscene_d__9, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS10_Farewell.WaitForGranny()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Farewell_WaitForGranny_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Farewell__WaitForGranny_d__10* stack0_1__;
    Celeste_CS10_Farewell__WaitForGranny_d__10* stack1_0__;
    Celeste_CS10_Farewell* stack2_0__;
} Celeste_CS10_Farewell_WaitForGranny_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS10_Farewell_WaitForGranny(Celeste_CS10_Farewell* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Farewell_WaitForGranny_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS10_Farewell__WaitForGranny_d__10);
    Celeste_CS10_Farewell__WaitForGranny_d__10__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS10_Farewell__WaitForGranny_d__10, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS10_Farewell.Laugh()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Farewell_Laugh_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Farewell__Laugh_d__11* stack0_1__;
    Celeste_CS10_Farewell__Laugh_d__11* stack1_0__;
    Celeste_CS10_Farewell* stack2_0__;
} Celeste_CS10_Farewell_Laugh_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS10_Farewell_Laugh(Celeste_CS10_Farewell* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Farewell_Laugh_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS10_Farewell__Laugh_d__11);
    Celeste_CS10_Farewell__Laugh_d__11__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS10_Farewell__Laugh_d__11, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS10_Farewell.StopLaughing()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Farewell_StopLaughing_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Farewell__StopLaughing_d__12* stack0_1__;
    Celeste_CS10_Farewell__StopLaughing_d__12* stack1_0__;
    Celeste_CS10_Farewell* stack2_0__;
} Celeste_CS10_Farewell_StopLaughing_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS10_Farewell_StopLaughing(Celeste_CS10_Farewell* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Farewell_StopLaughing_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS10_Farewell__StopLaughing_d__12);
    Celeste_CS10_Farewell__StopLaughing_d__12__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS10_Farewell__StopLaughing_d__12, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS10_Farewell.StepForward()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Farewell_StepForward_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Farewell__StepForward_d__13* stack0_1__;
    Celeste_CS10_Farewell__StepForward_d__13* stack1_0__;
    Celeste_CS10_Farewell* stack2_0__;
} Celeste_CS10_Farewell_StepForward_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS10_Farewell_StepForward(Celeste_CS10_Farewell* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Farewell_StepForward_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS10_Farewell__StepForward_d__13);
    Celeste_CS10_Farewell__StepForward_d__13__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS10_Farewell__StepForward_d__13, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS10_Farewell.GrannyDisappear()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Farewell_GrannyDisappear_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Farewell__GrannyDisappear_d__14* stack0_1__;
    Celeste_CS10_Farewell__GrannyDisappear_d__14* stack1_0__;
    Celeste_CS10_Farewell* stack2_0__;
} Celeste_CS10_Farewell_GrannyDisappear_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS10_Farewell_GrannyDisappear(Celeste_CS10_Farewell* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Farewell_GrannyDisappear_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS10_Farewell__GrannyDisappear_d__14);
    Celeste_CS10_Farewell__GrannyDisappear_d__14__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS10_Farewell__GrannyDisappear_d__14, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS10_Farewell.FadeToWhite()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Farewell_FadeToWhite_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Farewell__FadeToWhite_d__15* stack0_1__;
    Celeste_CS10_Farewell__FadeToWhite_d__15* stack1_0__;
    Celeste_CS10_Farewell* stack2_0__;
} Celeste_CS10_Farewell_FadeToWhite_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS10_Farewell_FadeToWhite(Celeste_CS10_Farewell* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Farewell_FadeToWhite_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS10_Farewell__FadeToWhite_d__15);
    Celeste_CS10_Farewell__FadeToWhite_d__15__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS10_Farewell__FadeToWhite_d__15, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS10_Farewell.DoFadeToWhite()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Farewell_DoFadeToWhite_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Farewell__DoFadeToWhite_d__16* stack0_1__;
    Celeste_CS10_Farewell__DoFadeToWhite_d__16* stack1_0__;
    Celeste_CS10_Farewell* stack2_0__;
} Celeste_CS10_Farewell_DoFadeToWhite_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS10_Farewell_DoFadeToWhite(Celeste_CS10_Farewell* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Farewell_DoFadeToWhite_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS10_Farewell__DoFadeToWhite_d__16);
    Celeste_CS10_Farewell__DoFadeToWhite_d__16__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS10_Farewell__DoFadeToWhite_d__16, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS10_Farewell.OnEnd(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Farewell_OnEnd__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Farewell* stack0_0__;
    FMOD_Studio_EventInstance* stack0_2__;
    Celeste_Level* stack0_3__;
    Celeste_CS10_Farewell* stack1_1__;
    System_Action* stack1_2__;
} Celeste_CS10_Farewell_OnEnd__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_Farewell_OnEnd__Celeste_Level(Celeste_CS10_Farewell* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack1_0__;
    intptr_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Farewell_OnEnd__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_CS10_Farewell_Dispose(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->WasSkipped;
    if (stack0_1__ == false) goto IL_001a;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->dissipate;
    stack1_0__ = 1;
    Celeste_Audio_Stop__FMOD_Studio_EventInstance_System_Boolean(frame__.stack0_2__, (bool)stack1_0__);
IL_001a:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Level;
    frame__.stack1_1__ = this__;
    stack2_0__ = (intptr_t)Celeste_CS10_Farewell__OnEnd_b__17_0;
    frame__.stack1_2__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_1__, stack2_0__);
    Monocle_Scene_add_OnEndOfFrame__System_Action((Monocle_Scene*)frame__.stack0_3__, frame__.stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS10_Farewell.SceneEnd(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Farewell_SceneEnd__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Farewell* stack0_0__;
    Monocle_Scene* stack1_0__;
} Celeste_CS10_Farewell_SceneEnd__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_Farewell_SceneEnd__Monocle_Scene(Celeste_CS10_Farewell* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Farewell_SceneEnd__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_SceneEnd__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    Celeste_CS10_Farewell_Dispose(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS10_Farewell.Removed(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Farewell_Removed__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Farewell* stack0_0__;
    Monocle_Scene* stack1_0__;
} Celeste_CS10_Farewell_Removed__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_Farewell_Removed__Monocle_Scene(Celeste_CS10_Farewell* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Farewell_Removed__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Removed__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    Celeste_CS10_Farewell_Dispose(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS10_Farewell.Dispose()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Farewell_Dispose_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Farewell* stack0_0__;
    FMOD_Studio_EventInstance* stack0_1__;
} Celeste_CS10_Farewell_Dispose_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_Farewell_Dispose(Celeste_CS10_Farewell* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Farewell_Dispose_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->snapshot;
    Celeste_Audio_ReleaseSnapshot__FMOD_Studio_EventInstance(frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    stack1_0__ = NULL;
    frame__.stack0_0__->snapshot = (FMOD_Studio_EventInstance*)stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS10_Farewell.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Farewell_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Farewell* stack0_0__;
    Celeste_Level* stack0_2__;
    Monocle_Camera* stack0_3__;
    Celeste_CS10_Farewell* stack1_1__;
    Celeste_Level* stack1_2__;
    Monocle_Camera* stack1_3__;
    Celeste_CS10_Farewell* stack5_0__;
} Celeste_CS10_Farewell_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_Farewell_Render(Celeste_CS10_Farewell* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    float stack1_0__;
    float stack2_0__;
    float stack3_0__;
    Microsoft_Xna_Framework_Color stack4_0__;
    float stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Farewell_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->fade;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ > stack1_0__)) goto IL_0058;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Level;
    frame__.stack0_3__ = frame__.stack0_2__->Camera;
    stack0_1__ = Monocle_Camera_get_X(frame__.stack0_3__);
    stack1_0__ = 1.0f;
    stack0_1__ = stack0_1__ - stack1_0__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->Level;
    frame__.stack1_3__ = frame__.stack1_2__->Camera;
    stack1_0__ = Monocle_Camera_get_Y(frame__.stack1_3__);
    stack2_0__ = 1.0f;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack2_0__ = 322.0f;
    stack3_0__ = 182.0f;
    stack4_0__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->fade;
    stack4_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_0__, stack5_1__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_1__, stack1_0__, stack2_0__, stack3_0__, stack4_0__);
IL_0058:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS10_Farewell.<Cutscene>b__9_0(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Farewell__Cutscene_b__9_0__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Farewell* stack0_0__;
    Celeste_NPC* stack0_1__;
    Monocle_Sprite* stack0_2__;
    System_String* stack0_4__;
    Celeste_Player* stack0_6__;
    FMOD_Studio_EventInstance* stack0_10__;
    System_String* stack1_0__;
    Celeste_CS10_Farewell* stack1_2__;
    Celeste_NPC* stack1_3__;
} Celeste_CS10_Farewell__Cutscene_b__9_0__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_Farewell__Cutscene_b__9_0__System_String(Celeste_CS10_Farewell* this__, System_String* anim)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t currentAnimationFrame = 0;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    float volume = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    bool stack0_5__;
    Microsoft_Xna_Framework_Vector2 stack0_7__;
    Microsoft_Xna_Framework_Vector2* stack0_8__;
    float stack0_9__;
    FMOD_RESULT stack0_11__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    float stack1_5__;
    float stack2_0__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Farewell__Cutscene_b__9_0__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->granny;
    frame__.stack0_2__ = frame__.stack0_1__->Sprite;
    stack0_3__ = Monocle_Sprite_get_CurrentAnimationFrame(frame__.stack0_2__);
    currentAnimationFrame = stack0_3__;
    frame__.stack0_4__ = anim;
    frame__.stack1_0__ = Scan_string1180__;
    stack0_5__ = System_String_op_Equality__System_String_System_String(frame__.stack0_4__, frame__.stack1_0__);
    if (stack0_5__ == false) goto IL_007b;
    stack0_3__ = currentAnimationFrame;
    stack1_1__ = 2;
    if (stack0_3__ != stack1_1__) goto IL_007b;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->player;
    stack0_7__ = frame__.stack0_6__->Position;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->granny;
    stack1_4__ = frame__.stack1_3__->Position;
    stack0_7__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_7__, stack1_4__);
    val = stack0_7__;
    stack0_8__ = &val;
    stack0_9__ = Microsoft_Xna_Framework_Vector2_Length(stack0_8__);
    stack1_5__ = 64.0f;
    stack2_0__ = 128.0f;
    stack3_0__ = 1.0f;
    stack4_0__ = 0.0f;
    stack0_9__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack0_9__, stack1_5__, stack2_0__, stack3_0__, stack4_0__);
    volume = stack0_9__;
    frame__.stack0_4__ = Scan_string1703__;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->granny;
    stack1_4__ = frame__.stack1_3__->Position;
    frame__.stack0_10__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_4__);
    stack1_5__ = volume;
    stack0_11__ = FMOD_Studio_EventInstance_setVolume__System_Single(frame__.stack0_10__, stack1_5__);
IL_007b:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS10_Farewell.<OnEnd>b__17_0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Farewell__OnEnd_b__17_0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Farewell* stack0_1__;
    Celeste_Level* stack0_2__;
    Celeste_CS10_Farewell* stack1_0__;
    Celeste_Player* stack1_1__;
    System_String* stack2_0__;
} Celeste_CS10_Farewell__OnEnd_b__17_0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_Farewell__OnEnd_b__17_0(Celeste_CS10_Farewell* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    System_Nullable_Vector2_ local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack3_0__;
    System_Nullable_Vector2_* stack4_0__;
    System_Nullable_Vector2_ stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Farewell__OnEnd_b__17_0_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 30;
    Celeste_Achievements_Register__Celeste_Achievement((Celeste_Achievement)stack0_0__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Level;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->player;
    frame__.stack2_0__ = Scan_string1704__;
    stack3_0__ = 0;
    stack4_0__ = &local0__;
    memset(stack4_0__, 0x00, sizeof(System_Nullable_Vector2_));
    stack4_1__ = local0__;
    Celeste_Level_TeleportTo__Celeste_Player_System_String_Celeste_Player_IntroTypes_System_Nullable_Vector2_(frame__.stack0_2__, frame__.stack1_1__, frame__.stack2_0__, (Celeste_Player_IntroTypes)stack3_0__, stack4_1__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_CS10_Farewell_VTABLE_DECL__ Celeste_CS10_Farewell_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_CutsceneEntity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_CS10_Farewell_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Celeste_CS10_Farewell_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_CS10_Farewell_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_CS10_Farewell_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_CutsceneEntity_Update,
    (void (*)(void*, Celeste_Level*))Celeste_CS10_Farewell_OnBegin__Celeste_Level,
    (void (*)(void*, Celeste_Level*))Celeste_CS10_Farewell_OnEnd__Celeste_Level,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_CS10_Farewell_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_Farewell, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_CS10_Farewell_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_Farewell, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS10_Farewell, "Celeste.CS10_Farewell", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS10_Farewell), Celeste_CutsceneEntity, 5, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_Farewell, player)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_Farewell, granny)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_Farewell, grannyWalk)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_Farewell, snapshot)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_Farewell, dissipate)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_Farewell, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_Farewell, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS10_Farewell

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_Farewell.<Cutscene>d__9

extern /* public sealed */ void Celeste_CS10_Farewell__Cutscene_d__9__ctor__System_Int32(Celeste_CS10_Farewell__Cutscene_d__9* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_Farewell__Cutscene_d__9_System_IDisposable_Dispose(Celeste_CS10_Farewell__Cutscene_d__9* this__);
extern /* private sealed */ System_Object* Celeste_CS10_Farewell__Cutscene_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_Farewell__Cutscene_d__9* this__);
extern /* private sealed */ void Celeste_CS10_Farewell__Cutscene_d__9_System_Collections_IEnumerator_Reset(Celeste_CS10_Farewell__Cutscene_d__9* this__);
extern /* private sealed */ System_Object* Celeste_CS10_Farewell__Cutscene_d__9_System_Collections_IEnumerator_get_Current(Celeste_CS10_Farewell__Cutscene_d__9* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS10_Farewell.<Cutscene>d__9

///////////////////////////////////////
// [3] Celeste.CS10_Farewell.<Cutscene>d__9..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Farewell__Cutscene_d__9__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Farewell__Cutscene_d__9* stack0_0__;
} Celeste_CS10_Farewell__Cutscene_d__9__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_Farewell__Cutscene_d__9__ctor__System_Int32(Celeste_CS10_Farewell__Cutscene_d__9* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Farewell__Cutscene_d__9__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS10_Farewell.<Cutscene>d__9.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS10_Farewell__Cutscene_d__9_System_IDisposable_Dispose(Celeste_CS10_Farewell__Cutscene_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS10_Farewell.<Cutscene>d__9.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Farewell__Cutscene_d__9_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Farewell* local1__;
    Celeste_FadeWipe* fadeWipe;
    Celeste_GrannyLaughSfx* grannyLaughSfx;
    Monocle_Sprite* local6__;
    Celeste_CS10_Farewell__Cutscene_d__9* stack0_0__;
    Celeste_CS10_Farewell* stack0_2__;
    Celeste_Player* stack0_3__;
    Monocle_StateMachine* stack0_4__;
    Celeste_PlayerSprite* stack0_5__;
    System_String* stack0_6__;
    Celeste_Level* stack0_8__;
    Celeste_FadeWipe* stack0_9__;
    FMOD_Studio_EventInstance* stack0_11__;
    Celeste_NPC* stack0_15__;
    Monocle_Sprite* stack0_16__;
    Celeste_GrannyLaughSfx* stack0_17__;
    Monocle_Scene* stack0_18__;
    System_String* stack1_1__;
    Celeste_FadeWipe* stack1_3__;
    il2c_boxedtype(System_Single)* stack1_4__;
    il2c_boxedtype(System_Single)* stack1_5__;
    Celeste_CS10_Farewell* stack1_6__;
    Celeste_Level* stack1_7__;
    System_Collections_IEnumerator* stack1_8__;
    Monocle_Coroutine* stack1_9__;
    il2c_boxedtype(System_Single)* stack1_10__;
    il2c_boxedtype(System_Single)* stack1_11__;
    Celeste_Player* stack1_12__;
    Celeste_CS10_Farewell__Cutscene_d__9* stack1_13__;
    Celeste_NPC* stack1_17__;
    Monocle_Sprite* stack1_18__;
    Celeste_GrannyLaughSfx* stack1_19__;
    System_Action_String_* stack1_20__;
    il2c_boxedtype(System_Single)* stack1_21__;
    il2c_boxedtype(System_Single)* stack1_22__;
    il2c_boxedtype(System_Single)* stack1_23__;
    il2c_boxedtype(System_Single)* stack1_24__;
    il2c_boxedtype(System_Single)* stack1_25__;
    il2c_boxedtype(System_Single)* stack1_28__;
    Monocle_SpriteBank* stack2_5__;
    Monocle_Sprite* stack2_6__;
    Celeste_CS10_Farewell* stack2_8__;
    Celeste_Player* stack2_9__;
    il2c_arraytype(System_Func_IEnumerator_)* stack2_10__;
    System_String* stack3_2__;
    Monocle_Sprite* stack3_3__;
    il2c_arraytype(System_Func_IEnumerator_)* stack3_5__;
    Celeste_CS10_Farewell* stack5_1__;
    System_Func_IEnumerator_* stack5_2__;
} Celeste_CS10_Farewell__Cutscene_d__9_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS10_Farewell__Cutscene_d__9_MoveNext(Celeste_CS10_Farewell__Cutscene_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    float x = 0.0f;
    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);
    System_Nullable_Int32_ local7__;
    memset(&local7__, 0x00, sizeof local7__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_7__;
    Microsoft_Xna_Framework_Color stack0_10__;
    Microsoft_Xna_Framework_Vector2 stack0_12__;
    Microsoft_Xna_Framework_Vector2* stack0_13__;
    float stack0_14__;
    int32_t stack1_0__;
    float stack1_2__;
    Microsoft_Xna_Framework_Rectangle stack1_14__;
    Microsoft_Xna_Framework_Vector2 stack1_15__;
    untyped_ptr stack1_16__;
    Microsoft_Xna_Framework_Vector2* stack1_26__;
    float* stack1_27__;
    int32_t stack2_0__;
    untyped_ptr stack2_1__;
    float stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    Microsoft_Xna_Framework_Rectangle* stack2_4__;
    intptr_t stack2_7__;
    float* stack2_11__;
    int32_t stack3_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_4__;
    float stack4_0__;
    System_Nullable_Int32_* stack4_1__;
    System_Nullable_Int32_ stack4_2__;
    int32_t stack4_3__;
    int32_t stack5_0__;
    intptr_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Farewell__Cutscene_d__9_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 49 };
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0052;
    if ((uint32_t)stack0_1__ == 1u) goto IL_00e4;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0104;
    if ((uint32_t)stack0_1__ == 3u) goto IL_0154;
    if ((uint32_t)stack0_1__ == 4u) goto IL_017f;
    if ((uint32_t)stack0_1__ == 5u) goto IL_028c;
    if ((uint32_t)stack0_1__ == 6u) goto IL_02a3;
    if ((uint32_t)stack0_1__ == 7u) goto IL_0431;
    if ((uint32_t)stack0_1__ == 8u) goto IL_045d;
    if ((uint32_t)stack0_1__ == 9u) goto IL_048a;
    if ((uint32_t)stack0_1__ == 10u) goto IL_04c1;
    if ((uint32_t)stack0_1__ == 11u) goto IL_04e2;
    if ((uint32_t)stack0_1__ == 12u) goto IL_0563;
    if ((uint32_t)stack0_1__ == 13u) goto IL_0584;
    if ((uint32_t)stack0_1__ == 14u) goto IL_059e;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0052:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    frame__.stack0_3__->Dashes = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack0_4__ = frame__.stack0_3__->StateMachine;
    stack1_0__ = 11;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_4__, stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack0_5__ = frame__.stack0_3__->Sprite;
    frame__.stack1_1__ = Scan_string776__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_5__, frame__.stack1_1__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 0;
    frame__.stack0_3__->Visible = (bool)stack1_0__;
    frame__.stack0_6__ = Scan_string1705__;
    stack1_0__ = 1;
    stack2_0__ = 1;
    stack0_7__ = Celeste_Audio_SetMusic__System_String_System_Boolean_System_Boolean(frame__.stack0_6__, (bool)stack1_0__, (bool)stack2_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->Level;
    stack1_0__ = 1;
    stack2_1__ = NULL;
    frame__.stack0_9__ = il2c_get_uninitialized_object(Celeste_FadeWipe);
    Celeste_FadeWipe__ctor__Monocle_Scene_System_Boolean_System_Action(frame__.stack0_9__, (Monocle_Scene*)frame__.stack0_8__, (bool)stack1_0__, (System_Action*)stack2_1__);
    frame__.fadeWipe = frame__.stack0_9__;
    frame__.stack0_9__ = frame__.fadeWipe;
    stack1_2__ = 2.0f;
    frame__.stack0_9__->Duration = stack1_2__;
    stack0_10__ = Microsoft_Xna_Framework_Color_get_White();
    *Celeste_ScreenWipe_WipeColor_REF__ = stack0_10__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.fadeWipe;
    stack1_2__ = frame__.stack1_3__->Duration;
    frame__.stack1_4__ = il2c_box(&stack1_2__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00e4:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1.5f;
    frame__.stack1_5__ = il2c_box(&stack1_2__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0104:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_6__ = frame__.local1__;
    frame__.stack1_7__ = frame__.stack1_6__->Level;
    stack2_2__ = 160.0f;
    stack3_1__ = 125.0f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_2__, stack3_1__);
    stack3_1__ = 2.0f;
    stack4_0__ = 5.0f;
    frame__.stack1_8__ = Celeste_Level_ZoomTo__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(frame__.stack1_7__, stack2_3__, stack3_1__, stack4_0__);
    stack2_0__ = 1;
    frame__.stack1_9__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_9__, frame__.stack1_8__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_9__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.2f;
    frame__.stack1_10__ = il2c_box(&stack1_2__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0154:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_6__ = Scan_string1706__;
    frame__.stack0_11__ = Celeste_Audio_Play__System_String(frame__.stack0_6__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.3f;
    frame__.stack1_11__ = il2c_box(&stack1_2__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_017f:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack0_12__ = frame__.stack0_3__->Position;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack1_6__ = frame__.local1__;
    frame__.stack1_12__ = frame__.stack1_6__->player;
    stack1_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_12__);
    x = stack1_2__;
    frame__.stack1_13__ = this__;
    frame__.stack1_7__ = frame__.stack1_13__->level;
    stack1_14__ = Celeste_Level_get_Bounds(frame__.stack1_7__);
    bounds = stack1_14__;
    stack1_2__ = x;
    stack2_4__ = &bounds;
    stack2_0__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack2_4__);
    stack3_0__ = 8;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack2_2__ = (float)stack2_0__;
    memset(&stack1_15__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_15__, stack1_2__, stack2_2__);
    frame__.stack0_3__->Position = stack1_15__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack0_13__ = &frame__.stack0_3__->Speed;
    stack1_2__ = -160.0f;
    stack0_13__->Y = stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    frame__.stack0_3__->Visible = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 0;
    frame__.stack0_3__->DummyGravity = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    frame__.stack0_3__->MuffleLanding = (bool)stack1_0__;
    stack0_1__ = 0;
    stack1_0__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    goto IL_02aa;
IL_020b:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack0_13__ = &frame__.stack0_3__->Speed;
    stack0_14__ = stack0_13__->Y;
    frame__.stack1_6__ = frame__.local1__;
    frame__.stack1_12__ = frame__.stack1_6__->player;
    stack1_26__ = &frame__.stack1_12__->Speed;
    stack1_27__ = &stack1_26__->Y;
    stack2_11__ = stack1_27__;
    stack2_2__ = *stack2_11__;
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 900.0f;
    stack3_1__ = stack3_1__ * stack4_0__;
    stack4_0__ = 0.2f;
    stack3_1__ = stack3_1__ * stack4_0__;
    stack2_2__ = stack2_2__ + stack3_1__;
    *stack1_27__ = stack2_2__;
    stack1_2__ = 0.0f;
    if (!(stack0_14__ < stack1_2__)) goto IL_0293;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack0_13__ = &frame__.stack0_3__->Speed;
    stack0_14__ = stack0_13__->Y;
    stack1_2__ = 0.0f;
    if (!(stack0_14__ >= stack1_2__)) goto IL_0293;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack0_13__ = &frame__.stack0_3__->Speed;
    stack1_2__ = 0.0f;
    stack0_13__->Y = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.2f;
    frame__.stack1_28__ = il2c_box(&stack1_2__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_28__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_028c:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0293:
    frame__.stack0_0__ = this__;
    stack1_16__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_16__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_02a3:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_02aa:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    stack0_7__ = Celeste_Actor_OnGround__System_Int32((Celeste_Actor*)frame__.stack0_3__, stack1_0__);
    if (stack0_7__ == false) goto IL_020b;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack0_13__ = &frame__.stack0_3__->Speed;
    stack0_14__ = stack0_13__->Y;
    stack1_2__ = 0.0f;
    if (stack0_14__ < stack1_2__) goto IL_020b;
    stack0_1__ = 0;
    stack1_0__ = 0;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_6__ = Scan_string1707__;
    frame__.stack1_6__ = frame__.local1__;
    frame__.stack1_12__ = frame__.stack1_6__->player;
    stack1_15__ = frame__.stack1_12__->Position;
    frame__.stack0_11__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_6__, stack1_15__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_6__ = frame__.local1__;
    frame__.stack1_12__ = frame__.stack1_6__->player;
    stack1_15__ = frame__.stack1_12__->Position;
    stack2_2__ = 164.0f;
    stack3_1__ = 0.0f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_2__, stack3_1__);
    stack1_15__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_15__, stack2_3__);
    frame__.stack1_17__ = il2c_get_uninitialized_object(Celeste_NPC);
    Celeste_NPC__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack1_17__, stack1_15__);
    frame__.stack0_2__->granny = frame__.stack1_17__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_15__ = frame__.stack0_2__->granny;
    frame__.stack1_1__ = Scan_string776__;
    frame__.stack0_15__->IdleAnim = frame__.stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_15__ = frame__.stack0_2__->granny;
    frame__.stack1_1__ = Scan_string1180__;
    frame__.stack0_15__->MoveAnim = frame__.stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_15__ = frame__.stack0_2__->granny;
    stack1_2__ = 15.0f;
    frame__.stack0_15__->Maxspeed = stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_15__ = frame__.stack0_2__->granny;
    frame__.stack1_6__ = frame__.local1__;
    frame__.stack1_17__ = frame__.stack1_6__->granny;
    frame__.stack2_5__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack3_2__ = Scan_string1376__;
    frame__.stack2_6__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_5__, frame__.stack3_2__);
    frame__.stack3_3__ = frame__.stack2_6__;
    frame__.local6__ = frame__.stack3_3__;
    frame__.stack1_17__->Sprite = frame__.stack2_6__;
    frame__.stack1_18__ = frame__.local6__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_15__, (Monocle_Component*)frame__.stack1_18__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_15__ = frame__.stack0_2__->granny;
    frame__.stack0_16__ = frame__.stack0_15__->Sprite;
    frame__.stack0_17__ = il2c_get_uninitialized_object(Celeste_GrannyLaughSfx);
    Celeste_GrannyLaughSfx__ctor__Monocle_Sprite(frame__.stack0_17__, frame__.stack0_16__);
    frame__.grannyLaughSfx = frame__.stack0_17__;
    frame__.stack0_17__ = frame__.grannyLaughSfx;
    stack1_0__ = 0;
    frame__.stack0_17__->FirstPlay = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_15__ = frame__.stack0_2__->granny;
    frame__.stack1_19__ = frame__.grannyLaughSfx;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_15__, (Monocle_Component*)frame__.stack1_19__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_15__ = frame__.stack0_2__->granny;
    frame__.stack0_16__ = frame__.stack0_15__->Sprite;
    frame__.stack1_6__ = frame__.local1__;
    stack2_7__ = (intptr_t)Celeste_CS10_Farewell__Cutscene_b__9_0__System_String;
    frame__.stack1_20__ = il2c_new_delegate(System_Action_String_, (System_Object*)frame__.stack1_6__, stack2_7__);
    frame__.stack0_16__->OnFrameChange = frame__.stack1_20__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_18__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_6__ = frame__.local1__;
    frame__.stack1_17__ = frame__.stack1_6__->granny;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_18__, (Monocle_Entity*)frame__.stack1_17__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_6__ = frame__.local1__;
    frame__.stack1_17__ = frame__.stack1_6__->granny;
    frame__.stack2_8__ = frame__.local1__;
    frame__.stack2_9__ = frame__.stack2_8__->player;
    stack2_3__ = frame__.stack2_9__->Position;
    stack3_1__ = 32.0f;
    stack4_0__ = 0.0f;
    memset(&stack3_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_4__, stack3_1__, stack4_0__);
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_3__, stack3_4__);
    stack3_0__ = 0;
    stack4_1__ = &local7__;
    memset(stack4_1__, 0x00, sizeof(System_Nullable_Int32_));
    stack4_2__ = local7__;
    stack5_0__ = 0;
    frame__.stack1_8__ = Celeste_NPC_MoveTo__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Nullable_Int32__System_Boolean(frame__.stack1_17__, stack2_3__, (bool)stack3_0__, stack4_2__, (bool)stack5_0__);
    stack2_0__ = 1;
    frame__.stack1_9__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_9__, frame__.stack1_8__, (bool)stack2_0__);
    frame__.stack0_2__->grannyWalk = frame__.stack1_9__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_6__ = frame__.local1__;
    frame__.stack1_9__ = frame__.stack1_6__->grannyWalk;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_9__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 2.0f;
    frame__.stack1_21__ = il2c_box(&stack1_2__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_21__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 7;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0431:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = -1;
    frame__.stack0_3__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1.6f;
    frame__.stack1_22__ = il2c_box(&stack1_2__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_22__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 8;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_045d:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    frame__.stack0_3__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.8f;
    frame__.stack1_23__ = il2c_box(&stack1_2__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_23__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 9;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_048a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = frame__.local1__;
    frame__.stack1_12__ = frame__.stack1_6__->player;
    frame__.stack2_8__ = frame__.local1__;
    frame__.stack2_9__ = frame__.stack2_8__->player;
    stack2_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_9__);
    stack2_0__ = (int32_t)stack2_2__;
    stack3_0__ = 4;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack3_0__ = 0;
    stack4_0__ = 0.4f;
    stack5_0__ = 0;
    frame__.stack1_8__ = Celeste_Player_DummyWalkToExact__System_Int32_System_Boolean_System_Single_System_Boolean(frame__.stack1_12__, stack2_0__, (bool)stack3_0__, stack4_0__, (bool)stack5_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 10;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_04c1:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.8f;
    frame__.stack1_24__ = il2c_box(&stack1_2__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_24__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 11;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_04e2:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = Scan_string1708__;
    stack2_0__ = 6;
    frame__.stack2_10__ = il2c_new_array(System_Func_IEnumerator_, stack2_0__);
    frame__.stack3_5__ = frame__.stack2_10__;
    stack4_3__ = 0;
    frame__.stack5_1__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS10_Farewell_Laugh;
    frame__.stack5_2__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_1__, stack6_0__);
    il2c_array_item(frame__.stack3_5__, System_Func_IEnumerator_*, stack4_3__) = frame__.stack5_2__;
    frame__.stack3_5__ = frame__.stack2_10__;
    stack4_3__ = 1;
    frame__.stack5_1__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS10_Farewell_StopLaughing;
    frame__.stack5_2__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_1__, stack6_0__);
    il2c_array_item(frame__.stack3_5__, System_Func_IEnumerator_*, stack4_3__) = frame__.stack5_2__;
    frame__.stack3_5__ = frame__.stack2_10__;
    stack4_3__ = 2;
    frame__.stack5_1__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS10_Farewell_StepForward;
    frame__.stack5_2__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_1__, stack6_0__);
    il2c_array_item(frame__.stack3_5__, System_Func_IEnumerator_*, stack4_3__) = frame__.stack5_2__;
    frame__.stack3_5__ = frame__.stack2_10__;
    stack4_3__ = 3;
    frame__.stack5_1__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS10_Farewell_GrannyDisappear;
    frame__.stack5_2__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_1__, stack6_0__);
    il2c_array_item(frame__.stack3_5__, System_Func_IEnumerator_*, stack4_3__) = frame__.stack5_2__;
    frame__.stack3_5__ = frame__.stack2_10__;
    stack4_3__ = 4;
    frame__.stack5_1__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS10_Farewell_FadeToWhite;
    frame__.stack5_2__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_1__, stack6_0__);
    il2c_array_item(frame__.stack3_5__, System_Func_IEnumerator_*, stack4_3__) = frame__.stack5_2__;
    frame__.stack3_5__ = frame__.stack2_10__;
    stack4_3__ = 5;
    frame__.stack5_1__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS10_Farewell_WaitForGranny;
    frame__.stack5_2__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_1__, stack6_0__);
    il2c_array_item(frame__.stack3_5__, System_Func_IEnumerator_*, stack4_3__) = frame__.stack5_2__;
    frame__.stack1_8__ = Celeste_Textbox_Say__System_String_System_Array__System_Func_IEnumerator_(frame__.stack1_1__, frame__.stack2_10__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 12;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0563:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 2.0f;
    frame__.stack1_25__ = il2c_box(&stack1_2__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_25__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 13;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0584:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_05a5;
IL_058d:
    frame__.stack0_0__ = this__;
    stack1_16__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_16__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 14;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_059e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_05a5:
    frame__.stack0_2__ = frame__.local1__;
    stack0_14__ = frame__.stack0_2__->fade;
    stack1_2__ = 1.0f;
    if (stack0_14__ < stack1_2__) goto IL_058d;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_13__ = this__;
    frame__.stack1_7__ = frame__.stack1_13__->level;
    stack2_0__ = 1;
    Celeste_CutsceneEntity_EndCutscene__Celeste_Level_System_Boolean((Celeste_CutsceneEntity*)frame__.stack0_2__, frame__.stack1_7__, (bool)stack2_0__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_Farewell.<Cutscene>d__9.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Farewell__Cutscene_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Farewell__Cutscene_d__9* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_Farewell__Cutscene_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_Farewell__Cutscene_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_Farewell__Cutscene_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Farewell__Cutscene_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_Farewell.<Cutscene>d__9.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Farewell__Cutscene_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS10_Farewell__Cutscene_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_Farewell__Cutscene_d__9_System_Collections_IEnumerator_Reset(Celeste_CS10_Farewell__Cutscene_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Farewell__Cutscene_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS10_Farewell.<Cutscene>d__9.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Farewell__Cutscene_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Farewell__Cutscene_d__9* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_Farewell__Cutscene_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_Farewell__Cutscene_d__9_System_Collections_IEnumerator_get_Current(Celeste_CS10_Farewell__Cutscene_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Farewell__Cutscene_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS10_Farewell__Cutscene_d__9_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_Farewell__Cutscene_d__9, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS10_Farewell__Cutscene_d__9_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS10_Farewell__Cutscene_d__9_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_Farewell__Cutscene_d__9, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_Farewell__Cutscene_d__9_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS10_Farewell__Cutscene_d__9_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS10_Farewell__Cutscene_d__9_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS10_Farewell__Cutscene_d__9_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_Farewell__Cutscene_d__9, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_Farewell__Cutscene_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS10_Farewell__Cutscene_d__9, "Celeste.CS10_Farewell+<Cutscene>d__9", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS10_Farewell__Cutscene_d__9), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_Farewell__Cutscene_d__9, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_Farewell__Cutscene_d__9, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_Farewell__Cutscene_d__9, level)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_Farewell__Cutscene_d__9, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_Farewell__Cutscene_d__9, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_Farewell__Cutscene_d__9, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS10_Farewell

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_Farewell.<DoFadeToWhite>d__16

extern /* public sealed */ void Celeste_CS10_Farewell__DoFadeToWhite_d__16__ctor__System_Int32(Celeste_CS10_Farewell__DoFadeToWhite_d__16* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_Farewell__DoFadeToWhite_d__16_System_IDisposable_Dispose(Celeste_CS10_Farewell__DoFadeToWhite_d__16* this__);
extern /* private sealed */ System_Object* Celeste_CS10_Farewell__DoFadeToWhite_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_Farewell__DoFadeToWhite_d__16* this__);
extern /* private sealed */ void Celeste_CS10_Farewell__DoFadeToWhite_d__16_System_Collections_IEnumerator_Reset(Celeste_CS10_Farewell__DoFadeToWhite_d__16* this__);
extern /* private sealed */ System_Object* Celeste_CS10_Farewell__DoFadeToWhite_d__16_System_Collections_IEnumerator_get_Current(Celeste_CS10_Farewell__DoFadeToWhite_d__16* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS10_Farewell.<DoFadeToWhite>d__16

///////////////////////////////////////
// [3] Celeste.CS10_Farewell.<DoFadeToWhite>d__16..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Farewell__DoFadeToWhite_d__16__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Farewell__DoFadeToWhite_d__16* stack0_0__;
} Celeste_CS10_Farewell__DoFadeToWhite_d__16__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_Farewell__DoFadeToWhite_d__16__ctor__System_Int32(Celeste_CS10_Farewell__DoFadeToWhite_d__16* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Farewell__DoFadeToWhite_d__16__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS10_Farewell.<DoFadeToWhite>d__16.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS10_Farewell__DoFadeToWhite_d__16_System_IDisposable_Dispose(Celeste_CS10_Farewell__DoFadeToWhite_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS10_Farewell.<DoFadeToWhite>d__16.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Farewell__DoFadeToWhite_d__16_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Farewell* local1__;
    Celeste_CS10_Farewell__DoFadeToWhite_d__16* stack0_0__;
    Celeste_CS10_Farewell* stack0_2__;
    Celeste_CS10_Farewell* stack1_1__;
    Celeste_Level* stack1_2__;
    System_Collections_IEnumerator* stack1_3__;
    Monocle_Coroutine* stack1_4__;
} Celeste_CS10_Farewell__DoFadeToWhite_d__16_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS10_Farewell__DoFadeToWhite_d__16_MoveNext(Celeste_CS10_Farewell__DoFadeToWhite_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_3__;
    int32_t stack1_0__;
    float stack1_5__;
    untyped_ptr stack1_6__;
    float stack2_0__;
    int32_t stack2_1__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Farewell__DoFadeToWhite_d__16_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if (stack0_1__ == stack1_0__) goto IL_006d;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->Level;
    stack2_0__ = 8.0f;
    frame__.stack1_3__ = Celeste_Level_ZoomBack__System_Single(frame__.stack1_2__, stack2_0__);
    stack2_1__ = 1;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_4__, frame__.stack1_3__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_4__);
    goto IL_0074;
IL_003c:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_5__ = frame__.stack1_1__->fade;
    stack2_0__ = 1.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 8.0f;
    stack3_0__ = stack3_0__ / stack4_0__;
    stack1_5__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_5__, stack2_0__, stack3_0__);
    frame__.stack0_2__->fade = stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_6__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_006d:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0074:
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->fade;
    stack1_5__ = 1.0f;
    if (stack0_3__ < stack1_5__) goto IL_003c;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_Farewell.<DoFadeToWhite>d__16.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Farewell__DoFadeToWhite_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Farewell__DoFadeToWhite_d__16* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_Farewell__DoFadeToWhite_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_Farewell__DoFadeToWhite_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_Farewell__DoFadeToWhite_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Farewell__DoFadeToWhite_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_Farewell.<DoFadeToWhite>d__16.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Farewell__DoFadeToWhite_d__16_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS10_Farewell__DoFadeToWhite_d__16_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_Farewell__DoFadeToWhite_d__16_System_Collections_IEnumerator_Reset(Celeste_CS10_Farewell__DoFadeToWhite_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Farewell__DoFadeToWhite_d__16_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS10_Farewell.<DoFadeToWhite>d__16.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Farewell__DoFadeToWhite_d__16_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Farewell__DoFadeToWhite_d__16* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_Farewell__DoFadeToWhite_d__16_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_Farewell__DoFadeToWhite_d__16_System_Collections_IEnumerator_get_Current(Celeste_CS10_Farewell__DoFadeToWhite_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Farewell__DoFadeToWhite_d__16_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS10_Farewell__DoFadeToWhite_d__16_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_Farewell__DoFadeToWhite_d__16, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS10_Farewell__DoFadeToWhite_d__16_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS10_Farewell__DoFadeToWhite_d__16_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_Farewell__DoFadeToWhite_d__16, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_Farewell__DoFadeToWhite_d__16_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS10_Farewell__DoFadeToWhite_d__16_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS10_Farewell__DoFadeToWhite_d__16_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS10_Farewell__DoFadeToWhite_d__16_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_Farewell__DoFadeToWhite_d__16, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_Farewell__DoFadeToWhite_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS10_Farewell__DoFadeToWhite_d__16, "Celeste.CS10_Farewell+<DoFadeToWhite>d__16", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS10_Farewell__DoFadeToWhite_d__16), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_Farewell__DoFadeToWhite_d__16, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_Farewell__DoFadeToWhite_d__16, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_Farewell__DoFadeToWhite_d__16, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_Farewell__DoFadeToWhite_d__16, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_Farewell__DoFadeToWhite_d__16, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS10_Farewell

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_Farewell.<FadeToWhite>d__15

extern /* public sealed */ void Celeste_CS10_Farewell__FadeToWhite_d__15__ctor__System_Int32(Celeste_CS10_Farewell__FadeToWhite_d__15* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_Farewell__FadeToWhite_d__15_System_IDisposable_Dispose(Celeste_CS10_Farewell__FadeToWhite_d__15* this__);
extern /* private sealed */ System_Object* Celeste_CS10_Farewell__FadeToWhite_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_Farewell__FadeToWhite_d__15* this__);
extern /* private sealed */ void Celeste_CS10_Farewell__FadeToWhite_d__15_System_Collections_IEnumerator_Reset(Celeste_CS10_Farewell__FadeToWhite_d__15* this__);
extern /* private sealed */ System_Object* Celeste_CS10_Farewell__FadeToWhite_d__15_System_Collections_IEnumerator_get_Current(Celeste_CS10_Farewell__FadeToWhite_d__15* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS10_Farewell.<FadeToWhite>d__15

///////////////////////////////////////
// [3] Celeste.CS10_Farewell.<FadeToWhite>d__15..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Farewell__FadeToWhite_d__15__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Farewell__FadeToWhite_d__15* stack0_0__;
} Celeste_CS10_Farewell__FadeToWhite_d__15__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_Farewell__FadeToWhite_d__15__ctor__System_Int32(Celeste_CS10_Farewell__FadeToWhite_d__15* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Farewell__FadeToWhite_d__15__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS10_Farewell.<FadeToWhite>d__15.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS10_Farewell__FadeToWhite_d__15_System_IDisposable_Dispose(Celeste_CS10_Farewell__FadeToWhite_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS10_Farewell.<FadeToWhite>d__15.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Farewell__FadeToWhite_d__15_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Farewell* local1__;
    Celeste_CS10_Farewell__FadeToWhite_d__15* stack0_0__;
    Celeste_CS10_Farewell* stack0_2__;
    Celeste_CS10_Farewell* stack1_1__;
    System_Collections_IEnumerator* stack1_2__;
    Monocle_Coroutine* stack1_3__;
} Celeste_CS10_Farewell__FadeToWhite_d__15_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS10_Farewell__FadeToWhite_d__15_MoveNext(Celeste_CS10_Farewell__FadeToWhite_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Farewell__FadeToWhite_d__15_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if (stack0_1__ == 0) goto IL_0013;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0013:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = Celeste_CS10_Farewell_DoFadeToWhite(frame__.stack1_1__);
    stack2_0__ = 1;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_3__, frame__.stack1_2__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_3__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_Farewell.<FadeToWhite>d__15.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Farewell__FadeToWhite_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Farewell__FadeToWhite_d__15* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_Farewell__FadeToWhite_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_Farewell__FadeToWhite_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_Farewell__FadeToWhite_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Farewell__FadeToWhite_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_Farewell.<FadeToWhite>d__15.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Farewell__FadeToWhite_d__15_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS10_Farewell__FadeToWhite_d__15_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_Farewell__FadeToWhite_d__15_System_Collections_IEnumerator_Reset(Celeste_CS10_Farewell__FadeToWhite_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Farewell__FadeToWhite_d__15_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS10_Farewell.<FadeToWhite>d__15.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Farewell__FadeToWhite_d__15_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Farewell__FadeToWhite_d__15* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_Farewell__FadeToWhite_d__15_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_Farewell__FadeToWhite_d__15_System_Collections_IEnumerator_get_Current(Celeste_CS10_Farewell__FadeToWhite_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Farewell__FadeToWhite_d__15_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS10_Farewell__FadeToWhite_d__15_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_Farewell__FadeToWhite_d__15, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS10_Farewell__FadeToWhite_d__15_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS10_Farewell__FadeToWhite_d__15_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_Farewell__FadeToWhite_d__15, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_Farewell__FadeToWhite_d__15_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS10_Farewell__FadeToWhite_d__15_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS10_Farewell__FadeToWhite_d__15_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS10_Farewell__FadeToWhite_d__15_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_Farewell__FadeToWhite_d__15, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_Farewell__FadeToWhite_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS10_Farewell__FadeToWhite_d__15, "Celeste.CS10_Farewell+<FadeToWhite>d__15", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS10_Farewell__FadeToWhite_d__15), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_Farewell__FadeToWhite_d__15, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_Farewell__FadeToWhite_d__15, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_Farewell__FadeToWhite_d__15, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_Farewell__FadeToWhite_d__15, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_Farewell__FadeToWhite_d__15, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS10_Farewell

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_Farewell.<GrannyDisappear>d__14

extern /* public sealed */ void Celeste_CS10_Farewell__GrannyDisappear_d__14__ctor__System_Int32(Celeste_CS10_Farewell__GrannyDisappear_d__14* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_Farewell__GrannyDisappear_d__14_System_IDisposable_Dispose(Celeste_CS10_Farewell__GrannyDisappear_d__14* this__);
extern /* private sealed */ System_Object* Celeste_CS10_Farewell__GrannyDisappear_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_Farewell__GrannyDisappear_d__14* this__);
extern /* private sealed */ void Celeste_CS10_Farewell__GrannyDisappear_d__14_System_Collections_IEnumerator_Reset(Celeste_CS10_Farewell__GrannyDisappear_d__14* this__);
extern /* private sealed */ System_Object* Celeste_CS10_Farewell__GrannyDisappear_d__14_System_Collections_IEnumerator_get_Current(Celeste_CS10_Farewell__GrannyDisappear_d__14* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS10_Farewell.<GrannyDisappear>d__14

///////////////////////////////////////
// [3] Celeste.CS10_Farewell.<GrannyDisappear>d__14..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Farewell__GrannyDisappear_d__14__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Farewell__GrannyDisappear_d__14* stack0_0__;
} Celeste_CS10_Farewell__GrannyDisappear_d__14__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_Farewell__GrannyDisappear_d__14__ctor__System_Int32(Celeste_CS10_Farewell__GrannyDisappear_d__14* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Farewell__GrannyDisappear_d__14__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS10_Farewell.<GrannyDisappear>d__14.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS10_Farewell__GrannyDisappear_d__14_System_IDisposable_Dispose(Celeste_CS10_Farewell__GrannyDisappear_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS10_Farewell.<GrannyDisappear>d__14.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Farewell__GrannyDisappear_d__14_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Farewell* local1__;
    Monocle_MTexture* frame;
    Celeste_CS10_Farewell__GrannyDisappear_d__14* stack0_0__;
    Celeste_CS10_Farewell* stack0_2__;
    System_String* stack0_3__;
    Celeste_NPC* stack0_4__;
    Monocle_Sprite* stack0_5__;
    Monocle_MTexture* stack0_6__;
    Celeste_Level* stack0_7__;
    Celeste_CS10_Farewell* stack1_2__;
    Celeste_Player* stack1_3__;
    System_Collections_IEnumerator* stack1_4__;
    Monocle_Coroutine* stack1_5__;
    il2c_boxedtype(System_Single)* stack1_6__;
    System_String* stack1_7__;
    FMOD_Studio_EventInstance* stack1_8__;
    Celeste_NPC* stack1_9__;
    Monocle_Sprite* stack1_10__;
    Celeste_DisperseImage* stack1_12__;
    il2c_boxedtype(System_Single)* stack1_14__;
    Celeste_CS10_Farewell* stack2_0__;
    Celeste_Player* stack2_1__;
    Celeste_NPC* stack2_4__;
    Monocle_Sprite* stack2_6__;
    Celeste_CS10_Farewell* stack3_2__;
    Celeste_NPC* stack3_3__;
    Monocle_Sprite* stack3_4__;
    Celeste_CS10_Farewell* stack4_1__;
    Celeste_NPC* stack4_2__;
    Monocle_Sprite* stack4_3__;
    Monocle_MTexture* stack5_1__;
} Celeste_CS10_Farewell__GrannyDisappear_d__14_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS10_Farewell__GrannyDisappear_d__14_MoveNext(Celeste_CS10_Farewell__GrannyDisappear_d__14* this__)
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
    Microsoft_Xna_Framework_Vector2 stack1_11__;
    untyped_ptr stack1_13__;
    float stack2_2__;
    int32_t stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack2_5__;
    int32_t stack3_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_5__;
    float stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack4_4__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Farewell__GrannyDisappear_d__14_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 31 };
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_0081;
    if ((uint32_t)stack0_1__ == 2u) goto IL_012f;
    if ((uint32_t)stack0_1__ == 3u) goto IL_015b;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0026:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_3__ = Scan_string1136__;
    stack1_1__ = 1.0f;
    Celeste_Audio_SetMusicParam__System_String_System_Single(frame__.stack0_3__, stack1_1__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.stack1_2__->player;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_1__ = frame__.stack2_0__->player;
    stack2_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_1__);
    stack2_3__ = (int32_t)stack2_2__;
    stack3_0__ = 8;
    stack2_3__ = stack2_3__ + stack3_0__;
    stack3_0__ = 0;
    stack4_0__ = 0.4f;
    stack5_0__ = 0;
    frame__.stack1_4__ = Celeste_Player_DummyWalkToExact__System_Int32_System_Boolean_System_Single_System_Boolean(frame__.stack1_3__, stack2_3__, (bool)stack3_0__, stack4_0__, (bool)stack5_0__);
    stack2_3__ = 1;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_5__, frame__.stack1_4__, (bool)stack2_3__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.1f;
    frame__.stack1_6__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0081:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_7__ = Scan_string1709__;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_4__ = frame__.stack2_0__->granny;
    stack2_5__ = frame__.stack2_4__->Position;
    frame__.stack1_8__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack1_7__, stack2_5__);
    frame__.stack0_2__->dissipate = frame__.stack1_8__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->granny;
    frame__.stack0_5__ = frame__.stack0_4__->Sprite;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_9__ = frame__.stack1_2__->granny;
    frame__.stack1_10__ = frame__.stack1_9__->Sprite;
    frame__.stack1_7__ = Monocle_Sprite_get_CurrentAnimationID(frame__.stack1_10__);
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_4__ = frame__.stack2_0__->granny;
    frame__.stack2_6__ = frame__.stack2_4__->Sprite;
    stack2_3__ = Monocle_Sprite_get_CurrentAnimationFrame(frame__.stack2_6__);
    frame__.stack0_6__ = Monocle_Sprite_GetFrame__System_String_System_Int32(frame__.stack0_5__, frame__.stack1_7__, stack2_3__);
    frame__.frame = frame__.stack0_6__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->Level;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_9__ = frame__.stack1_2__->granny;
    stack1_11__ = frame__.stack1_9__->Position;
    stack2_2__ = 1.0f;
    stack3_1__ = -0.1f;
    memset(&stack2_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_5__, stack2_2__, stack3_1__);
    frame__.stack3_2__ = frame__.local1__;
    frame__.stack3_3__ = frame__.stack3_2__->granny;
    frame__.stack3_4__ = frame__.stack3_3__->Sprite;
    stack3_5__ = frame__.stack3_4__->Origin;
    frame__.stack4_1__ = frame__.local1__;
    frame__.stack4_2__ = frame__.stack4_1__->granny;
    frame__.stack4_3__ = frame__.stack4_2__->Sprite;
    stack4_4__ = frame__.stack4_3__->Scale;
    frame__.stack5_1__ = frame__.frame;
    frame__.stack1_12__ = il2c_get_uninitialized_object(Celeste_DisperseImage);
    Celeste_DisperseImage__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Monocle_MTexture(frame__.stack1_12__, stack1_11__, stack2_5__, stack3_5__, stack4_4__, frame__.stack5_1__);
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_7__, (Monocle_Entity*)frame__.stack1_12__);
    frame__.stack0_0__ = this__;
    stack1_13__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_13__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_012f:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->granny;
    stack1_0__ = 0;
    frame__.stack0_4__->Visible = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 3.5f;
    frame__.stack1_14__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_14__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_015b:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_Farewell.<GrannyDisappear>d__14.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Farewell__GrannyDisappear_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Farewell__GrannyDisappear_d__14* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_Farewell__GrannyDisappear_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_Farewell__GrannyDisappear_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_Farewell__GrannyDisappear_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Farewell__GrannyDisappear_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_Farewell.<GrannyDisappear>d__14.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Farewell__GrannyDisappear_d__14_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS10_Farewell__GrannyDisappear_d__14_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_Farewell__GrannyDisappear_d__14_System_Collections_IEnumerator_Reset(Celeste_CS10_Farewell__GrannyDisappear_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Farewell__GrannyDisappear_d__14_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS10_Farewell.<GrannyDisappear>d__14.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Farewell__GrannyDisappear_d__14_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Farewell__GrannyDisappear_d__14* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_Farewell__GrannyDisappear_d__14_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_Farewell__GrannyDisappear_d__14_System_Collections_IEnumerator_get_Current(Celeste_CS10_Farewell__GrannyDisappear_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Farewell__GrannyDisappear_d__14_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS10_Farewell__GrannyDisappear_d__14_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_Farewell__GrannyDisappear_d__14, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS10_Farewell__GrannyDisappear_d__14_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS10_Farewell__GrannyDisappear_d__14_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_Farewell__GrannyDisappear_d__14, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_Farewell__GrannyDisappear_d__14_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS10_Farewell__GrannyDisappear_d__14_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS10_Farewell__GrannyDisappear_d__14_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS10_Farewell__GrannyDisappear_d__14_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_Farewell__GrannyDisappear_d__14, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_Farewell__GrannyDisappear_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS10_Farewell__GrannyDisappear_d__14, "Celeste.CS10_Farewell+<GrannyDisappear>d__14", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS10_Farewell__GrannyDisappear_d__14), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_Farewell__GrannyDisappear_d__14, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_Farewell__GrannyDisappear_d__14, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_Farewell__GrannyDisappear_d__14, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_Farewell__GrannyDisappear_d__14, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_Farewell__GrannyDisappear_d__14, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS10_Farewell

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_Farewell.<Laugh>d__11

extern /* public sealed */ void Celeste_CS10_Farewell__Laugh_d__11__ctor__System_Int32(Celeste_CS10_Farewell__Laugh_d__11* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_Farewell__Laugh_d__11_System_IDisposable_Dispose(Celeste_CS10_Farewell__Laugh_d__11* this__);
extern /* private sealed */ System_Object* Celeste_CS10_Farewell__Laugh_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_Farewell__Laugh_d__11* this__);
extern /* private sealed */ void Celeste_CS10_Farewell__Laugh_d__11_System_Collections_IEnumerator_Reset(Celeste_CS10_Farewell__Laugh_d__11* this__);
extern /* private sealed */ System_Object* Celeste_CS10_Farewell__Laugh_d__11_System_Collections_IEnumerator_get_Current(Celeste_CS10_Farewell__Laugh_d__11* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS10_Farewell.<Laugh>d__11

///////////////////////////////////////
// [3] Celeste.CS10_Farewell.<Laugh>d__11..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Farewell__Laugh_d__11__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Farewell__Laugh_d__11* stack0_0__;
} Celeste_CS10_Farewell__Laugh_d__11__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_Farewell__Laugh_d__11__ctor__System_Int32(Celeste_CS10_Farewell__Laugh_d__11* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Farewell__Laugh_d__11__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS10_Farewell.<Laugh>d__11.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS10_Farewell__Laugh_d__11_System_IDisposable_Dispose(Celeste_CS10_Farewell__Laugh_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS10_Farewell.<Laugh>d__11.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Farewell__Laugh_d__11_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Farewell* local1__;
    Celeste_CS10_Farewell__Laugh_d__11* stack0_0__;
    Celeste_CS10_Farewell* stack0_2__;
    Celeste_NPC* stack0_3__;
    Monocle_Sprite* stack0_4__;
    System_String* stack1_1__;
} Celeste_CS10_Farewell__Laugh_d__11_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS10_Farewell__Laugh_d__11_MoveNext(Celeste_CS10_Farewell__Laugh_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Farewell__Laugh_d__11_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if (stack0_1__ == 0) goto IL_0013;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0013:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->granny;
    frame__.stack0_4__ = frame__.stack0_3__->Sprite;
    frame__.stack1_1__ = Scan_string1153__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_4__, frame__.stack1_1__, (bool)stack2_0__, (bool)stack3_0__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_Farewell.<Laugh>d__11.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Farewell__Laugh_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Farewell__Laugh_d__11* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_Farewell__Laugh_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_Farewell__Laugh_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_Farewell__Laugh_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Farewell__Laugh_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_Farewell.<Laugh>d__11.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Farewell__Laugh_d__11_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS10_Farewell__Laugh_d__11_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_Farewell__Laugh_d__11_System_Collections_IEnumerator_Reset(Celeste_CS10_Farewell__Laugh_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Farewell__Laugh_d__11_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS10_Farewell.<Laugh>d__11.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Farewell__Laugh_d__11_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Farewell__Laugh_d__11* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_Farewell__Laugh_d__11_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_Farewell__Laugh_d__11_System_Collections_IEnumerator_get_Current(Celeste_CS10_Farewell__Laugh_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Farewell__Laugh_d__11_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS10_Farewell__Laugh_d__11_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_Farewell__Laugh_d__11, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS10_Farewell__Laugh_d__11_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS10_Farewell__Laugh_d__11_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_Farewell__Laugh_d__11, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_Farewell__Laugh_d__11_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS10_Farewell__Laugh_d__11_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS10_Farewell__Laugh_d__11_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS10_Farewell__Laugh_d__11_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_Farewell__Laugh_d__11, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_Farewell__Laugh_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS10_Farewell__Laugh_d__11, "Celeste.CS10_Farewell+<Laugh>d__11", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS10_Farewell__Laugh_d__11), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_Farewell__Laugh_d__11, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_Farewell__Laugh_d__11, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_Farewell__Laugh_d__11, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_Farewell__Laugh_d__11, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_Farewell__Laugh_d__11, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS10_Farewell

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_Farewell.<StepForward>d__13

extern /* public sealed */ void Celeste_CS10_Farewell__StepForward_d__13__ctor__System_Int32(Celeste_CS10_Farewell__StepForward_d__13* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_Farewell__StepForward_d__13_System_IDisposable_Dispose(Celeste_CS10_Farewell__StepForward_d__13* this__);
extern /* private sealed */ System_Object* Celeste_CS10_Farewell__StepForward_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_Farewell__StepForward_d__13* this__);
extern /* private sealed */ void Celeste_CS10_Farewell__StepForward_d__13_System_Collections_IEnumerator_Reset(Celeste_CS10_Farewell__StepForward_d__13* this__);
extern /* private sealed */ System_Object* Celeste_CS10_Farewell__StepForward_d__13_System_Collections_IEnumerator_get_Current(Celeste_CS10_Farewell__StepForward_d__13* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS10_Farewell.<StepForward>d__13

///////////////////////////////////////
// [3] Celeste.CS10_Farewell.<StepForward>d__13..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Farewell__StepForward_d__13__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Farewell__StepForward_d__13* stack0_0__;
} Celeste_CS10_Farewell__StepForward_d__13__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_Farewell__StepForward_d__13__ctor__System_Int32(Celeste_CS10_Farewell__StepForward_d__13* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Farewell__StepForward_d__13__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS10_Farewell.<StepForward>d__13.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS10_Farewell__StepForward_d__13_System_IDisposable_Dispose(Celeste_CS10_Farewell__StepForward_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS10_Farewell.<StepForward>d__13.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Farewell__StepForward_d__13_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Farewell* local1__;
    Celeste_CS10_Farewell__StepForward_d__13* stack0_0__;
    Celeste_CS10_Farewell* stack0_2__;
    Celeste_CS10_Farewell* stack1_1__;
    Celeste_Player* stack1_2__;
    System_Collections_IEnumerator* stack1_3__;
    Celeste_CS10_Farewell* stack2_0__;
    Celeste_Player* stack2_1__;
} Celeste_CS10_Farewell__StepForward_d__13_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS10_Farewell__StepForward_d__13_MoveNext(Celeste_CS10_Farewell__StepForward_d__13* this__)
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
    int32_t stack2_3__;
    int32_t stack3_0__;
    float stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Farewell__StepForward_d__13_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if (stack0_1__ == stack1_0__) goto IL_004d;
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
    stack2_3__ = (int32_t)stack2_2__;
    stack3_0__ = 8;
    stack2_3__ = stack2_3__ + stack3_0__;
    stack3_0__ = 0;
    stack4_0__ = 0.4f;
    stack5_0__ = 0;
    frame__.stack1_3__ = Celeste_Player_DummyWalkToExact__System_Int32_System_Boolean_System_Single_System_Boolean(frame__.stack1_2__, stack2_3__, (bool)stack3_0__, stack4_0__, (bool)stack5_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_004d:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_Farewell.<StepForward>d__13.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Farewell__StepForward_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Farewell__StepForward_d__13* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_Farewell__StepForward_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_Farewell__StepForward_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_Farewell__StepForward_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Farewell__StepForward_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_Farewell.<StepForward>d__13.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Farewell__StepForward_d__13_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS10_Farewell__StepForward_d__13_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_Farewell__StepForward_d__13_System_Collections_IEnumerator_Reset(Celeste_CS10_Farewell__StepForward_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Farewell__StepForward_d__13_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS10_Farewell.<StepForward>d__13.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Farewell__StepForward_d__13_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Farewell__StepForward_d__13* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_Farewell__StepForward_d__13_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_Farewell__StepForward_d__13_System_Collections_IEnumerator_get_Current(Celeste_CS10_Farewell__StepForward_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Farewell__StepForward_d__13_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS10_Farewell__StepForward_d__13_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_Farewell__StepForward_d__13, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS10_Farewell__StepForward_d__13_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS10_Farewell__StepForward_d__13_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_Farewell__StepForward_d__13, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_Farewell__StepForward_d__13_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS10_Farewell__StepForward_d__13_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS10_Farewell__StepForward_d__13_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS10_Farewell__StepForward_d__13_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_Farewell__StepForward_d__13, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_Farewell__StepForward_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS10_Farewell__StepForward_d__13, "Celeste.CS10_Farewell+<StepForward>d__13", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS10_Farewell__StepForward_d__13), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_Farewell__StepForward_d__13, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_Farewell__StepForward_d__13, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_Farewell__StepForward_d__13, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_Farewell__StepForward_d__13, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_Farewell__StepForward_d__13, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS10_Farewell

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_Farewell.<StopLaughing>d__12

extern /* public sealed */ void Celeste_CS10_Farewell__StopLaughing_d__12__ctor__System_Int32(Celeste_CS10_Farewell__StopLaughing_d__12* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_Farewell__StopLaughing_d__12_System_IDisposable_Dispose(Celeste_CS10_Farewell__StopLaughing_d__12* this__);
extern /* private sealed */ System_Object* Celeste_CS10_Farewell__StopLaughing_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_Farewell__StopLaughing_d__12* this__);
extern /* private sealed */ void Celeste_CS10_Farewell__StopLaughing_d__12_System_Collections_IEnumerator_Reset(Celeste_CS10_Farewell__StopLaughing_d__12* this__);
extern /* private sealed */ System_Object* Celeste_CS10_Farewell__StopLaughing_d__12_System_Collections_IEnumerator_get_Current(Celeste_CS10_Farewell__StopLaughing_d__12* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS10_Farewell.<StopLaughing>d__12

///////////////////////////////////////
// [3] Celeste.CS10_Farewell.<StopLaughing>d__12..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Farewell__StopLaughing_d__12__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Farewell__StopLaughing_d__12* stack0_0__;
} Celeste_CS10_Farewell__StopLaughing_d__12__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_Farewell__StopLaughing_d__12__ctor__System_Int32(Celeste_CS10_Farewell__StopLaughing_d__12* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Farewell__StopLaughing_d__12__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS10_Farewell.<StopLaughing>d__12.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS10_Farewell__StopLaughing_d__12_System_IDisposable_Dispose(Celeste_CS10_Farewell__StopLaughing_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS10_Farewell.<StopLaughing>d__12.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Farewell__StopLaughing_d__12_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Farewell* local1__;
    Celeste_CS10_Farewell__StopLaughing_d__12* stack0_0__;
    Celeste_CS10_Farewell* stack0_2__;
    Celeste_NPC* stack0_3__;
    Monocle_Sprite* stack0_4__;
    System_String* stack1_1__;
} Celeste_CS10_Farewell__StopLaughing_d__12_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS10_Farewell__StopLaughing_d__12_MoveNext(Celeste_CS10_Farewell__StopLaughing_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Farewell__StopLaughing_d__12_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if (stack0_1__ == 0) goto IL_0013;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0013:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->granny;
    frame__.stack0_4__ = frame__.stack0_3__->Sprite;
    frame__.stack1_1__ = Scan_string776__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_4__, frame__.stack1_1__, (bool)stack2_0__, (bool)stack3_0__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_Farewell.<StopLaughing>d__12.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Farewell__StopLaughing_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Farewell__StopLaughing_d__12* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_Farewell__StopLaughing_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_Farewell__StopLaughing_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_Farewell__StopLaughing_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Farewell__StopLaughing_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_Farewell.<StopLaughing>d__12.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Farewell__StopLaughing_d__12_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS10_Farewell__StopLaughing_d__12_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_Farewell__StopLaughing_d__12_System_Collections_IEnumerator_Reset(Celeste_CS10_Farewell__StopLaughing_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Farewell__StopLaughing_d__12_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS10_Farewell.<StopLaughing>d__12.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Farewell__StopLaughing_d__12_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Farewell__StopLaughing_d__12* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_Farewell__StopLaughing_d__12_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_Farewell__StopLaughing_d__12_System_Collections_IEnumerator_get_Current(Celeste_CS10_Farewell__StopLaughing_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Farewell__StopLaughing_d__12_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS10_Farewell__StopLaughing_d__12_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_Farewell__StopLaughing_d__12, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS10_Farewell__StopLaughing_d__12_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS10_Farewell__StopLaughing_d__12_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_Farewell__StopLaughing_d__12, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_Farewell__StopLaughing_d__12_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS10_Farewell__StopLaughing_d__12_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS10_Farewell__StopLaughing_d__12_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS10_Farewell__StopLaughing_d__12_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_Farewell__StopLaughing_d__12, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_Farewell__StopLaughing_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS10_Farewell__StopLaughing_d__12, "Celeste.CS10_Farewell+<StopLaughing>d__12", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS10_Farewell__StopLaughing_d__12), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_Farewell__StopLaughing_d__12, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_Farewell__StopLaughing_d__12, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_Farewell__StopLaughing_d__12, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_Farewell__StopLaughing_d__12, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_Farewell__StopLaughing_d__12, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS10_Farewell

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_Farewell.<WaitForGranny>d__10

extern /* public sealed */ void Celeste_CS10_Farewell__WaitForGranny_d__10__ctor__System_Int32(Celeste_CS10_Farewell__WaitForGranny_d__10* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_Farewell__WaitForGranny_d__10_System_IDisposable_Dispose(Celeste_CS10_Farewell__WaitForGranny_d__10* this__);
extern /* private sealed */ System_Object* Celeste_CS10_Farewell__WaitForGranny_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_Farewell__WaitForGranny_d__10* this__);
extern /* private sealed */ void Celeste_CS10_Farewell__WaitForGranny_d__10_System_Collections_IEnumerator_Reset(Celeste_CS10_Farewell__WaitForGranny_d__10* this__);
extern /* private sealed */ System_Object* Celeste_CS10_Farewell__WaitForGranny_d__10_System_Collections_IEnumerator_get_Current(Celeste_CS10_Farewell__WaitForGranny_d__10* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS10_Farewell.<WaitForGranny>d__10

///////////////////////////////////////
// [3] Celeste.CS10_Farewell.<WaitForGranny>d__10..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Farewell__WaitForGranny_d__10__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Farewell__WaitForGranny_d__10* stack0_0__;
} Celeste_CS10_Farewell__WaitForGranny_d__10__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_Farewell__WaitForGranny_d__10__ctor__System_Int32(Celeste_CS10_Farewell__WaitForGranny_d__10* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Farewell__WaitForGranny_d__10__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS10_Farewell.<WaitForGranny>d__10.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS10_Farewell__WaitForGranny_d__10_System_IDisposable_Dispose(Celeste_CS10_Farewell__WaitForGranny_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS10_Farewell.<WaitForGranny>d__10.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Farewell__WaitForGranny_d__10_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Farewell* local1__;
    Celeste_CS10_Farewell__WaitForGranny_d__10* stack0_0__;
    Celeste_CS10_Farewell* stack0_2__;
    Monocle_Coroutine* stack0_3__;
} Celeste_CS10_Farewell__WaitForGranny_d__10_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS10_Farewell__WaitForGranny_d__10_MoveNext(Celeste_CS10_Farewell__WaitForGranny_d__10* this__)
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
    untyped_ptr stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Farewell__WaitForGranny_d__10_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if (stack0_1__ == 0) goto IL_0017;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_0030;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_0037;
IL_0020:
    frame__.stack0_0__ = this__;
    stack1_1__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0030:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0037:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->grannyWalk;
    if (frame__.stack0_3__ == NULL) goto IL_004c;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->grannyWalk;
    stack0_4__ = Monocle_Coroutine_get_Finished(frame__.stack0_3__);
    if (stack0_4__ == false) goto IL_0020;
IL_004c:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_Farewell.<WaitForGranny>d__10.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Farewell__WaitForGranny_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Farewell__WaitForGranny_d__10* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_Farewell__WaitForGranny_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_Farewell__WaitForGranny_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_Farewell__WaitForGranny_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Farewell__WaitForGranny_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_Farewell.<WaitForGranny>d__10.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Farewell__WaitForGranny_d__10_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS10_Farewell__WaitForGranny_d__10_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_Farewell__WaitForGranny_d__10_System_Collections_IEnumerator_Reset(Celeste_CS10_Farewell__WaitForGranny_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Farewell__WaitForGranny_d__10_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS10_Farewell.<WaitForGranny>d__10.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Farewell__WaitForGranny_d__10_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Farewell__WaitForGranny_d__10* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_Farewell__WaitForGranny_d__10_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_Farewell__WaitForGranny_d__10_System_Collections_IEnumerator_get_Current(Celeste_CS10_Farewell__WaitForGranny_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Farewell__WaitForGranny_d__10_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS10_Farewell__WaitForGranny_d__10_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_Farewell__WaitForGranny_d__10, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS10_Farewell__WaitForGranny_d__10_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS10_Farewell__WaitForGranny_d__10_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_Farewell__WaitForGranny_d__10, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_Farewell__WaitForGranny_d__10_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS10_Farewell__WaitForGranny_d__10_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS10_Farewell__WaitForGranny_d__10_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS10_Farewell__WaitForGranny_d__10_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_Farewell__WaitForGranny_d__10, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_Farewell__WaitForGranny_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS10_Farewell__WaitForGranny_d__10, "Celeste.CS10_Farewell+<WaitForGranny>d__10", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS10_Farewell__WaitForGranny_d__10), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_Farewell__WaitForGranny_d__10, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_Farewell__WaitForGranny_d__10, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_Farewell__WaitForGranny_d__10, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_Farewell__WaitForGranny_d__10, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_Farewell__WaitForGranny_d__10, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
