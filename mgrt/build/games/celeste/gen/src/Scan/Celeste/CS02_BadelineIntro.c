// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS02_BadelineIntro

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS02_BadelineIntro

extern /* private */ System_Collections_IEnumerator* Celeste_CS02_BadelineIntro_Cutscene__Celeste_Level(Celeste_CS02_BadelineIntro* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS02_BadelineIntro_TurnAround(Celeste_CS02_BadelineIntro* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS02_BadelineIntro_RevealBadeline(Celeste_CS02_BadelineIntro* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS02_BadelineIntro_StartLaughing(Celeste_CS02_BadelineIntro* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS02_BadelineIntro_StopLaughing(Celeste_CS02_BadelineIntro* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_CS02_BadelineIntro_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_CS02_BadelineIntro_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* Flag;
} Celeste_CS02_BadelineIntro_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_CS02_BadelineIntro__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_CS02_BadelineIntro_TYPE_INITIALIZER_INFORMATION__, &Celeste_CS02_BadelineIntro_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_String** Celeste_CS02_BadelineIntro_Flag_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_CS02_BadelineIntro_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_CS02_BadelineIntro__TryIntialize__();
    }
    return &Celeste_CS02_BadelineIntro_STATIC_FIELDS__.Flag;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS02_BadelineIntro

///////////////////////////////////////
// [3] Celeste.CS02_BadelineIntro..ctor(Celeste.BadelineOldsite)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS02_BadelineIntro__ctor__Celeste_BadelineOldsite_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_SineWave* local0__;
    Celeste_CS02_BadelineIntro* stack0_0__;
    Celeste_BadelineOldsite* stack1_1__;
    Celeste_CS02_BadelineIntro* stack1_3__;
    Monocle_SineWave* stack1_4__;
    Monocle_SineWave* stack2_3__;
    Monocle_SineWave* stack3_1__;
} Celeste_CS02_BadelineIntro__ctor__Celeste_BadelineOldsite_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS02_BadelineIntro__ctor__Celeste_BadelineOldsite(Celeste_CS02_BadelineIntro* this__, Celeste_BadelineOldsite* badeline)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_2__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack1_5__;
    int32_t stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS02_BadelineIntro__ctor__Celeste_BadelineOldsite_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    stack2_0__ = 0;
    Celeste_CutsceneEntity__ctor__System_Boolean_System_Boolean((Celeste_CutsceneEntity*)frame__.stack0_0__, (bool)stack1_0__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = badeline;
    frame__.stack0_0__->badeline = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = badeline;
    stack1_2__ = frame__.stack1_1__->Position;
    stack2_1__ = 8.0f;
    stack3_0__ = -24.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_2__);
    frame__.stack0_0__->badelineEndPosition = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack2_1__ = 0.3f;
    stack3_0__ = 0.0f;
    frame__.stack2_3__ = il2c_get_uninitialized_object(Monocle_SineWave);
    Monocle_SineWave__ctor__System_Single_System_Single(frame__.stack2_3__, stack2_1__, stack3_0__);
    frame__.stack3_1__ = frame__.stack2_3__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_3__->anxietySine = frame__.stack2_3__;
    frame__.stack1_4__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_4__);
    stack0_1__ = 0.5f;
    stack1_5__ = 0.75f;
    memset(&stack0_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_2__, stack0_1__, stack1_5__);
    Celeste_Distort_set_AnxietyOrigin__Microsoft_Xna_Framework_Vector2(stack0_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS02_BadelineIntro.OnBegin(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS02_BadelineIntro_OnBegin__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS02_BadelineIntro* stack0_0__;
    Celeste_CS02_BadelineIntro* stack1_0__;
    System_Collections_IEnumerator* stack1_1__;
    Monocle_Coroutine* stack1_2__;
    Celeste_Level* stack2_0__;
} Celeste_CS02_BadelineIntro_OnBegin__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS02_BadelineIntro_OnBegin__Celeste_Level(Celeste_CS02_BadelineIntro* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS02_BadelineIntro_OnBegin__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = level;
    frame__.stack1_1__ = Celeste_CS02_BadelineIntro_Cutscene__Celeste_Level(frame__.stack1_0__, frame__.stack2_0__);
    stack2_1__ = 1;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_2__, frame__.stack1_1__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS02_BadelineIntro.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS02_BadelineIntro_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS02_BadelineIntro* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_CS02_BadelineIntro* stack1_0__;
    System_Random* stack1_2__;
    Celeste_CS02_BadelineIntro* stack2_0__;
    Celeste_CS02_BadelineIntro* stack3_1__;
    Monocle_SineWave* stack3_2__;
} Celeste_CS02_BadelineIntro_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS02_BadelineIntro_Update(Celeste_CS02_BadelineIntro* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    float stack0_3__;
    float stack1_1__;
    float stack2_1__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS02_BadelineIntro_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_CutsceneEntity_Update((Celeste_CutsceneEntity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->anxietyFade;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->anxietyFadeTarget;
    stack3_0__ = 2.5f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_1__, stack3_0__);
    frame__.stack0_0__->anxietyFade = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_1__ = 0.1f;
    stack0_2__ = Monocle_Scene_OnInterval__System_Single(frame__.stack0_1__, stack1_1__);
    if (stack0_2__ == false) goto IL_0054;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = *Monocle_Calc_Random_REF__;
    stack2_1__ = -0.1f;
    stack3_0__ = 0.1f;
    stack1_1__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack1_2__, stack2_1__, stack3_0__);
    frame__.stack0_0__->anxietyJitter = stack1_1__;
IL_0054:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->anxietyFade;
    stack1_1__ = 0.0f;
    stack2_1__ = 0.0f;
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->anxietyJitter;
    stack2_1__ = stack2_1__ + stack3_0__;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->anxietySine;
    stack3_0__ = Monocle_SineWave_get_Value(frame__.stack3_2__);
    stack4_0__ = 0.3f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack2_1__ = stack2_1__ + stack3_0__;
    stack1_1__ = System_Math_Max__System_Single_System_Single(stack1_1__, stack2_1__);
    stack0_3__ = stack0_3__ * stack1_1__;
    Celeste_Distort_set_Anxiety__System_Single(stack0_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS02_BadelineIntro.Cutscene(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS02_BadelineIntro_Cutscene__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS02_BadelineIntro__Cutscene_d__11* stack0_1__;
    Celeste_CS02_BadelineIntro__Cutscene_d__11* stack1_0__;
    Celeste_CS02_BadelineIntro* stack2_0__;
    Celeste_Level* stack2_1__;
} Celeste_CS02_BadelineIntro_Cutscene__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS02_BadelineIntro_Cutscene__Celeste_Level(Celeste_CS02_BadelineIntro* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS02_BadelineIntro_Cutscene__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS02_BadelineIntro__Cutscene_d__11);
    Celeste_CS02_BadelineIntro__Cutscene_d__11__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = level;
    frame__.stack1_0__->level = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS02_BadelineIntro__Cutscene_d__11, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS02_BadelineIntro.TurnAround()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS02_BadelineIntro_TurnAround_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS02_BadelineIntro__TurnAround_d__12* stack0_1__;
    Celeste_CS02_BadelineIntro__TurnAround_d__12* stack1_0__;
    Celeste_CS02_BadelineIntro* stack2_0__;
} Celeste_CS02_BadelineIntro_TurnAround_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS02_BadelineIntro_TurnAround(Celeste_CS02_BadelineIntro* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS02_BadelineIntro_TurnAround_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS02_BadelineIntro__TurnAround_d__12);
    Celeste_CS02_BadelineIntro__TurnAround_d__12__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS02_BadelineIntro__TurnAround_d__12, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS02_BadelineIntro.RevealBadeline()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS02_BadelineIntro_RevealBadeline_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS02_BadelineIntro__RevealBadeline_d__13* stack0_1__;
    Celeste_CS02_BadelineIntro__RevealBadeline_d__13* stack1_0__;
    Celeste_CS02_BadelineIntro* stack2_0__;
} Celeste_CS02_BadelineIntro_RevealBadeline_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS02_BadelineIntro_RevealBadeline(Celeste_CS02_BadelineIntro* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS02_BadelineIntro_RevealBadeline_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS02_BadelineIntro__RevealBadeline_d__13);
    Celeste_CS02_BadelineIntro__RevealBadeline_d__13__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS02_BadelineIntro__RevealBadeline_d__13, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS02_BadelineIntro.StartLaughing()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS02_BadelineIntro_StartLaughing_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS02_BadelineIntro__StartLaughing_d__14* stack0_1__;
    Celeste_CS02_BadelineIntro__StartLaughing_d__14* stack1_0__;
    Celeste_CS02_BadelineIntro* stack2_0__;
} Celeste_CS02_BadelineIntro_StartLaughing_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS02_BadelineIntro_StartLaughing(Celeste_CS02_BadelineIntro* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS02_BadelineIntro_StartLaughing_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS02_BadelineIntro__StartLaughing_d__14);
    Celeste_CS02_BadelineIntro__StartLaughing_d__14__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS02_BadelineIntro__StartLaughing_d__14, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS02_BadelineIntro.StopLaughing()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS02_BadelineIntro_StopLaughing_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS02_BadelineIntro__StopLaughing_d__15* stack0_1__;
    Celeste_CS02_BadelineIntro__StopLaughing_d__15* stack1_0__;
    Celeste_CS02_BadelineIntro* stack2_0__;
} Celeste_CS02_BadelineIntro_StopLaughing_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS02_BadelineIntro_StopLaughing(Celeste_CS02_BadelineIntro* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS02_BadelineIntro_StopLaughing_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS02_BadelineIntro__StopLaughing_d__15);
    Celeste_CS02_BadelineIntro__StopLaughing_d__15__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS02_BadelineIntro__StopLaughing_d__15, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS02_BadelineIntro.OnEnd(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS02_BadelineIntro_OnEnd__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS02_BadelineIntro* stack0_3__;
    Celeste_Player* stack0_4__;
    Monocle_StateMachine* stack0_5__;
    Celeste_BadelineOldsite* stack0_6__;
    Celeste_PlayerHair* stack0_7__;
    Celeste_PlayerSprite* stack0_8__;
    Celeste_Level* stack0_9__;
    Celeste_Session* stack0_10__;
    Celeste_CS02_BadelineIntro* stack1_1__;
    System_String* stack1_3__;
    Celeste_BadelineOldsite* stack1_4__;
    System_Collections_IEnumerator* stack1_5__;
    Monocle_Coroutine* stack1_6__;
    Celeste_Level* stack2_1__;
} Celeste_CS02_BadelineIntro_OnEnd__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS02_BadelineIntro_OnEnd__Celeste_Level(Celeste_CS02_BadelineIntro* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack0_0__;
    bool stack0_1__;
    float stack0_2__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS02_BadelineIntro_OnEnd__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 14 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = NULL;
    stack1_0__ = 1;
    stack2_0__ = 1;
    stack0_1__ = Celeste_Audio_SetMusic__System_String_System_Boolean_System_Boolean((System_String*)stack0_0__, (bool)stack1_0__, (bool)stack2_0__);
    stack0_2__ = 0.0f;
    Celeste_Distort_set_Anxiety__System_Single(stack0_2__);
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->player;
    if (frame__.stack0_4__ == NULL) goto IL_0055;
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->player;
    frame__.stack0_5__ = frame__.stack0_4__->StateMachine;
    stack1_0__ = 0;
    frame__.stack0_5__->Locked = (bool)stack1_0__;
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->player;
    stack1_0__ = -1;
    frame__.stack0_4__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->player;
    frame__.stack0_5__ = frame__.stack0_4__->StateMachine;
    stack1_0__ = 0;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_5__, stack1_0__);
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->player;
    stack1_0__ = 1;
    frame__.stack0_4__->JustRespawned = (bool)stack1_0__;
