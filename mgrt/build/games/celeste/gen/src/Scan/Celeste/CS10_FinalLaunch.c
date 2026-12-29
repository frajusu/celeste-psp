// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS10_FinalLaunch

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_FinalLaunch

extern /* private */ System_Collections_IEnumerator* Celeste_CS10_FinalLaunch_Cutscene(Celeste_CS10_FinalLaunch* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_FinalLaunch_WaveCamera(Celeste_CS10_FinalLaunch* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_FinalLaunch_BirdRoutine__System_Single(Celeste_CS10_FinalLaunch* this__, float delay);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS10_FinalLaunch

///////////////////////////////////////
// [3] Celeste.CS10_FinalLaunch..ctor(Celeste.Player,Celeste.BadelineBoost,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_FinalLaunch__ctor__Celeste_Player_Celeste_BadelineBoost_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_FinalLaunch* stack0_0__;
    Celeste_Player* stack1_1__;
    Celeste_BadelineBoost* stack1_2__;
} Celeste_CS10_FinalLaunch__ctor__Celeste_Player_Celeste_BadelineBoost_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_FinalLaunch__ctor__Celeste_Player_Celeste_BadelineBoost_System_Boolean(Celeste_CS10_FinalLaunch* this__, Celeste_Player* player, Celeste_BadelineBoost* boost, bool sayDialog)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    bool stack1_3__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_FinalLaunch__ctor__Celeste_Player_Celeste_BadelineBoost_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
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
    frame__.stack1_2__ = boost;
    frame__.stack0_0__->boost = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = sayDialog;
    frame__.stack0_0__->sayDialog = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 10010;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS10_FinalLaunch.OnBegin(Celeste.Level)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_CS10_FinalLaunch_OnBegin__Celeste_Level_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_FinalLaunch_OnBegin__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Strawberry* local1__;
    Celeste_CS10_FinalLaunch* stack0_3__;
    Celeste_Player* stack0_4__;
    Celeste_Leader* stack0_5__;
    System_Collections_Generic_List_Follower_* stack0_6__;
    Celeste_Follower* stack0_9__;
    Monocle_Entity* stack0_10__;
    Celeste_Strawberry* stack0_11__;
    Celeste_CS10_FinalLaunch* stack1_1__;
    System_Collections_IEnumerator* stack1_2__;
    Monocle_Coroutine* stack1_3__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Follower__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_7___type__;
    const System_Collections_Generic_List_Follower__Enumerator* stack0_7___value_ptr__;
} Celeste_CS10_FinalLaunch_OnBegin__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_FinalLaunch_OnBegin__Celeste_Level(Celeste_CS10_FinalLaunch* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Follower__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack0_0__;
    bool stack0_1__;
    Microsoft_Xna_Framework_Color stack0_2__;
    System_Collections_Generic_List_Follower__Enumerator stack0_7__;
    memset(&stack0_7__, 0, sizeof stack0_7__);
    System_Collections_Generic_List_Follower__Enumerator* stack0_8__;
    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_FinalLaunch_OnBegin__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 11, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Follower__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Follower__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_7___value_ptr__ = &stack0_7__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = NULL;
    stack1_0__ = 1;
    stack2_0__ = 1;
    stack0_1__ = Celeste_Audio_SetMusic__System_String_System_Boolean_System_Boolean((System_String*)stack0_0__, (bool)stack1_0__, (bool)stack2_0__);
    stack0_2__ = Microsoft_Xna_Framework_Color_get_White();
    *Celeste_ScreenWipe_WipeColor_REF__ = stack0_2__;
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->player;
    frame__.stack0_5__ = frame__.stack0_4__->Leader;
    frame__.stack0_6__ = frame__.stack0_5__->Followers;
    stack0_7__ = System_Collections_Generic_List_Follower__GetEnumerator(frame__.stack0_6__);
    local0__ = stack0_7__;
    il2c_try(nest0, Celeste_CS10_FinalLaunch_OnBegin__Celeste_Level_ExceptionFilter0__)
    {
        goto IL_0051;
    IL_002b:
        stack0_8__ = &local0__;
        frame__.stack0_9__ = System_Collections_Generic_List_Follower__Enumerator_get_Current(stack0_8__);
        frame__.stack0_10__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_9__);
        frame__.stack0_11__ = il2c_isinst(frame__.stack0_10__, Celeste_Strawberry);
        frame__.local1__ = frame__.stack0_11__;
        frame__.stack0_11__ = frame__.local1__;
        if (frame__.stack0_11__ == NULL) goto IL_0051;
        frame__.stack0_11__ = frame__.local1__;
        stack0_1__ = Celeste_Strawberry_get_Golden(frame__.stack0_11__);
        if (stack0_1__ == false) goto IL_0051;
        frame__.stack0_3__ = this__;
        stack1_0__ = 1;
        frame__.stack0_3__->hasGolden = (bool)stack1_0__;
        il2c_leave(nest0, 0);
    IL_0051:
        stack0_8__ = &local0__;
        stack0_1__ = System_Collections_Generic_List_Follower__Enumerator_MoveNext(stack0_8__);
        if (stack0_1__ != false) goto IL_002b;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_8__ = &local0__;
        System_Collections_Generic_List_Follower__Enumerator_Dispose(stack0_8__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_006a);
    }
    il2c_end_try(nest0);
IL_006a:
    frame__.stack0_3__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = Celeste_CS10_FinalLaunch_Cutscene(frame__.stack1_1__);
    stack2_0__ = 1;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_3__, frame__.stack1_2__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_3__, (Monocle_Component*)frame__.stack1_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS10_FinalLaunch.Cutscene()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_FinalLaunch_Cutscene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_FinalLaunch__Cutscene_d__14* stack0_1__;
    Celeste_CS10_FinalLaunch__Cutscene_d__14* stack1_0__;
    Celeste_CS10_FinalLaunch* stack2_0__;
} Celeste_CS10_FinalLaunch_Cutscene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS10_FinalLaunch_Cutscene(Celeste_CS10_FinalLaunch* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_FinalLaunch_Cutscene_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS10_FinalLaunch__Cutscene_d__14);
    Celeste_CS10_FinalLaunch__Cutscene_d__14__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS10_FinalLaunch__Cutscene_d__14, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS10_FinalLaunch.OnEnd(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_FinalLaunch_OnEnd__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_FinalLaunch___c__DisplayClass15_0* CS___8__locals0;
    Celeste_CS10_FinalLaunch___c__DisplayClass15_0* stack0_0__;
    Celeste_CS10_FinalLaunch* stack0_1__;
    Celeste_BadelineBoost* stack0_3__;
    FMOD_Studio_EventInstance* stack0_4__;
    Celeste_Player* stack0_6__;
    Monocle_StateMachine* stack0_7__;
    Celeste_Level* stack0_9__;
    Celeste_CS10_FinalLaunch* stack1_0__;
    Celeste_Level* stack1_1__;
    System_String* stack1_4__;
    Celeste_CS10_FinalLaunch___c__DisplayClass15_0* stack1_6__;
    System_Action* stack1_7__;
} Celeste_CS10_FinalLaunch_OnEnd__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_FinalLaunch_OnEnd__Celeste_Level(Celeste_CS10_FinalLaunch* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    FMOD_RESULT stack0_5__;
    float stack0_8__;
    untyped_ptr stack1_2__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    intptr_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_FinalLaunch_OnEnd__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_CS10_FinalLaunch___c__DisplayClass15_0);
    Celeste_CS10_FinalLaunch___c__DisplayClass15_0__ctor(frame__.stack0_0__);
    frame__.CS___8__locals0 = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = this__;
    frame__.stack0_0__->__4__this = frame__.stack1_0__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_1__ = level;
    frame__.stack0_0__->level = frame__.stack1_1__;
    frame__.stack0_1__ = this__;
    stack0_2__ = frame__.stack0_1__->WasSkipped;
    if (stack0_2__ == false) goto IL_005a;
    frame__.stack0_1__ = this__;
    frame__.stack0_3__ = frame__.stack0_1__->boost;
    if (frame__.stack0_3__ == NULL) goto IL_005a;
    frame__.stack0_1__ = this__;
    frame__.stack0_3__ = frame__.stack0_1__->boost;
    frame__.stack0_4__ = frame__.stack0_3__->Ch9FinalBoostSfx;
    stack1_2__ = NULL;
    stack0_2__ = FMOD_Studio_HandleBase_op_Inequality__FMOD_Studio_HandleBase_FMOD_Studio_HandleBase((FMOD_Studio_HandleBase*)frame__.stack0_4__, (FMOD_Studio_HandleBase*)stack1_2__);
    if (stack0_2__ == false) goto IL_005a;
    frame__.stack0_1__ = this__;
    frame__.stack0_3__ = frame__.stack0_1__->boost;
    frame__.stack0_4__ = frame__.stack0_3__->Ch9FinalBoostSfx;
    stack1_3__ = 0;
    stack0_5__ = FMOD_Studio_EventInstance_stop__FMOD_Studio_STOP_MODE(frame__.stack0_4__, (FMOD_Studio_STOP_MODE)stack1_3__);
    frame__.stack0_1__ = this__;
    frame__.stack0_3__ = frame__.stack0_1__->boost;
    frame__.stack0_4__ = frame__.stack0_3__->Ch9FinalBoostSfx;
    stack0_5__ = FMOD_Studio_EventInstance_release(frame__.stack0_4__);
