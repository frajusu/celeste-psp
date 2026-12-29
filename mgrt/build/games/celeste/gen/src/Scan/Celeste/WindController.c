// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.WindController

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.WindController.Patterns

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Enum)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_WindController_Patterns, "Celeste.WindController+Patterns", IL2C_TYPE_INTEGER, sizeof(Celeste_WindController_Patterns), System_Enum, 0, 0)
    (uintptr_t)15,
    (uintptr_t)(intptr_t)(0), (uintptr_t)"None",
    (uintptr_t)(intptr_t)(1), (uintptr_t)"Left",
    (uintptr_t)(intptr_t)(2), (uintptr_t)"Right",
    (uintptr_t)(intptr_t)(3), (uintptr_t)"LeftStrong",
    (uintptr_t)(intptr_t)(4), (uintptr_t)"RightStrong",
    (uintptr_t)(intptr_t)(5), (uintptr_t)"LeftOnOff",
    (uintptr_t)(intptr_t)(6), (uintptr_t)"RightOnOff",
    (uintptr_t)(intptr_t)(7), (uintptr_t)"LeftOnOffFast",
    (uintptr_t)(intptr_t)(8), (uintptr_t)"RightOnOffFast",
    (uintptr_t)(intptr_t)(9), (uintptr_t)"Alternating",
    (uintptr_t)(intptr_t)(10), (uintptr_t)"LeftGemsOnly",
    (uintptr_t)(intptr_t)(11), (uintptr_t)"RightCrazy",
    (uintptr_t)(intptr_t)(12), (uintptr_t)"Down",
    (uintptr_t)(intptr_t)(13), (uintptr_t)"Up",
    (uintptr_t)(intptr_t)(14), (uintptr_t)"Space",
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.WindController

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.WindController

extern float* Celeste_WindController_Weak_HANDLER__(void);
/* private const */ #define Celeste_WindController_Weak_REF__ (Celeste_WindController_Weak_HANDLER__())

extern float* Celeste_WindController_Strong_HANDLER__(void);
/* private const */ #define Celeste_WindController_Strong_REF__ (Celeste_WindController_Strong_HANDLER__())

extern float* Celeste_WindController_Crazy_HANDLER__(void);
/* private const */ #define Celeste_WindController_Crazy_REF__ (Celeste_WindController_Crazy_HANDLER__())

extern float* Celeste_WindController_Accel_HANDLER__(void);
/* private const */ #define Celeste_WindController_Accel_REF__ (Celeste_WindController_Accel_HANDLER__())

extern float* Celeste_WindController_Down_HANDLER__(void);
/* private const */ #define Celeste_WindController_Down_REF__ (Celeste_WindController_Down_HANDLER__())

extern float* Celeste_WindController_Up_HANDLER__(void);
/* private const */ #define Celeste_WindController_Up_REF__ (Celeste_WindController_Up_HANDLER__())

extern float* Celeste_WindController_Space_HANDLER__(void);
/* private const */ #define Celeste_WindController_Space_REF__ (Celeste_WindController_Space_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.WindController

extern /* private */ void Celeste_WindController_SetAmbienceStrength__System_Boolean(Celeste_WindController* this__, bool strong);
extern /* private */ System_Collections_IEnumerator* Celeste_WindController_AlternatingSequence(Celeste_WindController* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_WindController_RightOnOffSequence(Celeste_WindController* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_WindController_LeftOnOffSequence(Celeste_WindController* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_WindController_RightOnOffFastSequence(Celeste_WindController* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_WindController_LeftOnOffFastSequence(Celeste_WindController* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_WindController_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Celeste_WindController_Weak = 0.0f;
static float Celeste_WindController_Strong = 0.0f;
static float Celeste_WindController_Crazy = 0.0f;
static float Celeste_WindController_Accel = 0.0f;
static float Celeste_WindController_Down = 0.0f;
static float Celeste_WindController_Up = 0.0f;
static float Celeste_WindController_Space = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_WindController__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_WindController_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

float* Celeste_WindController_Weak_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_WindController_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_WindController__TryIntialize__();
    }
    return &Celeste_WindController_Weak;
}

float* Celeste_WindController_Strong_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_WindController_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_WindController__TryIntialize__();
    }
    return &Celeste_WindController_Strong;
}

float* Celeste_WindController_Crazy_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_WindController_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_WindController__TryIntialize__();
    }
    return &Celeste_WindController_Crazy;
}

float* Celeste_WindController_Accel_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_WindController_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_WindController__TryIntialize__();
    }
    return &Celeste_WindController_Accel;
}

float* Celeste_WindController_Down_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_WindController_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_WindController__TryIntialize__();
    }
    return &Celeste_WindController_Down;
}

float* Celeste_WindController_Up_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_WindController_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_WindController__TryIntialize__();
    }
    return &Celeste_WindController_Up;
}

float* Celeste_WindController_Space_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_WindController_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_WindController__TryIntialize__();
    }
    return &Celeste_WindController_Space;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.WindController

///////////////////////////////////////
// [3] Celeste.WindController..ctor(Celeste.WindController.Patterns)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WindController__ctor__Celeste_WindController_Patterns_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WindController* stack0_0__;
    Monocle_BitTag* stack1_0__;
} Celeste_WindController__ctor__Celeste_WindController_Patterns_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WindController__ctor__Celeste_WindController_Patterns(Celeste_WindController* this__, Celeste_WindController_Patterns pattern)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    Celeste_WindController_Patterns stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WindController__ctor__Celeste_WindController_Patterns_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = *Celeste_Tags_TransitionUpdate_REF__;
    stack1_1__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_0__);
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_2__ = pattern;
    frame__.stack0_0__->startPattern = stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.WindController.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WindController_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WindController* stack0_0__;
    Monocle_Scene* stack1_0__;
    Celeste_WindController* stack1_1__;
    Celeste_Level* stack1_2__;
} Celeste_WindController_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WindController_Added__Monocle_Scene(Celeste_WindController* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WindController_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack0_0__->level = frame__.stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.WindController.SetStartPattern()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WindController_SetStartPattern_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WindController* stack0_0__;
    Celeste_WindController* stack1_0__;
} Celeste_WindController_SetStartPattern_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WindController_SetStartPattern(Celeste_WindController* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Celeste_WindController_Patterns stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WindController_SetStartPattern_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->everSetPattern;
    if (stack0_1__ != false) goto IL_0014;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->startPattern;
    Celeste_WindController_SetPattern__Celeste_WindController_Patterns(frame__.stack0_0__, stack1_1__);
IL_0014:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.WindController.SetPattern(Celeste.WindController.Patterns)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WindController_SetPattern__Celeste_WindController_Patterns_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Coroutine* local0__;
    Celeste_WindController* stack0_0__;
    Monocle_Coroutine* stack0_3__;
    Celeste_WindController* stack1_2__;
    Monocle_Coroutine* stack1_3__;
    Celeste_WindController* stack2_0__;
    System_Collections_IEnumerator* stack2_1__;
    Monocle_Coroutine* stack2_2__;
    Monocle_Coroutine* stack3_1__;
} Celeste_WindController_SetPattern__Celeste_WindController_Patterns_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WindController_SetPattern__Celeste_WindController_Patterns(Celeste_WindController* this__, Celeste_WindController_Patterns pattern)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_WindController_Patterns stack0_1__;
    bool stack0_2__;
    Microsoft_Xna_Framework_Vector2* stack0_4__;
    Celeste_WindController_Patterns stack1_0__;
    int32_t stack1_1__;
    untyped_ptr stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    float stack1_6__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WindController_SetPattern__Celeste_WindController_Patterns_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->pattern;
    stack1_0__ = pattern;
    if (stack0_1__ != stack1_0__) goto IL_0014;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->everSetPattern;
    if (stack0_2__ != false) goto IL_01de;