IL_0055:
    frame__.stack0_3__ = this__;
    frame__.stack0_6__ = frame__.stack0_3__->badeline;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->badelineEndPosition;
    frame__.stack0_6__->Position = stack1_2__;
    frame__.stack0_3__ = this__;
    frame__.stack0_6__ = frame__.stack0_3__->badeline;
    stack1_0__ = 1;
    frame__.stack0_6__->Visible = (bool)stack1_0__;
    frame__.stack0_3__ = this__;
    frame__.stack0_6__ = frame__.stack0_3__->badeline;
    frame__.stack0_7__ = frame__.stack0_6__->Hair;
    stack1_0__ = 1;
    frame__.stack0_7__->Visible = (bool)stack1_0__;
    frame__.stack0_3__ = this__;
    frame__.stack0_6__ = frame__.stack0_3__->badeline;
    frame__.stack0_8__ = frame__.stack0_6__->Sprite;
    frame__.stack1_3__ = Scan_string1155__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_8__, frame__.stack1_3__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_3__ = this__;
    frame__.stack0_6__ = frame__.stack0_3__->badeline;
    stack1_0__ = 0;
    frame__.stack0_6__->Hovering = (bool)stack1_0__;
    frame__.stack0_3__ = this__;
    frame__.stack0_6__ = frame__.stack0_3__->badeline;
    frame__.stack1_1__ = this__;
    frame__.stack1_4__ = frame__.stack1_1__->badeline;
    frame__.stack2_1__ = level;
    frame__.stack1_5__ = Celeste_BadelineOldsite_StartChasingRoutine__Celeste_Level(frame__.stack1_4__, frame__.stack2_1__);
    stack2_0__ = 1;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_6__, frame__.stack1_5__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_6__, (Monocle_Component*)frame__.stack1_6__);
    frame__.stack0_9__ = level;
    frame__.stack0_10__ = frame__.stack0_9__->Session;
    frame__.stack1_3__ = Scan_string1185__;
    stack2_0__ = 1;
    Celeste_Session_SetFlag__System_String_System_Boolean(frame__.stack0_10__, frame__.stack1_3__, (bool)stack2_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_CS02_BadelineIntro_VTABLE_DECL__ Celeste_CS02_BadelineIntro_VTABLE__ = {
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
    (void (*)(void*))Celeste_CS02_BadelineIntro_Update,
    (void (*)(void*, Celeste_Level*))Celeste_CS02_BadelineIntro_OnBegin__Celeste_Level,
    (void (*)(void*, Celeste_Level*))Celeste_CS02_BadelineIntro_OnEnd__Celeste_Level,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_CS02_BadelineIntro_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS02_BadelineIntro, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_CS02_BadelineIntro_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS02_BadelineIntro, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS02_BadelineIntro, "Celeste.CS02_BadelineIntro", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS02_BadelineIntro), Celeste_CutsceneEntity, 4, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS02_BadelineIntro, player)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS02_BadelineIntro, badeline)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS02_BadelineIntro, Microsoft_Xna_Framework_Vector2, badelineEndPosition)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS02_BadelineIntro, anxietySine)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS02_BadelineIntro, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS02_BadelineIntro, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS02_BadelineIntro

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS02_BadelineIntro.<Cutscene>d__11