IL_005a:
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_4__ = Scan_string1710__;
    frame__.stack0_0__->nextLevelName = frame__.stack1_4__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    stack1_3__ = 0;
    frame__.stack0_0__->nextLevelIntro = (Celeste_Player_IntroTypes)stack1_3__;
    frame__.stack0_1__ = this__;
    stack0_2__ = frame__.stack0_1__->hasGolden;
    if (stack0_2__ == false) goto IL_0086;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_4__ = Scan_string1711__;
    frame__.stack0_0__->nextLevelName = frame__.stack1_4__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    stack1_3__ = 4;
    frame__.stack0_0__->nextLevelIntro = (Celeste_Player_IntroTypes)stack1_3__;
IL_0086:
    frame__.stack0_1__ = this__;
    frame__.stack0_6__ = frame__.stack0_1__->player;
    stack1_3__ = 1;
    frame__.stack0_6__->Active = (bool)stack1_3__;
    frame__.stack0_1__ = this__;
    frame__.stack0_6__ = frame__.stack0_1__->player;
    stack1_5__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_6__->Speed = stack1_5__;
    frame__.stack0_1__ = this__;
    frame__.stack0_6__ = frame__.stack0_1__->player;
    stack1_3__ = 1;
    frame__.stack0_6__->EnforceLevelBounds = (bool)stack1_3__;
    frame__.stack0_1__ = this__;
    frame__.stack0_6__ = frame__.stack0_1__->player;
    frame__.stack0_7__ = frame__.stack0_6__->StateMachine;
    stack1_3__ = 0;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_7__, stack1_3__);
    frame__.stack0_1__ = this__;
    frame__.stack0_6__ = frame__.stack0_1__->player;
    stack1_3__ = 1;
    frame__.stack0_6__->DummyFriction = (bool)stack1_3__;
    frame__.stack0_1__ = this__;
    frame__.stack0_6__ = frame__.stack0_1__->player;
    stack1_3__ = 1;
    frame__.stack0_6__->DummyGravity = (bool)stack1_3__;
    frame__.stack0_1__ = this__;
    frame__.stack0_6__ = frame__.stack0_1__->player;
    stack1_3__ = 1;
    frame__.stack0_6__->DummyAutoAnimate = (bool)stack1_3__;
    frame__.stack0_1__ = this__;
    frame__.stack0_6__ = frame__.stack0_1__->player;
    stack1_3__ = 0;
    frame__.stack0_6__->ForceCameraUpdate = (bool)stack1_3__;
    stack0_8__ = 1.0f;
    *Monocle_Engine_TimeRate_REF__ = stack0_8__;
    frame__.stack0_1__ = this__;
    frame__.stack0_9__ = frame__.stack0_1__->Level;
    frame__.stack1_6__ = frame__.CS___8__locals0;
    stack2_0__ = (intptr_t)Celeste_CS10_FinalLaunch___c__DisplayClass15_0__OnEnd_b__0;
    frame__.stack1_7__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_6__, stack2_0__);
    Monocle_Scene_add_OnEndOfFrame__System_Action((Monocle_Scene*)frame__.stack0_9__, frame__.stack1_7__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS10_FinalLaunch.WaveCamera()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_FinalLaunch_WaveCamera_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_FinalLaunch__WaveCamera_d__16* stack0_1__;
    Celeste_CS10_FinalLaunch__WaveCamera_d__16* stack1_0__;
    Celeste_CS10_FinalLaunch* stack2_0__;
} Celeste_CS10_FinalLaunch_WaveCamera_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS10_FinalLaunch_WaveCamera(Celeste_CS10_FinalLaunch* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_FinalLaunch_WaveCamera_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS10_FinalLaunch__WaveCamera_d__16);
    Celeste_CS10_FinalLaunch__WaveCamera_d__16__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS10_FinalLaunch__WaveCamera_d__16, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS10_FinalLaunch.BirdRoutine(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_FinalLaunch_BirdRoutine__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_FinalLaunch__BirdRoutine_d__17* stack0_1__;
    Celeste_CS10_FinalLaunch__BirdRoutine_d__17* stack1_0__;
    Celeste_CS10_FinalLaunch* stack2_0__;
} Celeste_CS10_FinalLaunch_BirdRoutine__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS10_FinalLaunch_BirdRoutine__System_Single(Celeste_CS10_FinalLaunch* this__, float delay)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_FinalLaunch_BirdRoutine__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS10_FinalLaunch__BirdRoutine_d__17);
    Celeste_CS10_FinalLaunch__BirdRoutine_d__17__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = delay;
    frame__.stack1_0__->delay = stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS10_FinalLaunch__BirdRoutine_d__17, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS10_FinalLaunch.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_FinalLaunch_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_FinalLaunch* stack0_0__;
    Celeste_BirdNPC* stack0_1__;
    Celeste_Level* stack0_4__;
    Celeste_CS10_FinalLaunch* stack1_0__;
    Celeste_Level* stack1_2__;
    Monocle_Camera* stack1_3__;
    Celeste_CS10_FinalLaunch* stack2_1__;
    Celeste_CS10_FinalLaunch* stack3_1__;
} Celeste_CS10_FinalLaunch_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_FinalLaunch_Update(Celeste_CS10_FinalLaunch* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_2__;
    float* stack0_3__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    float* stack1_5__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    double stack2_3__;
    float stack3_0__;
    double stack3_2__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_FinalLaunch_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_CutsceneEntity_Update((Celeste_CutsceneEntity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->timer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->timer = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->bird;
    if (frame__.stack0_1__ == NULL) goto IL_00b7;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->bird;
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = frame__.stack1_0__->Level;
    frame__.stack1_3__ = frame__.stack1_2__->Camera;
    stack1_4__ = Monocle_Camera_get_Position(frame__.stack1_3__);
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->birdScreenPosition;
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_2__);
    frame__.stack0_1__->Position = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->bird;
    stack0_2__ = &frame__.stack0_1__->Position;
    stack0_3__ = &stack0_2__->X;
    stack1_5__ = stack0_3__;
    stack1_1__ = *stack1_5__;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->timer;
    stack2_3__ = (double)stack2_0__;
    stack2_3__ = System_Math_Sin__System_Double(stack2_3__);
    stack2_0__ = (float)stack2_3__;
    stack3_0__ = 4.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    *stack0_3__ = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->bird;
    stack0_2__ = &frame__.stack0_1__->Position;
    stack0_3__ = &stack0_2__->Y;
    stack1_5__ = stack0_3__;
    stack1_1__ = *stack1_5__;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->timer;
    stack3_0__ = 0.1f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack2_3__ = (double)stack2_0__;
    stack2_3__ = System_Math_Sin__System_Double(stack2_3__);
    stack2_0__ = (float)stack2_3__;
    stack3_0__ = 4.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->timer;
    stack4_0__ = 0.25f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack3_2__ = (double)stack3_0__;
    stack3_2__ = System_Math_Sin__System_Double(stack3_2__);
    stack3_0__ = (float)stack3_2__;
    stack4_0__ = 4.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    *stack0_3__ = stack1_1__;
IL_00b7:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->Level;
    frame__.stack1_0__ = this__;
    stack1_4__ = frame__.stack1_0__->cameraOffset;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->cameraWaveOffset;
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_2__);
    frame__.stack0_4__->CameraOffset = stack1_4__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS10_FinalLaunch.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_FinalLaunch_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Camera* camera;
    Celeste_CS10_FinalLaunch* stack0_0__;
    Celeste_Level* stack0_1__;
    Monocle_Camera* stack0_2__;
    Monocle_Camera* stack1_1__;
    Celeste_CS10_FinalLaunch* stack5_0__;
} Celeste_CS10_FinalLaunch_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_FinalLaunch_Render(Celeste_CS10_FinalLaunch* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_3__;
    float stack1_0__;
    float stack2_0__;
    float stack3_0__;
    Microsoft_Xna_Framework_Color stack4_0__;
    float stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_FinalLaunch_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Level;
    frame__.stack0_2__ = frame__.stack0_1__->Camera;
    frame__.camera = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.camera;
    stack0_3__ = Monocle_Camera_get_X(frame__.stack0_2__);
    stack1_0__ = 1.0f;
    stack0_3__ = stack0_3__ - stack1_0__;
    frame__.stack1_1__ = frame__.camera;
    stack1_0__ = Monocle_Camera_get_Y(frame__.stack1_1__);
    stack2_0__ = 1.0f;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack2_0__ = 322.0f;
    stack3_0__ = 322.0f;
    stack4_0__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->fadeToWhite;
    stack4_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_0__, stack5_1__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_3__, stack1_0__, stack2_0__, stack3_0__, stack4_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_CS10_FinalLaunch_VTABLE_DECL__ Celeste_CS10_FinalLaunch_VTABLE__ = {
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
    (void (*)(void*))Celeste_CS10_FinalLaunch_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_CS10_FinalLaunch_Update,
    (void (*)(void*, Celeste_Level*))Celeste_CS10_FinalLaunch_OnBegin__Celeste_Level,
    (void (*)(void*, Celeste_Level*))Celeste_CS10_FinalLaunch_OnEnd__Celeste_Level,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_CS10_FinalLaunch_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_FinalLaunch, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_CS10_FinalLaunch_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_FinalLaunch, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS10_FinalLaunch, "Celeste.CS10_FinalLaunch", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS10_FinalLaunch), Celeste_CutsceneEntity, 8, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_FinalLaunch, player)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_FinalLaunch, boost)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_FinalLaunch, bird)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS10_FinalLaunch, Microsoft_Xna_Framework_Vector2, birdScreenPosition)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_FinalLaunch, streaks)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS10_FinalLaunch, Microsoft_Xna_Framework_Vector2, cameraWaveOffset)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS10_FinalLaunch, Microsoft_Xna_Framework_Vector2, cameraOffset)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_FinalLaunch, wave)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_FinalLaunch, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_FinalLaunch, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS10_FinalLaunch

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_FinalLaunch.<>c__DisplayClass15_0