IL_0014:
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    frame__.stack0_0__->everSetPattern = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = pattern;
    frame__.stack0_0__->pattern = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->coroutine;
    if (frame__.stack0_3__ == NULL) goto IL_003d;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->coroutine;
    Monocle_Entity_Remove__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_4__ = NULL;
    frame__.stack0_0__->coroutine = (Monocle_Coroutine*)stack1_4__;
IL_003d:
    stack0_1__ = pattern;
    if ((uint32_t)stack0_1__ == 0u) goto IL_0080;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0093;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00ab;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00c3;
    if ((uint32_t)stack0_1__ == 4u) goto IL_00db;
    if ((uint32_t)stack0_1__ == 5u) goto IL_012b;
    if ((uint32_t)stack0_1__ == 6u) goto IL_010f;
    if ((uint32_t)stack0_1__ == 7u) goto IL_0163;
    if ((uint32_t)stack0_1__ == 8u) goto IL_0147;
    if ((uint32_t)stack0_1__ == 9u) goto IL_00f3;
    if ((uint32_t)stack0_1__ == 10u) goto IL_01de;
    if ((uint32_t)stack0_1__ == 11u) goto IL_017f;
    if ((uint32_t)stack0_1__ == 12u) goto IL_0197;
    if ((uint32_t)stack0_1__ == 13u) goto IL_01af;
    if ((uint32_t)stack0_1__ == 14u) goto IL_01c7;
    il2c_return_unlink(&frame__);
IL_0080:
    frame__.stack0_0__ = this__;
    stack1_5__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_0__->targetSpeed = stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    Celeste_WindController_SetAmbienceStrength__System_Boolean(frame__.stack0_0__, (bool)stack1_1__);
    il2c_return_unlink(&frame__);
IL_0093:
    frame__.stack0_0__ = this__;
    stack0_4__ = &frame__.stack0_0__->targetSpeed;
    stack1_6__ = -400.0f;
    stack0_4__->X = stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    Celeste_WindController_SetAmbienceStrength__System_Boolean(frame__.stack0_0__, (bool)stack1_1__);
    il2c_return_unlink(&frame__);
IL_00ab:
    frame__.stack0_0__ = this__;
    stack0_4__ = &frame__.stack0_0__->targetSpeed;
    stack1_6__ = 400.0f;
    stack0_4__->X = stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    Celeste_WindController_SetAmbienceStrength__System_Boolean(frame__.stack0_0__, (bool)stack1_1__);
    il2c_return_unlink(&frame__);
IL_00c3:
    frame__.stack0_0__ = this__;
    stack0_4__ = &frame__.stack0_0__->targetSpeed;
    stack1_6__ = -800.0f;
    stack0_4__->X = stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    Celeste_WindController_SetAmbienceStrength__System_Boolean(frame__.stack0_0__, (bool)stack1_1__);
    il2c_return_unlink(&frame__);
IL_00db:
    frame__.stack0_0__ = this__;
    stack0_4__ = &frame__.stack0_0__->targetSpeed;
    stack1_6__ = 800.0f;
    stack0_4__->X = stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    Celeste_WindController_SetAmbienceStrength__System_Boolean(frame__.stack0_0__, (bool)stack1_1__);
    il2c_return_unlink(&frame__);
IL_00f3:
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = Celeste_WindController_AlternatingSequence(frame__.stack2_0__);
    stack3_0__ = 1;
    frame__.stack2_2__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack2_2__, frame__.stack2_1__, (bool)stack3_0__);
    frame__.stack3_1__ = frame__.stack2_2__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_2__->coroutine = frame__.stack2_2__;
    frame__.stack1_3__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_3__);
    il2c_return_unlink(&frame__);
IL_010f:
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = Celeste_WindController_RightOnOffSequence(frame__.stack2_0__);
    stack3_0__ = 1;
    frame__.stack2_2__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack2_2__, frame__.stack2_1__, (bool)stack3_0__);
    frame__.stack3_1__ = frame__.stack2_2__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_2__->coroutine = frame__.stack2_2__;
    frame__.stack1_3__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_3__);
    il2c_return_unlink(&frame__);
IL_012b:
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = Celeste_WindController_LeftOnOffSequence(frame__.stack2_0__);
    stack3_0__ = 1;
    frame__.stack2_2__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack2_2__, frame__.stack2_1__, (bool)stack3_0__);
    frame__.stack3_1__ = frame__.stack2_2__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_2__->coroutine = frame__.stack2_2__;
    frame__.stack1_3__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_3__);
    il2c_return_unlink(&frame__);
IL_0147:
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = Celeste_WindController_RightOnOffFastSequence(frame__.stack2_0__);
    stack3_0__ = 1;
    frame__.stack2_2__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack2_2__, frame__.stack2_1__, (bool)stack3_0__);
    frame__.stack3_1__ = frame__.stack2_2__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_2__->coroutine = frame__.stack2_2__;
    frame__.stack1_3__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_3__);
    il2c_return_unlink(&frame__);
IL_0163:
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = Celeste_WindController_LeftOnOffFastSequence(frame__.stack2_0__);
    stack3_0__ = 1;
    frame__.stack2_2__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack2_2__, frame__.stack2_1__, (bool)stack3_0__);
    frame__.stack3_1__ = frame__.stack2_2__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_2__->coroutine = frame__.stack2_2__;
    frame__.stack1_3__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_3__);
    il2c_return_unlink(&frame__);
IL_017f:
    frame__.stack0_0__ = this__;
    stack0_4__ = &frame__.stack0_0__->targetSpeed;
    stack1_6__ = 1200.0f;
    stack0_4__->X = stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    Celeste_WindController_SetAmbienceStrength__System_Boolean(frame__.stack0_0__, (bool)stack1_1__);
    il2c_return_unlink(&frame__);
IL_0197:
    frame__.stack0_0__ = this__;
    stack0_4__ = &frame__.stack0_0__->targetSpeed;
    stack1_6__ = 300.0f;
    stack0_4__->Y = stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    Celeste_WindController_SetAmbienceStrength__System_Boolean(frame__.stack0_0__, (bool)stack1_1__);
    il2c_return_unlink(&frame__);
