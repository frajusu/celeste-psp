// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS04_Gondola

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS04_Gondola.GondolaStates

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Enum)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS04_Gondola_GondolaStates, "Celeste.CS04_Gondola+GondolaStates", IL2C_TYPE_INTEGER, sizeof(Celeste_CS04_Gondola_GondolaStates), System_Enum, 0, 0)
    (uintptr_t)5,
    (uintptr_t)(intptr_t)(0), (uintptr_t)"Stopped",
    (uintptr_t)(intptr_t)(1), (uintptr_t)"MovingToCenter",
    (uintptr_t)(intptr_t)(2), (uintptr_t)"InCenter",
    (uintptr_t)(intptr_t)(3), (uintptr_t)"Shaking",
    (uintptr_t)(intptr_t)(4), (uintptr_t)"MovingToEnd",
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS04_Gondola

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.CS04_Gondola

extern float* Celeste_CS04_Gondola_gondolaMaxSpeed_HANDLER__(void);
/* private const */ #define Celeste_CS04_Gondola_gondolaMaxSpeed_REF__ (Celeste_CS04_Gondola_gondolaMaxSpeed_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS04_Gondola

extern /* private */ System_Collections_IEnumerator* Celeste_CS04_Gondola_Cutscene(Celeste_CS04_Gondola* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS04_Gondola_EnterTheo(Celeste_CS04_Gondola* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS04_Gondola_CheckOnTheo(Celeste_CS04_Gondola* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS04_Gondola_GetUpTheo(Celeste_CS04_Gondola* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS04_Gondola_LookAtLever(Celeste_CS04_Gondola* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS04_Gondola_PullLever(Celeste_CS04_Gondola* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS04_Gondola_WaitABit(Celeste_CS04_Gondola* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS04_Gondola_WaitForCenter(Celeste_CS04_Gondola* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS04_Gondola_SelfieThenStallsOut(Celeste_CS04_Gondola* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS04_Gondola_MovePlayerLeft(Celeste_CS04_Gondola* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS04_Gondola_SnapLeverOff(Celeste_CS04_Gondola* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS04_Gondola_DarknessAppears(Celeste_CS04_Gondola* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS04_Gondola_DarknessConsumes(Celeste_CS04_Gondola* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS04_Gondola_CantBreath(Celeste_CS04_Gondola* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS04_Gondola_StartBreathing(Celeste_CS04_Gondola* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS04_Gondola_Ascend(Celeste_CS04_Gondola* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS04_Gondola_TheoTakesOutPhone(Celeste_CS04_Gondola* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS04_Gondola_FaceTheo(Celeste_CS04_Gondola* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS04_Gondola_ShowPhoto(Celeste_CS04_Gondola* this__);
extern /* private */ void Celeste_CS04_Gondola_MoveGondolaTowards__System_Single(Celeste_CS04_Gondola* this__, float percent);
extern /* private */ System_Collections_IEnumerator* Celeste_CS04_Gondola_PanCamera__Microsoft_Xna_Framework_Vector2_System_Single_Monocle_Ease_Easer(Celeste_CS04_Gondola* this__, Microsoft_Xna_Framework_Vector2 to, float duration, Monocle_Ease_Easer* ease);
extern /* private */ System_Collections_IEnumerator* Celeste_CS04_Gondola_MovePlayerOnGondola__System_Single(Celeste_CS04_Gondola* this__, float x);
extern /* private */ System_Collections_IEnumerator* Celeste_CS04_Gondola_MoveTheoOnGondola__System_Single_System_Boolean(Celeste_CS04_Gondola* this__, float x, bool changeFacing);
extern /* private */ void Celeste_CS04_Gondola_BurstTentacles__System_Int32_System_Single_System_Single(Celeste_CS04_Gondola* this__, int32_t layer, float dist, float from);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_CS04_Gondola_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Celeste_CS04_Gondola_gondolaMaxSpeed = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_CS04_Gondola__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_CS04_Gondola_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

float* Celeste_CS04_Gondola_gondolaMaxSpeed_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_CS04_Gondola_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_CS04_Gondola__TryIntialize__();
    }
    return &Celeste_CS04_Gondola_gondolaMaxSpeed;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS04_Gondola

///////////////////////////////////////
// [3] Celeste.CS04_Gondola..ctor(Celeste.NPC,Celeste.Gondola,Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__ctor__Celeste_NPC_Celeste_Gondola_Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola* stack0_0__;
    System_Collections_Generic_List_ReflectionTentacles_* stack1_0__;
    Celeste_NPC* stack1_2__;
    Celeste_Gondola* stack1_3__;
    Celeste_Player* stack1_4__;
} Celeste_CS04_Gondola__ctor__Celeste_NPC_Celeste_Gondola_Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola__ctor__Celeste_NPC_Celeste_Gondola_Celeste_Player(Celeste_CS04_Gondola* this__, Celeste_NPC* theo, Celeste_Gondola* gondola, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__ctor__Celeste_NPC_Celeste_Gondola_Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_ReflectionTentacles_);
    System_Collections_Generic_List_ReflectionTentacles___ctor(frame__.stack1_0__);
    frame__.stack0_0__->tentacles = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    stack2_0__ = 1;
    Celeste_CutsceneEntity__ctor__System_Boolean_System_Boolean((Celeste_CutsceneEntity*)frame__.stack0_0__, (bool)stack1_1__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = theo;
    frame__.stack0_0__->theo = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = gondola;
    frame__.stack0_0__->gondola = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = player;
    frame__.stack0_0__->player = frame__.stack1_4__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS04_Gondola.OnBegin(Celeste.Level)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_CS04_Gondola_OnBegin__Celeste_Level_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola_OnBegin__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Backdrop* backdrop;
    Celeste_SoundSource* local2__;
    Celeste_Level* stack0_0__;
    Celeste_BackdropRenderer* stack0_1__;
    System_Collections_Generic_List_Backdrop_* stack0_2__;
    Celeste_Backdrop* stack0_6__;
    Celeste_WindSnowFG* stack0_7__;
    Celeste_CS04_Gondola* stack0_8__;
    Celeste_Backdrop* stack1_0__;
    Celeste_WindSnowFG* stack1_1__;
    Celeste_CS04_Gondola* stack1_2__;
    Celeste_SoundSource* stack1_3__;
    System_Collections_IEnumerator* stack1_4__;
    Monocle_Coroutine* stack1_5__;
    Celeste_SoundSource* stack2_0__;
    Celeste_SoundSource* stack3_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Backdrop__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_List_Backdrop__Enumerator* stack0_3___value_ptr__;
} Celeste_CS04_Gondola_OnBegin__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola_OnBegin__Celeste_Level(Celeste_CS04_Gondola* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Backdrop__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Backdrop__Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    System_Collections_Generic_List_Backdrop__Enumerator* stack0_4__;
    bool stack0_5__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola_OnBegin__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 16, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Backdrop__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Backdrop__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = level;
    Celeste_Level_RegisterAreaComplete(frame__.stack0_0__);
    frame__.stack0_0__ = level;
    frame__.stack0_1__ = frame__.stack0_0__->Foreground;
    frame__.stack0_2__ = frame__.stack0_1__->Backdrops;
    stack0_3__ = System_Collections_Generic_List_Backdrop__GetEnumerator(frame__.stack0_2__);
    local0__ = stack0_3__;
    il2c_try(nest0, Celeste_CS04_Gondola_OnBegin__Celeste_Level_ExceptionFilter0__)
    {
        goto IL_0035;
    IL_0019:
        stack0_4__ = &local0__;
        frame__.stack0_6__ = System_Collections_Generic_List_Backdrop__Enumerator_get_Current(stack0_4__);
        frame__.backdrop = frame__.stack0_6__;
        frame__.stack0_6__ = frame__.backdrop;
        frame__.stack0_7__ = il2c_isinst(frame__.stack0_6__, Celeste_WindSnowFG);
        if (frame__.stack0_7__ == NULL) goto IL_0035;
        frame__.stack0_8__ = this__;
        frame__.stack1_0__ = frame__.backdrop;
        frame__.stack1_1__ = il2c_isinst(frame__.stack1_0__, Celeste_WindSnowFG);
        frame__.stack0_8__->windSnowFg = frame__.stack1_1__;
    IL_0035:
        stack0_4__ = &local0__;
        stack0_5__ = System_Collections_Generic_List_Backdrop__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_0019;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local0__;
        System_Collections_Generic_List_Backdrop__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_004e);
    }
    il2c_end_try(nest0);
IL_004e:
    frame__.stack0_8__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack2_0__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor(frame__.stack2_0__);
    frame__.stack3_0__ = frame__.stack2_0__;
    frame__.local2__ = frame__.stack3_0__;
    frame__.stack1_2__->moveLoopSfx = frame__.stack2_0__;
    frame__.stack1_3__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_8__, (Monocle_Component*)frame__.stack1_3__);
    frame__.stack0_8__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack2_0__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor(frame__.stack2_0__);
    frame__.stack3_0__ = frame__.stack2_0__;
    frame__.local2__ = frame__.stack3_0__;
    frame__.stack1_2__->haltLoopSfx = frame__.stack2_0__;
    frame__.stack1_3__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_8__, (Monocle_Component*)frame__.stack1_3__);
    frame__.stack0_8__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_4__ = Celeste_CS04_Gondola_Cutscene(frame__.stack1_2__);
    stack2_1__ = 1;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_5__, frame__.stack1_4__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_8__, (Monocle_Component*)frame__.stack1_5__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.Cutscene()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola_Cutscene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__Cutscene_d__26* stack0_1__;
    Celeste_CS04_Gondola__Cutscene_d__26* stack1_0__;
    Celeste_CS04_Gondola* stack2_0__;
} Celeste_CS04_Gondola_Cutscene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS04_Gondola_Cutscene(Celeste_CS04_Gondola* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola_Cutscene_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS04_Gondola__Cutscene_d__26);
    Celeste_CS04_Gondola__Cutscene_d__26__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS04_Gondola__Cutscene_d__26, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS04_Gondola.OnEnd(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola_OnEnd__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola* stack0_0__;
    Celeste_BreathingRumbler* stack0_1__;
    Celeste_Level* stack0_2__;
    Celeste_ScreenWipe* stack0_3__;
} Celeste_CS04_Gondola_OnEnd__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola_OnEnd__Celeste_Level(Celeste_CS04_Gondola* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_4__;
    float stack0_5__;
    Microsoft_Xna_Framework_Vector2 stack0_6__;
    untyped_ptr stack1_0__;
    int32_t stack1_1__;
    float stack1_2__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola_OnEnd__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->rumbler;
    if (frame__.stack0_1__ == NULL) goto IL_001a;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->rumbler;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    stack1_0__ = NULL;
    frame__.stack0_0__->rumbler = (Celeste_BreathingRumbler*)stack1_0__;
IL_001a:
    frame__.stack0_2__ = level;
    stack1_1__ = 1;
    stack2_0__ = 0;
    stack3_0__ = 0;
    frame__.stack0_3__ = Celeste_Level_CompleteArea__System_Boolean_System_Boolean_System_Boolean(frame__.stack0_2__, (bool)stack1_1__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->WasSkipped;
    if (stack0_4__ != false) goto IL_0054;
    stack0_5__ = 120.0f;
    *Celeste_SpotlightWipe_Modifier_REF__ = stack0_5__;
    stack0_5__ = 320.0f;
    stack1_2__ = 180.0f;
    memset(&stack0_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_6__, stack0_5__, stack1_2__);
    stack1_2__ = 2.0f;
    stack0_6__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack0_6__, stack1_2__);
    *Celeste_SpotlightWipe_FocusPoint_REF__ = stack0_6__;
IL_0054:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.EnterTheo()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola_EnterTheo_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__EnterTheo_d__28* stack0_1__;
    Celeste_CS04_Gondola__EnterTheo_d__28* stack1_0__;
    Celeste_CS04_Gondola* stack2_0__;
} Celeste_CS04_Gondola_EnterTheo_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS04_Gondola_EnterTheo(Celeste_CS04_Gondola* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola_EnterTheo_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS04_Gondola__EnterTheo_d__28);
    Celeste_CS04_Gondola__EnterTheo_d__28__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS04_Gondola__EnterTheo_d__28, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.CheckOnTheo()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola_CheckOnTheo_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__CheckOnTheo_d__29* stack0_1__;
    Celeste_CS04_Gondola__CheckOnTheo_d__29* stack1_0__;
    Celeste_CS04_Gondola* stack2_0__;
} Celeste_CS04_Gondola_CheckOnTheo_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS04_Gondola_CheckOnTheo(Celeste_CS04_Gondola* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola_CheckOnTheo_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS04_Gondola__CheckOnTheo_d__29);
    Celeste_CS04_Gondola__CheckOnTheo_d__29__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS04_Gondola__CheckOnTheo_d__29, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.GetUpTheo()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola_GetUpTheo_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__GetUpTheo_d__30* stack0_1__;
    Celeste_CS04_Gondola__GetUpTheo_d__30* stack1_0__;
    Celeste_CS04_Gondola* stack2_0__;
} Celeste_CS04_Gondola_GetUpTheo_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS04_Gondola_GetUpTheo(Celeste_CS04_Gondola* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola_GetUpTheo_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS04_Gondola__GetUpTheo_d__30);
    Celeste_CS04_Gondola__GetUpTheo_d__30__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS04_Gondola__GetUpTheo_d__30, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.LookAtLever()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola_LookAtLever_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__LookAtLever_d__31* stack0_1__;
    Celeste_CS04_Gondola__LookAtLever_d__31* stack1_0__;
    Celeste_CS04_Gondola* stack2_0__;
} Celeste_CS04_Gondola_LookAtLever_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS04_Gondola_LookAtLever(Celeste_CS04_Gondola* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola_LookAtLever_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS04_Gondola__LookAtLever_d__31);
    Celeste_CS04_Gondola__LookAtLever_d__31__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS04_Gondola__LookAtLever_d__31, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.PullLever()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola_PullLever_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__PullLever_d__32* stack0_1__;
    Celeste_CS04_Gondola__PullLever_d__32* stack1_0__;
    Celeste_CS04_Gondola* stack2_0__;
} Celeste_CS04_Gondola_PullLever_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS04_Gondola_PullLever(Celeste_CS04_Gondola* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola_PullLever_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS04_Gondola__PullLever_d__32);
    Celeste_CS04_Gondola__PullLever_d__32__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS04_Gondola__PullLever_d__32, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.WaitABit()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola_WaitABit_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__WaitABit_d__33* stack0_1__;
} Celeste_CS04_Gondola_WaitABit_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS04_Gondola_WaitABit(Celeste_CS04_Gondola* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola_WaitABit_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS04_Gondola__WaitABit_d__33);
    Celeste_CS04_Gondola__WaitABit_d__33__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS04_Gondola__WaitABit_d__33, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.WaitForCenter()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola_WaitForCenter_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__WaitForCenter_d__34* stack0_1__;
    Celeste_CS04_Gondola__WaitForCenter_d__34* stack1_0__;
    Celeste_CS04_Gondola* stack2_0__;
} Celeste_CS04_Gondola_WaitForCenter_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS04_Gondola_WaitForCenter(Celeste_CS04_Gondola* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola_WaitForCenter_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS04_Gondola__WaitForCenter_d__34);
    Celeste_CS04_Gondola__WaitForCenter_d__34__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS04_Gondola__WaitForCenter_d__34, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.SelfieThenStallsOut()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola_SelfieThenStallsOut_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__SelfieThenStallsOut_d__35* stack0_1__;
    Celeste_CS04_Gondola__SelfieThenStallsOut_d__35* stack1_0__;
    Celeste_CS04_Gondola* stack2_0__;
} Celeste_CS04_Gondola_SelfieThenStallsOut_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS04_Gondola_SelfieThenStallsOut(Celeste_CS04_Gondola* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola_SelfieThenStallsOut_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS04_Gondola__SelfieThenStallsOut_d__35);
    Celeste_CS04_Gondola__SelfieThenStallsOut_d__35__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS04_Gondola__SelfieThenStallsOut_d__35, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.MovePlayerLeft()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola_MovePlayerLeft_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__MovePlayerLeft_d__36* stack0_1__;
    Celeste_CS04_Gondola__MovePlayerLeft_d__36* stack1_0__;
    Celeste_CS04_Gondola* stack2_0__;
} Celeste_CS04_Gondola_MovePlayerLeft_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS04_Gondola_MovePlayerLeft(Celeste_CS04_Gondola* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola_MovePlayerLeft_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS04_Gondola__MovePlayerLeft_d__36);
    Celeste_CS04_Gondola__MovePlayerLeft_d__36__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS04_Gondola__MovePlayerLeft_d__36, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.SnapLeverOff()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola_SnapLeverOff_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__SnapLeverOff_d__37* stack0_1__;
    Celeste_CS04_Gondola__SnapLeverOff_d__37* stack1_0__;
    Celeste_CS04_Gondola* stack2_0__;
} Celeste_CS04_Gondola_SnapLeverOff_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS04_Gondola_SnapLeverOff(Celeste_CS04_Gondola* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola_SnapLeverOff_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS04_Gondola__SnapLeverOff_d__37);
    Celeste_CS04_Gondola__SnapLeverOff_d__37__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS04_Gondola__SnapLeverOff_d__37, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.DarknessAppears()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola_DarknessAppears_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__DarknessAppears_d__38* stack0_1__;
    Celeste_CS04_Gondola__DarknessAppears_d__38* stack1_0__;
    Celeste_CS04_Gondola* stack2_0__;
} Celeste_CS04_Gondola_DarknessAppears_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS04_Gondola_DarknessAppears(Celeste_CS04_Gondola* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola_DarknessAppears_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS04_Gondola__DarknessAppears_d__38);
    Celeste_CS04_Gondola__DarknessAppears_d__38__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS04_Gondola__DarknessAppears_d__38, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.DarknessConsumes()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola_DarknessConsumes_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__DarknessConsumes_d__39* stack0_1__;
    Celeste_CS04_Gondola__DarknessConsumes_d__39* stack1_0__;
    Celeste_CS04_Gondola* stack2_0__;
} Celeste_CS04_Gondola_DarknessConsumes_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS04_Gondola_DarknessConsumes(Celeste_CS04_Gondola* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola_DarknessConsumes_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS04_Gondola__DarknessConsumes_d__39);
    Celeste_CS04_Gondola__DarknessConsumes_d__39__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS04_Gondola__DarknessConsumes_d__39, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.CantBreath()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola_CantBreath_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__CantBreath_d__40* stack0_1__;
    Celeste_CS04_Gondola__CantBreath_d__40* stack1_0__;
    Celeste_CS04_Gondola* stack2_0__;
} Celeste_CS04_Gondola_CantBreath_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS04_Gondola_CantBreath(Celeste_CS04_Gondola* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola_CantBreath_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS04_Gondola__CantBreath_d__40);
    Celeste_CS04_Gondola__CantBreath_d__40__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS04_Gondola__CantBreath_d__40, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.StartBreathing()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola_StartBreathing_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__StartBreathing_d__41* stack0_1__;
    Celeste_CS04_Gondola__StartBreathing_d__41* stack1_0__;
    Celeste_CS04_Gondola* stack2_0__;
} Celeste_CS04_Gondola_StartBreathing_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS04_Gondola_StartBreathing(Celeste_CS04_Gondola* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola_StartBreathing_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS04_Gondola__StartBreathing_d__41);
    Celeste_CS04_Gondola__StartBreathing_d__41__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS04_Gondola__StartBreathing_d__41, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.Ascend()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola_Ascend_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__Ascend_d__42* stack0_1__;
    Celeste_CS04_Gondola__Ascend_d__42* stack1_0__;
    Celeste_CS04_Gondola* stack2_0__;
} Celeste_CS04_Gondola_Ascend_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS04_Gondola_Ascend(Celeste_CS04_Gondola* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola_Ascend_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS04_Gondola__Ascend_d__42);
    Celeste_CS04_Gondola__Ascend_d__42__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS04_Gondola__Ascend_d__42, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.TheoTakesOutPhone()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola_TheoTakesOutPhone_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__TheoTakesOutPhone_d__43* stack0_1__;
    Celeste_CS04_Gondola__TheoTakesOutPhone_d__43* stack1_0__;
    Celeste_CS04_Gondola* stack2_0__;
} Celeste_CS04_Gondola_TheoTakesOutPhone_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS04_Gondola_TheoTakesOutPhone(Celeste_CS04_Gondola* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola_TheoTakesOutPhone_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS04_Gondola__TheoTakesOutPhone_d__43);
    Celeste_CS04_Gondola__TheoTakesOutPhone_d__43__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS04_Gondola__TheoTakesOutPhone_d__43, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.FaceTheo()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola_FaceTheo_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__FaceTheo_d__44* stack0_1__;
    Celeste_CS04_Gondola__FaceTheo_d__44* stack1_0__;
    Celeste_CS04_Gondola* stack2_0__;
} Celeste_CS04_Gondola_FaceTheo_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS04_Gondola_FaceTheo(Celeste_CS04_Gondola* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola_FaceTheo_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS04_Gondola__FaceTheo_d__44);
    Celeste_CS04_Gondola__FaceTheo_d__44__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS04_Gondola__FaceTheo_d__44, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.ShowPhoto()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola_ShowPhoto_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__ShowPhoto_d__45* stack0_1__;
    Celeste_CS04_Gondola__ShowPhoto_d__45* stack1_0__;
    Celeste_CS04_Gondola* stack2_0__;
} Celeste_CS04_Gondola_ShowPhoto_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS04_Gondola_ShowPhoto(Celeste_CS04_Gondola* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola_ShowPhoto_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS04_Gondola__ShowPhoto_d__45);
    Celeste_CS04_Gondola__ShowPhoto_d__45__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS04_Gondola__ShowPhoto_d__45, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS04_Gondola.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola* stack0_0__;
    Monocle_Scene* stack0_2__;
    Celeste_SoundSource* stack0_5__;
    Celeste_Gondola* stack0_6__;
    Celeste_Parallax* stack0_8__;
    Celeste_WindSnowFG* stack0_11__;
    Celeste_Level* stack0_12__;
    Monocle_Camera* stack0_13__;
    Celeste_NPC* stack0_14__;
    Celeste_Player* stack0_15__;
    Celeste_BadelineDummy* stack0_16__;
    System_Random* stack1_1__;
    Celeste_CS04_Gondola* stack1_2__;
    Celeste_Gondola* stack1_3__;
    Celeste_Parallax* stack1_7__;
    Celeste_CS04_Gondola* stack2_1__;
} Celeste_CS04_Gondola_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola_Update(Celeste_CS04_Gondola* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    bool stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack0_4__;
    Celeste_CS04_Gondola_GondolaStates stack0_7__;
    Microsoft_Xna_Framework_Vector2* stack0_9__;
    float* stack0_10__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    int32_t stack1_5__;
    float* stack1_6__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 16 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_CutsceneEntity_Update((Celeste_CutsceneEntity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->anxietyRumble;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ > stack1_0__)) goto IL_0023;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->anxietyRumble;
    stack1_0__ = 0.1f;
    Celeste_Input_RumbleSpecific__System_Single_System_Single(stack0_1__, stack1_0__);
IL_0023:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_0__ = 0.05f;
    stack0_3__ = Monocle_Scene_OnInterval__System_Single(frame__.stack0_2__, stack1_0__);
    if (stack0_3__ == false) goto IL_004a;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = *Monocle_Calc_Random_REF__;
    stack2_0__ = 0.1f;
    stack1_0__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack1_1__, stack2_0__);
    frame__.stack0_0__->anxietyStutter = stack1_0__;
IL_004a:
    stack0_1__ = 0.5f;
    stack1_0__ = 0.5f;
    memset(&stack0_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_4__, stack0_1__, stack1_0__);
    Celeste_Distort_set_AnxietyOrigin__Microsoft_Xna_Framework_Vector2(stack0_4__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->anxiety;
    stack1_0__ = 0.2f;
    stack0_1__ = stack0_1__ * stack1_0__;
    frame__.stack1_2__ = this__;
    stack1_0__ = frame__.stack1_2__->anxietyStutter;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->anxiety;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack0_1__ = stack0_1__ + stack1_0__;
    Celeste_Distort_set_Anxiety__System_Single(stack0_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->moveLoopSfx;
    if (frame__.stack0_5__ == NULL) goto IL_00a3;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->gondola;
    if (frame__.stack0_6__ == NULL) goto IL_00a3;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->moveLoopSfx;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->gondola;
    stack1_4__ = frame__.stack1_3__->Position;
    frame__.stack0_5__->Position = stack1_4__;
IL_00a3:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->haltLoopSfx;
    if (frame__.stack0_5__ == NULL) goto IL_00c9;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->gondola;
    if (frame__.stack0_6__ == NULL) goto IL_00c9;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->haltLoopSfx;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->gondola;
    stack1_4__ = frame__.stack1_3__->Position;
    frame__.stack0_5__->Position = stack1_4__;
IL_00c9:
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->gondolaState;
    stack1_5__ = 1;
    if (stack0_7__ != stack1_5__) goto IL_00f9;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0.5f;
    Celeste_CS04_Gondola_MoveGondolaTowards__System_Single(frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->gondolaPercent;
    stack1_0__ = 0.5f;
    if (!(stack0_1__ >= stack1_0__)) goto IL_024c;
    frame__.stack0_0__ = this__;
    stack1_5__ = 2;
    frame__.stack0_0__->gondolaState = (Celeste_CS04_Gondola_GondolaStates)stack1_5__;
    goto IL_024c;
IL_00f9:
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->gondolaState;
    stack1_5__ = 2;
    if (stack0_7__ != stack1_5__) goto IL_0198;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->gondola;
    stack0_4__ = Celeste_Gondola_get_Destination(frame__.stack0_6__);
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->gondola;
    stack1_4__ = frame__.stack1_3__->Position;
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_4__, stack1_4__);
    stack0_4__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack0_4__);
    frame__.stack1_2__ = this__;
    stack1_0__ = frame__.stack1_2__->gondolaSpeed;
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_4__, stack1_0__);
    val = stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->loopingCloud;
    stack0_9__ = &frame__.stack0_8__->CameraOffset;
    stack0_10__ = &stack0_9__->X;
    stack1_6__ = stack0_10__;
    stack1_0__ = *stack1_6__;
    stack2_2__ = val;
    stack2_0__ = stack2_2__.X;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_0__ = stack1_0__ + stack2_0__;
    *stack0_10__ = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->loopingCloud;
    stack0_9__ = &frame__.stack0_8__->CameraOffset;
    stack0_10__ = &stack0_9__->Y;
    stack1_6__ = stack0_10__;
    stack1_0__ = *stack1_6__;
    stack2_2__ = val;
    stack2_0__ = stack2_2__.Y;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_0__ = stack1_0__ + stack2_0__;
    *stack0_10__ = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->windSnowFg;
    frame__.stack1_2__ = this__;
    frame__.stack1_7__ = frame__.stack1_2__->loopingCloud;
    stack1_4__ = frame__.stack1_7__->CameraOffset;
    frame__.stack0_11__->CameraOffset = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->loopingCloud;
    stack1_5__ = 1;
    frame__.stack0_8__->LoopY = (bool)stack1_5__;
    goto IL_024c;
IL_0198:
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->gondolaState;
    if (stack0_7__ == 0) goto IL_024c;
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->gondolaState;
    stack1_5__ = 3;
    if (stack0_7__ != stack1_5__) goto IL_0224;
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->Level;
    stack0_9__ = &frame__.stack0_12__->Wind;
    stack1_0__ = -400.0f;
    stack0_9__->X = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->shakeTimer;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ <= stack1_0__)) goto IL_0210;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->gondola;
    stack0_1__ = frame__.stack0_6__->Rotation;
    stack1_0__ = 0.0f;
    if (stack0_1__ == stack1_0__) goto IL_01f5;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->gondola;
    stack0_1__ = frame__.stack0_6__->Rotation;
    stack1_0__ = -0.25f;
    if (!(stack0_1__ < stack1_0__)) goto IL_0210;
IL_01f5:
    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    frame__.stack0_0__->shakeTimer = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->gondola;
    stack1_0__ = 0.5f;
    frame__.stack0_6__->RotationSpeed = stack1_0__;