extern /* public sealed */ void Celeste_CS10_FinalLaunch___c__DisplayClass15_0__ctor(Celeste_CS10_FinalLaunch___c__DisplayClass15_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS10_FinalLaunch.<>c__DisplayClass15_0

///////////////////////////////////////
// [3] Celeste.CS10_FinalLaunch.<>c__DisplayClass15_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_FinalLaunch___c__DisplayClass15_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_FinalLaunch___c__DisplayClass15_0* stack0_0__;
} Celeste_CS10_FinalLaunch___c__DisplayClass15_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_FinalLaunch___c__DisplayClass15_0__ctor(Celeste_CS10_FinalLaunch___c__DisplayClass15_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_FinalLaunch___c__DisplayClass15_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS10_FinalLaunch.<>c__DisplayClass15_0.<OnEnd>b__0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_FinalLaunch___c__DisplayClass15_0__OnEnd_b__0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_FinalLaunch___c__DisplayClass15_0* stack0_0__;
    Celeste_CS10_FinalLaunch* stack0_1__;
    Celeste_Level* stack0_2__;
    Celeste_ScreenWipe* stack0_4__;
    Celeste_FadeWipe* stack0_5__;
    Celeste_CS10_FinalLaunch___c__DisplayClass15_0* stack1_0__;
    Celeste_CS10_FinalLaunch* stack1_1__;
    Celeste_Player* stack1_2__;
    System_String* stack1_3__;
    Celeste_CS10_FinalLaunch___c__DisplayClass15_0* stack2_0__;
    System_String* stack2_1__;
    Celeste_CS10_FinalLaunch___c__DisplayClass15_0* stack3_0__;
} Celeste_CS10_FinalLaunch___c__DisplayClass15_0__OnEnd_b__0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_FinalLaunch___c__DisplayClass15_0__OnEnd_b__0(Celeste_CS10_FinalLaunch___c__DisplayClass15_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    System_Nullable_Vector2_ local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    Microsoft_Xna_Framework_Color stack0_6__;
    int32_t stack1_4__;
    float stack1_5__;
    untyped_ptr stack2_2__;
    Celeste_Player_IntroTypes stack3_1__;
    System_Nullable_Vector2_* stack4_0__;
    System_Nullable_Vector2_ stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_FinalLaunch___c__DisplayClass15_0__OnEnd_b__0_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack0_2__ = frame__.stack0_1__->Level;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->__4__this;
    frame__.stack1_2__ = frame__.stack1_1__->player;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->nextLevelName;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->nextLevelIntro;
    stack4_0__ = &local0__;
    memset(stack4_0__, 0x00, sizeof(System_Nullable_Vector2_));
    stack4_1__ = local0__;
    Celeste_Level_TeleportTo__Celeste_Player_System_String_Celeste_Player_IntroTypes_System_Nullable_Vector2_(frame__.stack0_2__, frame__.stack1_2__, frame__.stack2_1__, stack3_1__, stack4_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    stack0_3__ = frame__.stack0_1__->hasGolden;
    if (stack0_3__ == false) goto IL_009a;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack0_2__ = frame__.stack0_1__->Level;
    frame__.stack0_4__ = frame__.stack0_2__->Wipe;
    if (frame__.stack0_4__ == NULL) goto IL_0064;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack0_2__ = frame__.stack0_1__->Level;
    frame__.stack0_4__ = frame__.stack0_2__->Wipe;
    frame__.stack0_4__->vptr0__->Cancel(frame__.stack0_4__);
IL_0064:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack0_2__ = frame__.stack0_1__->Level;
    frame__.stack1_3__ = Scan_string1712__;
    Celeste_Level_SnapColorGrade__System_String(frame__.stack0_2__, frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->level;
    stack1_4__ = 1;
    stack2_2__ = NULL;
    frame__.stack0_5__ = il2c_get_uninitialized_object(Celeste_FadeWipe);
    Celeste_FadeWipe__ctor__Monocle_Scene_System_Boolean_System_Action(frame__.stack0_5__, (Monocle_Scene*)frame__.stack0_2__, (bool)stack1_4__, (System_Action*)stack2_2__);
    stack1_5__ = 2.0f;
    frame__.stack0_5__->Duration = stack1_5__;
    stack0_6__ = Microsoft_Xna_Framework_Color_get_White();
    *Celeste_ScreenWipe_WipeColor_REF__ = stack0_6__;
IL_009a:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS10_FinalLaunch___c__DisplayClass15_0, "Celeste.CS10_FinalLaunch+<>c__DisplayClass15_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS10_FinalLaunch___c__DisplayClass15_0), System_Object, 4, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_FinalLaunch___c__DisplayClass15_0, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_FinalLaunch___c__DisplayClass15_0, nextLevelName)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS10_FinalLaunch___c__DisplayClass15_0, Celeste_Player_IntroTypes, nextLevelIntro)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_FinalLaunch___c__DisplayClass15_0, level)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS10_FinalLaunch

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_FinalLaunch.<BirdRoutine>d__17

extern /* public sealed */ void Celeste_CS10_FinalLaunch__BirdRoutine_d__17__ctor__System_Int32(Celeste_CS10_FinalLaunch__BirdRoutine_d__17* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_FinalLaunch__BirdRoutine_d__17_System_IDisposable_Dispose(Celeste_CS10_FinalLaunch__BirdRoutine_d__17* this__);
extern /* private sealed */ System_Object* Celeste_CS10_FinalLaunch__BirdRoutine_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_FinalLaunch__BirdRoutine_d__17* this__);
extern /* private sealed */ void Celeste_CS10_FinalLaunch__BirdRoutine_d__17_System_Collections_IEnumerator_Reset(Celeste_CS10_FinalLaunch__BirdRoutine_d__17* this__);
extern /* private sealed */ System_Object* Celeste_CS10_FinalLaunch__BirdRoutine_d__17_System_Collections_IEnumerator_get_Current(Celeste_CS10_FinalLaunch__BirdRoutine_d__17* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS10_FinalLaunch.<BirdRoutine>d__17

///////////////////////////////////////
// [3] Celeste.CS10_FinalLaunch.<BirdRoutine>d__17..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_FinalLaunch__BirdRoutine_d__17__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_FinalLaunch__BirdRoutine_d__17* stack0_0__;
} Celeste_CS10_FinalLaunch__BirdRoutine_d__17__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_FinalLaunch__BirdRoutine_d__17__ctor__System_Int32(Celeste_CS10_FinalLaunch__BirdRoutine_d__17* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_FinalLaunch__BirdRoutine_d__17__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS10_FinalLaunch.<BirdRoutine>d__17.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS10_FinalLaunch__BirdRoutine_d__17_System_IDisposable_Dispose(Celeste_CS10_FinalLaunch__BirdRoutine_d__17* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS10_FinalLaunch.<BirdRoutine>d__17.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_FinalLaunch__BirdRoutine_d__17_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_FinalLaunch* local1__;
    Celeste_BirdNPC* local4__;
    Celeste_CS10_FinalLaunch__BirdRoutine_d__17* stack0_0__;
    Celeste_CS10_FinalLaunch* stack0_2__;
    Celeste_Level* stack0_3__;
    Celeste_BirdNPC* stack0_4__;
    Monocle_Sprite* stack0_5__;
    Celeste_CS10_FinalLaunch__BirdRoutine_d__17* stack1_1__;
    il2c_boxedtype(System_Single)* stack1_3__;
    Celeste_CS10_FinalLaunch* stack1_4__;
    Celeste_BirdNPC* stack1_5__;
    System_String* stack1_6__;
    Celeste_BirdNPC* stack2_1__;
    Celeste_CS10_FinalLaunch__BirdRoutine_d__17* stack2_4__;
    Celeste_BirdNPC* stack3_1__;
    Celeste_CS10_FinalLaunch__BirdRoutine_d__17* stack3_3__;
    Monocle_Ease_Easer* stack3_5__;
    Celeste_CS10_FinalLaunch__BirdRoutine_d__17* stack4_0__;
} Celeste_CS10_FinalLaunch__BirdRoutine_d__17_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS10_FinalLaunch__BirdRoutine_d__17_MoveNext(Celeste_CS10_FinalLaunch__BirdRoutine_d__17* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_6__;
    Microsoft_Xna_Framework_Vector2 stack0_7__;
    Microsoft_Xna_Framework_Vector2* stack0_8__;
    bool stack0_9__;
    float* stack0_10__;
    int32_t stack1_0__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_7__;
    untyped_ptr stack1_8__;
    float* stack1_9__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack2_2__;
    float stack2_3__;
    int32_t stack3_0__;
    float stack3_2__;
    Microsoft_Xna_Framework_Vector2 stack3_4__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_FinalLaunch__BirdRoutine_d__17_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_002a;
    if ((uint32_t)stack0_1__ == 1u) goto IL_004b;
    if ((uint32_t)stack0_1__ == 2u) goto IL_015e;
    if ((uint32_t)stack0_1__ == 3u) goto IL_01f3;
    if ((uint32_t)stack0_1__ == 4u) goto IL_02f7;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->delay;
    frame__.stack1_3__ = il2c_box(&stack1_2__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_004b:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->Level;
    frame__.stack1_4__ = frame__.local1__;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack3_0__ = 6;
    frame__.stack2_1__ = il2c_get_uninitialized_object(Celeste_BirdNPC);
    Celeste_BirdNPC__ctor__Microsoft_Xna_Framework_Vector2_Celeste_BirdNPC_Modes(frame__.stack2_1__, stack2_0__, (Celeste_BirdNPC_Modes)stack3_0__);
    frame__.stack3_1__ = frame__.stack2_1__;
    frame__.local4__ = frame__.stack3_1__;
    frame__.stack1_4__->bird = frame__.stack2_1__;
    frame__.stack1_5__ = frame__.local4__;
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_3__, (Monocle_Entity*)frame__.stack1_5__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->bird;
    frame__.stack0_5__ = frame__.stack0_4__->Sprite;
    frame__.stack1_6__ = Scan_string1713__;
    stack2_2__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_5__, frame__.stack1_6__, (bool)stack2_2__, (bool)stack3_0__);
    stack0_6__ = 320.0f;
    stack1_2__ = 180.0f;
    memset(&stack0_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_7__, stack0_6__, stack1_2__);
    stack1_2__ = 2.0f;
    stack0_7__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack0_7__, stack1_2__);
    val = stack0_7__;
    frame__.stack0_0__ = this__;
    stack1_7__ = val;
    stack1_2__ = stack1_7__.X;
    stack2_3__ = 0.0f;
    memset(&stack1_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_7__, stack1_2__, stack2_3__);
    frame__.stack0_0__->_topCenter_5__2 = stack1_7__;
    stack0_8__ = &val2;
    memset(stack0_8__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_8__ = &val2;
    stack1_7__ = val;
    stack1_2__ = stack1_7__.X;
    stack2_3__ = 180.0f;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_8__, stack1_2__, stack2_3__);
    frame__.stack0_0__ = this__;
    stack1_7__ = val2;
    stack2_3__ = 40.0f;
    stack3_2__ = 40.0f;
    memset(&stack2_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_0__, stack2_3__, stack3_2__);
    stack1_7__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_7__, stack2_0__);
    frame__.stack0_0__->_from_5__3 = stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_7__ = val;
    stack2_3__ = -32.0f;
    stack3_2__ = -24.0f;
    memset(&stack2_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_0__, stack2_3__, stack3_2__);
    stack1_7__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_7__, stack2_0__);
    frame__.stack0_0__->_to2_5__4 = stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.0f;
    frame__.stack0_0__->_t3_5__6 = stack1_2__;
    goto IL_017d;
IL_0117:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = this__;
    stack1_7__ = frame__.stack1_1__->_from_5__3;
    frame__.stack2_4__ = this__;
    stack2_0__ = frame__.stack2_4__->_to2_5__4;
    frame__.stack3_3__ = this__;
    stack3_4__ = frame__.stack3_3__->_from_5__3;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_0__, stack3_4__);
    frame__.stack3_5__ = *Monocle_Ease_BackOut_REF__;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->_t3_5__6;
    stack3_2__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_5__, stack4_1__);
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_0__, stack3_2__);
    stack1_7__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_7__, stack2_0__);
    frame__.stack0_2__->birdScreenPosition = stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_8__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_015e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->_t3_5__6;
    stack2_3__ = Monocle_Engine_get_DeltaTime();
    stack3_2__ = 4.0f;
    stack2_3__ = stack2_3__ / stack3_2__;
    stack1_2__ = stack1_2__ + stack2_3__;
    frame__.stack0_0__->_t3_5__6 = stack1_2__;