IL_01af:
    frame__.stack0_0__ = this__;
    stack0_4__ = &frame__.stack0_0__->targetSpeed;
    stack1_6__ = -400.0f;
    stack0_4__->Y = stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    Celeste_WindController_SetAmbienceStrength__System_Boolean(frame__.stack0_0__, (bool)stack1_1__);
    il2c_return_unlink(&frame__);
IL_01c7:
    frame__.stack0_0__ = this__;
    stack0_4__ = &frame__.stack0_0__->targetSpeed;
    stack1_6__ = -600.0f;
    stack0_4__->Y = stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    Celeste_WindController_SetAmbienceStrength__System_Boolean(frame__.stack0_0__, (bool)stack1_1__);
IL_01de:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.WindController.SetAmbienceStrength(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WindController_SetAmbienceStrength__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WindController* stack0_1__;
    FMOD_Studio_EventInstance* stack0_4__;
    System_String* stack1_1__;
} Celeste_WindController_SetAmbienceStrength__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WindController_SetAmbienceStrength__System_Boolean(Celeste_WindController* this__, bool strong)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    Microsoft_Xna_Framework_Vector2* stack0_2__;
    float stack0_3__;
    float stack1_0__;
    int32_t stack2_0__;
    float stack2_1__;
    bool stack2_2__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WindController_SetAmbienceStrength__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    num = stack0_0__;
    frame__.stack0_1__ = this__;
    stack0_2__ = &frame__.stack0_1__->targetSpeed;
    stack0_3__ = stack0_2__->X;
    stack1_0__ = 0.0f;
    if (stack0_3__ == stack1_0__) goto IL_0027;
    frame__.stack0_1__ = this__;
    stack0_2__ = &frame__.stack0_1__->targetSpeed;
    stack0_3__ = stack0_2__->X;
    stack0_0__ = System_Math_Sign__System_Single(stack0_3__);
    num = stack0_0__;
    goto IL_004a;
IL_0027:
    frame__.stack0_1__ = this__;
    stack0_2__ = &frame__.stack0_1__->targetSpeed;
    stack0_3__ = stack0_2__->Y;
    stack1_0__ = 0.0f;
    if (stack0_3__ == stack1_0__) goto IL_004a;
    frame__.stack0_1__ = this__;
    stack0_2__ = &frame__.stack0_1__->targetSpeed;
    stack0_3__ = stack0_2__->Y;
    stack0_0__ = System_Math_Sign__System_Single(stack0_3__);
    num = stack0_0__;
IL_004a:
    frame__.stack0_4__ = Celeste_Audio_get_CurrentAmbienceEventInstance();
    frame__.stack1_1__ = Scan_string5652__;
    stack2_0__ = num;
    stack2_1__ = (float)stack2_0__;
    Celeste_Audio_SetParameter__FMOD_Studio_EventInstance_System_String_System_Single(frame__.stack0_4__, frame__.stack1_1__, stack2_1__);
    frame__.stack0_4__ = Celeste_Audio_get_CurrentAmbienceEventInstance();
    frame__.stack1_1__ = Scan_string5653__;
    stack2_2__ = strong;
    stack3_0__ = 0;
    stack2_0__ = (uint32_t)stack2_2__ > (uint32_t)stack3_0__;
    stack2_1__ = (float)stack2_0__;
    Celeste_Audio_SetParameter__FMOD_Studio_EventInstance_System_String_System_Single(frame__.stack0_4__, frame__.stack1_1__, stack2_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.WindController.SnapWind()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WindController_SnapWind_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WindController* stack0_0__;
    Monocle_Coroutine* stack0_1__;
    Celeste_Level* stack0_3__;
    Celeste_WindController* stack1_0__;
} Celeste_WindController_SnapWind_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WindController_SnapWind(Celeste_WindController* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WindController_SnapWind_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->coroutine;
    if (frame__.stack0_1__ == NULL) goto IL_0020;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->coroutine;
    stack0_2__ = frame__.stack0_1__->Active;
    if (stack0_2__ == false) goto IL_0020;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->coroutine;
    frame__.stack0_1__->vptr0__->Update((Monocle_Component*)frame__.stack0_1__);
IL_0020:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->level;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->targetSpeed;
    frame__.stack0_3__->Wind = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.WindController.Update()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_WindController_Update_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_WindController_Update_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WindController_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WindController* stack0_0__;
    Monocle_Scene* stack0_3__;
    Monocle_Tracker* stack0_4__;
    System_Collections_Generic_List_Entity_* stack0_5__;
    Celeste_Level* stack0_9__;
    System_Collections_Generic_List_Component_* stack0_12__;
    Monocle_Entity* stack0_14__;
    Celeste_StrawberrySeed* stack0_15__;
    Monocle_Component* stack0_17__;
    Celeste_WindMover* stack0_18__;
    System_Action_Vector2_* stack0_19__;
    Celeste_WindController* stack1_1__;
    Celeste_Level* stack1_2__;
    Celeste_WindController* stack2_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE local2___type__;
    const System_Collections_Generic_List_Component__Enumerator* local2___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_6___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_6___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_13___type__;
    const System_Collections_Generic_List_Component__Enumerator* stack0_13___value_ptr__;
} Celeste_WindController_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WindController_Update(Celeste_WindController* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile bool flag = false;
    volatile System_Collections_Generic_List_Entity__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);
    volatile System_Collections_Generic_List_Component__Enumerator local2__;
    memset((void*)&local2__, 0x00, sizeof local2__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_WindController_Patterns stack0_1__;
    int32_t stack0_2__;
    System_Collections_Generic_List_Entity__Enumerator stack0_6__;
    memset(&stack0_6__, 0, sizeof stack0_6__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_7__;
    System_Collections_Generic_List_Component__Enumerator* stack0_8__;
    Microsoft_Xna_Framework_Vector2 stack0_10__;
    bool stack0_11__;
    System_Collections_Generic_List_Component__Enumerator stack0_13__;
    memset(&stack0_13__, 0, sizeof stack0_13__);
    Microsoft_Xna_Framework_Vector2* stack0_16__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    float stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack2_2__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WindController_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 14, 4, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Component__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Component__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.local2___value_ptr__ = &local2__;
    frame__.stack0_6___value_ptr__ = &stack0_6__;
    frame__.stack0_13___value_ptr__ = &stack0_13__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->pattern;
    stack1_0__ = 10;
    if (stack0_1__ != stack1_0__) goto IL_0090;
    stack0_2__ = 0;
    flag = (bool)stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_4__ = Monocle_Scene_get_Tracker(frame__.stack0_3__);
    frame__.stack0_5__ = Monocle_Tracker_GetEntities_StrawberrySeed_(frame__.stack0_4__);
    stack0_6__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_5__);
    local1__ = stack0_6__;
    il2c_try(nest0, Celeste_WindController_Update_ExceptionFilter0__)
    {
        goto IL_0044;
    IL_002d:
        stack0_7__ = &local1__;
        frame__.stack0_14__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_7__);
        frame__.stack0_15__ = il2c_castclass(frame__.stack0_14__, Celeste_StrawberrySeed);
        stack0_11__ = Celeste_StrawberrySeed_get_Collected(frame__.stack0_15__);
        if (stack0_11__ == false) goto IL_0044;
        stack0_2__ = 1;
        flag = (bool)stack0_2__;
        il2c_leave(nest0, 0);
    IL_0044:
        stack0_7__ = &local1__;
        stack0_11__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_7__);
        if (stack0_11__ != false) goto IL_002d;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_7__ = &local1__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_7__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_005d);
    }
    il2c_end_try(nest0);