IL_0210:
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_0__ = frame__.stack1_2__->shakeTimer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack0_0__->shakeTimer = stack1_0__;
    goto IL_024c;
IL_0224:
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->gondolaState;
    stack1_5__ = 4;
    if (stack0_7__ != stack1_5__) goto IL_024c;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    Celeste_CS04_Gondola_MoveGondolaTowards__System_Single(frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->gondolaPercent;
    stack1_0__ = 1.0f;
    if (!(stack0_1__ >= stack1_0__)) goto IL_024c;
    frame__.stack0_0__ = this__;
    stack1_5__ = 0;
    frame__.stack0_0__->gondolaState = (Celeste_CS04_Gondola_GondolaStates)stack1_5__;
IL_024c:
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->loopingCloud;
    if (frame__.stack0_8__ == NULL) goto IL_0285;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->loopingCloud;
    stack0_3__ = frame__.stack0_8__->LoopY;
    if (stack0_3__ != false) goto IL_0285;
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->Level;
    frame__.stack0_13__ = frame__.stack0_12__->Camera;
    stack0_1__ = Monocle_Camera_get_Bottom(frame__.stack0_13__);
    frame__.stack1_2__ = this__;
    stack1_0__ = frame__.stack1_2__->LoopCloudsAt;
    if (!(stack0_1__ < stack1_0__)) goto IL_0285;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->loopingCloud;
    stack1_5__ = 1;
    frame__.stack0_8__->LoopY = (bool)stack1_5__;
IL_0285:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->AutoSnapCharacters;
    if (stack0_3__ == false) goto IL_02f7;
    frame__.stack0_0__ = this__;
    frame__.stack0_14__ = frame__.stack0_0__->theo;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->gondola;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->theoXOffset;
    stack3_0__ = 52.0f;
    stack1_4__ = Celeste_Gondola_GetRotatedFloorPositionAt__System_Single_System_Single(frame__.stack1_3__, stack2_0__, stack3_0__);
    frame__.stack0_14__->Position = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_15__ = frame__.stack0_0__->player;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->gondola;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->playerXOffset;
    stack3_0__ = 52.0f;
    stack1_4__ = Celeste_Gondola_GetRotatedFloorPositionAt__System_Single_System_Single(frame__.stack1_3__, stack2_0__, stack3_0__);
    frame__.stack0_15__->Position = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_16__ = frame__.stack0_0__->evil;
    if (frame__.stack0_16__ == NULL) goto IL_02f7;
    frame__.stack0_0__ = this__;
    frame__.stack0_16__ = frame__.stack0_0__->evil;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->gondola;
    stack2_0__ = -24.0f;
    stack3_0__ = 20.0f;
    stack1_4__ = Celeste_Gondola_GetRotatedFloorPositionAt__System_Single_System_Single(frame__.stack1_3__, stack2_0__, stack3_0__);
    frame__.stack0_16__->Position = stack1_4__;
IL_02f7:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.MoveGondolaTowards(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola_MoveGondolaTowards__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola* stack0_0__;
    Celeste_Gondola* stack0_1__;
    Celeste_Level* stack0_5__;
    Monocle_Camera* stack0_6__;
    Celeste_CS04_Gondola* stack1_0__;
    Celeste_Gondola* stack1_1__;
    Celeste_CS04_Gondola* stack2_1__;
    Celeste_Gondola* stack2_2__;
    Celeste_CS04_Gondola* stack3_1__;
    Celeste_Gondola* stack3_2__;
} Celeste_CS04_Gondola_MoveGondolaTowards__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola_MoveGondolaTowards__System_Single(Celeste_CS04_Gondola* this__, float percent)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    float num = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_2__;
    Microsoft_Xna_Framework_Vector2* stack0_3__;
    float stack0_4__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack1_3__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_3__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola_MoveGondolaTowards__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->gondola;
    stack0_2__ = Celeste_Gondola_get_Start(frame__.stack0_1__);
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->gondola;
    stack1_2__ = Celeste_Gondola_get_Destination(frame__.stack1_1__);
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_2__);
    val = stack0_2__;
    stack0_3__ = &val;
    stack0_4__ = Microsoft_Xna_Framework_Vector2_Length(stack0_3__);
    num = stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->gondolaSpeed;
    stack2_0__ = 64.0f;
    stack3_0__ = 120.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_3__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_3__, stack2_0__, stack3_0__);
    frame__.stack0_0__->gondolaSpeed = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->gondolaPercent;
    stack2_0__ = percent;
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->gondolaSpeed;
    stack4_0__ = num;
    stack3_0__ = stack3_0__ / stack4_0__;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_3__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_3__, stack2_0__, stack3_0__);
    frame__.stack0_0__->gondolaPercent = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->gondola;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->gondola;
    stack1_2__ = Celeste_Gondola_get_Start(frame__.stack1_1__);
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->gondola;
    stack2_3__ = Celeste_Gondola_get_Destination(frame__.stack2_2__);
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->gondola;
    stack3_3__ = Celeste_Gondola_get_Start(frame__.stack3_2__);
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_3__, stack3_3__);
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->gondolaPercent;
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_3__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_3__);
    stack1_2__ = _VectorCompat_FloorVec__Microsoft_Xna_Framework_Vector2(stack1_2__);
    frame__.stack0_1__->Position = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->Level;
    frame__.stack0_6__ = frame__.stack0_5__->Camera;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->gondola;
    stack1_2__ = frame__.stack1_1__->Position;
    stack2_0__ = -160.0f;
    stack3_0__ = -120.0f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_0__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_3__);
    Monocle_Camera_set_Position__Microsoft_Xna_Framework_Vector2(frame__.stack0_6__, stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.PanCamera(Microsoft.Xna.Framework.Vector2,System.Single,Monocle.Ease.Easer)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola_PanCamera__Microsoft_Xna_Framework_Vector2_System_Single_Monocle_Ease_Easer_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__PanCamera_d__48* stack0_1__;
    Celeste_CS04_Gondola__PanCamera_d__48* stack1_0__;
    Celeste_CS04_Gondola* stack2_0__;
    Monocle_Ease_Easer* stack2_3__;
} Celeste_CS04_Gondola_PanCamera__Microsoft_Xna_Framework_Vector2_System_Single_Monocle_Ease_Easer_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS04_Gondola_PanCamera__Microsoft_Xna_Framework_Vector2_System_Single_Monocle_Ease_Easer(Celeste_CS04_Gondola* this__, Microsoft_Xna_Framework_Vector2 to, float duration, Monocle_Ease_Easer* ease)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola_PanCamera__Microsoft_Xna_Framework_Vector2_System_Single_Monocle_Ease_Easer_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS04_Gondola__PanCamera_d__48);
    Celeste_CS04_Gondola__PanCamera_d__48__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = to;
    frame__.stack1_0__->to = stack2_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_2__ = duration;
    frame__.stack1_0__->duration = stack2_2__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_3__ = ease;
    frame__.stack1_0__->ease = frame__.stack2_3__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS04_Gondola__PanCamera_d__48, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.MovePlayerOnGondola(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola_MovePlayerOnGondola__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__MovePlayerOnGondola_d__49* stack0_1__;
    Celeste_CS04_Gondola__MovePlayerOnGondola_d__49* stack1_0__;
    Celeste_CS04_Gondola* stack2_0__;
} Celeste_CS04_Gondola_MovePlayerOnGondola__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS04_Gondola_MovePlayerOnGondola__System_Single(Celeste_CS04_Gondola* this__, float x)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola_MovePlayerOnGondola__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS04_Gondola__MovePlayerOnGondola_d__49);
    Celeste_CS04_Gondola__MovePlayerOnGondola_d__49__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = x;
    frame__.stack1_0__->x = stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS04_Gondola__MovePlayerOnGondola_d__49, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.MoveTheoOnGondola(System.Single,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola_MoveTheoOnGondola__System_Single_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__MoveTheoOnGondola_d__50* stack0_1__;
    Celeste_CS04_Gondola__MoveTheoOnGondola_d__50* stack1_0__;
    Celeste_CS04_Gondola* stack2_0__;
} Celeste_CS04_Gondola_MoveTheoOnGondola__System_Single_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS04_Gondola_MoveTheoOnGondola__System_Single_System_Boolean(Celeste_CS04_Gondola* this__, float x, bool changeFacing)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    float stack2_1__;
    bool stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola_MoveTheoOnGondola__System_Single_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS04_Gondola__MoveTheoOnGondola_d__50);
    Celeste_CS04_Gondola__MoveTheoOnGondola_d__50__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = x;
    frame__.stack1_0__->x = stack2_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_2__ = changeFacing;
    frame__.stack1_0__->changeFacing = stack2_2__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS04_Gondola__MoveTheoOnGondola_d__50, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.BurstTentacles(System.Int32,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola_BurstTentacles__System_Int32_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ReflectionTentacles* reflectionTentacles;
    Celeste_ReflectionTentacles* reflectionTentacles2;
    Celeste_CS04_Gondola* stack0_0__;
    Celeste_Level* stack0_1__;
    Monocle_Camera* stack0_2__;
    Celeste_ReflectionTentacles* stack0_4__;
    System_Collections_Generic_List_Vector2_* stack0_5__;
    System_Collections_Generic_List_ReflectionTentacles_* stack0_6__;
    Celeste_ReflectionTentacles* stack1_3__;
    System_Collections_Generic_List_Vector2_* stack4_0__;
    System_Collections_Generic_List_Vector2_* stack5_0__;
} Celeste_CS04_Gondola_BurstTentacles__System_Int32_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola_BurstTentacles__System_Int32_System_Single_System_Single(Celeste_CS04_Gondola* this__, int32_t layer, float dist, float from)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_3__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_2__;
    float stack2_0__;
    int32_t stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    int32_t stack3_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    float stack4_1__;
    Microsoft_Xna_Framework_Vector2 stack6_0__;
    float stack7_0__;
    Microsoft_Xna_Framework_Vector2 stack7_1__;
    float stack8_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola_BurstTentacles__System_Int32_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Level;
    frame__.stack0_2__ = frame__.stack0_1__->Camera;
    stack0_3__ = Monocle_Camera_get_Position(frame__.stack0_2__);
    stack1_0__ = 160.0f;
    stack2_0__ = 90.0f;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_0__, stack2_0__);
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_3__, stack1_1__);
    val = stack0_3__;
    frame__.stack0_4__ = il2c_get_uninitialized_object(Celeste_ReflectionTentacles);
    Celeste_ReflectionTentacles__ctor(frame__.stack0_4__);
    frame__.reflectionTentacles = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.reflectionTentacles;
    stack1_0__ = 0.0f;
    stack2_1__ = 0;
    stack3_0__ = layer;
    frame__.stack4_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Vector2_);
    System_Collections_Generic_List_Vector2___ctor(frame__.stack4_0__);
    frame__.stack5_0__ = frame__.stack4_0__;
    stack6_0__ = val;
    stack7_0__ = 0.0f;
    stack8_0__ = from;
    stack7_0__ = stack7_0__ - stack8_0__;
    stack8_0__ = 0.0f;
    memset(&stack7_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack7_1__, stack7_0__, stack8_0__);
    stack6_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack6_0__, stack7_1__);
    System_Collections_Generic_List_Vector2__Add__Microsoft_Xna_Framework_Vector2(frame__.stack5_0__, stack6_0__);
    frame__.stack5_0__ = frame__.stack4_0__;
    stack6_0__ = val;
    stack7_0__ = -800.0f;
    stack8_0__ = 0.0f;
    memset(&stack7_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack7_1__, stack7_0__, stack8_0__);
    stack6_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack6_0__, stack7_1__);
    System_Collections_Generic_List_Vector2__Add__Microsoft_Xna_Framework_Vector2(frame__.stack5_0__, stack6_0__);
    Celeste_ReflectionTentacles_Create__System_Single_System_Int32_System_Int32_System_Collections_Generic_List_Vector2_(frame__.stack0_4__, stack1_0__, stack2_1__, stack3_0__, frame__.stack4_0__);
    frame__.stack0_4__ = frame__.reflectionTentacles;
    Celeste_ReflectionTentacles_SnapTentacles(frame__.stack0_4__);
    frame__.stack0_4__ = frame__.reflectionTentacles;
    frame__.stack0_5__ = frame__.stack0_4__->Nodes;
    stack1_2__ = 0;
    stack2_2__ = val;
    stack3_1__ = 0.0f;
    stack4_1__ = dist;
    stack3_1__ = stack3_1__ - stack4_1__;
    stack4_1__ = 0.0f;
    memset(&stack3_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_2__, stack3_1__, stack4_1__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_2__);
    System_Collections_Generic_List_Vector2__set_Item__System_Int32_Microsoft_Xna_Framework_Vector2(frame__.stack0_5__, stack1_2__, stack2_2__);
    frame__.stack0_4__ = il2c_get_uninitialized_object(Celeste_ReflectionTentacles);
    Celeste_ReflectionTentacles__ctor(frame__.stack0_4__);
    frame__.reflectionTentacles2 = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.reflectionTentacles2;
    stack1_0__ = 0.0f;
    stack2_1__ = 0;
    stack3_0__ = layer;
    frame__.stack4_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Vector2_);
    System_Collections_Generic_List_Vector2___ctor(frame__.stack4_0__);
    frame__.stack5_0__ = frame__.stack4_0__;
    stack6_0__ = val;
    stack7_0__ = from;
    stack8_0__ = 0.0f;
    memset(&stack7_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack7_1__, stack7_0__, stack8_0__);
    stack6_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack6_0__, stack7_1__);
    System_Collections_Generic_List_Vector2__Add__Microsoft_Xna_Framework_Vector2(frame__.stack5_0__, stack6_0__);
    frame__.stack5_0__ = frame__.stack4_0__;
    stack6_0__ = val;
    stack7_0__ = 800.0f;
    stack8_0__ = 0.0f;
    memset(&stack7_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack7_1__, stack7_0__, stack8_0__);
    stack6_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack6_0__, stack7_1__);
    System_Collections_Generic_List_Vector2__Add__Microsoft_Xna_Framework_Vector2(frame__.stack5_0__, stack6_0__);
    Celeste_ReflectionTentacles_Create__System_Single_System_Int32_System_Int32_System_Collections_Generic_List_Vector2_(frame__.stack0_4__, stack1_0__, stack2_1__, stack3_0__, frame__.stack4_0__);
    frame__.stack0_4__ = frame__.reflectionTentacles2;
    Celeste_ReflectionTentacles_SnapTentacles(frame__.stack0_4__);
    frame__.stack0_4__ = frame__.reflectionTentacles2;
    frame__.stack0_5__ = frame__.stack0_4__->Nodes;
    stack1_2__ = 0;
    stack2_2__ = val;
    stack3_1__ = dist;
    stack4_1__ = 0.0f;
    memset(&stack3_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_2__, stack3_1__, stack4_1__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_2__);
    System_Collections_Generic_List_Vector2__set_Item__System_Int32_Microsoft_Xna_Framework_Vector2(frame__.stack0_5__, stack1_2__, stack2_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->tentacles;
    frame__.stack1_3__ = frame__.reflectionTentacles;
    System_Collections_Generic_List_ReflectionTentacles__Add__Celeste_ReflectionTentacles(frame__.stack0_6__, frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->tentacles;
    frame__.stack1_3__ = frame__.reflectionTentacles2;
    System_Collections_Generic_List_ReflectionTentacles__Add__Celeste_ReflectionTentacles(frame__.stack0_6__, frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Level;
    frame__.stack1_3__ = frame__.reflectionTentacles;
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_1__, (Monocle_Entity*)frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Level;
    frame__.stack1_3__ = frame__.reflectionTentacles2;
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_1__, (Monocle_Entity*)frame__.stack1_3__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_CS04_Gondola_VTABLE_DECL__ Celeste_CS04_Gondola_VTABLE__ = {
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
    (void (*)(void*))Celeste_CS04_Gondola_Update,
    (void (*)(void*, Celeste_Level*))Celeste_CS04_Gondola_OnBegin__Celeste_Level,
    (void (*)(void*, Celeste_Level*))Celeste_CS04_Gondola_OnEnd__Celeste_Level,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_CS04_Gondola_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_Gondola, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_CS04_Gondola_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_Gondola, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS04_Gondola, "Celeste.CS04_Gondola", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS04_Gondola), Celeste_CutsceneEntity, 12, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS04_Gondola, theo)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS04_Gondola, gondola)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS04_Gondola, player)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS04_Gondola, evil)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS04_Gondola, loopingCloud)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS04_Gondola, bottomCloud)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS04_Gondola, windSnowFg)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS04_Gondola, tentacles)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS04_Gondola, moveLoopSfx)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS04_Gondola, haltLoopSfx)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS04_Gondola, rumbler)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS04_Gondola, Celeste_CS04_Gondola_GondolaStates, gondolaState)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_Gondola, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_Gondola, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS04_Gondola

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.CS04_Gondola.<>c

extern Celeste_CS04_Gondola___c** Celeste_CS04_Gondola___c___9_HANDLER__(void);
/* public static readonly */ #define Celeste_CS04_Gondola___c___9_REF__ (Celeste_CS04_Gondola___c___9_HANDLER__())

extern System_Action_Tween_** Celeste_CS04_Gondola___c___9__32_0_HANDLER__(void);
/* public static */ #define Celeste_CS04_Gondola___c___9__32_0_REF__ (Celeste_CS04_Gondola___c___9__32_0_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS04_Gondola.<>c

static void Celeste_CS04_Gondola___c__cctor(void);
extern /* public sealed */ void Celeste_CS04_Gondola___c__ctor(Celeste_CS04_Gondola___c* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_CS04_Gondola___c_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_CS04_Gondola___c_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola___c* __9;
    System_Action_Tween_* __9__32_0;
} Celeste_CS04_Gondola___c_STATIC_FIELDS__ = { NULL, 2, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_CS04_Gondola___c__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_CS04_Gondola___c_TYPE_INITIALIZER_INFORMATION__, &Celeste_CS04_Gondola___c_STATIC_FIELDS__, Celeste_CS04_Gondola___c__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Celeste_CS04_Gondola___c** Celeste_CS04_Gondola___c___9_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_CS04_Gondola___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_CS04_Gondola___c__TryIntialize__();
    }
    return &Celeste_CS04_Gondola___c_STATIC_FIELDS__.__9;
}

System_Action_Tween_** Celeste_CS04_Gondola___c___9__32_0_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_CS04_Gondola___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_CS04_Gondola___c__TryIntialize__();
    }
    return &Celeste_CS04_Gondola___c_STATIC_FIELDS__.__9__32_0;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS04_Gondola.<>c

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<>c..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola___c__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola___c* stack0_0__;
} Celeste_CS04_Gondola___c__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola___c__cctor(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola___c__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_CS04_Gondola___c);
    Celeste_CS04_Gondola___c__ctor(frame__.stack0_0__);
    Celeste_CS04_Gondola___c_STATIC_FIELDS__.__9 = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<>c..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola___c__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola___c* stack0_0__;
} Celeste_CS04_Gondola___c__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola___c__ctor(Celeste_CS04_Gondola___c* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola___c__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<>c.<PullLever>b__32_0(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola___c__PullLever_b__32_0__Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_String* stack1_0__;
    Monocle_Tween* stack2_0__;
} Celeste_CS04_Gondola___c__PullLever_b__32_0__Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola___c__PullLever_b__32_0__Monocle_Tween(Celeste_CS04_Gondola___c* this__, Monocle_Tween* t)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack1_1__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola___c__PullLever_b__32_0__Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_Audio_CurrentMusic_REF__;
    frame__.stack1_0__ = Scan_string1487__;
    stack0_1__ = System_String_op_Equality__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    if (stack0_1__ == false) goto IL_0027;
    frame__.stack0_0__ = Scan_string1488__;
    stack1_1__ = 1.0f;
    frame__.stack2_0__ = t;
    stack2_1__ = Monocle_Tween_get_Eased(frame__.stack2_0__);
    stack1_1__ = stack1_1__ - stack2_1__;
    Celeste_Audio_SetMusicParam__System_String_System_Single(frame__.stack0_0__, stack1_1__);
IL_0027:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS04_Gondola___c, "Celeste.CS04_Gondola+<>c", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS04_Gondola___c), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS04_Gondola

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS04_Gondola.<>c__DisplayClass28_0