IL_017d:
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->_t3_5__6;
    stack1_2__ = 1.0f;
    if (stack0_6__ < stack1_2__) goto IL_0117;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->bird;
    frame__.stack0_5__ = frame__.stack0_4__->Sprite;
    frame__.stack1_6__ = Scan_string1246__;
    stack2_2__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_5__, frame__.stack1_6__, (bool)stack2_2__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.0f;
    frame__.stack0_0__->_t3_5__6 = stack1_2__;
    goto IL_0212;
IL_01ae:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = this__;
    stack1_7__ = frame__.stack1_1__->_to2_5__4;
    stack2_3__ = 64.0f;
    stack3_2__ = 0.0f;
    memset(&stack2_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_0__, stack2_3__, stack3_2__);
    frame__.stack3_5__ = *Monocle_Ease_CubeInOut_REF__;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->_t3_5__6;
    stack3_2__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_5__, stack4_1__);
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_0__, stack3_2__);
    stack1_7__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_7__, stack2_0__);
    frame__.stack0_2__->birdScreenPosition = stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_8__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01f3:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->_t3_5__6;
    stack2_3__ = Monocle_Engine_get_DeltaTime();
    stack3_2__ = 2.0f;
    stack2_3__ = stack2_3__ / stack3_2__;
    stack1_2__ = stack1_2__ + stack2_3__;
    frame__.stack0_0__->_t3_5__6 = stack1_2__;