IL_005d:
    stack0_11__ = flag;
    if (stack0_11__ == false) goto IL_0079;
    frame__.stack0_0__ = this__;
    stack0_16__ = &frame__.stack0_0__->targetSpeed;
    stack1_4__ = -400.0f;
    stack0_16__->X = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    Celeste_WindController_SetAmbienceStrength__System_Boolean(frame__.stack0_0__, (bool)stack1_0__);
    goto IL_0090;
IL_0079:
    frame__.stack0_0__ = this__;
    stack0_16__ = &frame__.stack0_0__->targetSpeed;
    stack1_4__ = 0.0f;
    stack0_16__->X = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    Celeste_WindController_SetAmbienceStrength__System_Boolean(frame__.stack0_0__, (bool)stack1_0__);
IL_0090:
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->level;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->level;
    stack1_3__ = frame__.stack1_2__->Wind;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->targetSpeed;
    stack3_0__ = 1000.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_3__ = Monocle_Calc_Approach__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_3__, stack2_1__, stack3_0__);
    frame__.stack0_9__->Wind = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->level;
    stack0_10__ = frame__.stack0_9__->Wind;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack0_11__ = Microsoft_Xna_Framework_Vector2_op_Inequality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_10__, stack1_3__);
    if (stack0_11__ == false) goto IL_00e0;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->level;
    stack0_11__ = Celeste_Level_get_Transitioning(frame__.stack0_9__);
    if (stack0_11__ == false) goto IL_00e1;
IL_00e0:
    il2c_return_unlink(&frame__);
IL_00e1:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_4__ = Monocle_Scene_get_Tracker(frame__.stack0_3__);
    frame__.stack0_12__ = Monocle_Tracker_GetComponents_WindMover_(frame__.stack0_4__);
    stack0_13__ = System_Collections_Generic_List_Component__GetEnumerator(frame__.stack0_12__);
    local2__ = stack0_13__;
    il2c_try(nest0, Celeste_WindController_Update_ExceptionFilter1__)
    {
        goto IL_012e;
    IL_00f9:
        stack0_8__ = &local2__;
        frame__.stack0_17__ = System_Collections_Generic_List_Component__Enumerator_get_Current(stack0_8__);
        frame__.stack0_18__ = il2c_castclass(frame__.stack0_17__, Celeste_WindMover);
        frame__.stack0_19__ = frame__.stack0_18__->Move;
        frame__.stack1_1__ = this__;
        frame__.stack1_2__ = frame__.stack1_1__->level;
        stack1_3__ = frame__.stack1_2__->Wind;
        stack2_2__ = 0.1f;
        stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_3__, stack2_2__);
        stack2_2__ = Monocle_Engine_get_DeltaTime();
        stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_3__, stack2_2__);
        System_Action_Vector2__Invoke__Microsoft_Xna_Framework_Vector2(frame__.stack0_19__, stack1_3__);
    IL_012e:
        stack0_8__ = &local2__;
        stack0_11__ = System_Collections_Generic_List_Component__Enumerator_MoveNext(stack0_8__);
        if (stack0_11__ != false) goto IL_00f9;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_8__ = &local2__;
        System_Collections_Generic_List_Component__Enumerator_Dispose(stack0_8__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_0147);
    }
    il2c_end_try(nest0);
IL_0147:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.WindController.AlternatingSequence()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WindController_AlternatingSequence_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WindController__AlternatingSequence_d__21* stack0_1__;
    Celeste_WindController__AlternatingSequence_d__21* stack1_0__;
    Celeste_WindController* stack2_0__;
} Celeste_WindController_AlternatingSequence_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_WindController_AlternatingSequence(Celeste_WindController* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WindController_AlternatingSequence_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_WindController__AlternatingSequence_d__21);
    Celeste_WindController__AlternatingSequence_d__21__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_WindController__AlternatingSequence_d__21, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.WindController.RightOnOffSequence()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WindController_RightOnOffSequence_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WindController__RightOnOffSequence_d__22* stack0_1__;
    Celeste_WindController__RightOnOffSequence_d__22* stack1_0__;
    Celeste_WindController* stack2_0__;
} Celeste_WindController_RightOnOffSequence_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_WindController_RightOnOffSequence(Celeste_WindController* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WindController_RightOnOffSequence_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_WindController__RightOnOffSequence_d__22);
    Celeste_WindController__RightOnOffSequence_d__22__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_WindController__RightOnOffSequence_d__22, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.WindController.LeftOnOffSequence()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WindController_LeftOnOffSequence_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WindController__LeftOnOffSequence_d__23* stack0_1__;
    Celeste_WindController__LeftOnOffSequence_d__23* stack1_0__;
    Celeste_WindController* stack2_0__;
} Celeste_WindController_LeftOnOffSequence_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_WindController_LeftOnOffSequence(Celeste_WindController* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WindController_LeftOnOffSequence_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_WindController__LeftOnOffSequence_d__23);
    Celeste_WindController__LeftOnOffSequence_d__23__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_WindController__LeftOnOffSequence_d__23, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.WindController.RightOnOffFastSequence()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WindController_RightOnOffFastSequence_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WindController__RightOnOffFastSequence_d__24* stack0_1__;
    Celeste_WindController__RightOnOffFastSequence_d__24* stack1_0__;
    Celeste_WindController* stack2_0__;
} Celeste_WindController_RightOnOffFastSequence_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_WindController_RightOnOffFastSequence(Celeste_WindController* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WindController_RightOnOffFastSequence_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_WindController__RightOnOffFastSequence_d__24);
    Celeste_WindController__RightOnOffFastSequence_d__24__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_WindController__RightOnOffFastSequence_d__24, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.WindController.LeftOnOffFastSequence()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WindController_LeftOnOffFastSequence_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WindController__LeftOnOffFastSequence_d__25* stack0_1__;
    Celeste_WindController__LeftOnOffFastSequence_d__25* stack1_0__;
    Celeste_WindController* stack2_0__;
} Celeste_WindController_LeftOnOffFastSequence_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_WindController_LeftOnOffFastSequence(Celeste_WindController* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WindController_LeftOnOffFastSequence_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_WindController__LeftOnOffFastSequence_d__25);
    Celeste_WindController__LeftOnOffFastSequence_d__25__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_WindController__LeftOnOffFastSequence_d__25, frame__.stack0_1__));
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_WindController_VTABLE_DECL__ Celeste_WindController_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_WindController_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_WindController_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_WindController_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_WindController, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_WindController_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_WindController, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_WindController, "Celeste.WindController", IL2C_TYPE_REFERENCE, sizeof(Celeste_WindController), Monocle_Entity, 5, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WindController, level)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_WindController, Celeste_WindController_Patterns, pattern)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_WindController, Microsoft_Xna_Framework_Vector2, targetSpeed)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WindController, coroutine)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_WindController, Celeste_WindController_Patterns, startPattern)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_WindController, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_WindController, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.WindController

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.WindController.<AlternatingSequence>d__21