extern /* public sealed */ void Celeste_CS02_BadelineIntro__Cutscene_d__11__ctor__System_Int32(Celeste_CS02_BadelineIntro__Cutscene_d__11* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS02_BadelineIntro__Cutscene_d__11_System_IDisposable_Dispose(Celeste_CS02_BadelineIntro__Cutscene_d__11* this__);
extern /* private sealed */ System_Object* Celeste_CS02_BadelineIntro__Cutscene_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS02_BadelineIntro__Cutscene_d__11* this__);
extern /* private sealed */ void Celeste_CS02_BadelineIntro__Cutscene_d__11_System_Collections_IEnumerator_Reset(Celeste_CS02_BadelineIntro__Cutscene_d__11* this__);
extern /* private sealed */ System_Object* Celeste_CS02_BadelineIntro__Cutscene_d__11_System_Collections_IEnumerator_get_Current(Celeste_CS02_BadelineIntro__Cutscene_d__11* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS02_BadelineIntro.<Cutscene>d__11

///////////////////////////////////////
// [3] Celeste.CS02_BadelineIntro.<Cutscene>d__11..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS02_BadelineIntro__Cutscene_d__11__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS02_BadelineIntro__Cutscene_d__11* stack0_0__;
} Celeste_CS02_BadelineIntro__Cutscene_d__11__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS02_BadelineIntro__Cutscene_d__11__ctor__System_Int32(Celeste_CS02_BadelineIntro__Cutscene_d__11* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS02_BadelineIntro__Cutscene_d__11__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS02_BadelineIntro.<Cutscene>d__11.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS02_BadelineIntro__Cutscene_d__11_System_IDisposable_Dispose(Celeste_CS02_BadelineIntro__Cutscene_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS02_BadelineIntro.<Cutscene>d__11.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS02_BadelineIntro__Cutscene_d__11_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS02_BadelineIntro* local1__;
    Celeste_CS02_BadelineIntro__Cutscene_d__11* stack0_0__;
    Celeste_CS02_BadelineIntro* stack0_2__;
    Celeste_Player* stack0_3__;
    Monocle_StateMachine* stack0_5__;
    Celeste_Level* stack0_6__;
    Celeste_Session* stack0_7__;
    System_String* stack0_10__;
    Celeste_CS02_BadelineIntro__Cutscene_d__11* stack1_2__;
    Celeste_Level* stack1_3__;
    Monocle_Tracker* stack1_4__;
    Celeste_Player* stack1_5__;
    il2c_boxedtype(System_Single)* stack1_7__;
    System_String* stack1_8__;
    System_Collections_IEnumerator* stack1_9__;
    Celeste_CS02_BadelineIntro* stack1_10__;
    il2c_arraytype(System_Func_IEnumerator_)* stack2_1__;
    il2c_arraytype(System_Func_IEnumerator_)* stack3_0__;
    Celeste_CS02_BadelineIntro* stack5_0__;
    System_Func_IEnumerator_* stack5_1__;
} Celeste_CS02_BadelineIntro__Cutscene_d__11_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS02_BadelineIntro__Cutscene_d__11_MoveNext(Celeste_CS02_BadelineIntro__Cutscene_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_4__;
    Celeste_AreaKey* stack0_8__;
    Celeste_AreaMode stack0_9__;
    int32_t stack1_0__;
    float stack1_1__;
    untyped_ptr stack1_6__;
    int32_t stack2_0__;
    float stack2_2__;
    int32_t stack4_0__;
    intptr_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS02_BadelineIntro__Cutscene_d__11_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_006e;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0087;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00d8;
    if ((uint32_t)stack0_1__ == 4u) goto IL_015e;
    if ((uint32_t)stack0_1__ == 5u) goto IL_018f;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_1__ = 1.0f;
    frame__.stack0_2__->anxietyFadeTarget = stack1_1__;
IL_0040:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->level;
    frame__.stack1_4__ = Monocle_Scene_get_Tracker((Monocle_Scene*)frame__.stack1_3__);
    frame__.stack1_5__ = Monocle_Tracker_GetEntity_Player_(frame__.stack1_4__);
    frame__.stack0_2__->player = frame__.stack1_5__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    if (frame__.stack0_3__ != NULL) goto IL_008e;
    frame__.stack0_0__ = this__;
    stack1_6__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_006e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_0040;
IL_0077:
    frame__.stack0_0__ = this__;
    stack1_6__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0087:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_008e:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    stack0_4__ = Celeste_Actor_OnGround__System_Int32((Celeste_Actor*)frame__.stack0_3__, stack1_0__);
    if (stack0_4__ == false) goto IL_0077;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack0_5__ = frame__.stack0_3__->StateMachine;
    stack1_0__ = 11;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_5__, stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack0_5__ = frame__.stack0_3__->StateMachine;
    stack1_0__ = 1;
    frame__.stack0_5__->Locked = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.0f;
    frame__.stack1_7__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00d8:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->level;
    frame__.stack0_7__ = frame__.stack0_6__->Session;
    stack0_8__ = &frame__.stack0_7__->Area;
    stack0_9__ = stack0_8__->Mode;
    if (stack0_9__ != 0) goto IL_0103;
    frame__.stack0_10__ = Scan_string1382__;
    stack1_0__ = 1;
    stack2_0__ = 1;
    stack0_4__ = Celeste_Audio_SetMusic__System_String_System_Boolean_System_Boolean(frame__.stack0_10__, (bool)stack1_0__, (bool)stack2_0__);
IL_0103:
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = Scan_string1383__;
    stack2_0__ = 4;
    frame__.stack2_1__ = il2c_new_array(System_Func_IEnumerator_, stack2_0__);
    frame__.stack3_0__ = frame__.stack2_1__;
    stack4_0__ = 0;
    frame__.stack5_0__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS02_BadelineIntro_TurnAround;
    frame__.stack5_1__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_0__, stack6_0__);
    il2c_array_item(frame__.stack3_0__, System_Func_IEnumerator_*, stack4_0__) = frame__.stack5_1__;
    frame__.stack3_0__ = frame__.stack2_1__;
    stack4_0__ = 1;
    frame__.stack5_0__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS02_BadelineIntro_RevealBadeline;
    frame__.stack5_1__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_0__, stack6_0__);
    il2c_array_item(frame__.stack3_0__, System_Func_IEnumerator_*, stack4_0__) = frame__.stack5_1__;
    frame__.stack3_0__ = frame__.stack2_1__;
    stack4_0__ = 2;
    frame__.stack5_0__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS02_BadelineIntro_StartLaughing;
    frame__.stack5_1__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_0__, stack6_0__);
    il2c_array_item(frame__.stack3_0__, System_Func_IEnumerator_*, stack4_0__) = frame__.stack5_1__;
    frame__.stack3_0__ = frame__.stack2_1__;
    stack4_0__ = 3;
    frame__.stack5_0__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS02_BadelineIntro_StopLaughing;
    frame__.stack5_1__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_0__, stack6_0__);
    il2c_array_item(frame__.stack3_0__, System_Func_IEnumerator_*, stack4_0__) = frame__.stack5_1__;
    frame__.stack1_9__ = Celeste_Textbox_Say__System_String_System_Array__System_Func_IEnumerator_(frame__.stack1_8__, frame__.stack2_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_9__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_015e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_1__ = 0.0f;
    frame__.stack0_2__->anxietyFadeTarget = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_10__ = frame__.local1__;
    frame__.stack1_3__ = frame__.stack1_10__->Level;
    stack2_2__ = 0.5f;
    frame__.stack1_9__ = Celeste_Level_ZoomBack__System_Single(frame__.stack1_3__, stack2_2__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_9__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_018f:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->level;
    stack2_0__ = 1;
    Celeste_CutsceneEntity_EndCutscene__Celeste_Level_System_Boolean((Celeste_CutsceneEntity*)frame__.stack0_2__, frame__.stack1_3__, (bool)stack2_0__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS02_BadelineIntro.<Cutscene>d__11.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS02_BadelineIntro__Cutscene_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS02_BadelineIntro__Cutscene_d__11* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS02_BadelineIntro__Cutscene_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS02_BadelineIntro__Cutscene_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS02_BadelineIntro__Cutscene_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS02_BadelineIntro__Cutscene_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS02_BadelineIntro.<Cutscene>d__11.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS02_BadelineIntro__Cutscene_d__11_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS02_BadelineIntro__Cutscene_d__11_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS02_BadelineIntro__Cutscene_d__11_System_Collections_IEnumerator_Reset(Celeste_CS02_BadelineIntro__Cutscene_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS02_BadelineIntro__Cutscene_d__11_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS02_BadelineIntro.<Cutscene>d__11.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS02_BadelineIntro__Cutscene_d__11_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS02_BadelineIntro__Cutscene_d__11* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS02_BadelineIntro__Cutscene_d__11_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS02_BadelineIntro__Cutscene_d__11_System_Collections_IEnumerator_get_Current(Celeste_CS02_BadelineIntro__Cutscene_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS02_BadelineIntro__Cutscene_d__11_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS02_BadelineIntro__Cutscene_d__11_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS02_BadelineIntro__Cutscene_d__11, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS02_BadelineIntro__Cutscene_d__11_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS02_BadelineIntro__Cutscene_d__11_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS02_BadelineIntro__Cutscene_d__11, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS02_BadelineIntro__Cutscene_d__11_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS02_BadelineIntro__Cutscene_d__11_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS02_BadelineIntro__Cutscene_d__11_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS02_BadelineIntro__Cutscene_d__11_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS02_BadelineIntro__Cutscene_d__11, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS02_BadelineIntro__Cutscene_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS02_BadelineIntro__Cutscene_d__11, "Celeste.CS02_BadelineIntro+<Cutscene>d__11", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS02_BadelineIntro__Cutscene_d__11), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS02_BadelineIntro__Cutscene_d__11, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS02_BadelineIntro__Cutscene_d__11, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS02_BadelineIntro__Cutscene_d__11, level)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS02_BadelineIntro__Cutscene_d__11, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS02_BadelineIntro__Cutscene_d__11, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS02_BadelineIntro__Cutscene_d__11, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS02_BadelineIntro

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS02_BadelineIntro.<RevealBadeline>d__13

extern /* public sealed */ void Celeste_CS02_BadelineIntro__RevealBadeline_d__13__ctor__System_Int32(Celeste_CS02_BadelineIntro__RevealBadeline_d__13* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS02_BadelineIntro__RevealBadeline_d__13_System_IDisposable_Dispose(Celeste_CS02_BadelineIntro__RevealBadeline_d__13* this__);
extern /* private sealed */ System_Object* Celeste_CS02_BadelineIntro__RevealBadeline_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS02_BadelineIntro__RevealBadeline_d__13* this__);
extern /* private sealed */ void Celeste_CS02_BadelineIntro__RevealBadeline_d__13_System_Collections_IEnumerator_Reset(Celeste_CS02_BadelineIntro__RevealBadeline_d__13* this__);
extern /* private sealed */ System_Object* Celeste_CS02_BadelineIntro__RevealBadeline_d__13_System_Collections_IEnumerator_get_Current(Celeste_CS02_BadelineIntro__RevealBadeline_d__13* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS02_BadelineIntro.<RevealBadeline>d__13

///////////////////////////////////////
// [3] Celeste.CS02_BadelineIntro.<RevealBadeline>d__13..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS02_BadelineIntro__RevealBadeline_d__13__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS02_BadelineIntro__RevealBadeline_d__13* stack0_0__;
} Celeste_CS02_BadelineIntro__RevealBadeline_d__13__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS02_BadelineIntro__RevealBadeline_d__13__ctor__System_Int32(Celeste_CS02_BadelineIntro__RevealBadeline_d__13* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS02_BadelineIntro__RevealBadeline_d__13__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS02_BadelineIntro.<RevealBadeline>d__13.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS02_BadelineIntro__RevealBadeline_d__13_System_IDisposable_Dispose(Celeste_CS02_BadelineIntro__RevealBadeline_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS02_BadelineIntro.<RevealBadeline>d__13.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS02_BadelineIntro__RevealBadeline_d__13_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS02_BadelineIntro* local1__;
    Celeste_CS02_BadelineIntro__RevealBadeline_d__13* stack0_0__;
    Celeste_CS02_BadelineIntro* stack0_2__;
    System_String* stack0_3__;
    FMOD_Studio_EventInstance* stack0_4__;
    Celeste_Level* stack0_5__;
    Celeste_DisplacementRenderer* stack0_6__;
    Celeste_DisplacementRenderer_Burst* stack0_7__;
    Celeste_BadelineOldsite* stack0_8__;
    Celeste_PlayerHair* stack0_9__;
    Celeste_PlayerSprite* stack0_10__;
    Celeste_Player* stack0_12__;
    Celeste_CS02_BadelineIntro* stack1_1__;
    Celeste_BadelineOldsite* stack1_2__;
    il2c_boxedtype(System_Single)* stack1_5__;
    il2c_boxedtype(System_Single)* stack1_6__;
    System_String* stack1_7__;
    Celeste_CS02_BadelineIntro__RevealBadeline_d__13* stack1_8__;
    il2c_boxedtype(System_Single)* stack1_9__;
    Celeste_CS02_BadelineIntro* stack2_3__;
    Celeste_Player* stack2_4__;
    Celeste_CS02_BadelineIntro__RevealBadeline_d__13* stack2_5__;
    Celeste_CS02_BadelineIntro__RevealBadeline_d__13* stack3_2__;
    Monocle_Ease_Easer* stack3_4__;
    Celeste_CS02_BadelineIntro__RevealBadeline_d__13* stack4_1__;
} Celeste_CS02_BadelineIntro__RevealBadeline_d__13_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS02_BadelineIntro__RevealBadeline_d__13_MoveNext(Celeste_CS02_BadelineIntro__RevealBadeline_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_11__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    float stack1_4__;
    untyped_ptr stack1_10__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_2__;
    float stack3_0__;
    int32_t stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_3__;
    float stack4_0__;
    float stack5_0__;
    untyped_ptr stack6_0__;
    untyped_ptr stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS02_BadelineIntro__RevealBadeline_d__13_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_002a;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0060;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00cd;
    if ((uint32_t)stack0_1__ == 3u) goto IL_017e;
    if ((uint32_t)stack0_1__ == 4u) goto IL_01e4;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_3__ = Scan_string1384__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->badeline;
    stack1_3__ = frame__.stack1_2__->Position;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.1f;
    frame__.stack1_5__ = il2c_box(&stack1_4__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0060:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->Level;
    frame__.stack0_6__ = frame__.stack0_5__->Displacement;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->badeline;
    stack1_3__ = frame__.stack1_2__->Position;
    stack2_0__ = 0.0f;
    stack3_0__ = -4.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_1__);
    stack2_0__ = 0.8f;
    stack3_0__ = 8.0f;
    stack4_0__ = 48.0f;
    stack5_0__ = 0.5f;
    stack6_0__ = NULL;
    stack7_0__ = NULL;
    frame__.stack0_7__ = Celeste_DisplacementRenderer_AddBurst__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single_System_Single_Monocle_Ease_Easer_Monocle_Ease_Easer(frame__.stack0_6__, stack1_3__, stack2_0__, stack3_0__, stack4_0__, stack5_0__, (Monocle_Ease_Easer*)stack6_0__, (Monocle_Ease_Easer*)stack7_0__);
    stack0_1__ = 0;
    stack1_0__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.1f;
    frame__.stack1_6__ = il2c_box(&stack1_4__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00cd:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->badeline;
    stack1_0__ = 1;
    frame__.stack0_8__->Hovering = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->badeline;
    frame__.stack0_9__ = frame__.stack0_8__->Hair;
    stack1_0__ = 1;
    frame__.stack0_9__->Visible = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->badeline;
    frame__.stack0_10__ = frame__.stack0_8__->Sprite;
    frame__.stack1_7__ = Scan_string1155__;
    stack2_2__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_10__, frame__.stack1_7__, (bool)stack2_2__, (bool)stack3_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->badeline;
    stack1_3__ = frame__.stack1_2__->Position;
    frame__.stack0_0__->_from_5__2 = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_3__ = frame__.stack1_1__->badelineEndPosition;
    frame__.stack0_0__->_to_5__3 = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.0f;
    frame__.stack0_0__->_t_5__4 = stack1_4__;
    goto IL_0197;
IL_0132:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->badeline;
    frame__.stack1_8__ = this__;
    stack1_3__ = frame__.stack1_8__->_from_5__2;
    frame__.stack2_5__ = this__;
    stack2_1__ = frame__.stack2_5__->_to_5__3;
    frame__.stack3_2__ = this__;
    stack3_3__ = frame__.stack3_2__->_from_5__2;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_3__);
    frame__.stack3_4__ = *Monocle_Ease_CubeInOut_REF__;
    frame__.stack4_1__ = this__;
    stack4_0__ = frame__.stack4_1__->_t_5__4;
    stack3_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_4__, stack4_0__);
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_1__, stack3_0__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_1__);
    frame__.stack0_8__->Position = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_10__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_017e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = this__;
    stack1_4__ = frame__.stack1_8__->_t_5__4;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_4__ = stack1_4__ + stack2_0__;
    frame__.stack0_0__->_t_5__4 = stack1_4__;
IL_0197:
    frame__.stack0_0__ = this__;
    stack0_11__ = frame__.stack0_0__->_t_5__4;
    stack1_4__ = 1.0f;
    if (stack0_11__ < stack1_4__) goto IL_0132;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_12__ = frame__.stack0_2__->player;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->badeline;
    stack1_4__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_2__);
    frame__.stack2_3__ = frame__.local1__;
    frame__.stack2_4__ = frame__.stack2_3__->player;
    stack2_0__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_4__);
    stack1_4__ = stack1_4__ - stack2_0__;
    stack1_0__ = System_Math_Sign__System_Single(stack1_4__);
    frame__.stack0_12__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 1.0f;
    frame__.stack1_9__ = il2c_box(&stack1_4__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01e4:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS02_BadelineIntro.<RevealBadeline>d__13.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS02_BadelineIntro__RevealBadeline_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS02_BadelineIntro__RevealBadeline_d__13* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS02_BadelineIntro__RevealBadeline_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS02_BadelineIntro__RevealBadeline_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS02_BadelineIntro__RevealBadeline_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS02_BadelineIntro__RevealBadeline_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS02_BadelineIntro.<RevealBadeline>d__13.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS02_BadelineIntro__RevealBadeline_d__13_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS02_BadelineIntro__RevealBadeline_d__13_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS02_BadelineIntro__RevealBadeline_d__13_System_Collections_IEnumerator_Reset(Celeste_CS02_BadelineIntro__RevealBadeline_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS02_BadelineIntro__RevealBadeline_d__13_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS02_BadelineIntro.<RevealBadeline>d__13.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS02_BadelineIntro__RevealBadeline_d__13_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS02_BadelineIntro__RevealBadeline_d__13* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS02_BadelineIntro__RevealBadeline_d__13_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS02_BadelineIntro__RevealBadeline_d__13_System_Collections_IEnumerator_get_Current(Celeste_CS02_BadelineIntro__RevealBadeline_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS02_BadelineIntro__RevealBadeline_d__13_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS02_BadelineIntro__RevealBadeline_d__13_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS02_BadelineIntro__RevealBadeline_d__13, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS02_BadelineIntro__RevealBadeline_d__13_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS02_BadelineIntro__RevealBadeline_d__13_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS02_BadelineIntro__RevealBadeline_d__13, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS02_BadelineIntro__RevealBadeline_d__13_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS02_BadelineIntro__RevealBadeline_d__13_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS02_BadelineIntro__RevealBadeline_d__13_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS02_BadelineIntro__RevealBadeline_d__13_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS02_BadelineIntro__RevealBadeline_d__13, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS02_BadelineIntro__RevealBadeline_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS02_BadelineIntro__RevealBadeline_d__13, "Celeste.CS02_BadelineIntro+<RevealBadeline>d__13", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS02_BadelineIntro__RevealBadeline_d__13), System_Object, 4, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS02_BadelineIntro__RevealBadeline_d__13, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS02_BadelineIntro__RevealBadeline_d__13, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS02_BadelineIntro__RevealBadeline_d__13, Microsoft_Xna_Framework_Vector2, _from_5__2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS02_BadelineIntro__RevealBadeline_d__13, Microsoft_Xna_Framework_Vector2, _to_5__3)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS02_BadelineIntro__RevealBadeline_d__13, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS02_BadelineIntro__RevealBadeline_d__13, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS02_BadelineIntro__RevealBadeline_d__13, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS02_BadelineIntro

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS02_BadelineIntro.<StartLaughing>d__14

extern /* public sealed */ void Celeste_CS02_BadelineIntro__StartLaughing_d__14__ctor__System_Int32(Celeste_CS02_BadelineIntro__StartLaughing_d__14* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS02_BadelineIntro__StartLaughing_d__14_System_IDisposable_Dispose(Celeste_CS02_BadelineIntro__StartLaughing_d__14* this__);
extern /* private sealed */ System_Object* Celeste_CS02_BadelineIntro__StartLaughing_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS02_BadelineIntro__StartLaughing_d__14* this__);
extern /* private sealed */ void Celeste_CS02_BadelineIntro__StartLaughing_d__14_System_Collections_IEnumerator_Reset(Celeste_CS02_BadelineIntro__StartLaughing_d__14* this__);
extern /* private sealed */ System_Object* Celeste_CS02_BadelineIntro__StartLaughing_d__14_System_Collections_IEnumerator_get_Current(Celeste_CS02_BadelineIntro__StartLaughing_d__14* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS02_BadelineIntro.<StartLaughing>d__14

///////////////////////////////////////
// [3] Celeste.CS02_BadelineIntro.<StartLaughing>d__14..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS02_BadelineIntro__StartLaughing_d__14__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS02_BadelineIntro__StartLaughing_d__14* stack0_0__;
} Celeste_CS02_BadelineIntro__StartLaughing_d__14__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS02_BadelineIntro__StartLaughing_d__14__ctor__System_Int32(Celeste_CS02_BadelineIntro__StartLaughing_d__14* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS02_BadelineIntro__StartLaughing_d__14__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS02_BadelineIntro.<StartLaughing>d__14.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS02_BadelineIntro__StartLaughing_d__14_System_IDisposable_Dispose(Celeste_CS02_BadelineIntro__StartLaughing_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS02_BadelineIntro.<StartLaughing>d__14.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS02_BadelineIntro__StartLaughing_d__14_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS02_BadelineIntro* local1__;
    Celeste_CS02_BadelineIntro__StartLaughing_d__14* stack0_0__;
    Celeste_CS02_BadelineIntro* stack0_2__;
    Celeste_BadelineOldsite* stack0_3__;
    Celeste_PlayerSprite* stack0_4__;
    il2c_boxedtype(System_Single)* stack1_2__;
    System_String* stack1_3__;
} Celeste_CS02_BadelineIntro__StartLaughing_d__14_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS02_BadelineIntro__StartLaughing_d__14_MoveNext(Celeste_CS02_BadelineIntro__StartLaughing_d__14* this__)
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
    untyped_ptr stack1_4__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS02_BadelineIntro__StartLaughing_d__14_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 2u) goto IL_0070;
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
    frame__.stack0_4__ = frame__.stack0_3__->Sprite;
    frame__.stack1_3__ = Scan_string1153__;
    stack2_0__ = 1;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_4__, frame__.stack1_3__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_4__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0070:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS02_BadelineIntro.<StartLaughing>d__14.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS02_BadelineIntro__StartLaughing_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS02_BadelineIntro__StartLaughing_d__14* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS02_BadelineIntro__StartLaughing_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS02_BadelineIntro__StartLaughing_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS02_BadelineIntro__StartLaughing_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS02_BadelineIntro__StartLaughing_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS02_BadelineIntro.<StartLaughing>d__14.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS02_BadelineIntro__StartLaughing_d__14_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS02_BadelineIntro__StartLaughing_d__14_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS02_BadelineIntro__StartLaughing_d__14_System_Collections_IEnumerator_Reset(Celeste_CS02_BadelineIntro__StartLaughing_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS02_BadelineIntro__StartLaughing_d__14_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS02_BadelineIntro.<StartLaughing>d__14.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS02_BadelineIntro__StartLaughing_d__14_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS02_BadelineIntro__StartLaughing_d__14* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS02_BadelineIntro__StartLaughing_d__14_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS02_BadelineIntro__StartLaughing_d__14_System_Collections_IEnumerator_get_Current(Celeste_CS02_BadelineIntro__StartLaughing_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS02_BadelineIntro__StartLaughing_d__14_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS02_BadelineIntro__StartLaughing_d__14_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS02_BadelineIntro__StartLaughing_d__14, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS02_BadelineIntro__StartLaughing_d__14_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS02_BadelineIntro__StartLaughing_d__14_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS02_BadelineIntro__StartLaughing_d__14, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS02_BadelineIntro__StartLaughing_d__14_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS02_BadelineIntro__StartLaughing_d__14_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS02_BadelineIntro__StartLaughing_d__14_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS02_BadelineIntro__StartLaughing_d__14_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS02_BadelineIntro__StartLaughing_d__14, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS02_BadelineIntro__StartLaughing_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS02_BadelineIntro__StartLaughing_d__14, "Celeste.CS02_BadelineIntro+<StartLaughing>d__14", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS02_BadelineIntro__StartLaughing_d__14), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS02_BadelineIntro__StartLaughing_d__14, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS02_BadelineIntro__StartLaughing_d__14, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS02_BadelineIntro__StartLaughing_d__14, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS02_BadelineIntro__StartLaughing_d__14, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS02_BadelineIntro__StartLaughing_d__14, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS02_BadelineIntro

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS02_BadelineIntro.<StopLaughing>d__15

extern /* public sealed */ void Celeste_CS02_BadelineIntro__StopLaughing_d__15__ctor__System_Int32(Celeste_CS02_BadelineIntro__StopLaughing_d__15* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS02_BadelineIntro__StopLaughing_d__15_System_IDisposable_Dispose(Celeste_CS02_BadelineIntro__StopLaughing_d__15* this__);
extern /* private sealed */ System_Object* Celeste_CS02_BadelineIntro__StopLaughing_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS02_BadelineIntro__StopLaughing_d__15* this__);
extern /* private sealed */ void Celeste_CS02_BadelineIntro__StopLaughing_d__15_System_Collections_IEnumerator_Reset(Celeste_CS02_BadelineIntro__StopLaughing_d__15* this__);
extern /* private sealed */ System_Object* Celeste_CS02_BadelineIntro__StopLaughing_d__15_System_Collections_IEnumerator_get_Current(Celeste_CS02_BadelineIntro__StopLaughing_d__15* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS02_BadelineIntro.<StopLaughing>d__15

///////////////////////////////////////
// [3] Celeste.CS02_BadelineIntro.<StopLaughing>d__15..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS02_BadelineIntro__StopLaughing_d__15__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS02_BadelineIntro__StopLaughing_d__15* stack0_0__;
} Celeste_CS02_BadelineIntro__StopLaughing_d__15__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS02_BadelineIntro__StopLaughing_d__15__ctor__System_Int32(Celeste_CS02_BadelineIntro__StopLaughing_d__15* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS02_BadelineIntro__StopLaughing_d__15__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS02_BadelineIntro.<StopLaughing>d__15.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS02_BadelineIntro__StopLaughing_d__15_System_IDisposable_Dispose(Celeste_CS02_BadelineIntro__StopLaughing_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS02_BadelineIntro.<StopLaughing>d__15.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS02_BadelineIntro__StopLaughing_d__15_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS02_BadelineIntro* local1__;
    Celeste_CS02_BadelineIntro__StopLaughing_d__15* stack0_0__;
    Celeste_CS02_BadelineIntro* stack0_2__;
    Celeste_BadelineOldsite* stack0_3__;
    Celeste_PlayerSprite* stack0_4__;
    System_String* stack1_1__;
} Celeste_CS02_BadelineIntro__StopLaughing_d__15_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS02_BadelineIntro__StopLaughing_d__15_MoveNext(Celeste_CS02_BadelineIntro__StopLaughing_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    untyped_ptr stack1_2__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS02_BadelineIntro__StopLaughing_d__15_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if (stack0_1__ == 0) goto IL_0017;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_0045;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->badeline;
    frame__.stack0_4__ = frame__.stack0_3__->Sprite;
    frame__.stack1_1__ = Scan_string1155__;
    stack2_0__ = 1;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_4__, frame__.stack1_1__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_2__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0045:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS02_BadelineIntro.<StopLaughing>d__15.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS02_BadelineIntro__StopLaughing_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS02_BadelineIntro__StopLaughing_d__15* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS02_BadelineIntro__StopLaughing_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS02_BadelineIntro__StopLaughing_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS02_BadelineIntro__StopLaughing_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS02_BadelineIntro__StopLaughing_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS02_BadelineIntro.<StopLaughing>d__15.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS02_BadelineIntro__StopLaughing_d__15_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS02_BadelineIntro__StopLaughing_d__15_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS02_BadelineIntro__StopLaughing_d__15_System_Collections_IEnumerator_Reset(Celeste_CS02_BadelineIntro__StopLaughing_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS02_BadelineIntro__StopLaughing_d__15_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS02_BadelineIntro.<StopLaughing>d__15.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS02_BadelineIntro__StopLaughing_d__15_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS02_BadelineIntro__StopLaughing_d__15* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS02_BadelineIntro__StopLaughing_d__15_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS02_BadelineIntro__StopLaughing_d__15_System_Collections_IEnumerator_get_Current(Celeste_CS02_BadelineIntro__StopLaughing_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS02_BadelineIntro__StopLaughing_d__15_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS02_BadelineIntro__StopLaughing_d__15_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS02_BadelineIntro__StopLaughing_d__15, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS02_BadelineIntro__StopLaughing_d__15_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS02_BadelineIntro__StopLaughing_d__15_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS02_BadelineIntro__StopLaughing_d__15, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS02_BadelineIntro__StopLaughing_d__15_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS02_BadelineIntro__StopLaughing_d__15_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS02_BadelineIntro__StopLaughing_d__15_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS02_BadelineIntro__StopLaughing_d__15_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS02_BadelineIntro__StopLaughing_d__15, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS02_BadelineIntro__StopLaughing_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS02_BadelineIntro__StopLaughing_d__15, "Celeste.CS02_BadelineIntro+<StopLaughing>d__15", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS02_BadelineIntro__StopLaughing_d__15), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS02_BadelineIntro__StopLaughing_d__15, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS02_BadelineIntro__StopLaughing_d__15, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS02_BadelineIntro__StopLaughing_d__15, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS02_BadelineIntro__StopLaughing_d__15, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS02_BadelineIntro__StopLaughing_d__15, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS02_BadelineIntro

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS02_BadelineIntro.<TurnAround>d__12

extern /* public sealed */ void Celeste_CS02_BadelineIntro__TurnAround_d__12__ctor__System_Int32(Celeste_CS02_BadelineIntro__TurnAround_d__12* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS02_BadelineIntro__TurnAround_d__12_System_IDisposable_Dispose(Celeste_CS02_BadelineIntro__TurnAround_d__12* this__);
extern /* private sealed */ System_Object* Celeste_CS02_BadelineIntro__TurnAround_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS02_BadelineIntro__TurnAround_d__12* this__);
extern /* private sealed */ void Celeste_CS02_BadelineIntro__TurnAround_d__12_System_Collections_IEnumerator_Reset(Celeste_CS02_BadelineIntro__TurnAround_d__12* this__);
extern /* private sealed */ System_Object* Celeste_CS02_BadelineIntro__TurnAround_d__12_System_Collections_IEnumerator_get_Current(Celeste_CS02_BadelineIntro__TurnAround_d__12* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS02_BadelineIntro.<TurnAround>d__12

///////////////////////////////////////
// [3] Celeste.CS02_BadelineIntro.<TurnAround>d__12..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS02_BadelineIntro__TurnAround_d__12__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS02_BadelineIntro__TurnAround_d__12* stack0_0__;
} Celeste_CS02_BadelineIntro__TurnAround_d__12__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS02_BadelineIntro__TurnAround_d__12__ctor__System_Int32(Celeste_CS02_BadelineIntro__TurnAround_d__12* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS02_BadelineIntro__TurnAround_d__12__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS02_BadelineIntro.<TurnAround>d__12.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS02_BadelineIntro__TurnAround_d__12_System_IDisposable_Dispose(Celeste_CS02_BadelineIntro__TurnAround_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS02_BadelineIntro.<TurnAround>d__12.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS02_BadelineIntro__TurnAround_d__12_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS02_BadelineIntro* local1__;
    Celeste_CS02_BadelineIntro__TurnAround_d__12* stack0_0__;
    Celeste_CS02_BadelineIntro* stack0_2__;
    Celeste_Player* stack0_3__;
    il2c_boxedtype(System_Single)* stack1_2__;
    Celeste_CS02_BadelineIntro* stack1_3__;
    Celeste_Level* stack1_4__;
    System_Collections_IEnumerator* stack1_7__;
    Monocle_Coroutine* stack1_8__;
    il2c_boxedtype(System_Single)* stack1_9__;
    Celeste_CS02_BadelineIntro* stack2_0__;
    Celeste_Level* stack2_1__;
    Monocle_Camera* stack2_2__;
} Celeste_CS02_BadelineIntro__TurnAround_d__12_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS02_BadelineIntro__TurnAround_d__12_MoveNext(Celeste_CS02_BadelineIntro__TurnAround_d__12* this__)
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
    Microsoft_Xna_Framework_Rectangle stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack1_6__;
    float stack2_3__;
    int32_t stack2_4__;
    Microsoft_Xna_Framework_Vector2 stack2_5__;
    untyped_ptr stack3_0__;
    float stack3_1__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS02_BadelineIntro__TurnAround_d__12_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_0052;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00ce;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00ee;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0026:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = -1;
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
IL_0052:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_3__->Level;
    stack1_5__ = Celeste_Level_get_Bounds(frame__.stack1_4__);
    stack1_0__ = stack1_5__.X;
    stack1_1__ = (float)stack1_0__;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_1__ = frame__.stack2_0__->Level;
    frame__.stack2_2__ = frame__.stack2_1__->Camera;
    stack2_3__ = Monocle_Camera_get_Y(frame__.stack2_2__);
    memset(&stack1_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_6__, stack1_1__, stack2_3__);
    stack2_3__ = 0.5f;
    stack3_0__ = NULL;
    stack4_0__ = 0.0f;
    frame__.stack1_7__ = Celeste_CutsceneEntity_CameraTo__Microsoft_Xna_Framework_Vector2_System_Single_Monocle_Ease_Easer_System_Single(stack1_6__, stack2_3__, (Monocle_Ease_Easer*)stack3_0__, stack4_0__);
    stack2_4__ = 1;
    frame__.stack1_8__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_8__, frame__.stack1_7__, (bool)stack2_4__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_3__->Level;
    stack2_3__ = 84.0f;
    stack3_1__ = 135.0f;
    memset(&stack2_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_5__, stack2_3__, stack3_1__);
    stack3_1__ = 2.0f;
    stack4_0__ = 0.5f;
    frame__.stack1_7__ = Celeste_Level_ZoomTo__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(frame__.stack1_4__, stack2_5__, stack3_1__, stack4_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_7__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00ce:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.2f;
    frame__.stack1_9__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_9__;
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
// [3] Celeste.CS02_BadelineIntro.<TurnAround>d__12.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS02_BadelineIntro__TurnAround_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS02_BadelineIntro__TurnAround_d__12* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS02_BadelineIntro__TurnAround_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS02_BadelineIntro__TurnAround_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS02_BadelineIntro__TurnAround_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS02_BadelineIntro__TurnAround_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS02_BadelineIntro.<TurnAround>d__12.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS02_BadelineIntro__TurnAround_d__12_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS02_BadelineIntro__TurnAround_d__12_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS02_BadelineIntro__TurnAround_d__12_System_Collections_IEnumerator_Reset(Celeste_CS02_BadelineIntro__TurnAround_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS02_BadelineIntro__TurnAround_d__12_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS02_BadelineIntro.<TurnAround>d__12.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS02_BadelineIntro__TurnAround_d__12_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS02_BadelineIntro__TurnAround_d__12* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS02_BadelineIntro__TurnAround_d__12_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS02_BadelineIntro__TurnAround_d__12_System_Collections_IEnumerator_get_Current(Celeste_CS02_BadelineIntro__TurnAround_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS02_BadelineIntro__TurnAround_d__12_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS02_BadelineIntro__TurnAround_d__12_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS02_BadelineIntro__TurnAround_d__12, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS02_BadelineIntro__TurnAround_d__12_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS02_BadelineIntro__TurnAround_d__12_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS02_BadelineIntro__TurnAround_d__12, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS02_BadelineIntro__TurnAround_d__12_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS02_BadelineIntro__TurnAround_d__12_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS02_BadelineIntro__TurnAround_d__12_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS02_BadelineIntro__TurnAround_d__12_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS02_BadelineIntro__TurnAround_d__12, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS02_BadelineIntro__TurnAround_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS02_BadelineIntro__TurnAround_d__12, "Celeste.CS02_BadelineIntro+<TurnAround>d__12", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS02_BadelineIntro__TurnAround_d__12), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS02_BadelineIntro__TurnAround_d__12, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS02_BadelineIntro__TurnAround_d__12, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS02_BadelineIntro__TurnAround_d__12, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS02_BadelineIntro__TurnAround_d__12, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS02_BadelineIntro__TurnAround_d__12, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