IL_0212:
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->_t3_5__6;
    stack1_2__ = 1.0f;
    if (stack0_6__ < stack1_2__) goto IL_01ae;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = frame__.local1__;
    stack1_7__ = frame__.stack1_4__->birdScreenPosition;
    frame__.stack0_0__->_to2_5__4 = stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_7__ = frame__.stack1_1__->_topCenter_5__2;
    stack2_3__ = -40.0f;
    stack3_2__ = -100.0f;
    memset(&stack2_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_0__, stack2_3__, stack3_2__);
    stack1_7__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_7__, stack2_0__);
    frame__.stack0_0__->_from_5__3 = stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->_playedAnim_5__5 = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.0f;
    frame__.stack0_0__->_t3_5__6 = stack1_2__;
    goto IL_0316;
IL_0262:
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->_t3_5__6;
    stack1_2__ = 0.35f;
    if (!(stack0_6__ >= stack1_2__)) goto IL_0295;
    frame__.stack0_0__ = this__;
    stack0_9__ = frame__.stack0_0__->_playedAnim_5__5;
    if (stack0_9__ != false) goto IL_0295;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->bird;
    frame__.stack0_5__ = frame__.stack0_4__->Sprite;
    frame__.stack1_6__ = Scan_string1246__;
    stack2_2__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_5__, frame__.stack1_6__, (bool)stack2_2__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->_playedAnim_5__5 = (bool)stack1_0__;
IL_0295:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = this__;
    stack1_7__ = frame__.stack1_1__->_to2_5__4;
    frame__.stack2_4__ = this__;
    stack2_0__ = frame__.stack2_4__->_from_5__3;
    frame__.stack3_3__ = this__;
    stack3_4__ = frame__.stack3_3__->_to2_5__4;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_0__, stack3_4__);
    frame__.stack3_5__ = *Monocle_Ease_BigBackIn_REF__;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->_t3_5__6;
    stack3_2__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_5__, stack4_1__);
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_0__, stack3_2__);
    stack1_7__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_7__, stack2_0__);
    frame__.stack0_2__->birdScreenPosition = stack1_7__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_8__ = &frame__.stack0_2__->birdScreenPosition;
    stack0_10__ = &stack0_8__->X;
    stack1_9__ = stack0_10__;
    stack1_2__ = *stack1_9__;
    frame__.stack2_4__ = this__;
    stack2_3__ = frame__.stack2_4__->_t3_5__6;
    stack3_2__ = 32.0f;
    stack2_3__ = stack2_3__ * stack3_2__;
    stack1_2__ = stack1_2__ + stack2_3__;
    *stack0_10__ = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_8__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_02f7:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->_t3_5__6;
    stack2_3__ = Monocle_Engine_get_DeltaTime();
    stack3_2__ = 4.0f;
    stack2_3__ = stack2_3__ / stack3_2__;
    stack1_2__ = stack1_2__ + stack2_3__;
    frame__.stack0_0__->_t3_5__6 = stack1_2__;
IL_0316:
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->_t3_5__6;
    stack1_2__ = 1.0f;
    if (stack0_6__ < stack1_2__) goto IL_0262;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->bird;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_4__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_8__ = NULL;
    frame__.stack0_2__->bird = (Celeste_BirdNPC*)stack1_8__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_FinalLaunch.<BirdRoutine>d__17.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_FinalLaunch__BirdRoutine_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_FinalLaunch__BirdRoutine_d__17* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_FinalLaunch__BirdRoutine_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_FinalLaunch__BirdRoutine_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_FinalLaunch__BirdRoutine_d__17* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_FinalLaunch__BirdRoutine_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_FinalLaunch.<BirdRoutine>d__17.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_FinalLaunch__BirdRoutine_d__17_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS10_FinalLaunch__BirdRoutine_d__17_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_FinalLaunch__BirdRoutine_d__17_System_Collections_IEnumerator_Reset(Celeste_CS10_FinalLaunch__BirdRoutine_d__17* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_FinalLaunch__BirdRoutine_d__17_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS10_FinalLaunch.<BirdRoutine>d__17.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_FinalLaunch__BirdRoutine_d__17_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_FinalLaunch__BirdRoutine_d__17* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_FinalLaunch__BirdRoutine_d__17_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_FinalLaunch__BirdRoutine_d__17_System_Collections_IEnumerator_get_Current(Celeste_CS10_FinalLaunch__BirdRoutine_d__17* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_FinalLaunch__BirdRoutine_d__17_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS10_FinalLaunch__BirdRoutine_d__17_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_FinalLaunch__BirdRoutine_d__17, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS10_FinalLaunch__BirdRoutine_d__17_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS10_FinalLaunch__BirdRoutine_d__17_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_FinalLaunch__BirdRoutine_d__17, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_FinalLaunch__BirdRoutine_d__17_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS10_FinalLaunch__BirdRoutine_d__17_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS10_FinalLaunch__BirdRoutine_d__17_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS10_FinalLaunch__BirdRoutine_d__17_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_FinalLaunch__BirdRoutine_d__17, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_FinalLaunch__BirdRoutine_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS10_FinalLaunch__BirdRoutine_d__17, "Celeste.CS10_FinalLaunch+<BirdRoutine>d__17", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS10_FinalLaunch__BirdRoutine_d__17), System_Object, 5, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_FinalLaunch__BirdRoutine_d__17, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_FinalLaunch__BirdRoutine_d__17, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS10_FinalLaunch__BirdRoutine_d__17, Microsoft_Xna_Framework_Vector2, _topCenter_5__2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS10_FinalLaunch__BirdRoutine_d__17, Microsoft_Xna_Framework_Vector2, _from_5__3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS10_FinalLaunch__BirdRoutine_d__17, Microsoft_Xna_Framework_Vector2, _to2_5__4)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_FinalLaunch__BirdRoutine_d__17, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_FinalLaunch__BirdRoutine_d__17, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_FinalLaunch__BirdRoutine_d__17, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS10_FinalLaunch

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_FinalLaunch.<Cutscene>d__14