extern /* public sealed */ void Celeste_CS04_Gondola___c__DisplayClass28_0__ctor(Celeste_CS04_Gondola___c__DisplayClass28_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS04_Gondola.<>c__DisplayClass28_0

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<>c__DisplayClass28_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola___c__DisplayClass28_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola___c__DisplayClass28_0* stack0_0__;
} Celeste_CS04_Gondola___c__DisplayClass28_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola___c__DisplayClass28_0__ctor(Celeste_CS04_Gondola___c__DisplayClass28_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola___c__DisplayClass28_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<>c__DisplayClass28_0.<EnterTheo>b__0(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola___c__DisplayClass28_0__EnterTheo_b__0__Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola___c__DisplayClass28_0* stack0_0__;
    Celeste_CS04_Gondola* stack0_1__;
    Celeste_NPC* stack0_2__;
    Monocle_Sprite* stack0_3__;
    Celeste_CS04_Gondola___c__DisplayClass28_0* stack1_0__;
    Monocle_Tween* stack3_0__;
} Celeste_CS04_Gondola___c__DisplayClass28_0__EnterTheo_b__0__Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola___c__DisplayClass28_0__EnterTheo_b__0__Monocle_Tween(Celeste_CS04_Gondola___c__DisplayClass28_0* this__, Monocle_Tween* t)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_4__;
    Microsoft_Xna_Framework_Vector2* stack1_1__;
    float stack1_2__;
    float stack2_0__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola___c__DisplayClass28_0__EnterTheo_b__0__Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack0_2__ = frame__.stack0_1__->theo;
    frame__.stack0_3__ = frame__.stack0_2__->Sprite;
    stack0_4__ = &frame__.stack0_3__->Scale;
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->start;
    stack1_2__ = stack1_1__->X;
    stack2_0__ = 1.0f;
    frame__.stack3_0__ = t;
    stack3_1__ = Monocle_Tween_get_Eased(frame__.stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack1_2__, stack2_0__, stack3_1__);
    stack0_4__->X = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack0_2__ = frame__.stack0_1__->theo;
    frame__.stack0_3__ = frame__.stack0_2__->Sprite;
    stack0_4__ = &frame__.stack0_3__->Scale;
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->start;
    stack1_2__ = stack1_1__->Y;
    stack2_0__ = 1.0f;
    frame__.stack3_0__ = t;
    stack3_1__ = Monocle_Tween_get_Eased(frame__.stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack1_2__, stack2_0__, stack3_1__);
    stack0_4__->Y = stack1_2__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS04_Gondola___c__DisplayClass28_0, "Celeste.CS04_Gondola+<>c__DisplayClass28_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS04_Gondola___c__DisplayClass28_0), System_Object, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS04_Gondola___c__DisplayClass28_0, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS04_Gondola___c__DisplayClass28_0, Microsoft_Xna_Framework_Vector2, start)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS04_Gondola

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS04_Gondola.<Ascend>d__42

extern /* public sealed */ void Celeste_CS04_Gondola__Ascend_d__42__ctor__System_Int32(Celeste_CS04_Gondola__Ascend_d__42* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS04_Gondola__Ascend_d__42_System_IDisposable_Dispose(Celeste_CS04_Gondola__Ascend_d__42* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__Ascend_d__42_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS04_Gondola__Ascend_d__42* this__);
extern /* private sealed */ void Celeste_CS04_Gondola__Ascend_d__42_System_Collections_IEnumerator_Reset(Celeste_CS04_Gondola__Ascend_d__42* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__Ascend_d__42_System_Collections_IEnumerator_get_Current(Celeste_CS04_Gondola__Ascend_d__42* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS04_Gondola.<Ascend>d__42

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<Ascend>d__42..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__Ascend_d__42__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__Ascend_d__42* stack0_0__;
} Celeste_CS04_Gondola__Ascend_d__42__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola__Ascend_d__42__ctor__System_Int32(Celeste_CS04_Gondola__Ascend_d__42* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__Ascend_d__42__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS04_Gondola.<Ascend>d__42.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola__Ascend_d__42_System_IDisposable_Dispose(Celeste_CS04_Gondola__Ascend_d__42* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<Ascend>d__42.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__Ascend_d__42_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola* local1__;
    Celeste_CS04_Gondola__Ascend_d__42* stack0_0__;
    Celeste_CS04_Gondola* stack0_2__;
    Celeste_Level* stack0_4__;
    Celeste_SoundSource* stack0_5__;
    System_String* stack0_6__;
    FMOD_Studio_EventInstance* stack0_7__;
    Celeste_Gondola* stack0_8__;
    Celeste_Player* stack0_10__;
    Monocle_StateMachine* stack0_11__;
    Celeste_PlayerSprite* stack0_12__;
    Celeste_NPC* stack0_14__;
    Monocle_Sprite* stack0_16__;
    Celeste_CS04_Gondola* stack1_2__;
    Celeste_Gondola* stack1_3__;
    il2c_boxedtype(System_Single)* stack1_5__;
    Celeste_Player* stack1_6__;
    System_String* stack1_7__;
    Celeste_NPC* stack1_8__;
    System_Collections_IEnumerator* stack1_9__;
    il2c_boxedtype(System_Single)* stack1_10__;
    Celeste_CS04_Gondola* stack2_2__;
    Celeste_Gondola* stack2_3__;
    Celeste_CS04_Gondola* stack3_2__;
    Celeste_NPC* stack3_3__;
} Celeste_CS04_Gondola__Ascend_d__42_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS04_Gondola__Ascend_d__42_MoveNext(Celeste_CS04_Gondola__Ascend_d__42* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    float local2__ = 0.0f;
    System_Nullable_Int32_ local3__;
    memset(&local3__, 0x00, sizeof local3__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_CS04_Gondola_GondolaStates stack0_3__;
    float stack0_9__;
    bool stack0_13__;
    Microsoft_Xna_Framework_Vector2* stack0_15__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    untyped_ptr stack1_11__;
    Microsoft_Xna_Framework_Vector2* stack1_12__;
    float stack2_0__;
    int32_t stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    float stack3_0__;
    int32_t stack3_1__;
    System_Nullable_Int32_* stack4_0__;
    System_Nullable_Int32_ stack4_1__;
    float stack4_2__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__Ascend_d__42_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0032;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0052;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00c4;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00dd;
    if ((uint32_t)stack0_1__ == 4u) goto IL_0203;
    if ((uint32_t)stack0_1__ == 5u) goto IL_0273;
    if ((uint32_t)stack0_1__ == 6u) goto IL_0293;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0032:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 4;
    frame__.stack0_2__->gondolaState = (Celeste_CS04_Gondola_GondolaStates)stack1_0__;
    goto IL_0059;
IL_0042:
    frame__.stack0_0__ = this__;
    stack1_11__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0052:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0059:
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->gondolaState;
    if (stack0_3__ != 0) goto IL_0042;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->Level;
    stack1_1__ = 0.3f;
    Celeste_Level_Shake__System_Single(frame__.stack0_4__, stack1_1__);
    stack0_1__ = 2;
    stack1_0__ = 2;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->moveLoopSfx;
    stack1_0__ = 1;
    frame__.stack0_5__ = Celeste_SoundSource_Stop__System_Boolean(frame__.stack0_5__, (bool)stack1_0__);
    frame__.stack0_6__ = Scan_string1489__;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.stack1_2__->gondola;
    stack1_4__ = frame__.stack1_3__->Position;
    frame__.stack0_7__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_6__, stack1_4__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->gondola;
    stack1_1__ = 0.5f;
    frame__.stack0_8__->RotationSpeed = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.1f;
    frame__.stack1_5__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00c4:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_00e4;
IL_00cd:
    frame__.stack0_0__ = this__;
    stack1_11__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00dd:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_00e4:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->gondola;
    stack0_9__ = frame__.stack0_8__->Rotation;
    stack1_1__ = 0.0f;
    if (stack0_9__ > stack1_1__) goto IL_00cd;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->gondola;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.stack1_2__->gondola;
    stack2_0__ = 0.0f;
    stack3_0__ = stack2_0__;
    local2__ = stack3_0__;
    frame__.stack1_3__->RotationSpeed = stack2_0__;
    stack1_1__ = local2__;
    frame__.stack0_8__->Rotation = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->Level;
    stack1_1__ = 0.3f;
    Celeste_Level_Shake__System_Single(frame__.stack0_4__, stack1_1__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->AutoSnapCharacters = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = frame__.stack0_2__->player;
    frame__.stack0_11__ = frame__.stack0_10__->StateMachine;
    stack1_0__ = 11;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_11__, stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = frame__.stack0_2__->player;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_6__ = frame__.stack1_2__->player;
    stack1_4__ = frame__.stack1_6__->Position;
    stack1_4__ = _VectorCompat_FloorVec__Microsoft_Xna_Framework_Vector2(stack1_4__);
    frame__.stack0_10__->Position = stack1_4__;
    goto IL_0173;
IL_015a:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = frame__.stack0_2__->player;
    frame__.stack1_6__ = frame__.stack0_10__;
    stack1_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_6__);
    local2__ = stack1_1__;
    stack1_1__ = local2__;
    stack2_0__ = 1.0f;
    stack1_1__ = stack1_1__ - stack2_0__;
    Monocle_Entity_set_Y__System_Single((Monocle_Entity*)frame__.stack0_10__, stack1_1__);
IL_0173:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = frame__.stack0_2__->player;
    stack0_13__ = Monocle_Entity_CollideCheck_Solid_((Monocle_Entity*)frame__.stack0_10__);
    if (stack0_13__ != false) goto IL_015a;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_14__ = frame__.stack0_2__->theo;
    stack0_15__ = &frame__.stack0_14__->Position;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_6__ = frame__.stack1_2__->player;
    stack1_12__ = &frame__.stack1_6__->Position;
    stack1_1__ = stack1_12__->Y;
    stack0_15__->Y = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_14__ = frame__.stack0_2__->theo;
    frame__.stack0_16__ = frame__.stack0_14__->Sprite;
    frame__.stack1_7__ = Scan_string1490__;
    stack2_1__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_16__, frame__.stack1_7__, (bool)stack2_1__, (bool)stack3_1__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_14__ = frame__.stack0_2__->theo;
    frame__.stack0_16__ = frame__.stack0_14__->Sprite;
    stack0_15__ = &frame__.stack0_16__->Scale;
    stack1_1__ = 1.0f;
    stack0_15__->X = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_6__ = frame__.stack1_2__->player;
    frame__.stack2_2__ = frame__.local1__;
    frame__.stack2_3__ = frame__.stack2_2__->gondola;
    stack2_0__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_3__);
    stack3_0__ = 80.0f;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack3_1__ = 0;
    stack4_2__ = 1.0f;
    stack5_0__ = 0;
    frame__.stack1_9__ = Celeste_Player_DummyWalkTo__System_Single_System_Boolean_System_Single_System_Boolean(frame__.stack1_6__, stack2_0__, (bool)stack3_1__, stack4_2__, (bool)stack5_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_9__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0203:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = frame__.stack0_2__->player;
    stack1_0__ = 0;
    frame__.stack0_10__->DummyAutoAnimate = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = frame__.stack0_2__->player;
    frame__.stack0_12__ = frame__.stack0_10__->Sprite;
    frame__.stack1_7__ = Scan_string1370__;
    stack2_1__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_12__, frame__.stack1_7__, (bool)stack2_1__, (bool)stack3_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_8__ = frame__.stack1_2__->theo;
    frame__.stack2_2__ = frame__.local1__;
    frame__.stack2_3__ = frame__.stack2_2__->gondola;
    stack2_0__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_3__);
    stack3_0__ = 64.0f;
    stack2_0__ = stack2_0__ + stack3_0__;
    frame__.stack3_2__ = frame__.local1__;
    frame__.stack3_3__ = frame__.stack3_2__->theo;
    stack3_0__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack3_3__);
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_0__, stack3_0__);
    stack3_1__ = 0;
    stack4_0__ = &local3__;
    memset(stack4_0__, 0x00, sizeof(System_Nullable_Int32_));
    stack4_1__ = local3__;
    stack5_0__ = 0;
    frame__.stack1_9__ = Celeste_NPC_MoveTo__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Nullable_Int32__System_Boolean(frame__.stack1_8__, stack2_4__, (bool)stack3_1__, stack4_1__, (bool)stack5_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_9__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0273:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.5f;
    frame__.stack1_10__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0293:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<Ascend>d__42.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__Ascend_d__42_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__Ascend_d__42* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS04_Gondola__Ascend_d__42_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS04_Gondola__Ascend_d__42_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS04_Gondola__Ascend_d__42* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__Ascend_d__42_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<Ascend>d__42.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__Ascend_d__42_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS04_Gondola__Ascend_d__42_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola__Ascend_d__42_System_Collections_IEnumerator_Reset(Celeste_CS04_Gondola__Ascend_d__42* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__Ascend_d__42_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<Ascend>d__42.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__Ascend_d__42_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__Ascend_d__42* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS04_Gondola__Ascend_d__42_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS04_Gondola__Ascend_d__42_System_Collections_IEnumerator_get_Current(Celeste_CS04_Gondola__Ascend_d__42* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__Ascend_d__42_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS04_Gondola__Ascend_d__42_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_Gondola__Ascend_d__42, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS04_Gondola__Ascend_d__42_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS04_Gondola__Ascend_d__42_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_Gondola__Ascend_d__42, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS04_Gondola__Ascend_d__42_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS04_Gondola__Ascend_d__42_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS04_Gondola__Ascend_d__42_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS04_Gondola__Ascend_d__42_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_Gondola__Ascend_d__42, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS04_Gondola__Ascend_d__42_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS04_Gondola__Ascend_d__42, "Celeste.CS04_Gondola+<Ascend>d__42", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS04_Gondola__Ascend_d__42), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS04_Gondola__Ascend_d__42, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS04_Gondola__Ascend_d__42, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_Gondola__Ascend_d__42, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_Gondola__Ascend_d__42, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_Gondola__Ascend_d__42, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS04_Gondola

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS04_Gondola.<CantBreath>d__40

extern /* public sealed */ void Celeste_CS04_Gondola__CantBreath_d__40__ctor__System_Int32(Celeste_CS04_Gondola__CantBreath_d__40* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS04_Gondola__CantBreath_d__40_System_IDisposable_Dispose(Celeste_CS04_Gondola__CantBreath_d__40* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__CantBreath_d__40_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS04_Gondola__CantBreath_d__40* this__);
extern /* private sealed */ void Celeste_CS04_Gondola__CantBreath_d__40_System_Collections_IEnumerator_Reset(Celeste_CS04_Gondola__CantBreath_d__40* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__CantBreath_d__40_System_Collections_IEnumerator_get_Current(Celeste_CS04_Gondola__CantBreath_d__40* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS04_Gondola.<CantBreath>d__40

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<CantBreath>d__40..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__CantBreath_d__40__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__CantBreath_d__40* stack0_0__;
} Celeste_CS04_Gondola__CantBreath_d__40__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola__CantBreath_d__40__ctor__System_Int32(Celeste_CS04_Gondola__CantBreath_d__40* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__CantBreath_d__40__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS04_Gondola.<CantBreath>d__40.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola__CantBreath_d__40_System_IDisposable_Dispose(Celeste_CS04_Gondola__CantBreath_d__40* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<CantBreath>d__40.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__CantBreath_d__40_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola* local1__;
    Celeste_CS04_Gondola__CantBreath_d__40* stack0_0__;
    Celeste_CS04_Gondola* stack0_2__;
    Celeste_Level* stack0_3__;
    System_String* stack0_4__;
    FMOD_Studio_EventInstance* stack0_5__;
    Monocle_Scene* stack0_6__;
    Celeste_CS04_Gondola* stack1_2__;
    Celeste_Gondola* stack1_3__;
    Celeste_BreathingRumbler* stack1_5__;
} Celeste_CS04_Gondola__CantBreath_d__40_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS04_Gondola__CantBreath_d__40_MoveNext(Celeste_CS04_Gondola__CantBreath_d__40* this__)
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
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    untyped_ptr stack1_6__;
    float stack2_0__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__CantBreath_d__40_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if (stack0_1__ == stack1_0__) goto IL_009c;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->Level;
    stack1_1__ = 0.3f;
    Celeste_Level_Shake__System_Single(frame__.stack0_3__, stack1_1__);
    stack0_1__ = 2;
    stack1_0__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_4__ = Scan_string1491__;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.stack1_2__->gondola;
    stack1_4__ = frame__.stack1_3__->Position;
    frame__.stack0_5__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_4__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    stack2_0__ = 30.0f;
    stack3_0__ = 200.0f;
    Celeste_CS04_Gondola_BurstTentacles__System_Int32_System_Single_System_Single(frame__.stack0_2__, stack1_0__, stack2_0__, stack3_0__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    stack2_0__ = 0.0f;
    stack3_0__ = 100.0f;
    Celeste_CS04_Gondola_BurstTentacles__System_Int32_System_Single_System_Single(frame__.stack0_2__, stack1_0__, stack2_0__, stack3_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_BreathingRumbler);
    Celeste_BreathingRumbler__ctor(frame__.stack1_5__);
    frame__.stack0_2__->rumbler = frame__.stack1_5__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_5__ = frame__.stack1_2__->rumbler;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_6__, (Monocle_Entity*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_6__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_009c:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<CantBreath>d__40.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__CantBreath_d__40_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__CantBreath_d__40* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS04_Gondola__CantBreath_d__40_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS04_Gondola__CantBreath_d__40_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS04_Gondola__CantBreath_d__40* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__CantBreath_d__40_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<CantBreath>d__40.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__CantBreath_d__40_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS04_Gondola__CantBreath_d__40_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola__CantBreath_d__40_System_Collections_IEnumerator_Reset(Celeste_CS04_Gondola__CantBreath_d__40* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__CantBreath_d__40_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<CantBreath>d__40.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__CantBreath_d__40_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__CantBreath_d__40* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS04_Gondola__CantBreath_d__40_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS04_Gondola__CantBreath_d__40_System_Collections_IEnumerator_get_Current(Celeste_CS04_Gondola__CantBreath_d__40* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__CantBreath_d__40_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS04_Gondola__CantBreath_d__40_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_Gondola__CantBreath_d__40, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS04_Gondola__CantBreath_d__40_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS04_Gondola__CantBreath_d__40_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_Gondola__CantBreath_d__40, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS04_Gondola__CantBreath_d__40_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS04_Gondola__CantBreath_d__40_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS04_Gondola__CantBreath_d__40_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS04_Gondola__CantBreath_d__40_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_Gondola__CantBreath_d__40, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS04_Gondola__CantBreath_d__40_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS04_Gondola__CantBreath_d__40, "Celeste.CS04_Gondola+<CantBreath>d__40", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS04_Gondola__CantBreath_d__40), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS04_Gondola__CantBreath_d__40, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS04_Gondola__CantBreath_d__40, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_Gondola__CantBreath_d__40, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_Gondola__CantBreath_d__40, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_Gondola__CantBreath_d__40, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS04_Gondola

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS04_Gondola.<CheckOnTheo>d__29

extern /* public sealed */ void Celeste_CS04_Gondola__CheckOnTheo_d__29__ctor__System_Int32(Celeste_CS04_Gondola__CheckOnTheo_d__29* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS04_Gondola__CheckOnTheo_d__29_System_IDisposable_Dispose(Celeste_CS04_Gondola__CheckOnTheo_d__29* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__CheckOnTheo_d__29_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS04_Gondola__CheckOnTheo_d__29* this__);
extern /* private sealed */ void Celeste_CS04_Gondola__CheckOnTheo_d__29_System_Collections_IEnumerator_Reset(Celeste_CS04_Gondola__CheckOnTheo_d__29* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__CheckOnTheo_d__29_System_Collections_IEnumerator_get_Current(Celeste_CS04_Gondola__CheckOnTheo_d__29* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS04_Gondola.<CheckOnTheo>d__29

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<CheckOnTheo>d__29..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__CheckOnTheo_d__29__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__CheckOnTheo_d__29* stack0_0__;
} Celeste_CS04_Gondola__CheckOnTheo_d__29__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola__CheckOnTheo_d__29__ctor__System_Int32(Celeste_CS04_Gondola__CheckOnTheo_d__29* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__CheckOnTheo_d__29__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS04_Gondola.<CheckOnTheo>d__29.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola__CheckOnTheo_d__29_System_IDisposable_Dispose(Celeste_CS04_Gondola__CheckOnTheo_d__29* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<CheckOnTheo>d__29.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__CheckOnTheo_d__29_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola* local1__;
    Celeste_CS04_Gondola__CheckOnTheo_d__29* stack0_0__;
    Celeste_CS04_Gondola* stack0_2__;
    Celeste_CS04_Gondola* stack1_1__;
    Celeste_Player* stack1_2__;
    System_Collections_IEnumerator* stack1_3__;
    Celeste_CS04_Gondola* stack2_0__;
    Celeste_Gondola* stack2_1__;
} Celeste_CS04_Gondola__CheckOnTheo_d__29_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS04_Gondola__CheckOnTheo_d__29_MoveNext(Celeste_CS04_Gondola__CheckOnTheo_d__29* this__)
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

    Celeste_CS04_Gondola__CheckOnTheo_d__29_MoveNext_EXECUTION_FRAME__ frame__ =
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
    frame__.stack2_1__ = frame__.stack2_0__->gondola;
    stack2_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_1__);
    stack3_0__ = 18.0f;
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
// [3] Celeste.CS04_Gondola.<CheckOnTheo>d__29.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__CheckOnTheo_d__29_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__CheckOnTheo_d__29* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS04_Gondola__CheckOnTheo_d__29_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS04_Gondola__CheckOnTheo_d__29_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS04_Gondola__CheckOnTheo_d__29* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__CheckOnTheo_d__29_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<CheckOnTheo>d__29.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__CheckOnTheo_d__29_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS04_Gondola__CheckOnTheo_d__29_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola__CheckOnTheo_d__29_System_Collections_IEnumerator_Reset(Celeste_CS04_Gondola__CheckOnTheo_d__29* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__CheckOnTheo_d__29_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<CheckOnTheo>d__29.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__CheckOnTheo_d__29_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__CheckOnTheo_d__29* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS04_Gondola__CheckOnTheo_d__29_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS04_Gondola__CheckOnTheo_d__29_System_Collections_IEnumerator_get_Current(Celeste_CS04_Gondola__CheckOnTheo_d__29* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__CheckOnTheo_d__29_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS04_Gondola__CheckOnTheo_d__29_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_Gondola__CheckOnTheo_d__29, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS04_Gondola__CheckOnTheo_d__29_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS04_Gondola__CheckOnTheo_d__29_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_Gondola__CheckOnTheo_d__29, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS04_Gondola__CheckOnTheo_d__29_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS04_Gondola__CheckOnTheo_d__29_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS04_Gondola__CheckOnTheo_d__29_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS04_Gondola__CheckOnTheo_d__29_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_Gondola__CheckOnTheo_d__29, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS04_Gondola__CheckOnTheo_d__29_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS04_Gondola__CheckOnTheo_d__29, "Celeste.CS04_Gondola+<CheckOnTheo>d__29", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS04_Gondola__CheckOnTheo_d__29), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS04_Gondola__CheckOnTheo_d__29, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS04_Gondola__CheckOnTheo_d__29, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_Gondola__CheckOnTheo_d__29, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_Gondola__CheckOnTheo_d__29, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_Gondola__CheckOnTheo_d__29, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS04_Gondola

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS04_Gondola.<Cutscene>d__26

extern /* public sealed */ void Celeste_CS04_Gondola__Cutscene_d__26__ctor__System_Int32(Celeste_CS04_Gondola__Cutscene_d__26* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS04_Gondola__Cutscene_d__26_System_IDisposable_Dispose(Celeste_CS04_Gondola__Cutscene_d__26* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__Cutscene_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS04_Gondola__Cutscene_d__26* this__);
extern /* private sealed */ void Celeste_CS04_Gondola__Cutscene_d__26_System_Collections_IEnumerator_Reset(Celeste_CS04_Gondola__Cutscene_d__26* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__Cutscene_d__26_System_Collections_IEnumerator_get_Current(Celeste_CS04_Gondola__Cutscene_d__26* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS04_Gondola.<Cutscene>d__26

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<Cutscene>d__26..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__Cutscene_d__26__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__Cutscene_d__26* stack0_0__;
} Celeste_CS04_Gondola__Cutscene_d__26__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola__Cutscene_d__26__ctor__System_Int32(Celeste_CS04_Gondola__Cutscene_d__26* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__Cutscene_d__26__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS04_Gondola.<Cutscene>d__26.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola__Cutscene_d__26_System_IDisposable_Dispose(Celeste_CS04_Gondola__Cutscene_d__26* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<Cutscene>d__26.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__Cutscene_d__26_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola* local1__;
    Celeste_CS04_Gondola__Cutscene_d__26* stack0_0__;
    Celeste_CS04_Gondola* stack0_2__;
    Celeste_Player* stack0_3__;
    Monocle_StateMachine* stack0_4__;
    System_String* stack0_6__;
    Celeste_CS04_Gondola* stack1_1__;
    Celeste_Player* stack1_2__;
    System_Collections_IEnumerator* stack1_3__;
    System_String* stack1_4__;
    Celeste_Level* stack1_5__;
    Celeste_CS04_Gondola* stack2_0__;
    Celeste_Gondola* stack2_1__;
    il2c_arraytype(System_Func_IEnumerator_)* stack2_4__;
    il2c_arraytype(System_Func_IEnumerator_)* stack3_1__;
    Celeste_CS04_Gondola* stack5_1__;
    System_Func_IEnumerator_* stack5_2__;
} Celeste_CS04_Gondola__Cutscene_d__26_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS04_Gondola__Cutscene_d__26_MoveNext(Celeste_CS04_Gondola__Cutscene_d__26* this__)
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
    untyped_ptr stack1_6__;
    float stack2_2__;
    int32_t stack2_3__;
    int32_t stack3_0__;
    float stack4_0__;
    int32_t stack4_1__;
    int32_t stack5_0__;
    intptr_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__Cutscene_d__26_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_002a;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0073;
    if ((uint32_t)stack0_1__ == 2u) goto IL_008c;
    if ((uint32_t)stack0_1__ == 3u) goto IL_01e5;
    if ((uint32_t)stack0_1__ == 4u) goto IL_0201;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack0_4__ = frame__.stack0_3__->StateMachine;
    stack1_0__ = 11;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_4__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->player;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_1__ = frame__.stack2_0__->gondola;
    stack2_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_1__);
    stack2_3__ = (int32_t)stack2_2__;
    stack3_0__ = 16;
    stack2_3__ = stack2_3__ + stack3_0__;
    stack3_0__ = 0;
    stack4_0__ = 1.0f;
    stack5_0__ = 0;
    frame__.stack1_3__ = Celeste_Player_DummyWalkToExact__System_Int32_System_Boolean_System_Single_System_Boolean(frame__.stack1_2__, stack2_3__, (bool)stack3_0__, stack4_0__, (bool)stack5_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0073:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_0093;
IL_007c:
    frame__.stack0_0__ = this__;
    stack1_6__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_008c:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0093:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    stack0_5__ = Celeste_Actor_OnGround__System_Int32((Celeste_Actor*)frame__.stack0_3__, stack1_0__);
    if (stack0_5__ == false) goto IL_007c;
    frame__.stack0_6__ = Scan_string1487__;
    stack1_0__ = 1;
    stack2_3__ = 1;
    stack0_5__ = Celeste_Audio_SetMusic__System_String_System_Boolean_System_Boolean(frame__.stack0_6__, (bool)stack1_0__, (bool)stack2_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = Scan_string1492__;
    stack2_3__ = 18;
    frame__.stack2_4__ = il2c_new_array(System_Func_IEnumerator_, stack2_3__);
    frame__.stack3_1__ = frame__.stack2_4__;
    stack4_1__ = 0;
    frame__.stack5_1__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS04_Gondola_EnterTheo;
    frame__.stack5_2__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_1__, stack6_0__);
    il2c_array_item(frame__.stack3_1__, System_Func_IEnumerator_*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_1__ = frame__.stack2_4__;
    stack4_1__ = 1;
    frame__.stack5_1__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS04_Gondola_CheckOnTheo;
    frame__.stack5_2__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_1__, stack6_0__);
    il2c_array_item(frame__.stack3_1__, System_Func_IEnumerator_*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_1__ = frame__.stack2_4__;
    stack4_1__ = 2;
    frame__.stack5_1__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS04_Gondola_GetUpTheo;
    frame__.stack5_2__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_1__, stack6_0__);
    il2c_array_item(frame__.stack3_1__, System_Func_IEnumerator_*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_1__ = frame__.stack2_4__;
    stack4_1__ = 3;
    frame__.stack5_1__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS04_Gondola_LookAtLever;
    frame__.stack5_2__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_1__, stack6_0__);
    il2c_array_item(frame__.stack3_1__, System_Func_IEnumerator_*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_1__ = frame__.stack2_4__;
    stack4_1__ = 4;
    frame__.stack5_1__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS04_Gondola_PullLever;
    frame__.stack5_2__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_1__, stack6_0__);
    il2c_array_item(frame__.stack3_1__, System_Func_IEnumerator_*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_1__ = frame__.stack2_4__;
    stack4_1__ = 5;
    frame__.stack5_1__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS04_Gondola_WaitABit;
    frame__.stack5_2__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_1__, stack6_0__);
    il2c_array_item(frame__.stack3_1__, System_Func_IEnumerator_*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_1__ = frame__.stack2_4__;
    stack4_1__ = 6;
    frame__.stack5_1__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS04_Gondola_WaitForCenter;
    frame__.stack5_2__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_1__, stack6_0__);
    il2c_array_item(frame__.stack3_1__, System_Func_IEnumerator_*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_1__ = frame__.stack2_4__;
    stack4_1__ = 7;
    frame__.stack5_1__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS04_Gondola_SelfieThenStallsOut;
    frame__.stack5_2__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_1__, stack6_0__);
    il2c_array_item(frame__.stack3_1__, System_Func_IEnumerator_*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_1__ = frame__.stack2_4__;
    stack4_1__ = 8;
    frame__.stack5_1__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS04_Gondola_MovePlayerLeft;
    frame__.stack5_2__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_1__, stack6_0__);
    il2c_array_item(frame__.stack3_1__, System_Func_IEnumerator_*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_1__ = frame__.stack2_4__;
    stack4_1__ = 9;
    frame__.stack5_1__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS04_Gondola_SnapLeverOff;
    frame__.stack5_2__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_1__, stack6_0__);
    il2c_array_item(frame__.stack3_1__, System_Func_IEnumerator_*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_1__ = frame__.stack2_4__;
    stack4_1__ = 10;
    frame__.stack5_1__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS04_Gondola_DarknessAppears;
    frame__.stack5_2__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_1__, stack6_0__);
    il2c_array_item(frame__.stack3_1__, System_Func_IEnumerator_*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_1__ = frame__.stack2_4__;
    stack4_1__ = 11;
    frame__.stack5_1__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS04_Gondola_DarknessConsumes;
    frame__.stack5_2__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_1__, stack6_0__);
    il2c_array_item(frame__.stack3_1__, System_Func_IEnumerator_*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_1__ = frame__.stack2_4__;
    stack4_1__ = 12;
    frame__.stack5_1__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS04_Gondola_CantBreath;
    frame__.stack5_2__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_1__, stack6_0__);
    il2c_array_item(frame__.stack3_1__, System_Func_IEnumerator_*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_1__ = frame__.stack2_4__;
    stack4_1__ = 13;
    frame__.stack5_1__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS04_Gondola_StartBreathing;
    frame__.stack5_2__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_1__, stack6_0__);
    il2c_array_item(frame__.stack3_1__, System_Func_IEnumerator_*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_1__ = frame__.stack2_4__;
    stack4_1__ = 14;
    frame__.stack5_1__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS04_Gondola_Ascend;
    frame__.stack5_2__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_1__, stack6_0__);
    il2c_array_item(frame__.stack3_1__, System_Func_IEnumerator_*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_1__ = frame__.stack2_4__;
    stack4_1__ = 15;
    frame__.stack5_1__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS04_Gondola_WaitABit;
    frame__.stack5_2__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_1__, stack6_0__);
    il2c_array_item(frame__.stack3_1__, System_Func_IEnumerator_*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_1__ = frame__.stack2_4__;
    stack4_1__ = 16;
    frame__.stack5_1__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS04_Gondola_TheoTakesOutPhone;
    frame__.stack5_2__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_1__, stack6_0__);
    il2c_array_item(frame__.stack3_1__, System_Func_IEnumerator_*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_1__ = frame__.stack2_4__;
    stack4_1__ = 17;
    frame__.stack5_1__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS04_Gondola_FaceTheo;
    frame__.stack5_2__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_1__, stack6_0__);
    il2c_array_item(frame__.stack3_1__, System_Func_IEnumerator_*, stack4_1__) = frame__.stack5_2__;
    frame__.stack1_3__ = Celeste_Textbox_Say__System_String_System_Array__System_Func_IEnumerator_(frame__.stack1_4__, frame__.stack2_4__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01e5:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_3__ = Celeste_CS04_Gondola_ShowPhoto(frame__.stack1_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0201:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_5__ = frame__.stack1_1__->Level;
    stack2_3__ = 1;
    Celeste_CutsceneEntity_EndCutscene__Celeste_Level_System_Boolean((Celeste_CutsceneEntity*)frame__.stack0_2__, frame__.stack1_5__, (bool)stack2_3__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<Cutscene>d__26.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__Cutscene_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__Cutscene_d__26* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS04_Gondola__Cutscene_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS04_Gondola__Cutscene_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS04_Gondola__Cutscene_d__26* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__Cutscene_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<Cutscene>d__26.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__Cutscene_d__26_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS04_Gondola__Cutscene_d__26_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola__Cutscene_d__26_System_Collections_IEnumerator_Reset(Celeste_CS04_Gondola__Cutscene_d__26* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__Cutscene_d__26_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<Cutscene>d__26.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__Cutscene_d__26_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__Cutscene_d__26* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS04_Gondola__Cutscene_d__26_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS04_Gondola__Cutscene_d__26_System_Collections_IEnumerator_get_Current(Celeste_CS04_Gondola__Cutscene_d__26* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__Cutscene_d__26_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS04_Gondola__Cutscene_d__26_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_Gondola__Cutscene_d__26, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS04_Gondola__Cutscene_d__26_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS04_Gondola__Cutscene_d__26_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_Gondola__Cutscene_d__26, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS04_Gondola__Cutscene_d__26_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS04_Gondola__Cutscene_d__26_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS04_Gondola__Cutscene_d__26_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS04_Gondola__Cutscene_d__26_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_Gondola__Cutscene_d__26, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS04_Gondola__Cutscene_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS04_Gondola__Cutscene_d__26, "Celeste.CS04_Gondola+<Cutscene>d__26", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS04_Gondola__Cutscene_d__26), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS04_Gondola__Cutscene_d__26, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS04_Gondola__Cutscene_d__26, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_Gondola__Cutscene_d__26, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_Gondola__Cutscene_d__26, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_Gondola__Cutscene_d__26, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS04_Gondola

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS04_Gondola.<DarknessAppears>d__38

extern /* public sealed */ void Celeste_CS04_Gondola__DarknessAppears_d__38__ctor__System_Int32(Celeste_CS04_Gondola__DarknessAppears_d__38* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS04_Gondola__DarknessAppears_d__38_System_IDisposable_Dispose(Celeste_CS04_Gondola__DarknessAppears_d__38* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__DarknessAppears_d__38_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS04_Gondola__DarknessAppears_d__38* this__);
extern /* private sealed */ void Celeste_CS04_Gondola__DarknessAppears_d__38_System_Collections_IEnumerator_Reset(Celeste_CS04_Gondola__DarknessAppears_d__38* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__DarknessAppears_d__38_System_Collections_IEnumerator_get_Current(Celeste_CS04_Gondola__DarknessAppears_d__38* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS04_Gondola.<DarknessAppears>d__38

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<DarknessAppears>d__38..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__DarknessAppears_d__38__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__DarknessAppears_d__38* stack0_0__;
} Celeste_CS04_Gondola__DarknessAppears_d__38__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola__DarknessAppears_d__38__ctor__System_Int32(Celeste_CS04_Gondola__DarknessAppears_d__38* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__DarknessAppears_d__38__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS04_Gondola.<DarknessAppears>d__38.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola__DarknessAppears_d__38_System_IDisposable_Dispose(Celeste_CS04_Gondola__DarknessAppears_d__38* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<DarknessAppears>d__38.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__DarknessAppears_d__38_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola* local1__;
    Celeste_CS04_Gondola__DarknessAppears_d__38* stack0_0__;
    Celeste_CS04_Gondola* stack0_2__;
    System_String* stack0_3__;
    Celeste_Player* stack0_4__;
    Celeste_PlayerSprite* stack0_5__;
    Celeste_BadelineDummy* stack0_6__;
    Celeste_Level* stack0_7__;
    FMOD_Studio_EventInstance* stack0_8__;
    Celeste_BackdropRenderer* stack0_9__;
    Celeste_WindSnowFG* stack0_10__;
    il2c_boxedtype(System_Single)* stack1_2__;
    System_String* stack1_3__;
    il2c_boxedtype(System_Single)* stack1_4__;
    il2c_boxedtype(System_Single)* stack1_6__;
    Celeste_CS04_Gondola* stack1_7__;
    Celeste_Gondola* stack1_8__;
    Celeste_CS04_Gondola__DarknessAppears_d__38* stack1_10__;
    il2c_boxedtype(System_Single)* stack1_11__;
    Celeste_CS04_Gondola__DarknessAppears_d__38* stack2_2__;
} Celeste_CS04_Gondola__DarknessAppears_d__38_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS04_Gondola__DarknessAppears_d__38_MoveNext(Celeste_CS04_Gondola__DarknessAppears_d__38* this__)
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
    float stack1_1__;
    untyped_ptr stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack1_9__;
    int32_t stack2_0__;
    float stack2_1__;
    int32_t stack3_0__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__DarknessAppears_d__38_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_005d;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0094;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00c6;
    if ((uint32_t)stack0_1__ == 4u) goto IL_013d;
    if ((uint32_t)stack0_1__ == 5u) goto IL_01c3;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_3__ = Scan_string1324__;
    stack1_1__ = 0.0f;
    Celeste_Audio_SetMusicParam__System_String_System_Single(frame__.stack0_3__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.25f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_005d:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->player;
    frame__.stack0_5__ = frame__.stack0_4__->Sprite;
    frame__.stack1_3__ = Scan_string1370__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_5__, frame__.stack1_3__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.25f;
    frame__.stack1_4__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0094:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->evil;
    Celeste_BadelineDummy_Vanish(frame__.stack0_6__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_5__ = NULL;
    frame__.stack0_2__->evil = (Celeste_BadelineDummy*)stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.3f;
    frame__.stack1_6__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00c6:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->Level;
    frame__.stack1_3__ = Scan_string1493__;
    stack2_1__ = 1.0f;
    Celeste_Level_NextColorGrade__System_String_System_Single(frame__.stack0_7__, frame__.stack1_3__, stack2_1__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->Level;
    stack1_1__ = 0.3f;
    Celeste_Level_Shake__System_Single(frame__.stack0_7__, stack1_1__);
    stack0_1__ = 0;
    stack1_0__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 3;
    stack2_1__ = 90.0f;
    stack3_1__ = 200.0f;
    Celeste_CS04_Gondola_BurstTentacles__System_Int32_System_Single_System_Single(frame__.stack0_2__, stack1_0__, stack2_1__, stack3_1__);
    frame__.stack0_3__ = Scan_string1494__;
    frame__.stack1_7__ = frame__.local1__;
    frame__.stack1_8__ = frame__.stack1_7__->gondola;
    stack1_9__ = frame__.stack1_8__->Position;
    frame__.stack0_8__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_9__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->_p_5__2 = stack1_1__;
    goto IL_019d;
IL_012d:
    frame__.stack0_0__ = this__;
    stack1_5__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_013d:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->Level;
    frame__.stack0_9__ = frame__.stack0_7__->Background;
    frame__.stack1_10__ = this__;
    stack1_1__ = frame__.stack1_10__->_p_5__2;
    frame__.stack0_9__->Fade = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_10__ = this__;
    stack1_1__ = frame__.stack1_10__->_p_5__2;
    frame__.stack0_2__->anxiety = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = frame__.stack0_2__->windSnowFg;
    if (frame__.stack0_10__ == NULL) goto IL_0185;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = frame__.stack0_2__->windSnowFg;
    stack1_1__ = 1.0f;
    frame__.stack2_2__ = this__;
    stack2_1__ = frame__.stack2_2__->_p_5__2;
    stack1_1__ = stack1_1__ - stack2_1__;
    frame__.stack0_10__->Alpha = stack1_1__;
IL_0185:
    frame__.stack0_0__ = this__;
    frame__.stack1_10__ = this__;
    stack1_1__ = frame__.stack1_10__->_p_5__2;
    stack2_1__ = Monocle_Engine_get_DeltaTime();
    stack3_1__ = 2.0f;
    stack2_1__ = stack2_1__ / stack3_1__;
    stack1_1__ = stack1_1__ + stack2_1__;
    frame__.stack0_0__->_p_5__2 = stack1_1__;
IL_019d:
    frame__.stack0_0__ = this__;
    stack0_11__ = frame__.stack0_0__->_p_5__2;
    stack1_1__ = 1.0f;
    if (stack0_11__ < stack1_1__) goto IL_012d;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.25f;
    frame__.stack1_11__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01c3:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<DarknessAppears>d__38.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__DarknessAppears_d__38_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__DarknessAppears_d__38* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS04_Gondola__DarknessAppears_d__38_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS04_Gondola__DarknessAppears_d__38_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS04_Gondola__DarknessAppears_d__38* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__DarknessAppears_d__38_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<DarknessAppears>d__38.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__DarknessAppears_d__38_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS04_Gondola__DarknessAppears_d__38_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola__DarknessAppears_d__38_System_Collections_IEnumerator_Reset(Celeste_CS04_Gondola__DarknessAppears_d__38* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__DarknessAppears_d__38_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<DarknessAppears>d__38.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__DarknessAppears_d__38_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__DarknessAppears_d__38* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS04_Gondola__DarknessAppears_d__38_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS04_Gondola__DarknessAppears_d__38_System_Collections_IEnumerator_get_Current(Celeste_CS04_Gondola__DarknessAppears_d__38* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__DarknessAppears_d__38_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS04_Gondola__DarknessAppears_d__38_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_Gondola__DarknessAppears_d__38, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS04_Gondola__DarknessAppears_d__38_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS04_Gondola__DarknessAppears_d__38_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_Gondola__DarknessAppears_d__38, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS04_Gondola__DarknessAppears_d__38_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS04_Gondola__DarknessAppears_d__38_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS04_Gondola__DarknessAppears_d__38_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS04_Gondola__DarknessAppears_d__38_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_Gondola__DarknessAppears_d__38, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS04_Gondola__DarknessAppears_d__38_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS04_Gondola__DarknessAppears_d__38, "Celeste.CS04_Gondola+<DarknessAppears>d__38", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS04_Gondola__DarknessAppears_d__38), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS04_Gondola__DarknessAppears_d__38, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS04_Gondola__DarknessAppears_d__38, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_Gondola__DarknessAppears_d__38, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_Gondola__DarknessAppears_d__38, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_Gondola__DarknessAppears_d__38, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS04_Gondola

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS04_Gondola.<DarknessConsumes>d__39

extern /* public sealed */ void Celeste_CS04_Gondola__DarknessConsumes_d__39__ctor__System_Int32(Celeste_CS04_Gondola__DarknessConsumes_d__39* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS04_Gondola__DarknessConsumes_d__39_System_IDisposable_Dispose(Celeste_CS04_Gondola__DarknessConsumes_d__39* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__DarknessConsumes_d__39_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS04_Gondola__DarknessConsumes_d__39* this__);
extern /* private sealed */ void Celeste_CS04_Gondola__DarknessConsumes_d__39_System_Collections_IEnumerator_Reset(Celeste_CS04_Gondola__DarknessConsumes_d__39* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__DarknessConsumes_d__39_System_Collections_IEnumerator_get_Current(Celeste_CS04_Gondola__DarknessConsumes_d__39* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS04_Gondola.<DarknessConsumes>d__39

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<DarknessConsumes>d__39..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__DarknessConsumes_d__39__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__DarknessConsumes_d__39* stack0_0__;
} Celeste_CS04_Gondola__DarknessConsumes_d__39__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola__DarknessConsumes_d__39__ctor__System_Int32(Celeste_CS04_Gondola__DarknessConsumes_d__39* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__DarknessConsumes_d__39__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS04_Gondola.<DarknessConsumes>d__39.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola__DarknessConsumes_d__39_System_IDisposable_Dispose(Celeste_CS04_Gondola__DarknessConsumes_d__39* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<DarknessConsumes>d__39.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__DarknessConsumes_d__39_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola* local1__;
    Celeste_CS04_Gondola__DarknessConsumes_d__39* stack0_0__;
    Celeste_CS04_Gondola* stack0_2__;
    Celeste_Level* stack0_3__;
    System_String* stack0_4__;
    FMOD_Studio_EventInstance* stack0_5__;
    Celeste_NPC* stack0_6__;
    Monocle_Sprite* stack0_7__;
    Celeste_CS04_Gondola* stack1_2__;
    Celeste_Gondola* stack1_3__;
    System_Collections_IEnumerator* stack1_5__;
    System_String* stack1_6__;
} Celeste_CS04_Gondola__DarknessConsumes_d__39_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS04_Gondola__DarknessConsumes_d__39_MoveNext(Celeste_CS04_Gondola__DarknessConsumes_d__39* this__)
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
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    float stack2_0__;
    int32_t stack2_1__;
    float stack3_0__;
    int32_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__DarknessConsumes_d__39_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if (stack0_1__ == 0) goto IL_0017;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_0077;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->Level;
    stack1_1__ = 0.3f;
    Celeste_Level_Shake__System_Single(frame__.stack0_3__, stack1_1__);
    stack0_1__ = 1;
    stack1_0__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_4__ = Scan_string1495__;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.stack1_2__->gondola;
    stack1_4__ = frame__.stack1_3__->Position;
    frame__.stack0_5__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_4__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 2;
    stack2_0__ = 60.0f;
    stack3_0__ = 200.0f;
    Celeste_CS04_Gondola_BurstTentacles__System_Int32_System_Single_System_Single(frame__.stack0_2__, stack1_0__, stack2_0__, stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.local1__;
    stack2_0__ = 0.0f;
    stack3_1__ = 1;
    frame__.stack1_5__ = Celeste_CS04_Gondola_MoveTheoOnGondola__System_Single_System_Boolean(frame__.stack1_2__, stack2_0__, (bool)stack3_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0077:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->theo;
    frame__.stack0_7__ = frame__.stack0_6__->Sprite;
    frame__.stack1_6__ = Scan_string1496__;
    stack2_1__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_7__, frame__.stack1_6__, (bool)stack2_1__, (bool)stack3_1__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<DarknessConsumes>d__39.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__DarknessConsumes_d__39_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__DarknessConsumes_d__39* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS04_Gondola__DarknessConsumes_d__39_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS04_Gondola__DarknessConsumes_d__39_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS04_Gondola__DarknessConsumes_d__39* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__DarknessConsumes_d__39_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<DarknessConsumes>d__39.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__DarknessConsumes_d__39_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS04_Gondola__DarknessConsumes_d__39_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola__DarknessConsumes_d__39_System_Collections_IEnumerator_Reset(Celeste_CS04_Gondola__DarknessConsumes_d__39* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__DarknessConsumes_d__39_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<DarknessConsumes>d__39.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__DarknessConsumes_d__39_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__DarknessConsumes_d__39* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS04_Gondola__DarknessConsumes_d__39_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS04_Gondola__DarknessConsumes_d__39_System_Collections_IEnumerator_get_Current(Celeste_CS04_Gondola__DarknessConsumes_d__39* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__DarknessConsumes_d__39_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS04_Gondola__DarknessConsumes_d__39_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_Gondola__DarknessConsumes_d__39, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS04_Gondola__DarknessConsumes_d__39_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS04_Gondola__DarknessConsumes_d__39_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_Gondola__DarknessConsumes_d__39, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS04_Gondola__DarknessConsumes_d__39_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS04_Gondola__DarknessConsumes_d__39_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS04_Gondola__DarknessConsumes_d__39_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS04_Gondola__DarknessConsumes_d__39_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_Gondola__DarknessConsumes_d__39, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS04_Gondola__DarknessConsumes_d__39_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS04_Gondola__DarknessConsumes_d__39, "Celeste.CS04_Gondola+<DarknessConsumes>d__39", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS04_Gondola__DarknessConsumes_d__39), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS04_Gondola__DarknessConsumes_d__39, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS04_Gondola__DarknessConsumes_d__39, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_Gondola__DarknessConsumes_d__39, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_Gondola__DarknessConsumes_d__39, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_Gondola__DarknessConsumes_d__39, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS04_Gondola

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS04_Gondola.<EnterTheo>d__28

extern /* public sealed */ void Celeste_CS04_Gondola__EnterTheo_d__28__ctor__System_Int32(Celeste_CS04_Gondola__EnterTheo_d__28* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS04_Gondola__EnterTheo_d__28_System_IDisposable_Dispose(Celeste_CS04_Gondola__EnterTheo_d__28* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__EnterTheo_d__28_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS04_Gondola__EnterTheo_d__28* this__);
extern /* private sealed */ void Celeste_CS04_Gondola__EnterTheo_d__28_System_Collections_IEnumerator_Reset(Celeste_CS04_Gondola__EnterTheo_d__28* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__EnterTheo_d__28_System_Collections_IEnumerator_get_Current(Celeste_CS04_Gondola__EnterTheo_d__28* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS04_Gondola.<EnterTheo>d__28

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<EnterTheo>d__28..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__EnterTheo_d__28__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__EnterTheo_d__28* stack0_0__;
} Celeste_CS04_Gondola__EnterTheo_d__28__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola__EnterTheo_d__28__ctor__System_Int32(Celeste_CS04_Gondola__EnterTheo_d__28* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__EnterTheo_d__28__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS04_Gondola.<EnterTheo>d__28.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola__EnterTheo_d__28_System_IDisposable_Dispose(Celeste_CS04_Gondola__EnterTheo_d__28* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<EnterTheo>d__28.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__EnterTheo_d__28_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola* local1__;
    Celeste_CS04_Gondola* cS04_Gondola;
    Monocle_Tween* tween;
    Celeste_CS04_Gondola* cS04_Gondola2;
    Celeste_CS04_Gondola__EnterTheo_d__28* stack0_0__;
    Celeste_CS04_Gondola* stack0_2__;
    Celeste_CS04_Gondola___c__DisplayClass28_0* stack0_3__;
    Celeste_Player* stack0_4__;
    Celeste_Level* stack0_5__;
    Celeste_NPC* stack0_7__;
    System_String* stack0_8__;
    FMOD_Studio_EventInstance* stack0_9__;
    Monocle_Sprite* stack0_10__;
    Monocle_Tween* stack0_12__;
    Celeste_CS04_Gondola___c__DisplayClass28_0* stack1_1__;
    Celeste_CS04_Gondola__EnterTheo_d__28* stack1_2__;
    Celeste_CS04_Gondola* stack1_3__;
    il2c_boxedtype(System_Single)* stack1_5__;
    System_Collections_IEnumerator* stack1_6__;
    Celeste_NPC* stack1_7__;
    il2c_boxedtype(System_Single)* stack1_8__;
    System_String* stack1_10__;
    il2c_boxedtype(System_Single)* stack1_11__;
    Celeste_Player* stack1_12__;
    il2c_boxedtype(System_Single)* stack1_13__;
    Monocle_Sprite* stack1_14__;
    System_Action_Tween_* stack1_16__;
    Monocle_Tween* stack1_17__;
    il2c_boxedtype(System_Single)* stack1_18__;
    Celeste_CS04_Gondola__EnterTheo_d__28* stack2_4__;
    Celeste_CS04_Gondola* stack3_0__;
    Celeste_NPC* stack3_1__;
} Celeste_CS04_Gondola__EnterTheo_d__28_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS04_Gondola__EnterTheo_d__28_MoveNext(Celeste_CS04_Gondola__EnterTheo_d__28* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);
    System_Nullable_Int32_ local6__;
    memset(&local6__, 0x00, sizeof local6__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Rectangle stack0_6__;
    float stack0_11__;
    int32_t stack1_0__;
    float stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_9__;
    untyped_ptr stack1_15__;
    Microsoft_Xna_Framework_Rectangle* stack2_0__;
    int32_t stack2_1__;
    float stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    intptr_t stack2_5__;
    float stack3_2__;
    int32_t stack3_3__;
    float stack4_0__;
    untyped_ptr stack4_1__;
    System_Nullable_Int32_* stack4_2__;
    System_Nullable_Int32_ stack4_3__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__EnterTheo_d__28_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 32 };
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_008a;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00d8;
    if ((uint32_t)stack0_1__ == 3u) goto IL_013e;
    if ((uint32_t)stack0_1__ == 4u) goto IL_015e;
    if ((uint32_t)stack0_1__ == 5u) goto IL_01a7;
    if ((uint32_t)stack0_1__ == 6u) goto IL_01f4;
    if ((uint32_t)stack0_1__ == 7u) goto IL_028c;
    if ((uint32_t)stack0_1__ == 8u) goto IL_035b;
    if ((uint32_t)stack0_1__ == 9u) goto IL_03f6;
    if ((uint32_t)stack0_1__ == 10u) goto IL_0417;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0042:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(Celeste_CS04_Gondola___c__DisplayClass28_0);
    Celeste_CS04_Gondola___c__DisplayClass28_0__ctor(frame__.stack1_1__);
    frame__.stack0_0__->__8__1 = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->__8__1;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->__4__this;
    frame__.stack0_3__->__4__this = frame__.stack1_3__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->player;
    stack1_0__ = -1;
    frame__.stack0_4__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.2f;
    frame__.stack1_5__ = il2c_box(&stack1_4__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_008a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.cS04_Gondola = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->Level;
    stack0_6__ = Celeste_Level_get_Bounds(frame__.stack0_5__);
    bounds = stack0_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.cS04_Gondola;
    stack2_0__ = &bounds;
    stack2_1__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack2_0__);
    stack2_2__ = (float)stack2_1__;
    frame__.stack3_0__ = frame__.local1__;
    frame__.stack3_1__ = frame__.stack3_0__->theo;
    stack3_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack3_1__);
    stack4_0__ = 90.0f;
    stack3_2__ = stack3_2__ - stack4_0__;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_2__, stack3_2__);
    stack3_2__ = 1.0f;
    stack4_1__ = NULL;
    frame__.stack1_6__ = Celeste_CS04_Gondola_PanCamera__Microsoft_Xna_Framework_Vector2_System_Single_Monocle_Ease_Easer(frame__.stack1_3__, stack2_3__, stack3_2__, (Monocle_Ease_Easer*)stack4_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00d8:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->theo;
    stack1_0__ = 1;
    frame__.stack0_7__->Visible = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_7__ = frame__.stack1_3__->theo;
    stack1_4__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_7__);
    frame__.stack0_0__->_theoStartX_5__2 = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_7__ = frame__.stack1_3__->theo;
    frame__.stack2_4__ = this__;
    stack2_2__ = frame__.stack2_4__->_theoStartX_5__2;
    stack3_2__ = 35.0f;
    stack2_2__ = stack2_2__ + stack3_2__;
    frame__.stack3_0__ = frame__.local1__;
    frame__.stack3_1__ = frame__.stack3_0__->theo;
    stack3_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack3_1__);
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_2__, stack3_2__);
    stack3_3__ = 0;
    stack4_2__ = &local6__;
    memset(stack4_2__, 0x00, sizeof(System_Nullable_Int32_));
    stack4_3__ = local6__;
    stack5_0__ = 0;
    frame__.stack1_6__ = Celeste_NPC_MoveTo__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Nullable_Int32__System_Boolean(frame__.stack1_7__, stack2_3__, (bool)stack3_3__, stack4_3__, (bool)stack5_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_013e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.6f;
    frame__.stack1_8__ = il2c_box(&stack1_4__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_015e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_7__ = frame__.stack1_3__->theo;
    frame__.stack2_4__ = this__;
    stack2_2__ = frame__.stack2_4__->_theoStartX_5__2;
    stack3_2__ = 60.0f;
    stack2_2__ = stack2_2__ + stack3_2__;
    frame__.stack3_0__ = frame__.local1__;
    frame__.stack3_1__ = frame__.stack3_0__->theo;
    stack3_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack3_1__);
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_2__, stack3_2__);
    stack3_3__ = 0;
    stack4_2__ = &local6__;
    memset(stack4_2__, 0x00, sizeof(System_Nullable_Int32_));
    stack4_3__ = local6__;
    stack5_0__ = 0;
    frame__.stack1_6__ = Celeste_NPC_MoveTo__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Nullable_Int32__System_Boolean(frame__.stack1_7__, stack2_3__, (bool)stack3_3__, stack4_3__, (bool)stack5_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01a7:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_8__ = Scan_string1497__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_7__ = frame__.stack1_3__->theo;
    stack1_9__ = frame__.stack1_7__->Position;
    frame__.stack0_9__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_8__, stack1_9__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->theo;
    frame__.stack0_10__ = frame__.stack0_7__->Sprite;
    frame__.stack1_10__ = Scan_string1498__;
    stack2_1__ = 0;
    stack3_3__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_10__, frame__.stack1_10__, (bool)stack2_1__, (bool)stack3_3__);
    frame__.stack0_0__ = this__;
    stack1_4__ = 1.0f;
    frame__.stack1_11__ = il2c_box(&stack1_4__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01f4:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->theo;
    frame__.stack0_10__ = frame__.stack0_7__->Sprite;
    frame__.stack1_10__ = Scan_string1499__;
    stack2_1__ = 0;
    stack3_3__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_10__, frame__.stack1_10__, (bool)stack2_1__, (bool)stack3_3__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->theo;
    frame__.stack1_7__ = frame__.stack0_7__;
    stack1_4__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_7__);
    stack2_2__ = 4.0f;
    stack1_4__ = stack1_4__ + stack2_2__;
    Monocle_Entity_set_X__System_Single((Monocle_Entity*)frame__.stack0_7__, stack1_4__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->theo;
    stack1_0__ = -10010;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_7__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_4__ = 80.0f;
    frame__.stack0_0__->_speed_5__3 = stack1_4__;
    goto IL_0293;
IL_0246:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->theo;
    frame__.stack1_7__ = frame__.stack0_7__;
    stack1_4__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_7__);
    frame__.stack2_4__ = this__;
    stack2_2__ = frame__.stack2_4__->_speed_5__3;
    stack3_2__ = Monocle_Engine_get_DeltaTime();
    stack2_2__ = stack2_2__ * stack3_2__;
    stack1_4__ = stack1_4__ + stack2_2__;
    Monocle_Entity_set_Y__System_Single((Monocle_Entity*)frame__.stack0_7__, stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_4__ = frame__.stack1_2__->_speed_5__3;
    stack2_2__ = 120.0f;
    stack3_2__ = Monocle_Engine_get_DeltaTime();
    stack2_2__ = stack2_2__ * stack3_2__;
    stack1_4__ = stack1_4__ + stack2_2__;
    frame__.stack0_0__->_speed_5__3 = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_15__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_15__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 7;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_028c:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0293:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->theo;
    stack0_11__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_7__);
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_12__ = frame__.stack1_3__->player;
    stack1_4__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_12__);
    if (stack0_11__ < stack1_4__) goto IL_0246;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->Level;
    stack1_4__ = 0.0f;
    stack2_2__ = 1.0f;
    memset(&stack1_9__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_9__, stack1_4__, stack2_2__);
    stack2_2__ = 0.3f;
    Celeste_Level_DirectionalShake__Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_5__, stack1_9__, stack2_2__);
    stack0_1__ = 2;
    stack1_0__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->theo;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_12__ = frame__.stack1_3__->player;
    stack1_4__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_12__);
    Monocle_Entity_set_Y__System_Single((Monocle_Entity*)frame__.stack0_7__, stack1_4__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->theo;
    frame__.stack0_10__ = frame__.stack0_7__->Sprite;
    frame__.stack1_10__ = Scan_string1500__;
    stack2_1__ = 0;
    stack3_3__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_10__, frame__.stack1_10__, (bool)stack2_1__, (bool)stack3_3__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->theo;
    frame__.stack0_10__ = frame__.stack0_7__->Sprite;
    stack1_4__ = 0.0f;
    frame__.stack0_10__->Rate = stack1_4__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->theo;
    stack1_0__ = 1000;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_7__, stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->theo;
    frame__.stack0_10__ = frame__.stack0_7__->Sprite;
    stack1_4__ = 1.3f;
    stack2_2__ = 0.8f;
    memset(&stack1_9__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_9__, stack1_4__, stack2_2__);
    frame__.stack0_10__->Scale = stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.5f;
    frame__.stack1_13__ = il2c_box(&stack1_4__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_13__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 8;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_035b:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->__8__1;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_7__ = frame__.stack1_3__->theo;
    frame__.stack1_14__ = frame__.stack1_7__->Sprite;
    stack1_9__ = frame__.stack1_14__->Scale;
    frame__.stack0_3__->start = stack1_9__;
    stack0_1__ = 1;
    stack1_15__ = NULL;
    stack2_2__ = 2.0f;
    stack3_3__ = 1;
    frame__.stack0_12__ = Monocle_Tween_Create__Monocle_Tween_TweenMode_Monocle_Ease_Easer_System_Single_System_Boolean((Monocle_Tween_TweenMode)stack0_1__, (Monocle_Ease_Easer*)stack1_15__, stack2_2__, (bool)stack3_3__);
    frame__.tween = frame__.stack0_12__;
    frame__.stack0_12__ = frame__.tween;
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->__8__1;
    stack2_5__ = (intptr_t)Celeste_CS04_Gondola___c__DisplayClass28_0__EnterTheo_b__0__Monocle_Tween;
    frame__.stack1_16__ = il2c_new_delegate(System_Action_Tween_, (System_Object*)frame__.stack1_1__, stack2_5__);
    frame__.stack0_12__->OnUpdate = frame__.stack1_16__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_17__ = frame__.tween;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_17__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.cS04_Gondola2 = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->Level;
    stack0_6__ = Celeste_Level_get_Bounds(frame__.stack0_5__);
    bounds = stack0_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.cS04_Gondola2;
    stack2_0__ = &bounds;
    stack2_1__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack2_0__);
    stack2_2__ = (float)stack2_1__;
    frame__.stack3_0__ = frame__.local1__;
    frame__.stack3_1__ = frame__.stack3_0__->theo;
    stack3_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack3_1__);
    stack4_0__ = 120.0f;
    stack3_2__ = stack3_2__ - stack4_0__;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_2__, stack3_2__);
    stack3_2__ = 1.0f;
    stack4_1__ = NULL;
    frame__.stack1_6__ = Celeste_CS04_Gondola_PanCamera__Microsoft_Xna_Framework_Vector2_System_Single_Monocle_Ease_Easer(frame__.stack1_3__, stack2_3__, stack3_2__, (Monocle_Ease_Easer*)stack4_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 9;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_03f6:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.6f;
    frame__.stack1_18__ = il2c_box(&stack1_4__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_18__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 10;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0417:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<EnterTheo>d__28.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__EnterTheo_d__28_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__EnterTheo_d__28* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS04_Gondola__EnterTheo_d__28_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS04_Gondola__EnterTheo_d__28_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS04_Gondola__EnterTheo_d__28* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__EnterTheo_d__28_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<EnterTheo>d__28.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__EnterTheo_d__28_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS04_Gondola__EnterTheo_d__28_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola__EnterTheo_d__28_System_Collections_IEnumerator_Reset(Celeste_CS04_Gondola__EnterTheo_d__28* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__EnterTheo_d__28_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<EnterTheo>d__28.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__EnterTheo_d__28_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__EnterTheo_d__28* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS04_Gondola__EnterTheo_d__28_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS04_Gondola__EnterTheo_d__28_System_Collections_IEnumerator_get_Current(Celeste_CS04_Gondola__EnterTheo_d__28* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__EnterTheo_d__28_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS04_Gondola__EnterTheo_d__28_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_Gondola__EnterTheo_d__28, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS04_Gondola__EnterTheo_d__28_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS04_Gondola__EnterTheo_d__28_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_Gondola__EnterTheo_d__28, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS04_Gondola__EnterTheo_d__28_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS04_Gondola__EnterTheo_d__28_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS04_Gondola__EnterTheo_d__28_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS04_Gondola__EnterTheo_d__28_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_Gondola__EnterTheo_d__28, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS04_Gondola__EnterTheo_d__28_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS04_Gondola__EnterTheo_d__28, "Celeste.CS04_Gondola+<EnterTheo>d__28", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS04_Gondola__EnterTheo_d__28), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS04_Gondola__EnterTheo_d__28, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS04_Gondola__EnterTheo_d__28, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS04_Gondola__EnterTheo_d__28, __8__1)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_Gondola__EnterTheo_d__28, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_Gondola__EnterTheo_d__28, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_Gondola__EnterTheo_d__28, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS04_Gondola

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS04_Gondola.<FaceTheo>d__44

extern /* public sealed */ void Celeste_CS04_Gondola__FaceTheo_d__44__ctor__System_Int32(Celeste_CS04_Gondola__FaceTheo_d__44* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS04_Gondola__FaceTheo_d__44_System_IDisposable_Dispose(Celeste_CS04_Gondola__FaceTheo_d__44* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__FaceTheo_d__44_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS04_Gondola__FaceTheo_d__44* this__);
extern /* private sealed */ void Celeste_CS04_Gondola__FaceTheo_d__44_System_Collections_IEnumerator_Reset(Celeste_CS04_Gondola__FaceTheo_d__44* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__FaceTheo_d__44_System_Collections_IEnumerator_get_Current(Celeste_CS04_Gondola__FaceTheo_d__44* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS04_Gondola.<FaceTheo>d__44

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<FaceTheo>d__44..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__FaceTheo_d__44__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__FaceTheo_d__44* stack0_0__;
} Celeste_CS04_Gondola__FaceTheo_d__44__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola__FaceTheo_d__44__ctor__System_Int32(Celeste_CS04_Gondola__FaceTheo_d__44* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__FaceTheo_d__44__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS04_Gondola.<FaceTheo>d__44.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola__FaceTheo_d__44_System_IDisposable_Dispose(Celeste_CS04_Gondola__FaceTheo_d__44* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<FaceTheo>d__44.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__FaceTheo_d__44_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola* local1__;
    Celeste_CS04_Gondola__FaceTheo_d__44* stack0_0__;
    Celeste_CS04_Gondola* stack0_2__;
    Celeste_Player* stack0_3__;
    il2c_boxedtype(System_Single)* stack1_2__;
    il2c_boxedtype(System_Single)* stack1_3__;
} Celeste_CS04_Gondola__FaceTheo_d__44_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS04_Gondola__FaceTheo_d__44_MoveNext(Celeste_CS04_Gondola__FaceTheo_d__44* this__)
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

    Celeste_CS04_Gondola__FaceTheo_d__44_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_004e;
    if ((uint32_t)stack0_1__ == 2u) goto IL_007a;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    frame__.stack0_3__->DummyAutoAnimate = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.2f;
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
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = -1;
    frame__.stack0_3__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.2f;
    frame__.stack1_3__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_007a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<FaceTheo>d__44.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__FaceTheo_d__44_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__FaceTheo_d__44* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS04_Gondola__FaceTheo_d__44_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS04_Gondola__FaceTheo_d__44_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS04_Gondola__FaceTheo_d__44* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__FaceTheo_d__44_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<FaceTheo>d__44.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__FaceTheo_d__44_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS04_Gondola__FaceTheo_d__44_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola__FaceTheo_d__44_System_Collections_IEnumerator_Reset(Celeste_CS04_Gondola__FaceTheo_d__44* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__FaceTheo_d__44_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<FaceTheo>d__44.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__FaceTheo_d__44_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__FaceTheo_d__44* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS04_Gondola__FaceTheo_d__44_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS04_Gondola__FaceTheo_d__44_System_Collections_IEnumerator_get_Current(Celeste_CS04_Gondola__FaceTheo_d__44* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__FaceTheo_d__44_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS04_Gondola__FaceTheo_d__44_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_Gondola__FaceTheo_d__44, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS04_Gondola__FaceTheo_d__44_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS04_Gondola__FaceTheo_d__44_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_Gondola__FaceTheo_d__44, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS04_Gondola__FaceTheo_d__44_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS04_Gondola__FaceTheo_d__44_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS04_Gondola__FaceTheo_d__44_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS04_Gondola__FaceTheo_d__44_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_Gondola__FaceTheo_d__44, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS04_Gondola__FaceTheo_d__44_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS04_Gondola__FaceTheo_d__44, "Celeste.CS04_Gondola+<FaceTheo>d__44", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS04_Gondola__FaceTheo_d__44), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS04_Gondola__FaceTheo_d__44, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS04_Gondola__FaceTheo_d__44, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_Gondola__FaceTheo_d__44, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_Gondola__FaceTheo_d__44, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_Gondola__FaceTheo_d__44, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS04_Gondola

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS04_Gondola.<GetUpTheo>d__30

extern /* public sealed */ void Celeste_CS04_Gondola__GetUpTheo_d__30__ctor__System_Int32(Celeste_CS04_Gondola__GetUpTheo_d__30* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS04_Gondola__GetUpTheo_d__30_System_IDisposable_Dispose(Celeste_CS04_Gondola__GetUpTheo_d__30* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__GetUpTheo_d__30_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS04_Gondola__GetUpTheo_d__30* this__);
extern /* private sealed */ void Celeste_CS04_Gondola__GetUpTheo_d__30_System_Collections_IEnumerator_Reset(Celeste_CS04_Gondola__GetUpTheo_d__30* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__GetUpTheo_d__30_System_Collections_IEnumerator_get_Current(Celeste_CS04_Gondola__GetUpTheo_d__30* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS04_Gondola.<GetUpTheo>d__30

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<GetUpTheo>d__30..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__GetUpTheo_d__30__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__GetUpTheo_d__30* stack0_0__;
} Celeste_CS04_Gondola__GetUpTheo_d__30__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola__GetUpTheo_d__30__ctor__System_Int32(Celeste_CS04_Gondola__GetUpTheo_d__30* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__GetUpTheo_d__30__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS04_Gondola.<GetUpTheo>d__30.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola__GetUpTheo_d__30_System_IDisposable_Dispose(Celeste_CS04_Gondola__GetUpTheo_d__30* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<GetUpTheo>d__30.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__GetUpTheo_d__30_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola* local1__;
    Celeste_CS04_Gondola__GetUpTheo_d__30* stack0_0__;
    Celeste_CS04_Gondola* stack0_2__;
    System_String* stack0_3__;
    FMOD_Studio_EventInstance* stack0_4__;
    Celeste_NPC* stack0_5__;
    Monocle_Sprite* stack0_6__;
    il2c_boxedtype(System_Single)* stack1_2__;
    Celeste_CS04_Gondola* stack1_3__;
    Celeste_NPC* stack1_4__;
    System_String* stack1_6__;
    il2c_boxedtype(System_Single)* stack1_7__;
    System_Collections_IEnumerator* stack1_8__;
    il2c_boxedtype(System_Single)* stack1_9__;
    Celeste_CS04_Gondola* stack2_1__;
    Celeste_Gondola* stack2_2__;
    Celeste_CS04_Gondola* stack3_2__;
    Celeste_Player* stack3_3__;
} Celeste_CS04_Gondola__GetUpTheo_d__30_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS04_Gondola__GetUpTheo_d__30_MoveNext(Celeste_CS04_Gondola__GetUpTheo_d__30* this__)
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
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    int32_t stack2_0__;
    float stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    int32_t stack3_0__;
    float stack3_1__;
    System_Nullable_Int32_* stack4_0__;
    System_Nullable_Int32_ stack4_1__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__GetUpTheo_d__30_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_004a;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00ac;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00f9;
    if ((uint32_t)stack0_1__ == 4u) goto IL_0119;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.4f;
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
    frame__.stack0_3__ = Scan_string1501__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_3__->theo;
    stack1_5__ = frame__.stack1_4__->Position;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_5__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->theo;
    frame__.stack0_6__ = frame__.stack0_5__->Sprite;
    stack1_1__ = 1.0f;
    frame__.stack0_6__->Rate = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->theo;
    frame__.stack0_6__ = frame__.stack0_5__->Sprite;
    frame__.stack1_6__ = Scan_string1502__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_6__, frame__.stack1_6__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.6f;
    frame__.stack1_7__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00ac:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_3__->theo;
    frame__.stack2_1__ = frame__.local1__;
    frame__.stack2_2__ = frame__.stack2_1__->gondola;
    stack2_3__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_2__);
    stack3_1__ = 50.0f;
    stack2_3__ = stack2_3__ - stack3_1__;
    frame__.stack3_2__ = frame__.local1__;
    frame__.stack3_3__ = frame__.stack3_2__->player;
    stack3_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack3_3__);
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_3__, stack3_1__);
    stack3_0__ = 0;
    stack4_0__ = &local2__;
    memset(stack4_0__, 0x00, sizeof(System_Nullable_Int32_));
    stack4_1__ = local2__;
    stack5_0__ = 0;
    frame__.stack1_8__ = Celeste_NPC_MoveTo__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Nullable_Int32__System_Boolean(frame__.stack1_4__, stack2_4__, (bool)stack3_0__, stack4_1__, (bool)stack5_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00f9:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.2f;
    frame__.stack1_9__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0119:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<GetUpTheo>d__30.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__GetUpTheo_d__30_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__GetUpTheo_d__30* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS04_Gondola__GetUpTheo_d__30_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS04_Gondola__GetUpTheo_d__30_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS04_Gondola__GetUpTheo_d__30* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__GetUpTheo_d__30_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<GetUpTheo>d__30.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__GetUpTheo_d__30_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS04_Gondola__GetUpTheo_d__30_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola__GetUpTheo_d__30_System_Collections_IEnumerator_Reset(Celeste_CS04_Gondola__GetUpTheo_d__30* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__GetUpTheo_d__30_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<GetUpTheo>d__30.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__GetUpTheo_d__30_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__GetUpTheo_d__30* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS04_Gondola__GetUpTheo_d__30_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS04_Gondola__GetUpTheo_d__30_System_Collections_IEnumerator_get_Current(Celeste_CS04_Gondola__GetUpTheo_d__30* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__GetUpTheo_d__30_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS04_Gondola__GetUpTheo_d__30_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_Gondola__GetUpTheo_d__30, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS04_Gondola__GetUpTheo_d__30_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS04_Gondola__GetUpTheo_d__30_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_Gondola__GetUpTheo_d__30, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS04_Gondola__GetUpTheo_d__30_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS04_Gondola__GetUpTheo_d__30_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS04_Gondola__GetUpTheo_d__30_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS04_Gondola__GetUpTheo_d__30_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_Gondola__GetUpTheo_d__30, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS04_Gondola__GetUpTheo_d__30_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS04_Gondola__GetUpTheo_d__30, "Celeste.CS04_Gondola+<GetUpTheo>d__30", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS04_Gondola__GetUpTheo_d__30), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS04_Gondola__GetUpTheo_d__30, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS04_Gondola__GetUpTheo_d__30, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_Gondola__GetUpTheo_d__30, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_Gondola__GetUpTheo_d__30, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_Gondola__GetUpTheo_d__30, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS04_Gondola

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS04_Gondola.<LookAtLever>d__31

extern /* public sealed */ void Celeste_CS04_Gondola__LookAtLever_d__31__ctor__System_Int32(Celeste_CS04_Gondola__LookAtLever_d__31* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS04_Gondola__LookAtLever_d__31_System_IDisposable_Dispose(Celeste_CS04_Gondola__LookAtLever_d__31* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__LookAtLever_d__31_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS04_Gondola__LookAtLever_d__31* this__);
extern /* private sealed */ void Celeste_CS04_Gondola__LookAtLever_d__31_System_Collections_IEnumerator_Reset(Celeste_CS04_Gondola__LookAtLever_d__31* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__LookAtLever_d__31_System_Collections_IEnumerator_get_Current(Celeste_CS04_Gondola__LookAtLever_d__31* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS04_Gondola.<LookAtLever>d__31

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<LookAtLever>d__31..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__LookAtLever_d__31__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__LookAtLever_d__31* stack0_0__;
} Celeste_CS04_Gondola__LookAtLever_d__31__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola__LookAtLever_d__31__ctor__System_Int32(Celeste_CS04_Gondola__LookAtLever_d__31* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__LookAtLever_d__31__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS04_Gondola.<LookAtLever>d__31.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola__LookAtLever_d__31_System_IDisposable_Dispose(Celeste_CS04_Gondola__LookAtLever_d__31* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<LookAtLever>d__31.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__LookAtLever_d__31_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola* local1__;
    Celeste_CS04_Gondola__LookAtLever_d__31* stack0_0__;
    Celeste_CS04_Gondola* stack0_2__;
    Celeste_Player* stack0_3__;
    Celeste_NPC* stack0_4__;
    Monocle_Sprite* stack0_5__;
    Celeste_CS04_Gondola* stack1_1__;
    Celeste_NPC* stack1_2__;
    System_Collections_IEnumerator* stack1_3__;
    Celeste_CS04_Gondola* stack2_0__;
    Celeste_Gondola* stack2_1__;
    Celeste_CS04_Gondola* stack3_1__;
    Celeste_NPC* stack3_2__;
} Celeste_CS04_Gondola__LookAtLever_d__31_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS04_Gondola__LookAtLever_d__31_MoveNext(Celeste_CS04_Gondola__LookAtLever_d__31* this__)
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
    Microsoft_Xna_Framework_Vector2* stack0_6__;
    int32_t stack1_0__;
    float stack1_4__;
    float stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    float stack3_0__;
    int32_t stack3_3__;
    System_Nullable_Int32_* stack4_0__;
    System_Nullable_Int32_ stack4_1__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__LookAtLever_d__31_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if (stack0_1__ == 0) goto IL_0017;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_0064;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->theo;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_1__ = frame__.stack2_0__->gondola;
    stack2_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_1__);
    stack3_0__ = 7.0f;
    stack2_2__ = stack2_2__ + stack3_0__;
    frame__.stack3_1__ = frame__.local1__;
    frame__.stack3_2__ = frame__.stack3_1__->theo;
    stack3_0__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack3_2__);
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_2__, stack3_0__);
    stack3_3__ = 0;
    stack4_0__ = &local2__;
    memset(stack4_0__, 0x00, sizeof(System_Nullable_Int32_));
    stack4_1__ = local2__;
    stack5_0__ = 0;
    frame__.stack1_3__ = Celeste_NPC_MoveTo__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Nullable_Int32__System_Boolean(frame__.stack1_2__, stack2_3__, (bool)stack3_3__, stack4_1__, (bool)stack5_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0064:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    frame__.stack0_3__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->theo;
    frame__.stack0_5__ = frame__.stack0_4__->Sprite;
    stack0_6__ = &frame__.stack0_5__->Scale;
    stack1_4__ = -1.0f;
    stack0_6__->X = stack1_4__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<LookAtLever>d__31.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__LookAtLever_d__31_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__LookAtLever_d__31* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS04_Gondola__LookAtLever_d__31_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS04_Gondola__LookAtLever_d__31_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS04_Gondola__LookAtLever_d__31* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__LookAtLever_d__31_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<LookAtLever>d__31.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__LookAtLever_d__31_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS04_Gondola__LookAtLever_d__31_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola__LookAtLever_d__31_System_Collections_IEnumerator_Reset(Celeste_CS04_Gondola__LookAtLever_d__31* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__LookAtLever_d__31_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<LookAtLever>d__31.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__LookAtLever_d__31_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__LookAtLever_d__31* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS04_Gondola__LookAtLever_d__31_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS04_Gondola__LookAtLever_d__31_System_Collections_IEnumerator_get_Current(Celeste_CS04_Gondola__LookAtLever_d__31* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__LookAtLever_d__31_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS04_Gondola__LookAtLever_d__31_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_Gondola__LookAtLever_d__31, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS04_Gondola__LookAtLever_d__31_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS04_Gondola__LookAtLever_d__31_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_Gondola__LookAtLever_d__31, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS04_Gondola__LookAtLever_d__31_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS04_Gondola__LookAtLever_d__31_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS04_Gondola__LookAtLever_d__31_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS04_Gondola__LookAtLever_d__31_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_Gondola__LookAtLever_d__31, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS04_Gondola__LookAtLever_d__31_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS04_Gondola__LookAtLever_d__31, "Celeste.CS04_Gondola+<LookAtLever>d__31", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS04_Gondola__LookAtLever_d__31), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS04_Gondola__LookAtLever_d__31, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS04_Gondola__LookAtLever_d__31, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_Gondola__LookAtLever_d__31, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_Gondola__LookAtLever_d__31, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_Gondola__LookAtLever_d__31, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS04_Gondola

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS04_Gondola.<MovePlayerLeft>d__36

extern /* public sealed */ void Celeste_CS04_Gondola__MovePlayerLeft_d__36__ctor__System_Int32(Celeste_CS04_Gondola__MovePlayerLeft_d__36* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS04_Gondola__MovePlayerLeft_d__36_System_IDisposable_Dispose(Celeste_CS04_Gondola__MovePlayerLeft_d__36* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__MovePlayerLeft_d__36_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS04_Gondola__MovePlayerLeft_d__36* this__);
extern /* private sealed */ void Celeste_CS04_Gondola__MovePlayerLeft_d__36_System_Collections_IEnumerator_Reset(Celeste_CS04_Gondola__MovePlayerLeft_d__36* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__MovePlayerLeft_d__36_System_Collections_IEnumerator_get_Current(Celeste_CS04_Gondola__MovePlayerLeft_d__36* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS04_Gondola.<MovePlayerLeft>d__36

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<MovePlayerLeft>d__36..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__MovePlayerLeft_d__36__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__MovePlayerLeft_d__36* stack0_0__;
} Celeste_CS04_Gondola__MovePlayerLeft_d__36__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola__MovePlayerLeft_d__36__ctor__System_Int32(Celeste_CS04_Gondola__MovePlayerLeft_d__36* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__MovePlayerLeft_d__36__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS04_Gondola.<MovePlayerLeft>d__36.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola__MovePlayerLeft_d__36_System_IDisposable_Dispose(Celeste_CS04_Gondola__MovePlayerLeft_d__36* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<MovePlayerLeft>d__36.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__MovePlayerLeft_d__36_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola* local1__;
    Celeste_CS04_Gondola__MovePlayerLeft_d__36* stack0_0__;
    Celeste_CS04_Gondola* stack0_2__;
    Celeste_NPC* stack0_3__;
    Monocle_Sprite* stack0_4__;
    Celeste_Player* stack0_6__;
    Celeste_CS04_Gondola* stack1_1__;
    System_Collections_IEnumerator* stack1_2__;
    il2c_boxedtype(System_Single)* stack1_4__;
    il2c_boxedtype(System_Single)* stack1_5__;
    il2c_boxedtype(System_Single)* stack1_6__;
} Celeste_CS04_Gondola__MovePlayerLeft_d__36_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS04_Gondola__MovePlayerLeft_d__36_MoveNext(Celeste_CS04_Gondola__MovePlayerLeft_d__36* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_5__;
    int32_t stack1_0__;
    float stack1_3__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__MovePlayerLeft_d__36_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0032;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0053;
    if ((uint32_t)stack0_1__ == 2u) goto IL_008d;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00ae;
    if ((uint32_t)stack0_1__ == 4u) goto IL_00ce;
    if ((uint32_t)stack0_1__ == 5u) goto IL_00ef;
    if ((uint32_t)stack0_1__ == 6u) goto IL_010f;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0032:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    stack2_0__ = -20.0f;
    frame__.stack1_2__ = Celeste_CS04_Gondola_MovePlayerOnGondola__System_Single(frame__.stack1_1__, stack2_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0053:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->theo;
    frame__.stack0_4__ = frame__.stack0_3__->Sprite;
    stack0_5__ = &frame__.stack0_4__->Scale;
    stack1_3__ = -1.0f;
    stack0_5__->X = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.5f;
    frame__.stack1_4__ = il2c_box(&stack1_3__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_008d:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    stack2_0__ = 20.0f;
    frame__.stack1_2__ = Celeste_CS04_Gondola_MovePlayerOnGondola__System_Single(frame__.stack1_1__, stack2_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00ae:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.5f;
    frame__.stack1_5__ = il2c_box(&stack1_3__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00ce:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    stack2_0__ = -10.0f;
    frame__.stack1_2__ = Celeste_CS04_Gondola_MovePlayerOnGondola__System_Single(frame__.stack1_1__, stack2_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00ef:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.5f;
    frame__.stack1_6__ = il2c_box(&stack1_3__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_010f:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    frame__.stack0_6__->Facing = (Celeste_Facings)stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<MovePlayerLeft>d__36.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__MovePlayerLeft_d__36_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__MovePlayerLeft_d__36* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS04_Gondola__MovePlayerLeft_d__36_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS04_Gondola__MovePlayerLeft_d__36_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS04_Gondola__MovePlayerLeft_d__36* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__MovePlayerLeft_d__36_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<MovePlayerLeft>d__36.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__MovePlayerLeft_d__36_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS04_Gondola__MovePlayerLeft_d__36_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola__MovePlayerLeft_d__36_System_Collections_IEnumerator_Reset(Celeste_CS04_Gondola__MovePlayerLeft_d__36* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__MovePlayerLeft_d__36_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<MovePlayerLeft>d__36.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__MovePlayerLeft_d__36_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__MovePlayerLeft_d__36* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS04_Gondola__MovePlayerLeft_d__36_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS04_Gondola__MovePlayerLeft_d__36_System_Collections_IEnumerator_get_Current(Celeste_CS04_Gondola__MovePlayerLeft_d__36* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__MovePlayerLeft_d__36_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS04_Gondola__MovePlayerLeft_d__36_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_Gondola__MovePlayerLeft_d__36, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS04_Gondola__MovePlayerLeft_d__36_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS04_Gondola__MovePlayerLeft_d__36_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_Gondola__MovePlayerLeft_d__36, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS04_Gondola__MovePlayerLeft_d__36_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS04_Gondola__MovePlayerLeft_d__36_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS04_Gondola__MovePlayerLeft_d__36_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS04_Gondola__MovePlayerLeft_d__36_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_Gondola__MovePlayerLeft_d__36, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS04_Gondola__MovePlayerLeft_d__36_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS04_Gondola__MovePlayerLeft_d__36, "Celeste.CS04_Gondola+<MovePlayerLeft>d__36", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS04_Gondola__MovePlayerLeft_d__36), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS04_Gondola__MovePlayerLeft_d__36, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS04_Gondola__MovePlayerLeft_d__36, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_Gondola__MovePlayerLeft_d__36, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_Gondola__MovePlayerLeft_d__36, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_Gondola__MovePlayerLeft_d__36, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS04_Gondola

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS04_Gondola.<MovePlayerOnGondola>d__49

extern /* public sealed */ void Celeste_CS04_Gondola__MovePlayerOnGondola_d__49__ctor__System_Int32(Celeste_CS04_Gondola__MovePlayerOnGondola_d__49* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS04_Gondola__MovePlayerOnGondola_d__49_System_IDisposable_Dispose(Celeste_CS04_Gondola__MovePlayerOnGondola_d__49* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__MovePlayerOnGondola_d__49_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS04_Gondola__MovePlayerOnGondola_d__49* this__);
extern /* private sealed */ void Celeste_CS04_Gondola__MovePlayerOnGondola_d__49_System_Collections_IEnumerator_Reset(Celeste_CS04_Gondola__MovePlayerOnGondola_d__49* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__MovePlayerOnGondola_d__49_System_Collections_IEnumerator_get_Current(Celeste_CS04_Gondola__MovePlayerOnGondola_d__49* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS04_Gondola.<MovePlayerOnGondola>d__49

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<MovePlayerOnGondola>d__49..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__MovePlayerOnGondola_d__49__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__MovePlayerOnGondola_d__49* stack0_0__;
} Celeste_CS04_Gondola__MovePlayerOnGondola_d__49__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola__MovePlayerOnGondola_d__49__ctor__System_Int32(Celeste_CS04_Gondola__MovePlayerOnGondola_d__49* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__MovePlayerOnGondola_d__49__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS04_Gondola.<MovePlayerOnGondola>d__49.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola__MovePlayerOnGondola_d__49_System_IDisposable_Dispose(Celeste_CS04_Gondola__MovePlayerOnGondola_d__49* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<MovePlayerOnGondola>d__49.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__MovePlayerOnGondola_d__49_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola* local1__;
    Celeste_CS04_Gondola__MovePlayerOnGondola_d__49* stack0_0__;
    Celeste_CS04_Gondola* stack0_2__;
    Celeste_Player* stack0_3__;
    Celeste_PlayerSprite* stack0_4__;
    System_String* stack1_1__;
    Celeste_CS04_Gondola__MovePlayerOnGondola_d__49* stack1_2__;
    Celeste_CS04_Gondola* stack1_4__;
    Celeste_CS04_Gondola* stack2_1__;
    Celeste_CS04_Gondola__MovePlayerOnGondola_d__49* stack2_3__;
} Celeste_CS04_Gondola__MovePlayerOnGondola_d__49_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS04_Gondola__MovePlayerOnGondola_d__49_MoveNext(Celeste_CS04_Gondola__MovePlayerOnGondola_d__49* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_5__;
    int32_t stack1_0__;
    float stack1_3__;
    untyped_ptr stack1_5__;
    int32_t stack2_0__;
    float stack2_2__;
    int32_t stack3_0__;
    float stack3_1__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__MovePlayerOnGondola_d__49_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if (stack0_1__ == stack1_0__) goto IL_0086;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack0_4__ = frame__.stack0_3__->Sprite;
    frame__.stack1_1__ = Scan_string1180__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_4__, frame__.stack1_1__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->x;
    frame__.stack2_1__ = frame__.local1__;
    stack2_2__ = frame__.stack2_1__->playerXOffset;
    stack1_3__ = stack1_3__ - stack2_2__;
    stack1_0__ = System_Math_Sign__System_Single(stack1_3__);
    frame__.stack0_3__->Facing = (Celeste_Facings)stack1_0__;
    goto IL_008d;
IL_0054:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_4__ = frame__.local1__;
    stack1_3__ = frame__.stack1_4__->playerXOffset;
    frame__.stack2_3__ = this__;
    stack2_2__ = frame__.stack2_3__->x;
    stack3_1__ = 48.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_1__ = stack3_1__ * stack4_0__;
    stack1_3__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_3__, stack2_2__, stack3_1__);
    frame__.stack0_2__->playerXOffset = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_5__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0086:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_008d:
    frame__.stack0_2__ = frame__.local1__;
    stack0_5__ = frame__.stack0_2__->playerXOffset;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->x;
    if (stack0_5__ != stack1_3__) goto IL_0054;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack0_4__ = frame__.stack0_3__->Sprite;
    frame__.stack1_1__ = Scan_string776__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_4__, frame__.stack1_1__, (bool)stack2_0__, (bool)stack3_0__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<MovePlayerOnGondola>d__49.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__MovePlayerOnGondola_d__49_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__MovePlayerOnGondola_d__49* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS04_Gondola__MovePlayerOnGondola_d__49_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS04_Gondola__MovePlayerOnGondola_d__49_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS04_Gondola__MovePlayerOnGondola_d__49* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__MovePlayerOnGondola_d__49_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<MovePlayerOnGondola>d__49.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__MovePlayerOnGondola_d__49_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS04_Gondola__MovePlayerOnGondola_d__49_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola__MovePlayerOnGondola_d__49_System_Collections_IEnumerator_Reset(Celeste_CS04_Gondola__MovePlayerOnGondola_d__49* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__MovePlayerOnGondola_d__49_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<MovePlayerOnGondola>d__49.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__MovePlayerOnGondola_d__49_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__MovePlayerOnGondola_d__49* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS04_Gondola__MovePlayerOnGondola_d__49_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS04_Gondola__MovePlayerOnGondola_d__49_System_Collections_IEnumerator_get_Current(Celeste_CS04_Gondola__MovePlayerOnGondola_d__49* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__MovePlayerOnGondola_d__49_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS04_Gondola__MovePlayerOnGondola_d__49_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_Gondola__MovePlayerOnGondola_d__49, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS04_Gondola__MovePlayerOnGondola_d__49_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS04_Gondola__MovePlayerOnGondola_d__49_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_Gondola__MovePlayerOnGondola_d__49, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS04_Gondola__MovePlayerOnGondola_d__49_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS04_Gondola__MovePlayerOnGondola_d__49_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS04_Gondola__MovePlayerOnGondola_d__49_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS04_Gondola__MovePlayerOnGondola_d__49_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_Gondola__MovePlayerOnGondola_d__49, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS04_Gondola__MovePlayerOnGondola_d__49_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS04_Gondola__MovePlayerOnGondola_d__49, "Celeste.CS04_Gondola+<MovePlayerOnGondola>d__49", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS04_Gondola__MovePlayerOnGondola_d__49), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS04_Gondola__MovePlayerOnGondola_d__49, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS04_Gondola__MovePlayerOnGondola_d__49, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_Gondola__MovePlayerOnGondola_d__49, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_Gondola__MovePlayerOnGondola_d__49, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_Gondola__MovePlayerOnGondola_d__49, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS04_Gondola

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS04_Gondola.<MoveTheoOnGondola>d__50

extern /* public sealed */ void Celeste_CS04_Gondola__MoveTheoOnGondola_d__50__ctor__System_Int32(Celeste_CS04_Gondola__MoveTheoOnGondola_d__50* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS04_Gondola__MoveTheoOnGondola_d__50_System_IDisposable_Dispose(Celeste_CS04_Gondola__MoveTheoOnGondola_d__50* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__MoveTheoOnGondola_d__50_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS04_Gondola__MoveTheoOnGondola_d__50* this__);
extern /* private sealed */ void Celeste_CS04_Gondola__MoveTheoOnGondola_d__50_System_Collections_IEnumerator_Reset(Celeste_CS04_Gondola__MoveTheoOnGondola_d__50* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__MoveTheoOnGondola_d__50_System_Collections_IEnumerator_get_Current(Celeste_CS04_Gondola__MoveTheoOnGondola_d__50* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS04_Gondola.<MoveTheoOnGondola>d__50

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<MoveTheoOnGondola>d__50..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__MoveTheoOnGondola_d__50__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__MoveTheoOnGondola_d__50* stack0_0__;
} Celeste_CS04_Gondola__MoveTheoOnGondola_d__50__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola__MoveTheoOnGondola_d__50__ctor__System_Int32(Celeste_CS04_Gondola__MoveTheoOnGondola_d__50* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__MoveTheoOnGondola_d__50__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS04_Gondola.<MoveTheoOnGondola>d__50.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola__MoveTheoOnGondola_d__50_System_IDisposable_Dispose(Celeste_CS04_Gondola__MoveTheoOnGondola_d__50* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<MoveTheoOnGondola>d__50.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__MoveTheoOnGondola_d__50_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola* local1__;
    Celeste_CS04_Gondola__MoveTheoOnGondola_d__50* stack0_0__;
    Celeste_CS04_Gondola* stack0_2__;
    Celeste_NPC* stack0_3__;
    Monocle_Sprite* stack0_4__;
    System_String* stack1_1__;
    Celeste_CS04_Gondola__MoveTheoOnGondola_d__50* stack1_2__;
    Celeste_CS04_Gondola* stack1_4__;
    Celeste_CS04_Gondola* stack2_1__;
    Celeste_CS04_Gondola__MoveTheoOnGondola_d__50* stack2_3__;
} Celeste_CS04_Gondola__MoveTheoOnGondola_d__50_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS04_Gondola__MoveTheoOnGondola_d__50_MoveNext(Celeste_CS04_Gondola__MoveTheoOnGondola_d__50* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_5__;
    Microsoft_Xna_Framework_Vector2* stack0_6__;
    float stack0_7__;
    int32_t stack1_0__;
    float stack1_3__;
    untyped_ptr stack1_5__;
    int32_t stack2_0__;
    float stack2_2__;
    int32_t stack3_0__;
    float stack3_1__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__MoveTheoOnGondola_d__50_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if (stack0_1__ == stack1_0__) goto IL_009c;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->theo;
    frame__.stack0_4__ = frame__.stack0_3__->Sprite;
    frame__.stack1_1__ = Scan_string1180__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_4__, frame__.stack1_1__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->changeFacing;
    if (stack0_5__ == false) goto IL_00a3;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->theo;
    frame__.stack0_4__ = frame__.stack0_3__->Sprite;
    stack0_6__ = &frame__.stack0_4__->Scale;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->x;
    frame__.stack2_1__ = frame__.local1__;
    stack2_2__ = frame__.stack2_1__->theoXOffset;
    stack1_3__ = stack1_3__ - stack2_2__;
    stack1_0__ = System_Math_Sign__System_Single(stack1_3__);
    stack1_3__ = (float)stack1_0__;
    stack0_6__->X = stack1_3__;
    goto IL_00a3;
IL_006a:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_4__ = frame__.local1__;
    stack1_3__ = frame__.stack1_4__->theoXOffset;
    frame__.stack2_3__ = this__;
    stack2_2__ = frame__.stack2_3__->x;
    stack3_1__ = 48.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_1__ = stack3_1__ * stack4_0__;
    stack1_3__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_3__, stack2_2__, stack3_1__);
    frame__.stack0_2__->theoXOffset = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_5__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_009c:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_00a3:
    frame__.stack0_2__ = frame__.local1__;
    stack0_7__ = frame__.stack0_2__->theoXOffset;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->x;
    if (stack0_7__ != stack1_3__) goto IL_006a;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->theo;
    frame__.stack0_4__ = frame__.stack0_3__->Sprite;
    frame__.stack1_1__ = Scan_string776__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_4__, frame__.stack1_1__, (bool)stack2_0__, (bool)stack3_0__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<MoveTheoOnGondola>d__50.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__MoveTheoOnGondola_d__50_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__MoveTheoOnGondola_d__50* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS04_Gondola__MoveTheoOnGondola_d__50_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS04_Gondola__MoveTheoOnGondola_d__50_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS04_Gondola__MoveTheoOnGondola_d__50* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__MoveTheoOnGondola_d__50_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<MoveTheoOnGondola>d__50.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__MoveTheoOnGondola_d__50_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS04_Gondola__MoveTheoOnGondola_d__50_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola__MoveTheoOnGondola_d__50_System_Collections_IEnumerator_Reset(Celeste_CS04_Gondola__MoveTheoOnGondola_d__50* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__MoveTheoOnGondola_d__50_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<MoveTheoOnGondola>d__50.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__MoveTheoOnGondola_d__50_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__MoveTheoOnGondola_d__50* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS04_Gondola__MoveTheoOnGondola_d__50_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS04_Gondola__MoveTheoOnGondola_d__50_System_Collections_IEnumerator_get_Current(Celeste_CS04_Gondola__MoveTheoOnGondola_d__50* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__MoveTheoOnGondola_d__50_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS04_Gondola__MoveTheoOnGondola_d__50_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_Gondola__MoveTheoOnGondola_d__50, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS04_Gondola__MoveTheoOnGondola_d__50_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS04_Gondola__MoveTheoOnGondola_d__50_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_Gondola__MoveTheoOnGondola_d__50, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS04_Gondola__MoveTheoOnGondola_d__50_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS04_Gondola__MoveTheoOnGondola_d__50_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS04_Gondola__MoveTheoOnGondola_d__50_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS04_Gondola__MoveTheoOnGondola_d__50_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_Gondola__MoveTheoOnGondola_d__50, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS04_Gondola__MoveTheoOnGondola_d__50_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS04_Gondola__MoveTheoOnGondola_d__50, "Celeste.CS04_Gondola+<MoveTheoOnGondola>d__50", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS04_Gondola__MoveTheoOnGondola_d__50), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS04_Gondola__MoveTheoOnGondola_d__50, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS04_Gondola__MoveTheoOnGondola_d__50, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_Gondola__MoveTheoOnGondola_d__50, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_Gondola__MoveTheoOnGondola_d__50, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_Gondola__MoveTheoOnGondola_d__50, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS04_Gondola

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS04_Gondola.<PanCamera>d__48

extern /* public sealed */ void Celeste_CS04_Gondola__PanCamera_d__48__ctor__System_Int32(Celeste_CS04_Gondola__PanCamera_d__48* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS04_Gondola__PanCamera_d__48_System_IDisposable_Dispose(Celeste_CS04_Gondola__PanCamera_d__48* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__PanCamera_d__48_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS04_Gondola__PanCamera_d__48* this__);
extern /* private sealed */ void Celeste_CS04_Gondola__PanCamera_d__48_System_Collections_IEnumerator_Reset(Celeste_CS04_Gondola__PanCamera_d__48* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__PanCamera_d__48_System_Collections_IEnumerator_get_Current(Celeste_CS04_Gondola__PanCamera_d__48* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS04_Gondola.<PanCamera>d__48

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<PanCamera>d__48..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__PanCamera_d__48__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__PanCamera_d__48* stack0_0__;
} Celeste_CS04_Gondola__PanCamera_d__48__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola__PanCamera_d__48__ctor__System_Int32(Celeste_CS04_Gondola__PanCamera_d__48* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__PanCamera_d__48__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS04_Gondola.<PanCamera>d__48.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola__PanCamera_d__48_System_IDisposable_Dispose(Celeste_CS04_Gondola__PanCamera_d__48* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<PanCamera>d__48.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__PanCamera_d__48_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola* local1__;
    Celeste_CS04_Gondola__PanCamera_d__48* stack0_0__;
    Celeste_CS04_Gondola* stack0_2__;
    Monocle_Ease_Easer* stack0_3__;
    Celeste_Level* stack0_4__;
    Monocle_Camera* stack0_5__;
    Monocle_Ease_Easer* stack1_1__;
    Celeste_CS04_Gondola* stack1_2__;
    Celeste_Level* stack1_3__;
    Monocle_Camera* stack1_4__;
    Celeste_CS04_Gondola__PanCamera_d__48* stack1_7__;
    Celeste_CS04_Gondola__PanCamera_d__48* stack2_0__;
    Celeste_CS04_Gondola__PanCamera_d__48* stack3_0__;
    Monocle_Ease_Easer* stack3_2__;
    Celeste_CS04_Gondola__PanCamera_d__48* stack4_0__;
} Celeste_CS04_Gondola__PanCamera_d__48_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS04_Gondola__PanCamera_d__48_MoveNext(Celeste_CS04_Gondola__PanCamera_d__48* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_6__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    float stack1_6__;
    untyped_ptr stack1_8__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    float stack3_3__;
    float stack4_1__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__PanCamera_d__48_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 15 };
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
    if (stack0_1__ == stack1_0__) goto IL_0064;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->ease;
    if (frame__.stack0_3__ != NULL) goto IL_0031;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = *Monocle_Ease_CubeInOut_REF__;
    frame__.stack0_0__->ease = frame__.stack1_1__;
IL_0031:
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.stack1_2__->Level;
    frame__.stack1_4__ = frame__.stack1_3__->Camera;
    stack1_5__ = Monocle_Camera_get_Position(frame__.stack1_4__);
    frame__.stack0_0__->_from_5__2 = stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_6__ = 0.0f;
    frame__.stack0_0__->_t_5__3 = stack1_6__;
    goto IL_00d0;
IL_0054:
    frame__.stack0_0__ = this__;
    stack1_8__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0064:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->Level;
    frame__.stack0_5__ = frame__.stack0_4__->Camera;
    frame__.stack1_7__ = this__;
    stack1_5__ = frame__.stack1_7__->_from_5__2;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->to;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->_from_5__2;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_1__);
    frame__.stack3_0__ = this__;
    frame__.stack3_2__ = frame__.stack3_0__->ease;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->_t_5__3;
    stack5_0__ = 1.0f;
    stack4_1__ = System_Math_Min__System_Single_System_Single(stack4_1__, stack5_0__);
    stack3_3__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_2__, stack4_1__);
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_1__, stack3_3__);
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_1__);
    Monocle_Camera_set_Position__Microsoft_Xna_Framework_Vector2(frame__.stack0_5__, stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = this__;
    stack1_6__ = frame__.stack1_7__->_t_5__3;
    stack2_2__ = Monocle_Engine_get_DeltaTime();
    frame__.stack3_0__ = this__;
    stack3_3__ = frame__.stack3_0__->duration;
    stack2_2__ = stack2_2__ / stack3_3__;
    stack1_6__ = stack1_6__ + stack2_2__;
    frame__.stack0_0__->_t_5__3 = stack1_6__;
IL_00d0:
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->_t_5__3;
    stack1_6__ = 1.0f;
    if (stack0_6__ < stack1_6__) goto IL_0054;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<PanCamera>d__48.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__PanCamera_d__48_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__PanCamera_d__48* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS04_Gondola__PanCamera_d__48_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS04_Gondola__PanCamera_d__48_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS04_Gondola__PanCamera_d__48* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__PanCamera_d__48_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<PanCamera>d__48.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__PanCamera_d__48_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS04_Gondola__PanCamera_d__48_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola__PanCamera_d__48_System_Collections_IEnumerator_Reset(Celeste_CS04_Gondola__PanCamera_d__48* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__PanCamera_d__48_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<PanCamera>d__48.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__PanCamera_d__48_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__PanCamera_d__48* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS04_Gondola__PanCamera_d__48_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS04_Gondola__PanCamera_d__48_System_Collections_IEnumerator_get_Current(Celeste_CS04_Gondola__PanCamera_d__48* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__PanCamera_d__48_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS04_Gondola__PanCamera_d__48_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_Gondola__PanCamera_d__48, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS04_Gondola__PanCamera_d__48_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS04_Gondola__PanCamera_d__48_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_Gondola__PanCamera_d__48, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS04_Gondola__PanCamera_d__48_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS04_Gondola__PanCamera_d__48_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS04_Gondola__PanCamera_d__48_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS04_Gondola__PanCamera_d__48_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_Gondola__PanCamera_d__48, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS04_Gondola__PanCamera_d__48_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS04_Gondola__PanCamera_d__48, "Celeste.CS04_Gondola+<PanCamera>d__48", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS04_Gondola__PanCamera_d__48), System_Object, 5, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS04_Gondola__PanCamera_d__48, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS04_Gondola__PanCamera_d__48, ease)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS04_Gondola__PanCamera_d__48, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS04_Gondola__PanCamera_d__48, Microsoft_Xna_Framework_Vector2, to)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS04_Gondola__PanCamera_d__48, Microsoft_Xna_Framework_Vector2, _from_5__2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_Gondola__PanCamera_d__48, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_Gondola__PanCamera_d__48, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_Gondola__PanCamera_d__48, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS04_Gondola

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS04_Gondola.<PullLever>d__32

extern /* public sealed */ void Celeste_CS04_Gondola__PullLever_d__32__ctor__System_Int32(Celeste_CS04_Gondola__PullLever_d__32* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS04_Gondola__PullLever_d__32_System_IDisposable_Dispose(Celeste_CS04_Gondola__PullLever_d__32* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__PullLever_d__32_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS04_Gondola__PullLever_d__32* this__);
extern /* private sealed */ void Celeste_CS04_Gondola__PullLever_d__32_System_Collections_IEnumerator_Reset(Celeste_CS04_Gondola__PullLever_d__32* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__PullLever_d__32_System_Collections_IEnumerator_get_Current(Celeste_CS04_Gondola__PullLever_d__32* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS04_Gondola.<PullLever>d__32

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<PullLever>d__32..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__PullLever_d__32__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__PullLever_d__32* stack0_0__;
} Celeste_CS04_Gondola__PullLever_d__32__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola__PullLever_d__32__ctor__System_Int32(Celeste_CS04_Gondola__PullLever_d__32* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__PullLever_d__32__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS04_Gondola.<PullLever>d__32.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola__PullLever_d__32_System_IDisposable_Dispose(Celeste_CS04_Gondola__PullLever_d__32* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<PullLever>d__32.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__PullLever_d__32_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola* local1__;
    Monocle_Tween* tween;
    Celeste_SoundSource* soundSource;
    Celeste_Parallax* local5__;
    Celeste_CS04_Gondola__PullLever_d__32* stack0_0__;
    Celeste_CS04_Gondola* stack0_2__;
    Celeste_NPC* stack0_3__;
    Monocle_Sprite* stack0_4__;
    System_String* stack0_6__;
    FMOD_Studio_EventInstance* stack0_7__;
    Celeste_Gondola* stack0_8__;
    Celeste_Level* stack0_9__;
    Celeste_BackdropRenderer* stack0_10__;
    System_Collections_Generic_List_Backdrop_* stack0_11__;
    Celeste_Parallax* stack0_12__;
    Celeste_Player* stack0_13__;
    Monocle_StateMachine* stack0_14__;
    Monocle_Tween* stack0_15__;
    Celeste_SoundSource* stack0_16__;
    Celeste_CS04_Gondola* stack1_1__;
    Celeste_Player* stack1_2__;
    System_Collections_IEnumerator* stack1_3__;
    Monocle_Coroutine* stack1_4__;
    il2c_boxedtype(System_Single)* stack1_6__;
    Celeste_NPC* stack1_7__;
    System_String* stack1_9__;
    il2c_boxedtype(System_Single)* stack1_10__;
    il2c_boxedtype(System_Single)* stack1_11__;
    il2c_boxedtype(System_Single)* stack1_12__;
    il2c_boxedtype(System_Single)* stack1_13__;
    Celeste_Parallax* stack1_14__;
    Celeste_Level* stack1_16__;
    Monocle_Camera* stack1_17__;
    System_Action_Tween_* stack1_20__;
    Celeste_CS04_Gondola___c* stack1_21__;
    Monocle_Tween* stack1_22__;
    Celeste_Gondola* stack1_23__;
    Monocle_Entity* stack1_24__;
    Celeste_SoundSource* stack1_25__;
    il2c_boxedtype(System_Single)* stack1_26__;
    il2c_boxedtype(System_Single)* stack1_27__;
    Celeste_CS04_Gondola* stack2_0__;
    Celeste_Gondola* stack2_1__;
    Monocle_Atlas* stack2_5__;
    Monocle_MTexture* stack2_6__;
    Celeste_Parallax* stack2_7__;
    System_Action_Tween_* stack2_8__;
    System_String* stack3_3__;
    Celeste_Parallax* stack3_4__;
} Celeste_CS04_Gondola__PullLever_d__32_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS04_Gondola__PullLever_d__32_MoveNext(Celeste_CS04_Gondola__PullLever_d__32* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    bool loopX = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_5__;
    int32_t stack1_0__;
    float stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack1_8__;
    bool stack1_15__;
    Microsoft_Xna_Framework_Vector2* stack1_18__;
    untyped_ptr stack1_19__;
    float stack2_2__;
    int32_t stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    intptr_t stack2_9__;
    untyped_ptr stack2_10__;
    int32_t stack3_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    float stack4_0__;
    untyped_ptr stack4_1__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__PullLever_d__32_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_003e;
    if ((uint32_t)stack0_1__ == 1u) goto IL_00a4;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00f1;
    if ((uint32_t)stack0_1__ == 3u) goto IL_0146;
    if ((uint32_t)stack0_1__ == 4u) goto IL_017d;
    if ((uint32_t)stack0_1__ == 5u) goto IL_01be;
    if ((uint32_t)stack0_1__ == 6u) goto IL_01de;
    if ((uint32_t)stack0_1__ == 7u) goto IL_043c;
    if ((uint32_t)stack0_1__ == 8u) goto IL_045e;
    if ((uint32_t)stack0_1__ == 9u) goto IL_047f;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_003e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->player;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_1__ = frame__.stack2_0__->gondola;
    stack2_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_1__);
    stack2_3__ = (int32_t)stack2_2__;
    stack3_0__ = 7;
    stack2_3__ = stack2_3__ - stack3_0__;
    stack3_0__ = 0;
    stack4_0__ = 1.0f;
    stack5_0__ = 0;
    frame__.stack1_3__ = Celeste_Player_DummyWalkToExact__System_Int32_System_Boolean_System_Single_System_Boolean(frame__.stack1_2__, stack2_3__, (bool)stack3_0__, stack4_0__, (bool)stack5_0__);
    stack2_3__ = 1;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_4__, frame__.stack1_3__, (bool)stack2_3__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_4__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->theo;
    frame__.stack0_4__ = frame__.stack0_3__->Sprite;
    stack0_5__ = &frame__.stack0_4__->Scale;
    stack1_5__ = -1.0f;
    stack0_5__->X = stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.2f;
    frame__.stack1_6__ = il2c_box(&stack1_5__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00a4:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_6__ = Scan_string1503__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_7__ = frame__.stack1_1__->theo;
    stack1_8__ = frame__.stack1_7__->Position;
    frame__.stack0_7__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_6__, stack1_8__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->theo;
    frame__.stack0_4__ = frame__.stack0_3__->Sprite;
    frame__.stack1_9__ = Scan_string1504__;
    stack2_3__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_4__, frame__.stack1_9__, (bool)stack2_3__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_5__ = 1.0f;
    frame__.stack1_10__ = il2c_box(&stack1_5__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00f1:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    stack1_0__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->gondola;
    frame__.stack0_4__ = frame__.stack0_8__->Lever;
    frame__.stack1_9__ = Scan_string1505__;
    stack2_3__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_4__, frame__.stack1_9__, (bool)stack2_3__, (bool)stack3_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->theo;
    frame__.stack0_4__ = frame__.stack0_3__->Sprite;
    frame__.stack1_9__ = Scan_string1484__;
    stack2_3__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_4__, frame__.stack1_9__, (bool)stack2_3__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.6f;
    frame__.stack1_11__ = il2c_box(&stack1_5__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0146:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->Level;
    stack1_5__ = 0.3f;
    Celeste_Level_Shake__System_Single(frame__.stack0_9__, stack1_5__);
    stack0_1__ = 2;
    stack1_0__ = 2;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.5f;
    frame__.stack1_12__ = il2c_box(&stack1_5__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_12__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_017d:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_1__ = frame__.stack2_0__->gondola;
    stack2_4__ = frame__.stack2_1__->Position;
    stack3_1__ = -160.0f;
    stack4_0__ = -120.0f;
    memset(&stack3_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_2__, stack3_1__, stack4_0__);
    stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_4__, stack3_2__);
    stack3_1__ = 1.0f;
    stack4_1__ = NULL;
    frame__.stack1_3__ = Celeste_CS04_Gondola_PanCamera__Microsoft_Xna_Framework_Vector2_System_Single_Monocle_Ease_Easer(frame__.stack1_1__, stack2_4__, stack3_1__, (Monocle_Ease_Easer*)stack4_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01be:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.5f;
    frame__.stack1_13__ = il2c_box(&stack1_5__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_13__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01de:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->Level;
    frame__.stack0_10__ = frame__.stack0_9__->Background;
    frame__.stack0_11__ = frame__.stack0_10__->Backdrops;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack2_5__ = *Celeste_GFX_Game_REF__;
    frame__.stack3_3__ = Scan_string1506__;
    frame__.stack2_6__ = Monocle_Atlas_get_Item__System_String(frame__.stack2_5__, frame__.stack3_3__);
    frame__.stack2_7__ = il2c_get_uninitialized_object(Celeste_Parallax);
    Celeste_Parallax__ctor__Monocle_MTexture(frame__.stack2_7__, frame__.stack2_6__);
    frame__.stack3_4__ = frame__.stack2_7__;
    frame__.local5__ = frame__.stack3_4__;
    frame__.stack1_1__->loopingCloud = frame__.stack2_7__;
    frame__.stack1_14__ = frame__.local5__;
    System_Collections_Generic_List_Backdrop__Add__Celeste_Backdrop(frame__.stack0_11__, (Celeste_Backdrop*)frame__.stack1_14__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->Level;
    frame__.stack0_10__ = frame__.stack0_9__->Background;
    frame__.stack0_11__ = frame__.stack0_10__->Backdrops;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack2_5__ = *Celeste_GFX_Game_REF__;
    frame__.stack3_3__ = Scan_string1507__;
    frame__.stack2_6__ = Monocle_Atlas_get_Item__System_String(frame__.stack2_5__, frame__.stack3_3__);
    frame__.stack2_7__ = il2c_get_uninitialized_object(Celeste_Parallax);
    Celeste_Parallax__ctor__Monocle_MTexture(frame__.stack2_7__, frame__.stack2_6__);
    frame__.stack3_4__ = frame__.stack2_7__;
    frame__.local5__ = frame__.stack3_4__;
    frame__.stack1_1__->bottomCloud = frame__.stack2_7__;
    frame__.stack1_14__ = frame__.local5__;
    System_Collections_Generic_List_Backdrop__Add__Celeste_Backdrop(frame__.stack0_11__, (Celeste_Backdrop*)frame__.stack1_14__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_12__ = frame__.stack0_2__->loopingCloud;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_14__ = frame__.stack1_1__->bottomCloud;
    stack2_3__ = 1;
    loopX = (bool)stack2_3__;
    stack2_3__ = 1;
    frame__.stack1_14__->LoopX = (bool)stack2_3__;
    stack1_15__ = loopX;
    frame__.stack0_12__->LoopX = stack1_15__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_12__ = frame__.stack0_2__->loopingCloud;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_14__ = frame__.stack1_1__->bottomCloud;
    stack2_3__ = 0;
    loopX = (bool)stack2_3__;
    stack2_3__ = 0;
    frame__.stack1_14__->LoopY = (bool)stack2_3__;
    stack1_15__ = loopX;
    frame__.stack0_12__->LoopY = stack1_15__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_12__ = frame__.stack0_2__->loopingCloud;
    stack0_5__ = &frame__.stack0_12__->Position;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_16__ = frame__.stack1_1__->Level;
    frame__.stack1_17__ = frame__.stack1_16__->Camera;
    stack1_5__ = Monocle_Camera_get_Top(frame__.stack1_17__);
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_7__ = frame__.stack2_0__->loopingCloud;
    frame__.stack2_6__ = frame__.stack2_7__->Texture;
    stack2_3__ = Monocle_MTexture_get_Height(frame__.stack2_6__);
    stack2_2__ = (float)stack2_3__;
    stack1_5__ = stack1_5__ - stack2_2__;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_7__ = frame__.stack2_0__->bottomCloud;
    frame__.stack2_6__ = frame__.stack2_7__->Texture;
    stack2_3__ = Monocle_MTexture_get_Height(frame__.stack2_6__);
    stack2_2__ = (float)stack2_3__;
    stack1_5__ = stack1_5__ - stack2_2__;
    stack0_5__->Y = stack1_5__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_12__ = frame__.stack0_2__->bottomCloud;
    stack0_5__ = &frame__.stack0_12__->Position;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_16__ = frame__.stack1_1__->Level;
    frame__.stack1_17__ = frame__.stack1_16__->Camera;
    stack1_5__ = Monocle_Camera_get_Top(frame__.stack1_17__);
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_7__ = frame__.stack2_0__->bottomCloud;
    frame__.stack2_6__ = frame__.stack2_7__->Texture;
    stack2_3__ = Monocle_MTexture_get_Height(frame__.stack2_6__);
    stack2_2__ = (float)stack2_3__;
    stack1_5__ = stack1_5__ - stack2_2__;
    stack0_5__->Y = stack1_5__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_14__ = frame__.stack1_1__->bottomCloud;
    stack1_18__ = &frame__.stack1_14__->Position;
    stack1_5__ = stack1_18__->Y;
    frame__.stack0_2__->LoopCloudsAt = stack1_5__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->AutoSnapCharacters = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_7__ = frame__.stack1_1__->theo;
    stack1_5__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_7__);
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_1__ = frame__.stack2_0__->gondola;
    stack2_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_1__);
    stack1_5__ = stack1_5__ - stack2_2__;
    frame__.stack0_2__->theoXOffset = stack1_5__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->player;
    stack1_5__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_2__);
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_1__ = frame__.stack2_0__->gondola;
    stack2_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_1__);
    stack1_5__ = stack1_5__ - stack2_2__;
    frame__.stack0_2__->playerXOffset = stack1_5__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_13__ = frame__.stack0_2__->player;
    frame__.stack0_14__ = frame__.stack0_13__->StateMachine;
    stack1_0__ = 17;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_14__, stack1_0__);
    stack0_1__ = 1;
    stack1_19__ = NULL;
    stack2_2__ = 16.0f;
    stack3_0__ = 1;
    frame__.stack0_15__ = Monocle_Tween_Create__Monocle_Tween_TweenMode_Monocle_Ease_Easer_System_Single_System_Boolean((Monocle_Tween_TweenMode)stack0_1__, (Monocle_Ease_Easer*)stack1_19__, stack2_2__, (bool)stack3_0__);
    frame__.tween = frame__.stack0_15__;
    frame__.stack0_15__ = frame__.tween;
    frame__.stack1_20__ = *Celeste_CS04_Gondola___c___9__32_0_REF__;
    frame__.stack2_8__ = frame__.stack1_20__;
    if (frame__.stack2_8__ != NULL) goto IL_038e;
    frame__.stack1_21__ = *Celeste_CS04_Gondola___c___9_REF__;
    stack2_9__ = (intptr_t)Celeste_CS04_Gondola___c__PullLever_b__32_0__Monocle_Tween;
    frame__.stack1_20__ = il2c_new_delegate(System_Action_Tween_, (System_Object*)frame__.stack1_21__, stack2_9__);
    frame__.stack2_8__ = frame__.stack1_20__;
    *Celeste_CS04_Gondola___c___9__32_0_REF__ = frame__.stack2_8__;
IL_038e:
    frame__.stack0_15__->OnUpdate = frame__.stack1_20__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_22__ = frame__.tween;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_22__);
    frame__.stack0_16__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor(frame__.stack0_16__);
    frame__.soundSource = frame__.stack0_16__;
    frame__.stack0_16__ = frame__.soundSource;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_23__ = frame__.stack1_1__->gondola;
    frame__.stack1_24__ = frame__.stack1_23__->LeftCliffside;
    stack1_8__ = frame__.stack1_24__->Position;
    frame__.stack0_16__->Position = stack1_8__;
    frame__.stack0_16__ = frame__.soundSource;
    frame__.stack1_9__ = Scan_string1508__;
    stack2_10__ = NULL;
    stack3_1__ = 0.0f;
    frame__.stack0_16__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_16__, frame__.stack1_9__, (System_String*)stack2_10__, stack3_1__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_25__ = frame__.soundSource;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_25__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_16__ = frame__.stack0_2__->moveLoopSfx;
    frame__.stack1_9__ = Scan_string1509__;
    stack2_10__ = NULL;
    stack3_1__ = 0.0f;
    frame__.stack0_16__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_16__, frame__.stack1_9__, (System_String*)stack2_10__, stack3_1__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->Level;
    stack1_5__ = 0.3f;
    Celeste_Level_Shake__System_Single(frame__.stack0_9__, stack1_5__);
    stack0_1__ = 2;
    stack1_0__ = 3;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_5__ = 32.0f;
    frame__.stack0_2__->gondolaSpeed = stack1_5__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->gondola;
    stack1_5__ = 1.0f;
    frame__.stack0_8__->RotationSpeed = stack1_5__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->gondolaState = (Celeste_CS04_Gondola_GondolaStates)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 1.0f;
    frame__.stack1_26__ = il2c_box(&stack1_5__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_26__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 7;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_043c:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    stack2_2__ = 12.0f;
    stack3_0__ = 0;
    frame__.stack1_3__ = Celeste_CS04_Gondola_MoveTheoOnGondola__System_Single_System_Boolean(frame__.stack1_1__, stack2_2__, (bool)stack3_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 8;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_045e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.2f;
    frame__.stack1_27__ = il2c_box(&stack1_5__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_27__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 9;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_047f:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->theo;
    frame__.stack0_4__ = frame__.stack0_3__->Sprite;
    stack0_5__ = &frame__.stack0_4__->Scale;
    stack1_5__ = -1.0f;
    stack0_5__->X = stack1_5__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<PullLever>d__32.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__PullLever_d__32_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__PullLever_d__32* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS04_Gondola__PullLever_d__32_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS04_Gondola__PullLever_d__32_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS04_Gondola__PullLever_d__32* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__PullLever_d__32_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<PullLever>d__32.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__PullLever_d__32_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS04_Gondola__PullLever_d__32_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola__PullLever_d__32_System_Collections_IEnumerator_Reset(Celeste_CS04_Gondola__PullLever_d__32* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__PullLever_d__32_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<PullLever>d__32.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__PullLever_d__32_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__PullLever_d__32* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS04_Gondola__PullLever_d__32_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS04_Gondola__PullLever_d__32_System_Collections_IEnumerator_get_Current(Celeste_CS04_Gondola__PullLever_d__32* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__PullLever_d__32_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS04_Gondola__PullLever_d__32_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_Gondola__PullLever_d__32, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS04_Gondola__PullLever_d__32_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS04_Gondola__PullLever_d__32_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_Gondola__PullLever_d__32, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS04_Gondola__PullLever_d__32_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS04_Gondola__PullLever_d__32_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS04_Gondola__PullLever_d__32_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS04_Gondola__PullLever_d__32_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_Gondola__PullLever_d__32, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS04_Gondola__PullLever_d__32_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS04_Gondola__PullLever_d__32, "Celeste.CS04_Gondola+<PullLever>d__32", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS04_Gondola__PullLever_d__32), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS04_Gondola__PullLever_d__32, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS04_Gondola__PullLever_d__32, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_Gondola__PullLever_d__32, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_Gondola__PullLever_d__32, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_Gondola__PullLever_d__32, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS04_Gondola

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS04_Gondola.<SelfieThenStallsOut>d__35

extern /* public sealed */ void Celeste_CS04_Gondola__SelfieThenStallsOut_d__35__ctor__System_Int32(Celeste_CS04_Gondola__SelfieThenStallsOut_d__35* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS04_Gondola__SelfieThenStallsOut_d__35_System_IDisposable_Dispose(Celeste_CS04_Gondola__SelfieThenStallsOut_d__35* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__SelfieThenStallsOut_d__35_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS04_Gondola__SelfieThenStallsOut_d__35* this__);
extern /* private sealed */ void Celeste_CS04_Gondola__SelfieThenStallsOut_d__35_System_Collections_IEnumerator_Reset(Celeste_CS04_Gondola__SelfieThenStallsOut_d__35* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__SelfieThenStallsOut_d__35_System_Collections_IEnumerator_get_Current(Celeste_CS04_Gondola__SelfieThenStallsOut_d__35* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS04_Gondola.<SelfieThenStallsOut>d__35

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<SelfieThenStallsOut>d__35..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__SelfieThenStallsOut_d__35__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__SelfieThenStallsOut_d__35* stack0_0__;
} Celeste_CS04_Gondola__SelfieThenStallsOut_d__35__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola__SelfieThenStallsOut_d__35__ctor__System_Int32(Celeste_CS04_Gondola__SelfieThenStallsOut_d__35* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__SelfieThenStallsOut_d__35__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS04_Gondola.<SelfieThenStallsOut>d__35.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola__SelfieThenStallsOut_d__35_System_IDisposable_Dispose(Celeste_CS04_Gondola__SelfieThenStallsOut_d__35* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<SelfieThenStallsOut>d__35.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__SelfieThenStallsOut_d__35_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola* local1__;
    Celeste_BadelineDummy* local2__;
    Celeste_CS04_Gondola__SelfieThenStallsOut_d__35* stack0_0__;
    Celeste_CS04_Gondola* stack0_2__;
    System_String* stack0_3__;
    Celeste_NPC* stack0_5__;
    Monocle_Sprite* stack0_6__;
    FMOD_Studio_EventInstance* stack0_8__;
    Celeste_Gondola* stack0_9__;
    Celeste_Level* stack0_10__;
    Celeste_BadelineDummy* stack0_11__;
    Celeste_SoundSource* stack0_12__;
    Celeste_CS04_Gondola* stack1_1__;
    Celeste_Level* stack1_2__;
    System_Collections_IEnumerator* stack1_3__;
    Monocle_Coroutine* stack1_4__;
    il2c_boxedtype(System_Single)* stack1_6__;
    il2c_boxedtype(System_Single)* stack1_7__;
    il2c_boxedtype(System_Single)* stack1_8__;
    Celeste_NPC* stack1_9__;
    System_String* stack1_11__;
    il2c_boxedtype(System_Single)* stack1_12__;
    il2c_boxedtype(System_Single)* stack1_13__;
    Celeste_BadelineDummy* stack1_15__;
    il2c_boxedtype(System_Single)* stack1_16__;
    Celeste_CS04_Gondola* stack2_3__;
    Celeste_Gondola* stack2_4__;
    Celeste_BadelineDummy* stack2_5__;
    Celeste_CS04_Gondola* stack3_2__;
    Celeste_Gondola* stack3_3__;
    Celeste_BadelineDummy* stack3_5__;
    Celeste_CS04_Gondola* stack4_1__;
    Celeste_Gondola* stack4_2__;
    Monocle_Ease_Easer* stack4_4__;
} Celeste_CS04_Gondola__SelfieThenStallsOut_d__35_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS04_Gondola__SelfieThenStallsOut_d__35_MoveNext(Celeste_CS04_Gondola__SelfieThenStallsOut_d__35* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_4__;
    Microsoft_Xna_Framework_Vector2* stack0_7__;
    int32_t stack1_0__;
    float stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack1_10__;
    Microsoft_Xna_Framework_Color stack1_14__;
    int32_t stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    untyped_ptr stack2_6__;
    float stack3_0__;
    int32_t stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_4__;
    float stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack4_3__;
    untyped_ptr stack4_5__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__SelfieThenStallsOut_d__35_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 34 };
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_0093;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00cd;
    if ((uint32_t)stack0_1__ == 3u) goto IL_010b;
    if ((uint32_t)stack0_1__ == 4u) goto IL_0158;
    if ((uint32_t)stack0_1__ == 5u) goto IL_023b;
    if ((uint32_t)stack0_1__ == 6u) goto IL_0308;
    if ((uint32_t)stack0_1__ == 7u) goto IL_0328;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0036:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_3__ = Scan_string1510__;
    stack1_0__ = 1;
    stack2_0__ = 1;
    stack0_4__ = Celeste_Audio_SetMusic__System_String_System_Boolean_System_Boolean(frame__.stack0_3__, (bool)stack1_0__, (bool)stack2_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->Level;
    stack2_1__ = 160.0f;
    stack3_0__ = 110.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_0__);
    stack3_0__ = 2.0f;
    stack4_0__ = 0.5f;
    frame__.stack1_3__ = Celeste_Level_ZoomTo__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(frame__.stack1_2__, stack2_2__, stack3_0__, stack4_0__);
    stack2_0__ = 1;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_4__, frame__.stack1_3__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.3f;
    frame__.stack1_6__ = il2c_box(&stack1_5__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0093:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->theo;
    frame__.stack0_6__ = frame__.stack0_5__->Sprite;
    stack0_7__ = &frame__.stack0_6__->Scale;
    stack1_5__ = 1.0f;
    stack0_7__->X = stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.2f;
    frame__.stack1_7__ = il2c_box(&stack1_5__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_7__;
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
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack2_3__ = frame__.local1__;
    stack2_1__ = frame__.stack2_3__->theoXOffset;
    stack3_0__ = 8.0f;
    stack2_1__ = stack2_1__ - stack3_0__;
    frame__.stack1_3__ = Celeste_CS04_Gondola_MovePlayerOnGondola__System_Single(frame__.stack1_1__, stack2_1__);
    stack2_0__ = 1;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_4__, frame__.stack1_3__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.4f;
    frame__.stack1_8__ = il2c_box(&stack1_5__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_010b:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_3__ = Scan_string1511__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_9__ = frame__.stack1_1__->theo;
    stack1_10__ = frame__.stack1_9__->Position;
    frame__.stack0_8__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_10__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->theo;
    frame__.stack0_6__ = frame__.stack0_5__->Sprite;
    frame__.stack1_11__ = Scan_string1512__;
    stack2_0__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_6__, frame__.stack1_11__, (bool)stack2_0__, (bool)stack3_1__);
    frame__.stack0_0__ = this__;
    stack1_5__ = 1.5f;
    frame__.stack1_12__ = il2c_box(&stack1_5__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_12__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0158:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_5__ = frame__.stack1_1__->theoXOffset;
    stack2_1__ = 4.0f;
    stack1_5__ = stack1_5__ + stack2_1__;
    frame__.stack0_2__->theoXOffset = stack1_5__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_5__ = frame__.stack1_1__->playerXOffset;
    stack2_1__ = 4.0f;
    stack1_5__ = stack1_5__ + stack2_1__;
    frame__.stack0_2__->playerXOffset = stack1_5__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->gondola;
    stack1_5__ = -1.0f;
    frame__.stack0_9__->RotationSpeed = stack1_5__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->gondolaState = (Celeste_CS04_Gondola_GondolaStates)stack1_0__;
    stack0_1__ = 2;
    stack1_0__ = 2;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->theo;
    frame__.stack0_6__ = frame__.stack0_5__->Sprite;
    frame__.stack1_11__ = Scan_string1513__;
    stack2_0__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_6__, frame__.stack1_11__, (bool)stack2_0__, (bool)stack3_1__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack2_3__ = frame__.local1__;
    frame__.stack2_4__ = frame__.stack2_3__->gondola;
    stack2_2__ = frame__.stack2_4__->Position;
    frame__.stack3_2__ = frame__.local1__;
    frame__.stack3_3__ = frame__.stack3_2__->gondola;
    stack3_4__ = Celeste_Gondola_get_Destination(frame__.stack3_3__);
    frame__.stack4_1__ = frame__.local1__;
    frame__.stack4_2__ = frame__.stack4_1__->gondola;
    stack4_3__ = frame__.stack4_2__->Position;
    stack3_4__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_4__, stack4_3__);
    stack3_4__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack3_4__);
    stack4_0__ = 32.0f;
    stack3_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_4__, stack4_0__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_4__);
    stack3_0__ = -160.0f;
    stack4_0__ = -120.0f;
    memset(&stack3_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_4__, stack3_0__, stack4_0__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_4__);
    stack3_0__ = 0.3f;
    frame__.stack4_4__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack1_3__ = Celeste_CS04_Gondola_PanCamera__Microsoft_Xna_Framework_Vector2_System_Single_Monocle_Ease_Easer(frame__.stack1_1__, stack2_2__, stack3_0__, frame__.stack4_4__);
    stack2_0__ = 1;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_4__, frame__.stack1_3__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.5f;
    frame__.stack1_13__ = il2c_box(&stack1_5__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_13__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_023b:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = frame__.stack0_2__->Level;
    stack1_14__ = Microsoft_Xna_Framework_Color_get_White();
    stack2_0__ = 0;
    Celeste_Level_Flash__Microsoft_Xna_Framework_Color_System_Boolean(frame__.stack0_10__, stack1_14__, (bool)stack2_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = frame__.stack0_2__->Level;
    frame__.stack1_1__ = frame__.local1__;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack2_5__ = il2c_get_uninitialized_object(Celeste_BadelineDummy);
    Celeste_BadelineDummy__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack2_5__, stack2_2__);
    frame__.stack3_5__ = frame__.stack2_5__;
    frame__.local2__ = frame__.stack3_5__;
    frame__.stack1_1__->evil = frame__.stack2_5__;
    frame__.stack1_15__ = frame__.local2__;
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_10__, (Monocle_Entity*)frame__.stack1_15__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = frame__.stack0_2__->evil;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->Level;
    stack2_0__ = 0;
    Celeste_BadelineDummy_Appear__Celeste_Level_System_Boolean(frame__.stack0_11__, frame__.stack1_2__, (bool)stack2_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = frame__.stack0_2__->evil;
    stack1_5__ = 0.0f;
    frame__.stack0_11__->Floatness = stack1_5__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = frame__.stack0_2__->evil;
    stack1_0__ = -1000000;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_11__, stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_12__ = frame__.stack0_2__->moveLoopSfx;
    stack1_0__ = 1;
    frame__.stack0_12__ = Celeste_SoundSource_Stop__System_Boolean(frame__.stack0_12__, (bool)stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_12__ = frame__.stack0_2__->haltLoopSfx;
    frame__.stack1_11__ = Scan_string1514__;
    stack2_6__ = NULL;
    stack3_0__ = 0.0f;
    frame__.stack0_12__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_12__, frame__.stack1_11__, (System_String*)stack2_6__, stack3_0__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 3;
    frame__.stack0_2__->gondolaState = (Celeste_CS04_Gondola_GondolaStates)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack2_3__ = frame__.local1__;
    frame__.stack2_4__ = frame__.stack2_3__->gondola;
    stack2_2__ = frame__.stack2_4__->Position;
    stack3_0__ = -160.0f;
    stack4_0__ = -120.0f;
    memset(&stack3_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_4__, stack3_0__, stack4_0__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_4__);
    stack3_0__ = 1.0f;
    stack4_5__ = NULL;
    frame__.stack1_3__ = Celeste_CS04_Gondola_PanCamera__Microsoft_Xna_Framework_Vector2_System_Single_Monocle_Ease_Easer(frame__.stack1_1__, stack2_2__, stack3_0__, (Monocle_Ease_Easer*)stack4_5__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0308:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 1.0f;
    frame__.stack1_16__ = il2c_box(&stack1_5__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_16__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 7;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0328:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<SelfieThenStallsOut>d__35.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__SelfieThenStallsOut_d__35_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__SelfieThenStallsOut_d__35* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS04_Gondola__SelfieThenStallsOut_d__35_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS04_Gondola__SelfieThenStallsOut_d__35_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS04_Gondola__SelfieThenStallsOut_d__35* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__SelfieThenStallsOut_d__35_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<SelfieThenStallsOut>d__35.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__SelfieThenStallsOut_d__35_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS04_Gondola__SelfieThenStallsOut_d__35_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola__SelfieThenStallsOut_d__35_System_Collections_IEnumerator_Reset(Celeste_CS04_Gondola__SelfieThenStallsOut_d__35* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__SelfieThenStallsOut_d__35_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<SelfieThenStallsOut>d__35.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__SelfieThenStallsOut_d__35_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__SelfieThenStallsOut_d__35* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS04_Gondola__SelfieThenStallsOut_d__35_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS04_Gondola__SelfieThenStallsOut_d__35_System_Collections_IEnumerator_get_Current(Celeste_CS04_Gondola__SelfieThenStallsOut_d__35* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__SelfieThenStallsOut_d__35_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS04_Gondola__SelfieThenStallsOut_d__35_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_Gondola__SelfieThenStallsOut_d__35, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS04_Gondola__SelfieThenStallsOut_d__35_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS04_Gondola__SelfieThenStallsOut_d__35_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_Gondola__SelfieThenStallsOut_d__35, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS04_Gondola__SelfieThenStallsOut_d__35_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS04_Gondola__SelfieThenStallsOut_d__35_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS04_Gondola__SelfieThenStallsOut_d__35_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS04_Gondola__SelfieThenStallsOut_d__35_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_Gondola__SelfieThenStallsOut_d__35, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS04_Gondola__SelfieThenStallsOut_d__35_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS04_Gondola__SelfieThenStallsOut_d__35, "Celeste.CS04_Gondola+<SelfieThenStallsOut>d__35", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS04_Gondola__SelfieThenStallsOut_d__35), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS04_Gondola__SelfieThenStallsOut_d__35, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS04_Gondola__SelfieThenStallsOut_d__35, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_Gondola__SelfieThenStallsOut_d__35, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_Gondola__SelfieThenStallsOut_d__35, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_Gondola__SelfieThenStallsOut_d__35, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS04_Gondola

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS04_Gondola.<ShowPhoto>d__45

extern /* public sealed */ void Celeste_CS04_Gondola__ShowPhoto_d__45__ctor__System_Int32(Celeste_CS04_Gondola__ShowPhoto_d__45* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS04_Gondola__ShowPhoto_d__45_System_IDisposable_Dispose(Celeste_CS04_Gondola__ShowPhoto_d__45* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__ShowPhoto_d__45_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS04_Gondola__ShowPhoto_d__45* this__);
extern /* private sealed */ void Celeste_CS04_Gondola__ShowPhoto_d__45_System_Collections_IEnumerator_Reset(Celeste_CS04_Gondola__ShowPhoto_d__45* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__ShowPhoto_d__45_System_Collections_IEnumerator_get_Current(Celeste_CS04_Gondola__ShowPhoto_d__45* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS04_Gondola.<ShowPhoto>d__45

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<ShowPhoto>d__45..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__ShowPhoto_d__45__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__ShowPhoto_d__45* stack0_0__;
} Celeste_CS04_Gondola__ShowPhoto_d__45__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola__ShowPhoto_d__45__ctor__System_Int32(Celeste_CS04_Gondola__ShowPhoto_d__45* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__ShowPhoto_d__45__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS04_Gondola.<ShowPhoto>d__45.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola__ShowPhoto_d__45_System_IDisposable_Dispose(Celeste_CS04_Gondola__ShowPhoto_d__45* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<ShowPhoto>d__45.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__ShowPhoto_d__45_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola* local1__;
    Celeste_CS04_Gondola__ShowPhoto_d__45* stack0_0__;
    Celeste_CS04_Gondola* stack0_2__;
    Celeste_NPC* stack0_3__;
    Monocle_Sprite* stack0_4__;
    Monocle_Scene* stack0_6__;
    il2c_boxedtype(System_Single)* stack1_2__;
    Celeste_CS04_Gondola* stack1_3__;
    Celeste_Player* stack1_4__;
    System_Collections_IEnumerator* stack1_5__;
    il2c_boxedtype(System_Single)* stack1_6__;
    Celeste_Level* stack1_7__;
    Celeste_Selfie* stack1_8__;
    Celeste_CS04_Gondola__ShowPhoto_d__45* stack1_9__;
    Celeste_CS04_Gondola* stack2_0__;
    Celeste_NPC* stack2_1__;
    System_String* stack2_3__;
} Celeste_CS04_Gondola__ShowPhoto_d__45_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS04_Gondola__ShowPhoto_d__45_MoveNext(Celeste_CS04_Gondola__ShowPhoto_d__45* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_5__;
    int32_t stack1_0__;
    float stack1_1__;
    float stack2_2__;
    float stack3_0__;
    int32_t stack3_1__;
    float stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__ShowPhoto_d__45_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_002e;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0068;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00a1;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00c1;
    if ((uint32_t)stack0_1__ == 4u) goto IL_0109;
    if ((uint32_t)stack0_1__ == 5u) goto IL_012a;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->theo;
    frame__.stack0_4__ = frame__.stack0_3__->Sprite;
    stack0_5__ = &frame__.stack0_4__->Scale;
    stack1_1__ = -1.0f;
    stack0_5__->X = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.25f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0068:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_3__->player;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_1__ = frame__.stack2_0__->theo;
    stack2_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_1__);
    stack3_0__ = 5.0f;
    stack2_2__ = stack2_2__ + stack3_0__;
    stack3_1__ = 0;
    stack4_0__ = 1.0f;
    stack5_0__ = 0;
    frame__.stack1_5__ = Celeste_Player_DummyWalkTo__System_Single_System_Boolean_System_Single_System_Boolean(frame__.stack1_4__, stack2_2__, (bool)stack3_1__, stack4_0__, (bool)stack5_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00a1:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.0f;
    frame__.stack1_6__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00c1:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_7__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack1_3__);
    frame__.stack1_8__ = il2c_get_uninitialized_object(Celeste_Selfie);
    Celeste_Selfie__ctor__Celeste_Level(frame__.stack1_8__, frame__.stack1_7__);
    frame__.stack0_0__->_selfie_5__2 = frame__.stack1_8__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_9__ = this__;
    frame__.stack1_8__ = frame__.stack1_9__->_selfie_5__2;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_6__, (Monocle_Entity*)frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    frame__.stack1_9__ = this__;
    frame__.stack1_8__ = frame__.stack1_9__->_selfie_5__2;
    frame__.stack2_3__ = Scan_string1515__;
    frame__.stack1_5__ = Celeste_Selfie_OpenRoutine__System_String(frame__.stack1_8__, frame__.stack2_3__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0109:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_9__ = this__;
    frame__.stack1_8__ = frame__.stack1_9__->_selfie_5__2;
    frame__.stack1_5__ = Celeste_Selfie_WaitForInput(frame__.stack1_8__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_012a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<ShowPhoto>d__45.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__ShowPhoto_d__45_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__ShowPhoto_d__45* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS04_Gondola__ShowPhoto_d__45_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS04_Gondola__ShowPhoto_d__45_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS04_Gondola__ShowPhoto_d__45* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__ShowPhoto_d__45_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<ShowPhoto>d__45.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__ShowPhoto_d__45_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS04_Gondola__ShowPhoto_d__45_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola__ShowPhoto_d__45_System_Collections_IEnumerator_Reset(Celeste_CS04_Gondola__ShowPhoto_d__45* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__ShowPhoto_d__45_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<ShowPhoto>d__45.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__ShowPhoto_d__45_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__ShowPhoto_d__45* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS04_Gondola__ShowPhoto_d__45_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS04_Gondola__ShowPhoto_d__45_System_Collections_IEnumerator_get_Current(Celeste_CS04_Gondola__ShowPhoto_d__45* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__ShowPhoto_d__45_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS04_Gondola__ShowPhoto_d__45_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_Gondola__ShowPhoto_d__45, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS04_Gondola__ShowPhoto_d__45_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS04_Gondola__ShowPhoto_d__45_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_Gondola__ShowPhoto_d__45, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS04_Gondola__ShowPhoto_d__45_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS04_Gondola__ShowPhoto_d__45_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS04_Gondola__ShowPhoto_d__45_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS04_Gondola__ShowPhoto_d__45_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_Gondola__ShowPhoto_d__45, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS04_Gondola__ShowPhoto_d__45_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS04_Gondola__ShowPhoto_d__45, "Celeste.CS04_Gondola+<ShowPhoto>d__45", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS04_Gondola__ShowPhoto_d__45), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS04_Gondola__ShowPhoto_d__45, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS04_Gondola__ShowPhoto_d__45, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS04_Gondola__ShowPhoto_d__45, _selfie_5__2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_Gondola__ShowPhoto_d__45, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_Gondola__ShowPhoto_d__45, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_Gondola__ShowPhoto_d__45, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS04_Gondola

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS04_Gondola.<SnapLeverOff>d__37

extern /* public sealed */ void Celeste_CS04_Gondola__SnapLeverOff_d__37__ctor__System_Int32(Celeste_CS04_Gondola__SnapLeverOff_d__37* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS04_Gondola__SnapLeverOff_d__37_System_IDisposable_Dispose(Celeste_CS04_Gondola__SnapLeverOff_d__37* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__SnapLeverOff_d__37_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS04_Gondola__SnapLeverOff_d__37* this__);
extern /* private sealed */ void Celeste_CS04_Gondola__SnapLeverOff_d__37_System_Collections_IEnumerator_Reset(Celeste_CS04_Gondola__SnapLeverOff_d__37* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__SnapLeverOff_d__37_System_Collections_IEnumerator_get_Current(Celeste_CS04_Gondola__SnapLeverOff_d__37* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS04_Gondola.<SnapLeverOff>d__37

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<SnapLeverOff>d__37..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__SnapLeverOff_d__37__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__SnapLeverOff_d__37* stack0_0__;
} Celeste_CS04_Gondola__SnapLeverOff_d__37__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola__SnapLeverOff_d__37__ctor__System_Int32(Celeste_CS04_Gondola__SnapLeverOff_d__37* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__SnapLeverOff_d__37__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS04_Gondola.<SnapLeverOff>d__37.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola__SnapLeverOff_d__37_System_IDisposable_Dispose(Celeste_CS04_Gondola__SnapLeverOff_d__37* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<SnapLeverOff>d__37.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__SnapLeverOff_d__37_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola* local1__;
    Celeste_CS04_Gondola__SnapLeverOff_d__37* stack0_0__;
    Celeste_CS04_Gondola* stack0_2__;
    System_String* stack0_3__;
    FMOD_Studio_EventInstance* stack0_4__;
    Celeste_NPC* stack0_5__;
    Monocle_Sprite* stack0_6__;
    Celeste_Gondola* stack0_7__;
    Celeste_Level* stack0_8__;
    Celeste_CS04_Gondola* stack1_1__;
    System_Collections_IEnumerator* stack1_2__;
    Celeste_NPC* stack1_3__;
    System_String* stack1_5__;
    il2c_boxedtype(System_Single)* stack1_7__;
    il2c_boxedtype(System_Single)* stack1_8__;
    il2c_boxedtype(System_Single)* stack1_9__;
} Celeste_CS04_Gondola__SnapLeverOff_d__37_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS04_Gondola__SnapLeverOff_d__37_MoveNext(Celeste_CS04_Gondola__SnapLeverOff_d__37* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    float stack1_6__;
    float stack2_0__;
    int32_t stack2_1__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__SnapLeverOff_d__37_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 16 };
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_004c;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0099;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00d0;
    if ((uint32_t)stack0_1__ == 4u) goto IL_0112;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    stack2_0__ = 7.0f;
    stack3_0__ = 1;
    frame__.stack1_2__ = Celeste_CS04_Gondola_MoveTheoOnGondola__System_Single_System_Boolean(frame__.stack1_1__, stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_004c:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_3__ = Scan_string1516__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_3__ = frame__.stack1_1__->theo;
    stack1_4__ = frame__.stack1_3__->Position;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_4__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->theo;
    frame__.stack0_6__ = frame__.stack0_5__->Sprite;
    frame__.stack1_5__ = Scan_string1504__;
    stack2_1__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_6__, frame__.stack1_5__, (bool)stack2_1__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_6__ = 1.0f;
    frame__.stack1_7__ = il2c_box(&stack1_6__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0099:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->theo;
    frame__.stack0_6__ = frame__.stack0_5__->Sprite;
    frame__.stack1_5__ = Scan_string1484__;
    stack2_1__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_6__, frame__.stack1_5__, (bool)stack2_1__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_6__ = 1.0f;
    frame__.stack1_8__ = il2c_box(&stack1_6__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00d0:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->gondola;
    Celeste_Gondola_BreakLever(frame__.stack0_7__);
    stack0_1__ = 1;
    stack1_0__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->Level;
    stack1_6__ = 0.3f;
    Celeste_Level_Shake__System_Single(frame__.stack0_8__, stack1_6__);
    frame__.stack0_0__ = this__;
    stack1_6__ = 2.5f;
    frame__.stack1_9__ = il2c_box(&stack1_6__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0112:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<SnapLeverOff>d__37.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__SnapLeverOff_d__37_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__SnapLeverOff_d__37* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS04_Gondola__SnapLeverOff_d__37_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS04_Gondola__SnapLeverOff_d__37_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS04_Gondola__SnapLeverOff_d__37* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__SnapLeverOff_d__37_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<SnapLeverOff>d__37.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__SnapLeverOff_d__37_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS04_Gondola__SnapLeverOff_d__37_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola__SnapLeverOff_d__37_System_Collections_IEnumerator_Reset(Celeste_CS04_Gondola__SnapLeverOff_d__37* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__SnapLeverOff_d__37_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<SnapLeverOff>d__37.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__SnapLeverOff_d__37_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__SnapLeverOff_d__37* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS04_Gondola__SnapLeverOff_d__37_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS04_Gondola__SnapLeverOff_d__37_System_Collections_IEnumerator_get_Current(Celeste_CS04_Gondola__SnapLeverOff_d__37* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__SnapLeverOff_d__37_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS04_Gondola__SnapLeverOff_d__37_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_Gondola__SnapLeverOff_d__37, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS04_Gondola__SnapLeverOff_d__37_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS04_Gondola__SnapLeverOff_d__37_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_Gondola__SnapLeverOff_d__37, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS04_Gondola__SnapLeverOff_d__37_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS04_Gondola__SnapLeverOff_d__37_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS04_Gondola__SnapLeverOff_d__37_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS04_Gondola__SnapLeverOff_d__37_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_Gondola__SnapLeverOff_d__37, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS04_Gondola__SnapLeverOff_d__37_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS04_Gondola__SnapLeverOff_d__37, "Celeste.CS04_Gondola+<SnapLeverOff>d__37", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS04_Gondola__SnapLeverOff_d__37), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS04_Gondola__SnapLeverOff_d__37, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS04_Gondola__SnapLeverOff_d__37, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_Gondola__SnapLeverOff_d__37, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_Gondola__SnapLeverOff_d__37, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_Gondola__SnapLeverOff_d__37, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS04_Gondola

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS04_Gondola.<StartBreathing>d__41

extern /* public sealed */ void Celeste_CS04_Gondola__StartBreathing_d__41__ctor__System_Int32(Celeste_CS04_Gondola__StartBreathing_d__41* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS04_Gondola__StartBreathing_d__41_System_IDisposable_Dispose(Celeste_CS04_Gondola__StartBreathing_d__41* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__StartBreathing_d__41_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS04_Gondola__StartBreathing_d__41* this__);
extern /* private sealed */ void Celeste_CS04_Gondola__StartBreathing_d__41_System_Collections_IEnumerator_Reset(Celeste_CS04_Gondola__StartBreathing_d__41* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__StartBreathing_d__41_System_Collections_IEnumerator_get_Current(Celeste_CS04_Gondola__StartBreathing_d__41* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS04_Gondola.<StartBreathing>d__41

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<StartBreathing>d__41..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__StartBreathing_d__41__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__StartBreathing_d__41* stack0_0__;
} Celeste_CS04_Gondola__StartBreathing_d__41__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola__StartBreathing_d__41__ctor__System_Int32(Celeste_CS04_Gondola__StartBreathing_d__41* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__StartBreathing_d__41__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS04_Gondola.<StartBreathing>d__41.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola__StartBreathing_d__41_System_IDisposable_Dispose(Celeste_CS04_Gondola__StartBreathing_d__41* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<StartBreathing>d__41.MoveNext()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_CS04_Gondola__StartBreathing_d__41_MoveNext_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__StartBreathing_d__41_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola* local1__;
    Celeste_CS04_Gondola__StartBreathing_d__41* stack0_0__;
    Celeste_CS04_Gondola* stack0_2__;
    Monocle_Scene* stack0_4__;
    Celeste_BreathingMinigame* stack0_5__;
    System_Collections_Generic_List_ReflectionTentacles_* stack0_7__;
    System_String* stack0_9__;
    FMOD_Studio_EventInstance* stack0_10__;
    Celeste_SoundSource* stack0_11__;
    Celeste_Level* stack0_12__;
    Celeste_Gondola* stack0_13__;
    Celeste_ReflectionTentacles* stack0_14__;
    Celeste_BackdropRenderer* stack0_15__;
    Celeste_BreathingMinigame* stack1_1__;
    Celeste_CS04_Gondola__StartBreathing_d__41* stack1_2__;
    Celeste_CS04_Gondola* stack1_3__;
    Celeste_Gondola* stack1_4__;
    il2c_boxedtype(System_Single)* stack1_7__;
    System_String* stack1_8__;
    il2c_boxedtype(System_Single)* stack1_9__;
    il2c_boxedtype(System_Single)* stack1_11__;
    Celeste_CS04_Gondola* stack2_0__;
    Celeste_BreathingRumbler* stack2_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local2___type__;
    const System_Collections_Generic_List_ReflectionTentacles__Enumerator* local2___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_8___type__;
    const System_Collections_Generic_List_ReflectionTentacles__Enumerator* stack0_8___value_ptr__;
} Celeste_CS04_Gondola__StartBreathing_d__41_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS04_Gondola__StartBreathing_d__41_MoveNext(Celeste_CS04_Gondola__StartBreathing_d__41* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t local0__ = 0;
    volatile System_Collections_Generic_List_ReflectionTentacles__Enumerator local2__;
    memset((void*)&local2__, 0x00, sizeof local2__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Collections_Generic_List_ReflectionTentacles__Enumerator* stack0_3__;
    bool stack0_6__;
    System_Collections_Generic_List_ReflectionTentacles__Enumerator stack0_8__;
    memset(&stack0_8__, 0, sizeof stack0_8__);
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    float stack1_6__;
    untyped_ptr stack1_10__;
    untyped_ptr stack2_2__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__StartBreathing_d__41_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 23, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_ReflectionTentacles__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_ReflectionTentacles__Enumerator), NULL };
    frame__.local2___value_ptr__ = &local2__;
    frame__.stack0_8___value_ptr__ = &stack0_8__;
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_0066;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0108;
    if ((uint32_t)stack0_1__ == 3u) goto IL_013e;
    if ((uint32_t)stack0_1__ == 4u) goto IL_01b0;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_1__ = frame__.stack2_0__->rumbler;
    frame__.stack1_1__ = il2c_get_uninitialized_object(Celeste_BreathingMinigame);
    Celeste_BreathingMinigame__ctor__System_Boolean_Celeste_BreathingRumbler(frame__.stack1_1__, (bool)stack1_0__, frame__.stack2_1__);
    frame__.stack0_0__->_breathing_5__2 = frame__.stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->_breathing_5__2;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_4__, (Monocle_Entity*)frame__.stack1_1__);
    goto IL_006d;
IL_0056:
    frame__.stack0_0__ = this__;
    stack1_10__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0066:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_006d:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->_breathing_5__2;
    stack0_6__ = frame__.stack0_5__->Completed;
    if (stack0_6__ == false) goto IL_0056;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->tentacles;
    stack0_8__ = System_Collections_Generic_List_ReflectionTentacles__GetEnumerator(frame__.stack0_7__);
    local2__ = stack0_8__;
    il2c_try(nest0, Celeste_CS04_Gondola__StartBreathing_d__41_MoveNext_ExceptionFilter0__)
    {
        goto IL_0094;
    IL_0088:
        stack0_3__ = &local2__;
        frame__.stack0_14__ = System_Collections_Generic_List_ReflectionTentacles__Enumerator_get_Current(stack0_3__);
        Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_14__);
    IL_0094:
        stack0_3__ = &local2__;
        stack0_6__ = System_Collections_Generic_List_ReflectionTentacles__Enumerator_MoveNext(stack0_3__);
        if (stack0_6__ != false) goto IL_0088;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local2__;
        System_Collections_Generic_List_ReflectionTentacles__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00ad);
    }
    il2c_end_try(nest0);
IL_00ad:
    frame__.stack0_2__ = frame__.local1__;
    stack1_6__ = 0.0f;
    frame__.stack0_2__->anxiety = stack1_6__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_12__ = frame__.stack0_2__->Level;
    frame__.stack0_15__ = frame__.stack0_12__->Background;
    stack1_6__ = 0.0f;
    frame__.stack0_15__->Fade = stack1_6__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_12__ = frame__.stack0_2__->Level;
    stack1_10__ = NULL;
    Celeste_Level_SnapColorGrade__System_String(frame__.stack0_12__, (System_String*)stack1_10__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_13__ = frame__.stack0_2__->gondola;
    Celeste_Gondola_CancelPullSides(frame__.stack0_13__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_12__ = frame__.stack0_2__->Level;
    Celeste_Level_ResetZoom(frame__.stack0_12__);
    frame__.stack0_0__ = this__;
    stack1_6__ = 0.5f;
    frame__.stack1_11__ = il2c_box(&stack1_6__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0108:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_9__ = Scan_string1517__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_3__->gondola;
    stack1_5__ = frame__.stack1_4__->Position;
    frame__.stack0_10__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_9__, stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_6__ = 1.0f;
    frame__.stack1_7__ = il2c_box(&stack1_6__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_013e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = frame__.stack0_2__->moveLoopSfx;
    frame__.stack1_8__ = Scan_string1509__;
    stack2_2__ = NULL;
    stack3_0__ = 0.0f;
    frame__.stack0_11__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_11__, frame__.stack1_8__, (System_String*)stack2_2__, stack3_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = frame__.stack0_2__->haltLoopSfx;
    stack1_0__ = 1;
    frame__.stack0_11__ = Celeste_SoundSource_Stop__System_Boolean(frame__.stack0_11__, (bool)stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_12__ = frame__.stack0_2__->Level;
    stack1_6__ = 0.3f;
    Celeste_Level_Shake__System_Single(frame__.stack0_12__, stack1_6__);
    stack0_1__ = 2;
    stack1_0__ = 2;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 2;
    frame__.stack0_2__->gondolaState = (Celeste_CS04_Gondola_GondolaStates)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_13__ = frame__.stack0_2__->gondola;
    stack1_6__ = 0.5f;
    frame__.stack0_13__->RotationSpeed = stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_6__ = 1.2f;
    frame__.stack1_9__ = il2c_box(&stack1_6__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01b0:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<StartBreathing>d__41.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__StartBreathing_d__41_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__StartBreathing_d__41* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS04_Gondola__StartBreathing_d__41_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS04_Gondola__StartBreathing_d__41_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS04_Gondola__StartBreathing_d__41* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__StartBreathing_d__41_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<StartBreathing>d__41.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__StartBreathing_d__41_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS04_Gondola__StartBreathing_d__41_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola__StartBreathing_d__41_System_Collections_IEnumerator_Reset(Celeste_CS04_Gondola__StartBreathing_d__41* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__StartBreathing_d__41_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<StartBreathing>d__41.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__StartBreathing_d__41_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__StartBreathing_d__41* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS04_Gondola__StartBreathing_d__41_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS04_Gondola__StartBreathing_d__41_System_Collections_IEnumerator_get_Current(Celeste_CS04_Gondola__StartBreathing_d__41* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__StartBreathing_d__41_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS04_Gondola__StartBreathing_d__41_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_Gondola__StartBreathing_d__41, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS04_Gondola__StartBreathing_d__41_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS04_Gondola__StartBreathing_d__41_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_Gondola__StartBreathing_d__41, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS04_Gondola__StartBreathing_d__41_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS04_Gondola__StartBreathing_d__41_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS04_Gondola__StartBreathing_d__41_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS04_Gondola__StartBreathing_d__41_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_Gondola__StartBreathing_d__41, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS04_Gondola__StartBreathing_d__41_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS04_Gondola__StartBreathing_d__41, "Celeste.CS04_Gondola+<StartBreathing>d__41", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS04_Gondola__StartBreathing_d__41), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS04_Gondola__StartBreathing_d__41, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS04_Gondola__StartBreathing_d__41, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS04_Gondola__StartBreathing_d__41, _breathing_5__2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_Gondola__StartBreathing_d__41, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_Gondola__StartBreathing_d__41, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_Gondola__StartBreathing_d__41, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS04_Gondola

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS04_Gondola.<TheoTakesOutPhone>d__43

extern /* public sealed */ void Celeste_CS04_Gondola__TheoTakesOutPhone_d__43__ctor__System_Int32(Celeste_CS04_Gondola__TheoTakesOutPhone_d__43* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS04_Gondola__TheoTakesOutPhone_d__43_System_IDisposable_Dispose(Celeste_CS04_Gondola__TheoTakesOutPhone_d__43* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__TheoTakesOutPhone_d__43_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS04_Gondola__TheoTakesOutPhone_d__43* this__);
extern /* private sealed */ void Celeste_CS04_Gondola__TheoTakesOutPhone_d__43_System_Collections_IEnumerator_Reset(Celeste_CS04_Gondola__TheoTakesOutPhone_d__43* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__TheoTakesOutPhone_d__43_System_Collections_IEnumerator_get_Current(Celeste_CS04_Gondola__TheoTakesOutPhone_d__43* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS04_Gondola.<TheoTakesOutPhone>d__43

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<TheoTakesOutPhone>d__43..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__TheoTakesOutPhone_d__43__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__TheoTakesOutPhone_d__43* stack0_0__;
} Celeste_CS04_Gondola__TheoTakesOutPhone_d__43__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola__TheoTakesOutPhone_d__43__ctor__System_Int32(Celeste_CS04_Gondola__TheoTakesOutPhone_d__43* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__TheoTakesOutPhone_d__43__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS04_Gondola.<TheoTakesOutPhone>d__43.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola__TheoTakesOutPhone_d__43_System_IDisposable_Dispose(Celeste_CS04_Gondola__TheoTakesOutPhone_d__43* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<TheoTakesOutPhone>d__43.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__TheoTakesOutPhone_d__43_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola* local1__;
    Celeste_CS04_Gondola__TheoTakesOutPhone_d__43* stack0_0__;
    Celeste_CS04_Gondola* stack0_2__;
    Celeste_Player* stack0_3__;
    Celeste_NPC* stack0_4__;
    Monocle_Sprite* stack0_5__;
    il2c_boxedtype(System_Single)* stack1_2__;
    System_String* stack1_3__;
    il2c_boxedtype(System_Single)* stack1_4__;
} Celeste_CS04_Gondola__TheoTakesOutPhone_d__43_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS04_Gondola__TheoTakesOutPhone_d__43_MoveNext(Celeste_CS04_Gondola__TheoTakesOutPhone_d__43* this__)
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

    Celeste_CS04_Gondola__TheoTakesOutPhone_d__43_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_004e;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0085;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    frame__.stack0_3__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.25f;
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
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->theo;
    frame__.stack0_5__ = frame__.stack0_4__->Sprite;
    frame__.stack1_3__ = Scan_string1518__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_5__, frame__.stack1_3__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 2.0f;
    frame__.stack1_4__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0085:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<TheoTakesOutPhone>d__43.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__TheoTakesOutPhone_d__43_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__TheoTakesOutPhone_d__43* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS04_Gondola__TheoTakesOutPhone_d__43_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS04_Gondola__TheoTakesOutPhone_d__43_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS04_Gondola__TheoTakesOutPhone_d__43* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__TheoTakesOutPhone_d__43_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<TheoTakesOutPhone>d__43.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__TheoTakesOutPhone_d__43_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS04_Gondola__TheoTakesOutPhone_d__43_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola__TheoTakesOutPhone_d__43_System_Collections_IEnumerator_Reset(Celeste_CS04_Gondola__TheoTakesOutPhone_d__43* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__TheoTakesOutPhone_d__43_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<TheoTakesOutPhone>d__43.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__TheoTakesOutPhone_d__43_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__TheoTakesOutPhone_d__43* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS04_Gondola__TheoTakesOutPhone_d__43_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS04_Gondola__TheoTakesOutPhone_d__43_System_Collections_IEnumerator_get_Current(Celeste_CS04_Gondola__TheoTakesOutPhone_d__43* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__TheoTakesOutPhone_d__43_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS04_Gondola__TheoTakesOutPhone_d__43_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_Gondola__TheoTakesOutPhone_d__43, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS04_Gondola__TheoTakesOutPhone_d__43_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS04_Gondola__TheoTakesOutPhone_d__43_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_Gondola__TheoTakesOutPhone_d__43, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS04_Gondola__TheoTakesOutPhone_d__43_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS04_Gondola__TheoTakesOutPhone_d__43_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS04_Gondola__TheoTakesOutPhone_d__43_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS04_Gondola__TheoTakesOutPhone_d__43_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_Gondola__TheoTakesOutPhone_d__43, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS04_Gondola__TheoTakesOutPhone_d__43_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS04_Gondola__TheoTakesOutPhone_d__43, "Celeste.CS04_Gondola+<TheoTakesOutPhone>d__43", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS04_Gondola__TheoTakesOutPhone_d__43), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS04_Gondola__TheoTakesOutPhone_d__43, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS04_Gondola__TheoTakesOutPhone_d__43, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_Gondola__TheoTakesOutPhone_d__43, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_Gondola__TheoTakesOutPhone_d__43, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_Gondola__TheoTakesOutPhone_d__43, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS04_Gondola

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS04_Gondola.<WaitABit>d__33

extern /* public sealed */ void Celeste_CS04_Gondola__WaitABit_d__33__ctor__System_Int32(Celeste_CS04_Gondola__WaitABit_d__33* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS04_Gondola__WaitABit_d__33_System_IDisposable_Dispose(Celeste_CS04_Gondola__WaitABit_d__33* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__WaitABit_d__33_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS04_Gondola__WaitABit_d__33* this__);
extern /* private sealed */ void Celeste_CS04_Gondola__WaitABit_d__33_System_Collections_IEnumerator_Reset(Celeste_CS04_Gondola__WaitABit_d__33* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__WaitABit_d__33_System_Collections_IEnumerator_get_Current(Celeste_CS04_Gondola__WaitABit_d__33* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS04_Gondola.<WaitABit>d__33

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<WaitABit>d__33..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__WaitABit_d__33__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__WaitABit_d__33* stack0_0__;
} Celeste_CS04_Gondola__WaitABit_d__33__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola__WaitABit_d__33__ctor__System_Int32(Celeste_CS04_Gondola__WaitABit_d__33* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__WaitABit_d__33__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS04_Gondola.<WaitABit>d__33.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola__WaitABit_d__33_System_IDisposable_Dispose(Celeste_CS04_Gondola__WaitABit_d__33* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<WaitABit>d__33.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__WaitABit_d__33_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__WaitABit_d__33* stack0_0__;
    il2c_boxedtype(System_Single)* stack1_2__;
} Celeste_CS04_Gondola__WaitABit_d__33_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS04_Gondola__WaitABit_d__33_MoveNext(Celeste_CS04_Gondola__WaitABit_d__33* this__)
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

    Celeste_CS04_Gondola__WaitABit_d__33_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if (stack0_1__ == stack1_0__) goto IL_0030;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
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
IL_0030:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<WaitABit>d__33.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__WaitABit_d__33_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__WaitABit_d__33* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS04_Gondola__WaitABit_d__33_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS04_Gondola__WaitABit_d__33_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS04_Gondola__WaitABit_d__33* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__WaitABit_d__33_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<WaitABit>d__33.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__WaitABit_d__33_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS04_Gondola__WaitABit_d__33_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola__WaitABit_d__33_System_Collections_IEnumerator_Reset(Celeste_CS04_Gondola__WaitABit_d__33* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__WaitABit_d__33_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<WaitABit>d__33.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__WaitABit_d__33_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__WaitABit_d__33* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS04_Gondola__WaitABit_d__33_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS04_Gondola__WaitABit_d__33_System_Collections_IEnumerator_get_Current(Celeste_CS04_Gondola__WaitABit_d__33* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__WaitABit_d__33_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS04_Gondola__WaitABit_d__33_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_Gondola__WaitABit_d__33, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS04_Gondola__WaitABit_d__33_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS04_Gondola__WaitABit_d__33_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_Gondola__WaitABit_d__33, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS04_Gondola__WaitABit_d__33_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS04_Gondola__WaitABit_d__33_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS04_Gondola__WaitABit_d__33_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS04_Gondola__WaitABit_d__33_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_Gondola__WaitABit_d__33, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS04_Gondola__WaitABit_d__33_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS04_Gondola__WaitABit_d__33, "Celeste.CS04_Gondola+<WaitABit>d__33", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS04_Gondola__WaitABit_d__33), System_Object, 1, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS04_Gondola__WaitABit_d__33, __2__current)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_Gondola__WaitABit_d__33, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_Gondola__WaitABit_d__33, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_Gondola__WaitABit_d__33, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS04_Gondola

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS04_Gondola.<WaitForCenter>d__34

extern /* public sealed */ void Celeste_CS04_Gondola__WaitForCenter_d__34__ctor__System_Int32(Celeste_CS04_Gondola__WaitForCenter_d__34* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS04_Gondola__WaitForCenter_d__34_System_IDisposable_Dispose(Celeste_CS04_Gondola__WaitForCenter_d__34* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__WaitForCenter_d__34_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS04_Gondola__WaitForCenter_d__34* this__);
extern /* private sealed */ void Celeste_CS04_Gondola__WaitForCenter_d__34_System_Collections_IEnumerator_Reset(Celeste_CS04_Gondola__WaitForCenter_d__34* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__WaitForCenter_d__34_System_Collections_IEnumerator_get_Current(Celeste_CS04_Gondola__WaitForCenter_d__34* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS04_Gondola.<WaitForCenter>d__34

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<WaitForCenter>d__34..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__WaitForCenter_d__34__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__WaitForCenter_d__34* stack0_0__;
} Celeste_CS04_Gondola__WaitForCenter_d__34__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola__WaitForCenter_d__34__ctor__System_Int32(Celeste_CS04_Gondola__WaitForCenter_d__34* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__WaitForCenter_d__34__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS04_Gondola.<WaitForCenter>d__34.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola__WaitForCenter_d__34_System_IDisposable_Dispose(Celeste_CS04_Gondola__WaitForCenter_d__34* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<WaitForCenter>d__34.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__WaitForCenter_d__34_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola* local1__;
    Celeste_CS04_Gondola__WaitForCenter_d__34* stack0_0__;
    Celeste_CS04_Gondola* stack0_2__;
    Celeste_NPC* stack0_4__;
    Monocle_Sprite* stack0_5__;
    il2c_boxedtype(System_Single)* stack1_2__;
    Celeste_CS04_Gondola* stack1_3__;
    System_Collections_IEnumerator* stack1_4__;
    il2c_boxedtype(System_Single)* stack1_5__;
} Celeste_CS04_Gondola__WaitForCenter_d__34_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS04_Gondola__WaitForCenter_d__34_MoveNext(Celeste_CS04_Gondola__WaitForCenter_d__34* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_CS04_Gondola_GondolaStates stack0_3__;
    Microsoft_Xna_Framework_Vector2* stack0_6__;
    int32_t stack1_0__;
    float stack1_1__;
    untyped_ptr stack1_6__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__WaitForCenter_d__34_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_002a;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0043;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0086;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00a7;
    if ((uint32_t)stack0_1__ == 4u) goto IL_00c7;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_004a;
IL_0033:
    frame__.stack0_0__ = this__;
    stack1_6__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_6__;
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
    stack0_3__ = frame__.stack0_2__->gondolaState;
    stack1_0__ = 2;
    if (stack0_3__ != stack1_0__) goto IL_0033;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->theo;
    frame__.stack0_5__ = frame__.stack0_4__->Sprite;
    stack0_6__ = &frame__.stack0_5__->Scale;
    stack1_1__ = 1.0f;
    stack0_6__->X = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.0f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0086:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    stack2_0__ = -20.0f;
    frame__.stack1_4__ = Celeste_CS04_Gondola_MovePlayerOnGondola__System_Single(frame__.stack1_3__, stack2_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00a7:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.5f;
    frame__.stack1_5__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00c7:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<WaitForCenter>d__34.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__WaitForCenter_d__34_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__WaitForCenter_d__34* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS04_Gondola__WaitForCenter_d__34_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS04_Gondola__WaitForCenter_d__34_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS04_Gondola__WaitForCenter_d__34* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__WaitForCenter_d__34_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<WaitForCenter>d__34.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__WaitForCenter_d__34_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS04_Gondola__WaitForCenter_d__34_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS04_Gondola__WaitForCenter_d__34_System_Collections_IEnumerator_Reset(Celeste_CS04_Gondola__WaitForCenter_d__34* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__WaitForCenter_d__34_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS04_Gondola.<WaitForCenter>d__34.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_Gondola__WaitForCenter_d__34_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_Gondola__WaitForCenter_d__34* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS04_Gondola__WaitForCenter_d__34_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS04_Gondola__WaitForCenter_d__34_System_Collections_IEnumerator_get_Current(Celeste_CS04_Gondola__WaitForCenter_d__34* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_Gondola__WaitForCenter_d__34_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS04_Gondola__WaitForCenter_d__34_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_Gondola__WaitForCenter_d__34, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS04_Gondola__WaitForCenter_d__34_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS04_Gondola__WaitForCenter_d__34_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_Gondola__WaitForCenter_d__34, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS04_Gondola__WaitForCenter_d__34_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS04_Gondola__WaitForCenter_d__34_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS04_Gondola__WaitForCenter_d__34_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS04_Gondola__WaitForCenter_d__34_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_Gondola__WaitForCenter_d__34, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS04_Gondola__WaitForCenter_d__34_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS04_Gondola__WaitForCenter_d__34, "Celeste.CS04_Gondola+<WaitForCenter>d__34", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS04_Gondola__WaitForCenter_d__34), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS04_Gondola__WaitForCenter_d__34, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS04_Gondola__WaitForCenter_d__34, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_Gondola__WaitForCenter_d__34, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_Gondola__WaitForCenter_d__34, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_Gondola__WaitForCenter_d__34, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