extern /* public sealed */ void Celeste_WindController__AlternatingSequence_d__21__ctor__System_Int32(Celeste_WindController__AlternatingSequence_d__21* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_WindController__AlternatingSequence_d__21_System_IDisposable_Dispose(Celeste_WindController__AlternatingSequence_d__21* this__);
extern /* private sealed */ System_Object* Celeste_WindController__AlternatingSequence_d__21_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_WindController__AlternatingSequence_d__21* this__);
extern /* private sealed */ void Celeste_WindController__AlternatingSequence_d__21_System_Collections_IEnumerator_Reset(Celeste_WindController__AlternatingSequence_d__21* this__);
extern /* private sealed */ System_Object* Celeste_WindController__AlternatingSequence_d__21_System_Collections_IEnumerator_get_Current(Celeste_WindController__AlternatingSequence_d__21* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.WindController.<AlternatingSequence>d__21

///////////////////////////////////////
// [3] Celeste.WindController.<AlternatingSequence>d__21..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WindController__AlternatingSequence_d__21__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WindController__AlternatingSequence_d__21* stack0_0__;
} Celeste_WindController__AlternatingSequence_d__21__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WindController__AlternatingSequence_d__21__ctor__System_Int32(Celeste_WindController__AlternatingSequence_d__21* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WindController__AlternatingSequence_d__21__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.WindController.<AlternatingSequence>d__21.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_WindController__AlternatingSequence_d__21_System_IDisposable_Dispose(Celeste_WindController__AlternatingSequence_d__21* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.WindController.<AlternatingSequence>d__21.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WindController__AlternatingSequence_d__21_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WindController* local1__;
    Celeste_WindController__AlternatingSequence_d__21* stack0_0__;
    Celeste_WindController* stack0_2__;
    il2c_boxedtype(System_Single)* stack1_2__;
    il2c_boxedtype(System_Single)* stack1_3__;
    il2c_boxedtype(System_Single)* stack1_4__;
    il2c_boxedtype(System_Single)* stack1_5__;
} Celeste_WindController__AlternatingSequence_d__21_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_WindController__AlternatingSequence_d__21_MoveNext(Celeste_WindController__AlternatingSequence_d__21* this__)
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

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WindController__AlternatingSequence_d__21_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_002a;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0061;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0098;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00cf;
    if ((uint32_t)stack0_1__ == 4u) goto IL_0106;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0031:
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = &frame__.stack0_2__->targetSpeed;
    stack1_1__ = -400.0f;
    stack0_3__->X = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    Celeste_WindController_SetAmbienceStrength__System_Boolean(frame__.stack0_2__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 3.0f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0061:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = &frame__.stack0_2__->targetSpeed;
    stack1_1__ = 0.0f;
    stack0_3__->X = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    Celeste_WindController_SetAmbienceStrength__System_Boolean(frame__.stack0_2__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 2.0f;
    frame__.stack1_3__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0098:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = &frame__.stack0_2__->targetSpeed;
    stack1_1__ = 400.0f;
    stack0_3__->X = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    Celeste_WindController_SetAmbienceStrength__System_Boolean(frame__.stack0_2__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 3.0f;
    frame__.stack1_4__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00cf:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = &frame__.stack0_2__->targetSpeed;
    stack1_1__ = 0.0f;
    stack0_3__->X = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    Celeste_WindController_SetAmbienceStrength__System_Boolean(frame__.stack0_2__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 2.0f;
    frame__.stack1_5__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0106:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_0031;
}

///////////////////////////////////////
// [3] Celeste.WindController.<AlternatingSequence>d__21.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WindController__AlternatingSequence_d__21_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WindController__AlternatingSequence_d__21* stack0_0__;
    System_Object* stack0_1__;
} Celeste_WindController__AlternatingSequence_d__21_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_WindController__AlternatingSequence_d__21_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_WindController__AlternatingSequence_d__21* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WindController__AlternatingSequence_d__21_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.WindController.<AlternatingSequence>d__21.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WindController__AlternatingSequence_d__21_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_WindController__AlternatingSequence_d__21_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WindController__AlternatingSequence_d__21_System_Collections_IEnumerator_Reset(Celeste_WindController__AlternatingSequence_d__21* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WindController__AlternatingSequence_d__21_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.WindController.<AlternatingSequence>d__21.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WindController__AlternatingSequence_d__21_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WindController__AlternatingSequence_d__21* stack0_0__;
    System_Object* stack0_1__;
} Celeste_WindController__AlternatingSequence_d__21_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_WindController__AlternatingSequence_d__21_System_Collections_IEnumerator_get_Current(Celeste_WindController__AlternatingSequence_d__21* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WindController__AlternatingSequence_d__21_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_WindController__AlternatingSequence_d__21_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_WindController__AlternatingSequence_d__21, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_WindController__AlternatingSequence_d__21_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_WindController__AlternatingSequence_d__21_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_WindController__AlternatingSequence_d__21, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_WindController__AlternatingSequence_d__21_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_WindController__AlternatingSequence_d__21_MoveNext,
    .Reset = (void (*)(void*))Celeste_WindController__AlternatingSequence_d__21_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_WindController__AlternatingSequence_d__21_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_WindController__AlternatingSequence_d__21, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_WindController__AlternatingSequence_d__21_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_WindController__AlternatingSequence_d__21, "Celeste.WindController+<AlternatingSequence>d__21", IL2C_TYPE_REFERENCE, sizeof(Celeste_WindController__AlternatingSequence_d__21), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WindController__AlternatingSequence_d__21, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WindController__AlternatingSequence_d__21, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_WindController__AlternatingSequence_d__21, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_WindController__AlternatingSequence_d__21, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_WindController__AlternatingSequence_d__21, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.WindController

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.WindController.<LeftOnOffFastSequence>d__25

extern /* public sealed */ void Celeste_WindController__LeftOnOffFastSequence_d__25__ctor__System_Int32(Celeste_WindController__LeftOnOffFastSequence_d__25* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_WindController__LeftOnOffFastSequence_d__25_System_IDisposable_Dispose(Celeste_WindController__LeftOnOffFastSequence_d__25* this__);
extern /* private sealed */ System_Object* Celeste_WindController__LeftOnOffFastSequence_d__25_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_WindController__LeftOnOffFastSequence_d__25* this__);
extern /* private sealed */ void Celeste_WindController__LeftOnOffFastSequence_d__25_System_Collections_IEnumerator_Reset(Celeste_WindController__LeftOnOffFastSequence_d__25* this__);
extern /* private sealed */ System_Object* Celeste_WindController__LeftOnOffFastSequence_d__25_System_Collections_IEnumerator_get_Current(Celeste_WindController__LeftOnOffFastSequence_d__25* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.WindController.<LeftOnOffFastSequence>d__25

///////////////////////////////////////
// [3] Celeste.WindController.<LeftOnOffFastSequence>d__25..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WindController__LeftOnOffFastSequence_d__25__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WindController__LeftOnOffFastSequence_d__25* stack0_0__;
} Celeste_WindController__LeftOnOffFastSequence_d__25__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WindController__LeftOnOffFastSequence_d__25__ctor__System_Int32(Celeste_WindController__LeftOnOffFastSequence_d__25* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WindController__LeftOnOffFastSequence_d__25__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.WindController.<LeftOnOffFastSequence>d__25.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_WindController__LeftOnOffFastSequence_d__25_System_IDisposable_Dispose(Celeste_WindController__LeftOnOffFastSequence_d__25* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.WindController.<LeftOnOffFastSequence>d__25.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WindController__LeftOnOffFastSequence_d__25_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WindController* local1__;
    Celeste_WindController__LeftOnOffFastSequence_d__25* stack0_0__;
    Celeste_WindController* stack0_2__;
    il2c_boxedtype(System_Single)* stack1_2__;
    il2c_boxedtype(System_Single)* stack1_3__;
} Celeste_WindController__LeftOnOffFastSequence_d__25_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_WindController__LeftOnOffFastSequence_d__25_MoveNext(Celeste_WindController__LeftOnOffFastSequence_d__25* this__)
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

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WindController__LeftOnOffFastSequence_d__25_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0022;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0059;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0090;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0029:
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = &frame__.stack0_2__->targetSpeed;
    stack1_1__ = -800.0f;
    stack0_3__->X = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    Celeste_WindController_SetAmbienceStrength__System_Boolean(frame__.stack0_2__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 2.0f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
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
    stack0_3__ = &frame__.stack0_2__->targetSpeed;
    stack1_1__ = 0.0f;
    stack0_3__->X = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    Celeste_WindController_SetAmbienceStrength__System_Boolean(frame__.stack0_2__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 2.0f;
    frame__.stack1_3__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0090:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_0029;
}

///////////////////////////////////////
// [3] Celeste.WindController.<LeftOnOffFastSequence>d__25.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WindController__LeftOnOffFastSequence_d__25_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WindController__LeftOnOffFastSequence_d__25* stack0_0__;
    System_Object* stack0_1__;
} Celeste_WindController__LeftOnOffFastSequence_d__25_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_WindController__LeftOnOffFastSequence_d__25_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_WindController__LeftOnOffFastSequence_d__25* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WindController__LeftOnOffFastSequence_d__25_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.WindController.<LeftOnOffFastSequence>d__25.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WindController__LeftOnOffFastSequence_d__25_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_WindController__LeftOnOffFastSequence_d__25_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WindController__LeftOnOffFastSequence_d__25_System_Collections_IEnumerator_Reset(Celeste_WindController__LeftOnOffFastSequence_d__25* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WindController__LeftOnOffFastSequence_d__25_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.WindController.<LeftOnOffFastSequence>d__25.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WindController__LeftOnOffFastSequence_d__25_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WindController__LeftOnOffFastSequence_d__25* stack0_0__;
    System_Object* stack0_1__;
} Celeste_WindController__LeftOnOffFastSequence_d__25_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_WindController__LeftOnOffFastSequence_d__25_System_Collections_IEnumerator_get_Current(Celeste_WindController__LeftOnOffFastSequence_d__25* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WindController__LeftOnOffFastSequence_d__25_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_WindController__LeftOnOffFastSequence_d__25_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_WindController__LeftOnOffFastSequence_d__25, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_WindController__LeftOnOffFastSequence_d__25_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_WindController__LeftOnOffFastSequence_d__25_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_WindController__LeftOnOffFastSequence_d__25, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_WindController__LeftOnOffFastSequence_d__25_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_WindController__LeftOnOffFastSequence_d__25_MoveNext,
    .Reset = (void (*)(void*))Celeste_WindController__LeftOnOffFastSequence_d__25_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_WindController__LeftOnOffFastSequence_d__25_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_WindController__LeftOnOffFastSequence_d__25, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_WindController__LeftOnOffFastSequence_d__25_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_WindController__LeftOnOffFastSequence_d__25, "Celeste.WindController+<LeftOnOffFastSequence>d__25", IL2C_TYPE_REFERENCE, sizeof(Celeste_WindController__LeftOnOffFastSequence_d__25), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WindController__LeftOnOffFastSequence_d__25, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WindController__LeftOnOffFastSequence_d__25, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_WindController__LeftOnOffFastSequence_d__25, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_WindController__LeftOnOffFastSequence_d__25, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_WindController__LeftOnOffFastSequence_d__25, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.WindController

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.WindController.<LeftOnOffSequence>d__23

extern /* public sealed */ void Celeste_WindController__LeftOnOffSequence_d__23__ctor__System_Int32(Celeste_WindController__LeftOnOffSequence_d__23* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_WindController__LeftOnOffSequence_d__23_System_IDisposable_Dispose(Celeste_WindController__LeftOnOffSequence_d__23* this__);
extern /* private sealed */ System_Object* Celeste_WindController__LeftOnOffSequence_d__23_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_WindController__LeftOnOffSequence_d__23* this__);
extern /* private sealed */ void Celeste_WindController__LeftOnOffSequence_d__23_System_Collections_IEnumerator_Reset(Celeste_WindController__LeftOnOffSequence_d__23* this__);
extern /* private sealed */ System_Object* Celeste_WindController__LeftOnOffSequence_d__23_System_Collections_IEnumerator_get_Current(Celeste_WindController__LeftOnOffSequence_d__23* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.WindController.<LeftOnOffSequence>d__23

///////////////////////////////////////
// [3] Celeste.WindController.<LeftOnOffSequence>d__23..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WindController__LeftOnOffSequence_d__23__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WindController__LeftOnOffSequence_d__23* stack0_0__;
} Celeste_WindController__LeftOnOffSequence_d__23__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WindController__LeftOnOffSequence_d__23__ctor__System_Int32(Celeste_WindController__LeftOnOffSequence_d__23* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WindController__LeftOnOffSequence_d__23__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.WindController.<LeftOnOffSequence>d__23.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_WindController__LeftOnOffSequence_d__23_System_IDisposable_Dispose(Celeste_WindController__LeftOnOffSequence_d__23* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.WindController.<LeftOnOffSequence>d__23.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WindController__LeftOnOffSequence_d__23_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WindController* local1__;
    Celeste_WindController__LeftOnOffSequence_d__23* stack0_0__;
    Celeste_WindController* stack0_2__;
    il2c_boxedtype(System_Single)* stack1_2__;
    il2c_boxedtype(System_Single)* stack1_3__;
} Celeste_WindController__LeftOnOffSequence_d__23_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_WindController__LeftOnOffSequence_d__23_MoveNext(Celeste_WindController__LeftOnOffSequence_d__23* this__)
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

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WindController__LeftOnOffSequence_d__23_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0022;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0059;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0090;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0029:
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = &frame__.stack0_2__->targetSpeed;
    stack1_1__ = -800.0f;
    stack0_3__->X = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    Celeste_WindController_SetAmbienceStrength__System_Boolean(frame__.stack0_2__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 3.0f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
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
    stack0_3__ = &frame__.stack0_2__->targetSpeed;
    stack1_1__ = 0.0f;
    stack0_3__->X = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    Celeste_WindController_SetAmbienceStrength__System_Boolean(frame__.stack0_2__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 3.0f;
    frame__.stack1_3__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0090:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_0029;
}

///////////////////////////////////////
// [3] Celeste.WindController.<LeftOnOffSequence>d__23.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WindController__LeftOnOffSequence_d__23_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WindController__LeftOnOffSequence_d__23* stack0_0__;
    System_Object* stack0_1__;
} Celeste_WindController__LeftOnOffSequence_d__23_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_WindController__LeftOnOffSequence_d__23_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_WindController__LeftOnOffSequence_d__23* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WindController__LeftOnOffSequence_d__23_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.WindController.<LeftOnOffSequence>d__23.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WindController__LeftOnOffSequence_d__23_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_WindController__LeftOnOffSequence_d__23_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WindController__LeftOnOffSequence_d__23_System_Collections_IEnumerator_Reset(Celeste_WindController__LeftOnOffSequence_d__23* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WindController__LeftOnOffSequence_d__23_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.WindController.<LeftOnOffSequence>d__23.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WindController__LeftOnOffSequence_d__23_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WindController__LeftOnOffSequence_d__23* stack0_0__;
    System_Object* stack0_1__;
} Celeste_WindController__LeftOnOffSequence_d__23_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_WindController__LeftOnOffSequence_d__23_System_Collections_IEnumerator_get_Current(Celeste_WindController__LeftOnOffSequence_d__23* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WindController__LeftOnOffSequence_d__23_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_WindController__LeftOnOffSequence_d__23_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_WindController__LeftOnOffSequence_d__23, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_WindController__LeftOnOffSequence_d__23_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_WindController__LeftOnOffSequence_d__23_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_WindController__LeftOnOffSequence_d__23, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_WindController__LeftOnOffSequence_d__23_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_WindController__LeftOnOffSequence_d__23_MoveNext,
    .Reset = (void (*)(void*))Celeste_WindController__LeftOnOffSequence_d__23_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_WindController__LeftOnOffSequence_d__23_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_WindController__LeftOnOffSequence_d__23, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_WindController__LeftOnOffSequence_d__23_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_WindController__LeftOnOffSequence_d__23, "Celeste.WindController+<LeftOnOffSequence>d__23", IL2C_TYPE_REFERENCE, sizeof(Celeste_WindController__LeftOnOffSequence_d__23), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WindController__LeftOnOffSequence_d__23, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WindController__LeftOnOffSequence_d__23, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_WindController__LeftOnOffSequence_d__23, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_WindController__LeftOnOffSequence_d__23, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_WindController__LeftOnOffSequence_d__23, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.WindController

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.WindController.<RightOnOffFastSequence>d__24

extern /* public sealed */ void Celeste_WindController__RightOnOffFastSequence_d__24__ctor__System_Int32(Celeste_WindController__RightOnOffFastSequence_d__24* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_WindController__RightOnOffFastSequence_d__24_System_IDisposable_Dispose(Celeste_WindController__RightOnOffFastSequence_d__24* this__);
extern /* private sealed */ System_Object* Celeste_WindController__RightOnOffFastSequence_d__24_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_WindController__RightOnOffFastSequence_d__24* this__);
extern /* private sealed */ void Celeste_WindController__RightOnOffFastSequence_d__24_System_Collections_IEnumerator_Reset(Celeste_WindController__RightOnOffFastSequence_d__24* this__);
extern /* private sealed */ System_Object* Celeste_WindController__RightOnOffFastSequence_d__24_System_Collections_IEnumerator_get_Current(Celeste_WindController__RightOnOffFastSequence_d__24* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.WindController.<RightOnOffFastSequence>d__24

///////////////////////////////////////
// [3] Celeste.WindController.<RightOnOffFastSequence>d__24..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WindController__RightOnOffFastSequence_d__24__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WindController__RightOnOffFastSequence_d__24* stack0_0__;
} Celeste_WindController__RightOnOffFastSequence_d__24__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WindController__RightOnOffFastSequence_d__24__ctor__System_Int32(Celeste_WindController__RightOnOffFastSequence_d__24* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WindController__RightOnOffFastSequence_d__24__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.WindController.<RightOnOffFastSequence>d__24.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_WindController__RightOnOffFastSequence_d__24_System_IDisposable_Dispose(Celeste_WindController__RightOnOffFastSequence_d__24* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.WindController.<RightOnOffFastSequence>d__24.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WindController__RightOnOffFastSequence_d__24_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WindController* local1__;
    Celeste_WindController__RightOnOffFastSequence_d__24* stack0_0__;
    Celeste_WindController* stack0_2__;
    il2c_boxedtype(System_Single)* stack1_2__;
    il2c_boxedtype(System_Single)* stack1_3__;
} Celeste_WindController__RightOnOffFastSequence_d__24_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_WindController__RightOnOffFastSequence_d__24_MoveNext(Celeste_WindController__RightOnOffFastSequence_d__24* this__)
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

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WindController__RightOnOffFastSequence_d__24_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0022;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0059;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0090;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0029:
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = &frame__.stack0_2__->targetSpeed;
    stack1_1__ = 800.0f;
    stack0_3__->X = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    Celeste_WindController_SetAmbienceStrength__System_Boolean(frame__.stack0_2__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 2.0f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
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
    stack0_3__ = &frame__.stack0_2__->targetSpeed;
    stack1_1__ = 0.0f;
    stack0_3__->X = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    Celeste_WindController_SetAmbienceStrength__System_Boolean(frame__.stack0_2__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 2.0f;
    frame__.stack1_3__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0090:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_0029;
}

///////////////////////////////////////
// [3] Celeste.WindController.<RightOnOffFastSequence>d__24.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WindController__RightOnOffFastSequence_d__24_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WindController__RightOnOffFastSequence_d__24* stack0_0__;
    System_Object* stack0_1__;
} Celeste_WindController__RightOnOffFastSequence_d__24_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_WindController__RightOnOffFastSequence_d__24_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_WindController__RightOnOffFastSequence_d__24* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WindController__RightOnOffFastSequence_d__24_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.WindController.<RightOnOffFastSequence>d__24.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WindController__RightOnOffFastSequence_d__24_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_WindController__RightOnOffFastSequence_d__24_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WindController__RightOnOffFastSequence_d__24_System_Collections_IEnumerator_Reset(Celeste_WindController__RightOnOffFastSequence_d__24* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WindController__RightOnOffFastSequence_d__24_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.WindController.<RightOnOffFastSequence>d__24.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WindController__RightOnOffFastSequence_d__24_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WindController__RightOnOffFastSequence_d__24* stack0_0__;
    System_Object* stack0_1__;
} Celeste_WindController__RightOnOffFastSequence_d__24_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_WindController__RightOnOffFastSequence_d__24_System_Collections_IEnumerator_get_Current(Celeste_WindController__RightOnOffFastSequence_d__24* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WindController__RightOnOffFastSequence_d__24_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_WindController__RightOnOffFastSequence_d__24_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_WindController__RightOnOffFastSequence_d__24, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_WindController__RightOnOffFastSequence_d__24_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_WindController__RightOnOffFastSequence_d__24_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_WindController__RightOnOffFastSequence_d__24, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_WindController__RightOnOffFastSequence_d__24_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_WindController__RightOnOffFastSequence_d__24_MoveNext,
    .Reset = (void (*)(void*))Celeste_WindController__RightOnOffFastSequence_d__24_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_WindController__RightOnOffFastSequence_d__24_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_WindController__RightOnOffFastSequence_d__24, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_WindController__RightOnOffFastSequence_d__24_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_WindController__RightOnOffFastSequence_d__24, "Celeste.WindController+<RightOnOffFastSequence>d__24", IL2C_TYPE_REFERENCE, sizeof(Celeste_WindController__RightOnOffFastSequence_d__24), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WindController__RightOnOffFastSequence_d__24, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WindController__RightOnOffFastSequence_d__24, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_WindController__RightOnOffFastSequence_d__24, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_WindController__RightOnOffFastSequence_d__24, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_WindController__RightOnOffFastSequence_d__24, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.WindController

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.WindController.<RightOnOffSequence>d__22

extern /* public sealed */ void Celeste_WindController__RightOnOffSequence_d__22__ctor__System_Int32(Celeste_WindController__RightOnOffSequence_d__22* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_WindController__RightOnOffSequence_d__22_System_IDisposable_Dispose(Celeste_WindController__RightOnOffSequence_d__22* this__);
extern /* private sealed */ System_Object* Celeste_WindController__RightOnOffSequence_d__22_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_WindController__RightOnOffSequence_d__22* this__);
extern /* private sealed */ void Celeste_WindController__RightOnOffSequence_d__22_System_Collections_IEnumerator_Reset(Celeste_WindController__RightOnOffSequence_d__22* this__);
extern /* private sealed */ System_Object* Celeste_WindController__RightOnOffSequence_d__22_System_Collections_IEnumerator_get_Current(Celeste_WindController__RightOnOffSequence_d__22* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.WindController.<RightOnOffSequence>d__22

///////////////////////////////////////
// [3] Celeste.WindController.<RightOnOffSequence>d__22..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WindController__RightOnOffSequence_d__22__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WindController__RightOnOffSequence_d__22* stack0_0__;
} Celeste_WindController__RightOnOffSequence_d__22__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WindController__RightOnOffSequence_d__22__ctor__System_Int32(Celeste_WindController__RightOnOffSequence_d__22* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WindController__RightOnOffSequence_d__22__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.WindController.<RightOnOffSequence>d__22.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_WindController__RightOnOffSequence_d__22_System_IDisposable_Dispose(Celeste_WindController__RightOnOffSequence_d__22* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.WindController.<RightOnOffSequence>d__22.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WindController__RightOnOffSequence_d__22_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WindController* local1__;
    Celeste_WindController__RightOnOffSequence_d__22* stack0_0__;
    Celeste_WindController* stack0_2__;
    il2c_boxedtype(System_Single)* stack1_2__;
    il2c_boxedtype(System_Single)* stack1_3__;
} Celeste_WindController__RightOnOffSequence_d__22_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_WindController__RightOnOffSequence_d__22_MoveNext(Celeste_WindController__RightOnOffSequence_d__22* this__)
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

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WindController__RightOnOffSequence_d__22_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0022;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0059;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0090;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0029:
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = &frame__.stack0_2__->targetSpeed;
    stack1_1__ = 800.0f;
    stack0_3__->X = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    Celeste_WindController_SetAmbienceStrength__System_Boolean(frame__.stack0_2__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 3.0f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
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
    stack0_3__ = &frame__.stack0_2__->targetSpeed;
    stack1_1__ = 0.0f;
    stack0_3__->X = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    Celeste_WindController_SetAmbienceStrength__System_Boolean(frame__.stack0_2__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 3.0f;
    frame__.stack1_3__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0090:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_0029;
}

///////////////////////////////////////
// [3] Celeste.WindController.<RightOnOffSequence>d__22.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WindController__RightOnOffSequence_d__22_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WindController__RightOnOffSequence_d__22* stack0_0__;
    System_Object* stack0_1__;
} Celeste_WindController__RightOnOffSequence_d__22_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_WindController__RightOnOffSequence_d__22_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_WindController__RightOnOffSequence_d__22* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WindController__RightOnOffSequence_d__22_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.WindController.<RightOnOffSequence>d__22.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WindController__RightOnOffSequence_d__22_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_WindController__RightOnOffSequence_d__22_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WindController__RightOnOffSequence_d__22_System_Collections_IEnumerator_Reset(Celeste_WindController__RightOnOffSequence_d__22* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WindController__RightOnOffSequence_d__22_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.WindController.<RightOnOffSequence>d__22.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WindController__RightOnOffSequence_d__22_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WindController__RightOnOffSequence_d__22* stack0_0__;
    System_Object* stack0_1__;
} Celeste_WindController__RightOnOffSequence_d__22_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_WindController__RightOnOffSequence_d__22_System_Collections_IEnumerator_get_Current(Celeste_WindController__RightOnOffSequence_d__22* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WindController__RightOnOffSequence_d__22_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_WindController__RightOnOffSequence_d__22_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_WindController__RightOnOffSequence_d__22, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_WindController__RightOnOffSequence_d__22_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_WindController__RightOnOffSequence_d__22_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_WindController__RightOnOffSequence_d__22, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_WindController__RightOnOffSequence_d__22_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_WindController__RightOnOffSequence_d__22_MoveNext,
    .Reset = (void (*)(void*))Celeste_WindController__RightOnOffSequence_d__22_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_WindController__RightOnOffSequence_d__22_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_WindController__RightOnOffSequence_d__22, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_WindController__RightOnOffSequence_d__22_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_WindController__RightOnOffSequence_d__22, "Celeste.WindController+<RightOnOffSequence>d__22", IL2C_TYPE_REFERENCE, sizeof(Celeste_WindController__RightOnOffSequence_d__22), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WindController__RightOnOffSequence_d__22, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WindController__RightOnOffSequence_d__22, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_WindController__RightOnOffSequence_d__22, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_WindController__RightOnOffSequence_d__22, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_WindController__RightOnOffSequence_d__22, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