extern /* public sealed */ void Celeste_CS10_FinalLaunch__Cutscene_d__14__ctor__System_Int32(Celeste_CS10_FinalLaunch__Cutscene_d__14* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_FinalLaunch__Cutscene_d__14_System_IDisposable_Dispose(Celeste_CS10_FinalLaunch__Cutscene_d__14* this__);
extern /* private sealed */ System_Object* Celeste_CS10_FinalLaunch__Cutscene_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_FinalLaunch__Cutscene_d__14* this__);
extern /* private sealed */ void Celeste_CS10_FinalLaunch__Cutscene_d__14_System_Collections_IEnumerator_Reset(Celeste_CS10_FinalLaunch__Cutscene_d__14* this__);
extern /* private sealed */ System_Object* Celeste_CS10_FinalLaunch__Cutscene_d__14_System_Collections_IEnumerator_get_Current(Celeste_CS10_FinalLaunch__Cutscene_d__14* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS10_FinalLaunch.<Cutscene>d__14

///////////////////////////////////////
// [3] Celeste.CS10_FinalLaunch.<Cutscene>d__14..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_FinalLaunch__Cutscene_d__14__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_FinalLaunch__Cutscene_d__14* stack0_0__;
} Celeste_CS10_FinalLaunch__Cutscene_d__14__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_FinalLaunch__Cutscene_d__14__ctor__System_Int32(Celeste_CS10_FinalLaunch__Cutscene_d__14* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_FinalLaunch__Cutscene_d__14__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS10_FinalLaunch.<Cutscene>d__14.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS10_FinalLaunch__Cutscene_d__14_System_IDisposable_Dispose(Celeste_CS10_FinalLaunch__Cutscene_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS10_FinalLaunch.<Cutscene>d__14.MoveNext()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_CS10_FinalLaunch__Cutscene_d__14_MoveNext_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_FinalLaunch__Cutscene_d__14_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_FinalLaunch* local1__;
    Monocle_Coroutine* local2__;
    Celeste_AscendManager_Streaks* local3__;
    System_Collections_Generic_IEnumerator_Parallax_* local4__;
    Celeste_CS10_FinalLaunch__Cutscene_d__14* stack0_0__;
    Celeste_CS10_FinalLaunch* stack0_2__;
    System_Collections_Generic_IEnumerator_Parallax_* stack0_3__;
    Celeste_BadelineBoost* stack0_5__;
    Celeste_Player* stack0_7__;
    Celeste_Level* stack0_8__;
    Celeste_BackdropRenderer* stack0_9__;
    Celeste_BlackholeBG* stack0_10__;
    Celeste_BirdNPC* stack0_12__;
    System_String* stack0_14__;
    Celeste_FadeWipe* stack0_15__;
    Celeste_AscendManager_Streaks* stack0_16__;
    System_Collections_Generic_IEnumerable_Parallax_* stack0_17__;
    Celeste_Parallax* stack0_18__;
    System_String* stack1_2__;
    System_Collections_IEnumerator* stack1_3__;
    Celeste_BlackholeBG* stack1_6__;
    Celeste_CS10_FinalLaunch* stack1_8__;
    Monocle_Coroutine* stack1_9__;
    Celeste_AscendManager_Streaks* stack1_10__;
    Celeste_CS10_FinalLaunch__Cutscene_d__14* stack1_11__;
    Celeste_Level* stack1_12__;
    Celeste_FadeWipe* stack1_13__;
    il2c_boxedtype(System_Single)* stack1_14__;
    il2c_arraytype(System_Func_IEnumerator_)* stack2_0__;
    Celeste_CS10_FinalLaunch* stack2_2__;
    Celeste_Level* stack2_3__;
    System_Collections_IEnumerator* stack2_4__;
    Monocle_Coroutine* stack2_5__;
    Celeste_AscendManager_Streaks* stack2_8__;
    Celeste_FadeWipe* stack2_9__;
    Celeste_CS10_FinalLaunch__Cutscene_d__14* stack2_10__;
    Monocle_Coroutine* stack3_1__;
    Celeste_AscendManager_Streaks* stack3_2__;
    Celeste_CS10_FinalLaunch__Cutscene_d__14* stack3_5__;
    Monocle_Ease_Easer* stack3_6__;
    Celeste_CS10_FinalLaunch__Cutscene_d__14* stack4_0__;
} Celeste_CS10_FinalLaunch__Cutscene_d__14_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS10_FinalLaunch__Cutscene_d__14_MoveNext(Celeste_CS10_FinalLaunch__Cutscene_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_4__;
    bool stack0_6__;
    Microsoft_Xna_Framework_Vector2* stack0_11__;
    Microsoft_Xna_Framework_Color stack0_13__;
    int32_t stack1_0__;
    untyped_ptr stack1_1__;
    float stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    Microsoft_Xna_Framework_Vector2* stack1_7__;
    float stack2_1__;
    int32_t stack2_6__;
    untyped_ptr stack2_7__;
    int32_t stack3_0__;
    float stack3_3__;
    untyped_ptr stack3_4__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_FinalLaunch__Cutscene_d__14_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_003a;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0067;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0094;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00b6;
    if ((uint32_t)stack0_1__ == 4u) goto IL_00fa;
    if ((uint32_t)stack0_1__ == 5u) goto IL_021e;
    if ((uint32_t)stack0_1__ == 6u) goto IL_025f;
    if ((uint32_t)stack0_1__ == 7u) goto IL_0315;
    if ((uint32_t)stack0_1__ == 8u) goto IL_0353;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_003a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_4__ = 1.0f;
    *Monocle_Engine_TimeRate_REF__ = stack0_4__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->boost;
    stack1_0__ = 0;
    frame__.stack0_5__->Active = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0067:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_6__ = frame__.stack0_2__->sayDialog;
    if (stack0_6__ == false) goto IL_009d;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = Scan_string1714__;
    frame__.stack2_0__ = System_Runtime_CompilerServices_MgrtArrayMethods_Empty_Func_IEnumerator__();
    frame__.stack1_3__ = Celeste_Textbox_Say__System_String_System_Array__System_Func_IEnumerator_(frame__.stack1_2__, frame__.stack2_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0094:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_00bd;
IL_009d:
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.152f;
    frame__.stack1_14__ = il2c_box(&stack1_4__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_14__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00b6:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_00bd:
    frame__.stack0_2__ = frame__.local1__;
    stack1_4__ = 0.0f;
    stack2_1__ = -20.0f;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_4__, stack2_1__);
    frame__.stack0_2__->cameraOffset = stack1_5__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->boost;
    stack1_0__ = 1;
    frame__.stack0_5__->Active = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->player;
    stack1_0__ = 0;
    frame__.stack0_7__->EnforceLevelBounds = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00fa:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->Level;
    frame__.stack0_9__ = frame__.stack0_8__->Background;
    frame__.stack0_10__ = Celeste_BackdropRenderer_Get_BlackholeBG_(frame__.stack0_9__);
    frame__.stack1_6__ = frame__.stack0_10__;
    stack2_1__ = -2.5f;
    frame__.stack1_6__->Direction = stack2_1__;
    frame__.stack1_6__ = frame__.stack0_10__;
    frame__.stack2_2__ = frame__.local1__;
    frame__.stack2_3__ = frame__.stack2_2__->Level;
    stack3_0__ = 2;
    Celeste_BlackholeBG_SnapStrength__Celeste_Level_Celeste_BlackholeBG_Strengths(frame__.stack1_6__, frame__.stack2_3__, (Celeste_BlackholeBG_Strengths)stack3_0__);
    frame__.stack1_6__ = frame__.stack0_10__;
    stack1_7__ = &frame__.stack1_6__->CenterOffset;
    stack2_1__ = 100.0f;
    stack1_7__->Y = stack2_1__;
    stack0_11__ = &frame__.stack0_10__->OffsetOffset;
    stack1_4__ = -50.0f;
    stack0_11__->Y = stack1_4__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_8__ = frame__.local1__;
    frame__.stack2_2__ = frame__.local1__;
    frame__.stack2_4__ = Celeste_CS10_FinalLaunch_WaveCamera(frame__.stack2_2__);
    stack3_0__ = 1;
    frame__.stack2_5__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack2_5__, frame__.stack2_4__, (bool)stack3_0__);
    frame__.stack3_1__ = frame__.stack2_5__;
    frame__.local2__ = frame__.stack3_1__;
    frame__.stack1_8__->wave = frame__.stack2_5__;
    frame__.stack1_9__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_9__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_8__ = frame__.local1__;
    stack2_1__ = 0.8f;
    frame__.stack1_3__ = Celeste_CS10_FinalLaunch_BirdRoutine__System_Single(frame__.stack1_8__, stack2_1__);
    stack2_6__ = 1;
    frame__.stack1_9__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_9__, frame__.stack1_3__, (bool)stack2_6__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_9__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->Level;
    frame__.stack1_8__ = frame__.local1__;
    stack2_7__ = NULL;
    frame__.stack2_8__ = il2c_get_uninitialized_object(Celeste_AscendManager_Streaks);
    Celeste_AscendManager_Streaks__ctor__Celeste_AscendManager(frame__.stack2_8__, (Celeste_AscendManager*)stack2_7__);
    frame__.stack3_2__ = frame__.stack2_8__;
    frame__.local3__ = frame__.stack3_2__;
    frame__.stack1_8__->streaks = frame__.stack2_8__;
    frame__.stack1_10__ = frame__.local3__;
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_8__, (Monocle_Entity*)frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.0f;
    frame__.stack0_0__->_p2_5__2 = stack1_4__;
    goto IL_023d;
IL_01a4:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_11__ = this__;
    stack1_4__ = frame__.stack1_11__->_p2_5__2;
    frame__.stack0_2__->fadeToWhite = stack1_4__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_16__ = frame__.stack0_2__->streaks;
    frame__.stack1_11__ = this__;
    stack1_4__ = frame__.stack1_11__->_p2_5__2;
    frame__.stack0_16__->Alpha = stack1_4__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->Level;
    frame__.stack0_9__ = frame__.stack0_8__->Foreground;
    frame__.stack1_2__ = Scan_string1715__;
    frame__.stack0_17__ = Celeste_BackdropRenderer_GetEach_Parallax___System_String(frame__.stack0_9__, frame__.stack1_2__);
    frame__.stack0_3__ = frame__.stack0_17__->vptr0__->GetEnumerator(il2c_adjusted_reference(frame__.stack0_17__));
    frame__.local4__ = frame__.stack0_3__;
    il2c_try(nest0, Celeste_CS10_FinalLaunch__Cutscene_d__14_MoveNext_ExceptionFilter0__)
    {
        goto IL_01f7;
    IL_01df:
        frame__.stack0_3__ = frame__.local4__;
        frame__.stack0_18__ = frame__.stack0_3__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack0_3__));
        stack1_4__ = 1.0f;
        frame__.stack2_10__ = this__;
        stack2_1__ = frame__.stack2_10__->_p2_5__2;
        stack1_4__ = stack1_4__ - stack2_1__;
        frame__.stack0_18__->FadeAlphaMultiplier = stack1_4__;
    IL_01f7:
        frame__.stack0_3__ = frame__.local4__;
        stack0_6__ = ((System_Collections_IEnumerator*)il2c_isinst__(frame__.stack0_3__, il2c_typeof(System_Collections_IEnumerator)))->vptr0__->MoveNext((System_Collections_IEnumerator*)il2c_adjusted_reference(frame__.stack0_3__));
        if (stack0_6__ != false) goto IL_01df;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_3__ = frame__.local4__;
        if (frame__.stack0_3__ == NULL) goto IL_020d;
        frame__.stack0_3__ = frame__.local4__;
        ((System_IDisposable*)il2c_isinst__(frame__.stack0_3__, il2c_typeof(System_IDisposable)))->vptr0__->Dispose((System_IDisposable*)il2c_adjusted_reference(frame__.stack0_3__));
    IL_020d:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_020e);
    }
    il2c_end_try(nest0);
IL_020e:
    frame__.stack0_0__ = this__;
    stack1_1__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_021e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_11__ = this__;
    stack1_4__ = frame__.stack1_11__->_p2_5__2;
    stack2_1__ = Monocle_Engine_get_DeltaTime();
    stack3_3__ = 12.0f;
    stack2_1__ = stack2_1__ / stack3_3__;
    stack1_4__ = stack1_4__ + stack2_1__;
    frame__.stack0_0__->_p2_5__2 = stack1_4__;
IL_023d:
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->_p2_5__2;
    stack1_4__ = 1.0f;
    if (stack0_4__ < stack1_4__) goto IL_01a4;
    goto IL_0266;
IL_024f:
    frame__.stack0_0__ = this__;
    stack1_1__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_025f:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0266:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_12__ = frame__.stack0_2__->bird;
    if (frame__.stack0_12__ != NULL) goto IL_024f;
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = frame__.local1__;
    frame__.stack1_12__ = frame__.stack1_8__->Level;
    stack2_6__ = 0;
    stack3_4__ = NULL;
    frame__.stack1_13__ = il2c_get_uninitialized_object(Celeste_FadeWipe);
    Celeste_FadeWipe__ctor__Monocle_Scene_System_Boolean_System_Action(frame__.stack1_13__, (Monocle_Scene*)frame__.stack1_12__, (bool)stack2_6__, (System_Action*)stack3_4__);
    frame__.stack2_9__ = frame__.stack1_13__;
    stack3_3__ = 4.0f;
    frame__.stack2_9__->Duration = stack3_3__;
    frame__.stack0_0__->_wipe_5__3 = frame__.stack1_13__;
    stack0_13__ = Microsoft_Xna_Framework_Color_get_White();
    *Celeste_ScreenWipe_WipeColor_REF__ = stack0_13__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_6__ = frame__.stack0_2__->hasGolden;
    if (stack0_6__ != false) goto IL_02ab;
    frame__.stack0_14__ = Scan_string1705__;
    stack1_0__ = 1;
    stack2_6__ = 1;
    stack0_6__ = Celeste_Audio_SetMusic__System_String_System_Boolean_System_Boolean(frame__.stack0_14__, (bool)stack1_0__, (bool)stack2_6__);
IL_02ab:
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = frame__.local1__;
    stack1_7__ = &frame__.stack1_8__->cameraOffset;
    stack1_4__ = stack1_7__->Y;
    frame__.stack0_0__->_p2_5__2 = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 180;
    frame__.stack0_0__->_to_5__4 = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.0f;
    frame__.stack0_0__->_p_5__5 = stack1_4__;
    goto IL_0334;
IL_02d4:
    frame__.stack0_2__ = frame__.local1__;
    stack0_11__ = &frame__.stack0_2__->cameraOffset;
    frame__.stack1_11__ = this__;
    stack1_4__ = frame__.stack1_11__->_p2_5__2;
    frame__.stack2_10__ = this__;
    stack2_6__ = frame__.stack2_10__->_to_5__4;
    stack2_1__ = (float)stack2_6__;
    frame__.stack3_5__ = this__;
    stack3_3__ = frame__.stack3_5__->_p2_5__2;
    stack2_1__ = stack2_1__ - stack3_3__;
    frame__.stack3_6__ = *Monocle_Ease_BigBackIn_REF__;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->_p_5__5;
    stack3_3__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_6__, stack4_1__);
    stack2_1__ = stack2_1__ * stack3_3__;
    stack1_4__ = stack1_4__ + stack2_1__;
    stack0_11__->Y = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_1__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 7;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0315:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_11__ = this__;
    stack1_4__ = frame__.stack1_11__->_p_5__5;
    stack2_1__ = Monocle_Engine_get_DeltaTime();
    stack3_3__ = 2.0f;
    stack2_1__ = stack2_1__ / stack3_3__;
    stack1_4__ = stack1_4__ + stack2_1__;
    frame__.stack0_0__->_p_5__5 = stack1_4__;
IL_0334:
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->_p_5__5;
    stack1_4__ = 1.0f;
    if (stack0_4__ < stack1_4__) goto IL_02d4;
    goto IL_035a;
IL_0343:
    frame__.stack0_0__ = this__;
    stack1_1__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 8;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0353:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_035a:
    frame__.stack0_0__ = this__;
    frame__.stack0_15__ = frame__.stack0_0__->_wipe_5__3;
    stack0_4__ = frame__.stack0_15__->Percent;
    stack1_4__ = 1.0f;
    if (stack0_4__ < stack1_4__) goto IL_0343;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_8__ = frame__.local1__;
    frame__.stack1_12__ = frame__.stack1_8__->Level;
    stack2_6__ = 1;
    Celeste_CutsceneEntity_EndCutscene__Celeste_Level_System_Boolean((Celeste_CutsceneEntity*)frame__.stack0_2__, frame__.stack1_12__, (bool)stack2_6__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_FinalLaunch.<Cutscene>d__14.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_FinalLaunch__Cutscene_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_FinalLaunch__Cutscene_d__14* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_FinalLaunch__Cutscene_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_FinalLaunch__Cutscene_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_FinalLaunch__Cutscene_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_FinalLaunch__Cutscene_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_FinalLaunch.<Cutscene>d__14.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_FinalLaunch__Cutscene_d__14_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS10_FinalLaunch__Cutscene_d__14_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_FinalLaunch__Cutscene_d__14_System_Collections_IEnumerator_Reset(Celeste_CS10_FinalLaunch__Cutscene_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_FinalLaunch__Cutscene_d__14_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS10_FinalLaunch.<Cutscene>d__14.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_FinalLaunch__Cutscene_d__14_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_FinalLaunch__Cutscene_d__14* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_FinalLaunch__Cutscene_d__14_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_FinalLaunch__Cutscene_d__14_System_Collections_IEnumerator_get_Current(Celeste_CS10_FinalLaunch__Cutscene_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_FinalLaunch__Cutscene_d__14_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS10_FinalLaunch__Cutscene_d__14_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_FinalLaunch__Cutscene_d__14, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS10_FinalLaunch__Cutscene_d__14_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS10_FinalLaunch__Cutscene_d__14_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_FinalLaunch__Cutscene_d__14, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_FinalLaunch__Cutscene_d__14_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS10_FinalLaunch__Cutscene_d__14_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS10_FinalLaunch__Cutscene_d__14_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS10_FinalLaunch__Cutscene_d__14_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_FinalLaunch__Cutscene_d__14, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_FinalLaunch__Cutscene_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS10_FinalLaunch__Cutscene_d__14, "Celeste.CS10_FinalLaunch+<Cutscene>d__14", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS10_FinalLaunch__Cutscene_d__14), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_FinalLaunch__Cutscene_d__14, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_FinalLaunch__Cutscene_d__14, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_FinalLaunch__Cutscene_d__14, _wipe_5__3)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_FinalLaunch__Cutscene_d__14, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_FinalLaunch__Cutscene_d__14, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_FinalLaunch__Cutscene_d__14, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS10_FinalLaunch

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_FinalLaunch.<WaveCamera>d__16

extern /* public sealed */ void Celeste_CS10_FinalLaunch__WaveCamera_d__16__ctor__System_Int32(Celeste_CS10_FinalLaunch__WaveCamera_d__16* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_FinalLaunch__WaveCamera_d__16_System_IDisposable_Dispose(Celeste_CS10_FinalLaunch__WaveCamera_d__16* this__);
extern /* private sealed */ System_Object* Celeste_CS10_FinalLaunch__WaveCamera_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_FinalLaunch__WaveCamera_d__16* this__);
extern /* private sealed */ void Celeste_CS10_FinalLaunch__WaveCamera_d__16_System_Collections_IEnumerator_Reset(Celeste_CS10_FinalLaunch__WaveCamera_d__16* this__);
extern /* private sealed */ System_Object* Celeste_CS10_FinalLaunch__WaveCamera_d__16_System_Collections_IEnumerator_get_Current(Celeste_CS10_FinalLaunch__WaveCamera_d__16* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS10_FinalLaunch.<WaveCamera>d__16

///////////////////////////////////////
// [3] Celeste.CS10_FinalLaunch.<WaveCamera>d__16..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_FinalLaunch__WaveCamera_d__16__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_FinalLaunch__WaveCamera_d__16* stack0_0__;
} Celeste_CS10_FinalLaunch__WaveCamera_d__16__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_FinalLaunch__WaveCamera_d__16__ctor__System_Int32(Celeste_CS10_FinalLaunch__WaveCamera_d__16* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_FinalLaunch__WaveCamera_d__16__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS10_FinalLaunch.<WaveCamera>d__16.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS10_FinalLaunch__WaveCamera_d__16_System_IDisposable_Dispose(Celeste_CS10_FinalLaunch__WaveCamera_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS10_FinalLaunch.<WaveCamera>d__16.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_FinalLaunch__WaveCamera_d__16_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_FinalLaunch* local1__;
    Celeste_CS10_FinalLaunch__WaveCamera_d__16* stack0_0__;
    Celeste_CS10_FinalLaunch* stack0_2__;
    Celeste_CS10_FinalLaunch__WaveCamera_d__16* stack1_2__;
    Celeste_CS10_FinalLaunch__WaveCamera_d__16* stack2_1__;
} Celeste_CS10_FinalLaunch__WaveCamera_d__16_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS10_FinalLaunch__WaveCamera_d__16_MoveNext(Celeste_CS10_FinalLaunch__WaveCamera_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_3__;
    int32_t stack1_0__;
    float stack1_1__;
    double stack1_3__;
    untyped_ptr stack1_4__;
    float stack2_0__;
    double stack2_2__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_FinalLaunch__WaveCamera_d__16_MoveNext_EXECUTION_FRAME__ frame__ =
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
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->_timer_5__2 = stack1_1__;
IL_002c:
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = &frame__.stack0_2__->cameraWaveOffset;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->_timer_5__2;
    stack1_3__ = (double)stack1_1__;
    stack1_3__ = System_Math_Sin__System_Double(stack1_3__);
    stack1_1__ = (float)stack1_3__;
    stack2_0__ = 16.0f;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack0_3__->X = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = &frame__.stack0_2__->cameraWaveOffset;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->_timer_5__2;
    stack2_0__ = 0.5f;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack1_3__ = (double)stack1_1__;
    stack1_3__ = System_Math_Sin__System_Double(stack1_3__);
    stack1_1__ = (float)stack1_3__;
    stack2_0__ = 16.0f;
    stack1_1__ = stack1_1__ * stack2_0__;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->_timer_5__2;
    stack3_0__ = 0.25f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack2_2__ = (double)stack2_0__;
    stack2_2__ = System_Math_Sin__System_Double(stack2_2__);
    stack2_0__ = (float)stack2_2__;
    stack3_0__ = 8.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    stack0_3__->Y = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->_timer_5__2;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 2.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->_timer_5__2 = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_4__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00b0:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_002c;
}

///////////////////////////////////////
// [3] Celeste.CS10_FinalLaunch.<WaveCamera>d__16.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_FinalLaunch__WaveCamera_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_FinalLaunch__WaveCamera_d__16* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_FinalLaunch__WaveCamera_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_FinalLaunch__WaveCamera_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_FinalLaunch__WaveCamera_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_FinalLaunch__WaveCamera_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_FinalLaunch.<WaveCamera>d__16.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_FinalLaunch__WaveCamera_d__16_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS10_FinalLaunch__WaveCamera_d__16_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_FinalLaunch__WaveCamera_d__16_System_Collections_IEnumerator_Reset(Celeste_CS10_FinalLaunch__WaveCamera_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_FinalLaunch__WaveCamera_d__16_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS10_FinalLaunch.<WaveCamera>d__16.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_FinalLaunch__WaveCamera_d__16_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_FinalLaunch__WaveCamera_d__16* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_FinalLaunch__WaveCamera_d__16_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_FinalLaunch__WaveCamera_d__16_System_Collections_IEnumerator_get_Current(Celeste_CS10_FinalLaunch__WaveCamera_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_FinalLaunch__WaveCamera_d__16_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS10_FinalLaunch__WaveCamera_d__16_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_FinalLaunch__WaveCamera_d__16, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS10_FinalLaunch__WaveCamera_d__16_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS10_FinalLaunch__WaveCamera_d__16_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_FinalLaunch__WaveCamera_d__16, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_FinalLaunch__WaveCamera_d__16_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS10_FinalLaunch__WaveCamera_d__16_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS10_FinalLaunch__WaveCamera_d__16_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS10_FinalLaunch__WaveCamera_d__16_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_FinalLaunch__WaveCamera_d__16, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_FinalLaunch__WaveCamera_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS10_FinalLaunch__WaveCamera_d__16, "Celeste.CS10_FinalLaunch+<WaveCamera>d__16", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS10_FinalLaunch__WaveCamera_d__16), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_FinalLaunch__WaveCamera_d__16, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_FinalLaunch__WaveCamera_d__16, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_FinalLaunch__WaveCamera_d__16, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_FinalLaunch__WaveCamera_d__16, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_FinalLaunch__WaveCamera_d__16, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
