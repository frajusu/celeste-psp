// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Level

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Level.CameraLockModes

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Enum)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Level_CameraLockModes, "Celeste.Level+CameraLockModes", IL2C_TYPE_INTEGER, sizeof(Celeste_Level_CameraLockModes), System_Enum, 0, 0)
    (uintptr_t)5,
    (uintptr_t)(intptr_t)(0), (uintptr_t)"None",
    (uintptr_t)(intptr_t)(1), (uintptr_t)"BoostSequence",
    (uintptr_t)(intptr_t)(2), (uintptr_t)"FinalBoss",
    (uintptr_t)(intptr_t)(3), (uintptr_t)"FinalBossNoY",
    (uintptr_t)(intptr_t)(4), (uintptr_t)"Lava",
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Level

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Level

extern FMOD_Studio_EventInstance** Celeste_Level_PauseSnapshot_HANDLER__(void);
/* private static */ #define Celeste_Level_PauseSnapshot_REF__ (Celeste_Level_PauseSnapshot_HANDLER__())

extern FMOD_Studio_EventInstance** Celeste_Level_AssistSpeedSnapshot_HANDLER__(void);
/* private static */ #define Celeste_Level_AssistSpeedSnapshot_REF__ (Celeste_Level_AssistSpeedSnapshot_HANDLER__())

extern int32_t* Celeste_Level_AssistSpeedSnapshotValue_HANDLER__(void);
/* private static */ #define Celeste_Level_AssistSpeedSnapshotValue_REF__ (Celeste_Level_AssistSpeedSnapshotValue_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Level

extern /* private */ void Celeste_Level_set_ShakeVector__Microsoft_Xna_Framework_Vector2(Celeste_Level* this__, Microsoft_Xna_Framework_Vector2 value);
extern /* private */ bool Celeste_Level_get_ShouldCreateCassetteManager(Celeste_Level* this__);
extern /* private */ void Celeste_Level_set_PreviousBounds__System_Nullable_Rectangle_(Celeste_Level* this__, System_Nullable_Rectangle_ value);
extern /* private */ bool Celeste_Level_GotCollectables__Celeste_EntityData(Celeste_Level* this__, Celeste_EntityData* e);
extern /* private */ System_Collections_IEnumerator* Celeste_Level_TransitionRoutine__Celeste_LevelData_Microsoft_Xna_Framework_Vector2(Celeste_Level* this__, Celeste_LevelData* next, Microsoft_Xna_Framework_Vector2 direction);
extern /* private */ System_Collections_IEnumerator* Celeste_Level_SavingRoutine(Celeste_Level* this__);
extern /* private */ void Celeste_Level_StartPauseEffects(Celeste_Level* this__);
extern /* private */ void Celeste_Level_EndPauseEffects(Celeste_Level* this__);
extern /* private */ void Celeste_Level_GiveUp__System_Int32_System_Boolean_System_Boolean_System_Boolean(Celeste_Level* this__, int32_t returnIndex, bool restartArea, bool minimal, bool showHint);
extern /* private */ void Celeste_Level_Options__System_Int32_System_Boolean(Celeste_Level* this__, int32_t returnIndex, bool minimal);
extern /* private */ System_Collections_IEnumerator* Celeste_Level_SaveFromOptions(Celeste_Level* this__);
extern /* private */ void Celeste_Level_AssistMode__System_Int32_System_Boolean(Celeste_Level* this__, int32_t returnIndex, bool minimal);
extern /* private */ void Celeste_Level_VariantMode__System_Int32_System_Boolean(Celeste_Level* this__, int32_t returnIndex, bool minimal);
extern /* private */ System_Collections_IEnumerator* Celeste_Level_SkipCutsceneRoutine(Celeste_Level* this__);
extern /* private */ void Celeste_Level_NextLevel__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Celeste_Level* this__, Microsoft_Xna_Framework_Vector2 at, Microsoft_Xna_Framework_Vector2 dir);
static void Celeste_Level__cctor(void);
extern /* private */ void Celeste_Level__CompleteArea_b__185_0(Celeste_Level* this__);
extern /* private */ void Celeste_Level__CompleteArea_b__185_1(Celeste_Level* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_Level_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_Level_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_EventInstance* DialogSnapshot;
    FMOD_Studio_EventInstance* PauseSnapshot;
    FMOD_Studio_EventInstance* AssistSpeedSnapshot;
} Celeste_Level_STATIC_FIELDS__ = { NULL, 3, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Celeste_Level_DefaultTransitionDuration = 0.0f;
static float Celeste_Level_CameraOffsetXInterval = 0.0f;
static float Celeste_Level_CameraOffsetYInterval = 0.0f;
static int32_t Celeste_Level_AssistSpeedSnapshotValue = 0;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_Level__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_Level_TYPE_INITIALIZER_INFORMATION__, &Celeste_Level_STATIC_FIELDS__, Celeste_Level__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

float* Celeste_Level_DefaultTransitionDuration_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Level_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Level__TryIntialize__();
    }
    return &Celeste_Level_DefaultTransitionDuration;
}

float* Celeste_Level_CameraOffsetXInterval_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Level_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Level__TryIntialize__();
    }
    return &Celeste_Level_CameraOffsetXInterval;
}

float* Celeste_Level_CameraOffsetYInterval_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Level_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Level__TryIntialize__();
    }
    return &Celeste_Level_CameraOffsetYInterval;
}

FMOD_Studio_EventInstance** Celeste_Level_DialogSnapshot_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Level_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Level__TryIntialize__();
    }
    return &Celeste_Level_STATIC_FIELDS__.DialogSnapshot;
}

FMOD_Studio_EventInstance** Celeste_Level_PauseSnapshot_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Level_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Level__TryIntialize__();
    }
    return &Celeste_Level_STATIC_FIELDS__.PauseSnapshot;
}

FMOD_Studio_EventInstance** Celeste_Level_AssistSpeedSnapshot_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Level_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Level__TryIntialize__();
    }
    return &Celeste_Level_STATIC_FIELDS__.AssistSpeedSnapshot;
}

int32_t* Celeste_Level_AssistSpeedSnapshotValue_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Level_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Level__TryIntialize__();
    }
    return &Celeste_Level_AssistSpeedSnapshotValue;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Level

///////////////////////////////////////
// [3] Celeste.Level.get_LevelOffset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level_get_LevelOffset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* stack0_0__;
    Celeste_Level* stack1_0__;
} Celeste_Level_get_LevelOffset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Celeste_Level_get_LevelOffset(Celeste_Level* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Rectangle stack0_1__;
    Microsoft_Xna_Framework_Rectangle* stack0_2__;
    int32_t stack0_3__;
    float stack0_4__;
    Microsoft_Xna_Framework_Vector2 stack0_5__;
    Microsoft_Xna_Framework_Rectangle stack1_1__;
    Microsoft_Xna_Framework_Rectangle* stack1_2__;
    int32_t stack1_3__;
    float stack1_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level_get_LevelOffset_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_Level_get_Bounds(frame__.stack0_0__);
    bounds = stack0_1__;
    stack0_2__ = &bounds;
    stack0_3__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack0_2__);
    stack0_4__ = (float)stack0_3__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Celeste_Level_get_Bounds(frame__.stack1_0__);
    bounds = stack1_1__;
    stack1_2__ = &bounds;
    stack1_3__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack1_2__);
    stack1_4__ = (float)stack1_3__;
    memset(&stack0_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_5__, stack0_4__, stack1_4__);
    il2c_return_unlink_with_value(&frame__, stack0_5__);
}

///////////////////////////////////////
// [3] Celeste.Level.get_LevelSolidOffset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level_get_LevelSolidOffset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* stack0_0__;
    Celeste_Level* stack1_1__;
    Celeste_Level* stack2_1__;
} Celeste_Level_get_LevelSolidOffset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Point Celeste_Level_get_LevelSolidOffset(Celeste_Level* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Rectangle stack0_1__;
    Microsoft_Xna_Framework_Rectangle* stack0_2__;
    int32_t stack0_3__;
    Microsoft_Xna_Framework_Point stack0_4__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Rectangle stack1_2__;
    Microsoft_Xna_Framework_Rectangle* stack1_3__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Rectangle stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level_get_LevelSolidOffset_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_Level_get_Bounds(frame__.stack0_0__);
    bounds = stack0_1__;
    stack0_2__ = &bounds;
    stack0_3__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack0_2__);
    stack1_0__ = 8;
    stack0_3__ = stack0_3__ / stack1_0__;
    frame__.stack1_1__ = this__;
    stack1_2__ = Celeste_Level_get_TileBounds(frame__.stack1_1__);
    stack1_0__ = stack1_2__.X;
    stack0_3__ = stack0_3__ - stack1_0__;
    frame__.stack1_1__ = this__;
    stack1_2__ = Celeste_Level_get_Bounds(frame__.stack1_1__);
    bounds = stack1_2__;
    stack1_3__ = &bounds;
    stack1_0__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack1_3__);
    stack2_0__ = 8;
    stack1_0__ = stack1_0__ / stack2_0__;
    frame__.stack2_1__ = this__;
    stack2_2__ = Celeste_Level_get_TileBounds(frame__.stack2_1__);
    stack2_0__ = stack2_2__.Y;
    stack1_0__ = stack1_0__ - stack2_0__;
    memset(&stack0_4__, 0x00, sizeof(Microsoft_Xna_Framework_Point));
    Microsoft_Xna_Framework_Point__ctor__System_Int32_System_Int32(&stack0_4__, stack0_3__, stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

///////////////////////////////////////
// [3] Celeste.Level.get_TileBounds()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level_get_TileBounds_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* stack0_0__;
    Celeste_Session* stack0_1__;
    Celeste_MapData* stack0_2__;
} Celeste_Level_get_TileBounds_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Rectangle Celeste_Level_get_TileBounds(Celeste_Level* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Rectangle stack0_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level_get_TileBounds_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Session;
    frame__.stack0_2__ = Celeste_Session_get_MapData(frame__.stack0_1__);
    stack0_3__ = Celeste_MapData_get_TileBounds(frame__.stack0_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.Level.get_Transitioning()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level_get_Transitioning_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* stack0_0__;
    Monocle_Coroutine* stack0_1__;
} Celeste_Level_get_Transitioning_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Level_get_Transitioning(Celeste_Level* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level_get_Transitioning_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->transition;
    stack1_0__ = NULL;
    stack0_2__ = (uintptr_t)frame__.stack0_1__ > (uintptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.Level.get_ShakeVector()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level_get_ShakeVector_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* stack0_0__;
} Celeste_Level_get_ShakeVector_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Celeste_Level_get_ShakeVector(Celeste_Level* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level_get_ShakeVector_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_ShakeVector_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Level.set_ShakeVector(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level_set_ShakeVector__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* stack0_0__;
} Celeste_Level_set_ShakeVector__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level_set_ShakeVector__Microsoft_Xna_Framework_Vector2(Celeste_Level* this__, Microsoft_Xna_Framework_Vector2 value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level_set_ShakeVector__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_ShakeVector_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.get_VisualWind()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level_get_VisualWind_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* stack0_0__;
    Celeste_Level* stack1_0__;
} Celeste_Level_get_VisualWind_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_Level_get_VisualWind(Celeste_Level* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float stack0_2__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level_get_VisualWind_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->Wind;
    stack0_2__ = stack0_1__->X;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->WindSine;
    stack0_2__ = stack0_2__ + stack1_1__;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.Level.get_FrozenOrPaused()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level_get_FrozenOrPaused_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* stack0_0__;
} Celeste_Level_get_FrozenOrPaused_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Level_get_FrozenOrPaused(Celeste_Level* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level_get_FrozenOrPaused_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Frozen;
    if (stack0_1__ != false) goto IL_000f;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Paused;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
IL_000f:
    stack0_2__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.Level.get_CanPause()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level_get_CanPause_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_Level* stack0_0__;
    Monocle_Tracker* stack0_1__;
    Celeste_Player* stack0_2__;
    Celeste_ScreenWipe* stack0_4__;
    Celeste_Booster* stack0_5__;
} Celeste_Level_get_CanPause_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Level_get_CanPause(Celeste_Level* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    int32_t stack0_6__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level_get_CanPause_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Scene_get_Tracker((Monocle_Scene*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_1__);
    frame__.entity = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.entity;
    if (frame__.stack0_2__ == NULL) goto IL_0077;
    frame__.stack0_2__ = frame__.entity;
    stack0_3__ = Celeste_Player_get_Dead(frame__.stack0_2__);
    if (stack0_3__ != false) goto IL_0077;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->wasPaused;
    if (stack0_3__ != false) goto IL_0077;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->Paused;
    if (stack0_3__ != false) goto IL_0077;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->PauseLock;
    if (stack0_3__ != false) goto IL_0077;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->SkippingCutscene;
    if (stack0_3__ != false) goto IL_0077;
    frame__.stack0_0__ = this__;
    stack0_3__ = Celeste_Level_get_Transitioning(frame__.stack0_0__);
    if (stack0_3__ != false) goto IL_0077;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->Wipe;
    if (frame__.stack0_4__ != NULL) goto IL_0077;
    stack0_3__ = Celeste_UserIO_get_Saving();
    if (stack0_3__ != false) goto IL_0077;
    frame__.stack0_2__ = frame__.entity;
    frame__.stack0_5__ = frame__.stack0_2__->LastBooster;
    if (frame__.stack0_5__ == NULL) goto IL_0075;
    frame__.stack0_2__ = frame__.entity;
    frame__.stack0_5__ = frame__.stack0_2__->LastBooster;
    stack0_3__ = frame__.stack0_5__->Ch9HubTransition;
    if (stack0_3__ == false) goto IL_0075;
    frame__.stack0_2__ = frame__.entity;
    frame__.stack0_5__ = frame__.stack0_2__->LastBooster;
    stack0_3__ = Celeste_Booster_get_BoostingPlayer(frame__.stack0_5__);
    stack1_0__ = 0;
    stack0_6__ = (int32_t)stack0_3__ == (int32_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_6__);
IL_0075:
    stack0_6__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_6__);
IL_0077:
    stack0_6__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_6__);
}

///////////////////////////////////////
// [3] Celeste.Level.get_Overlay()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level_get_Overlay_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* stack0_0__;
    Celeste_Overlay* stack0_1__;
} Celeste_Level_get_Overlay_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Overlay* Celeste_Level_get_Overlay(Celeste_Level* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level_get_Overlay_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_Overlay_k__BackingField;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Level.set_Overlay(Celeste.Overlay)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level_set_Overlay__Celeste_Overlay_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* stack0_0__;
    Celeste_Overlay* stack1_0__;
} Celeste_Level_set_Overlay__Celeste_Overlay_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level_set_Overlay__Celeste_Overlay(Celeste_Level* this__, Celeste_Overlay* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level_set_Overlay__Celeste_Overlay_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = value;
    frame__.stack0_0__->_Overlay_k__BackingField = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.get_ShowHud()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level_get_ShowHud_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Level_get_ShowHud_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Level_get_ShowHud(Celeste_Level* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level_get_ShowHud_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string3039__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Level.get_ShouldCreateCassetteManager()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level_get_ShouldCreateCassetteManager_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* stack0_0__;
    Celeste_Session* stack0_1__;
} Celeste_Level_get_ShouldCreateCassetteManager_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Level_get_ShouldCreateCassetteManager(Celeste_Level* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_AreaKey* stack0_2__;
    Celeste_AreaMode stack0_3__;
    bool stack0_4__;
    int32_t stack0_5__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level_get_ShouldCreateCassetteManager_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Session;
    stack0_2__ = &frame__.stack0_1__->Area;
    stack0_3__ = stack0_2__->Mode;
    if (stack0_3__ != 0) goto IL_0021;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Session;
    stack0_4__ = frame__.stack0_1__->Cassette;
    stack1_0__ = 0;
    stack0_5__ = (int32_t)stack0_4__ == (int32_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_5__);
IL_0021:
    stack0_5__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_5__);
}

///////////////////////////////////////
// [3] Celeste.Level.get_DefaultSpawnPoint()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level_get_DefaultSpawnPoint_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* stack0_0__;
} Celeste_Level_get_DefaultSpawnPoint_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Celeste_Level_get_DefaultSpawnPoint(Celeste_Level* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);
    float num = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Rectangle stack0_1__;
    Microsoft_Xna_Framework_Rectangle* stack0_2__;
    int32_t stack0_3__;
    float stack0_4__;
    Microsoft_Xna_Framework_Vector2 stack0_5__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Rectangle* stack2_0__;
    int32_t stack2_1__;
    float stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level_get_DefaultSpawnPoint_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_Level_get_Bounds(frame__.stack0_0__);
    bounds = stack0_1__;
    stack0_2__ = &bounds;
    stack0_3__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack0_2__);
    stack0_4__ = (float)stack0_3__;
    num = stack0_4__;
    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_Level_get_Bounds(frame__.stack0_0__);
    bounds = stack0_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = num;
    stack2_0__ = &bounds;
    stack2_1__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack2_0__);
    stack2_2__ = (float)stack2_1__;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_0__, stack2_2__);
    stack0_5__ = Celeste_Level_GetSpawnPoint__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_5__);
}

///////////////////////////////////////
// [3] Celeste.Level.get_Bounds()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level_get_Bounds_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* stack0_0__;
    Celeste_Session* stack0_1__;
    Celeste_LevelData* stack0_2__;
} Celeste_Level_get_Bounds_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Rectangle Celeste_Level_get_Bounds(Celeste_Level* this__)
{
    Celeste_LevelData* cel_ld;
    Microsoft_Xna_Framework_Rectangle cel_r;
    /* Port (PSP) perf: native Bounds getter (cached Session.LevelData, no execution frame). */
    cel_ld = (this__ != NULL && this__->Session != NULL) ? Celeste_Session_get_LevelData(this__->Session) : NULL;
    if (cel_ld != NULL) return cel_ld->Bounds;
    memset(&cel_r, 0, sizeof(cel_r));
    return cel_r;
}

///////////////////////////////////////
// [3] Celeste.Level.get_PreviousBounds()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level_get_PreviousBounds_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* stack0_0__;
} Celeste_Level_get_PreviousBounds_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Nullable_Rectangle_ Celeste_Level_get_PreviousBounds(Celeste_Level* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Nullable_Rectangle_ stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level_get_PreviousBounds_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_PreviousBounds_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Level.set_PreviousBounds(System.Nullable(Rectangle))

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level_set_PreviousBounds__System_Nullable_Rectangle__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* stack0_0__;
} Celeste_Level_set_PreviousBounds__System_Nullable_Rectangle__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level_set_PreviousBounds__System_Nullable_Rectangle_(Celeste_Level* this__, System_Nullable_Rectangle_ value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Nullable_Rectangle_ stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level_set_PreviousBounds__System_Nullable_Rectangle__EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_PreviousBounds_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.get_CoreMode()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level_get_CoreMode_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* stack0_0__;
} Celeste_Level_get_CoreMode_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Session_CoreModes Celeste_Level_get_CoreMode(Celeste_Level* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Session_CoreModes stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level_get_CoreMode_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->coreMode;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Level.set_CoreMode(Celeste.Session.CoreModes)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Level_set_CoreMode__Celeste_Session_CoreModes_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level_set_CoreMode__Celeste_Session_CoreModes_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CoreModeListener* component;
    Celeste_Level* stack0_0__;
    Celeste_Session* stack0_3__;
    FMOD_Studio_EventInstance* stack0_4__;
    System_String* stack0_5__;
    Celeste_AudioState* stack0_7__;
    Celeste_AudioTrackState* stack0_8__;
    Monocle_Tracker* stack0_9__;
    System_Collections_Generic_List_Component_* stack0_10__;
    Monocle_Component* stack0_12__;
    Celeste_CoreModeListener* stack0_13__;
    System_Action_Session_CoreModes_* stack0_14__;
    System_String* stack1_1__;
    Celeste_Level* stack2_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Component__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_11___type__;
    const System_Collections_Generic_List_Component__Enumerator* stack0_11___value_ptr__;
} Celeste_Level_set_CoreMode__Celeste_Session_CoreModes_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level_set_CoreMode__Celeste_Session_CoreModes(Celeste_Level* this__, Celeste_Session_CoreModes value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Component__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Session_CoreModes stack0_1__;
    System_Collections_Generic_List_Component__Enumerator* stack0_2__;
    bool stack0_6__;
    System_Collections_Generic_List_Component__Enumerator stack0_11__;
    memset(&stack0_11__, 0, sizeof stack0_11__);
    Celeste_Session_CoreModes stack1_0__;
    int32_t stack1_2__;
    Celeste_Session_CoreModes stack2_1__;
    int32_t stack2_2__;
    float stack2_3__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level_set_CoreMode__Celeste_Session_CoreModes_EXECUTION_FRAME__ frame__ =
        { NULL, 14, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Component__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Component__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_11___value_ptr__ = &stack0_11__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->coreMode;
    stack1_0__ = value;
    if (stack0_1__ != stack1_0__) goto IL_000a;
    il2c_return_unlink(&frame__);
IL_000a:
    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->coreMode = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Session;
    frame__.stack1_1__ = Scan_string2964__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->coreMode;
    stack3_0__ = 2;
    stack2_2__ = (int32_t)stack2_1__ == (int32_t)stack3_0__;
    Celeste_Session_SetFlag__System_String_System_Boolean(frame__.stack0_3__, frame__.stack1_1__, (bool)stack2_2__);
    frame__.stack0_4__ = Celeste_Audio_get_CurrentAmbienceEventInstance();
    frame__.stack1_1__ = Scan_string3040__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->coreMode;
    stack3_0__ = 1;
    stack2_2__ = (int32_t)stack2_1__ == (int32_t)stack3_0__;
    stack3_0__ = 0;
    stack2_2__ = (int32_t)stack2_2__ == (int32_t)stack3_0__;
    stack2_3__ = (float)stack2_2__;
    Celeste_Audio_SetParameter__FMOD_Studio_EventInstance_System_String_System_Single(frame__.stack0_4__, frame__.stack1_1__, stack2_3__);
    frame__.stack0_5__ = *Celeste_Audio_CurrentMusic_REF__;
    frame__.stack1_1__ = Scan_string1008__;
    stack0_6__ = System_String_op_Equality__System_String_System_String(frame__.stack0_5__, frame__.stack1_1__);
    if (stack0_6__ == false) goto IL_00a8;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Session;
    frame__.stack0_7__ = frame__.stack0_3__->Audio;
    frame__.stack0_8__ = frame__.stack0_7__->Music;
    stack1_2__ = 1;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->coreMode;
    stack3_0__ = 1;
    stack2_2__ = (int32_t)stack2_1__ == (int32_t)stack3_0__;
    frame__.stack0_8__ = Celeste_AudioTrackState_Layer__System_Int32_System_Boolean(frame__.stack0_8__, stack1_2__, (bool)stack2_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Session;
    frame__.stack0_7__ = frame__.stack0_3__->Audio;
    frame__.stack0_8__ = frame__.stack0_7__->Music;
    stack1_2__ = 2;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->coreMode;
    stack3_0__ = 2;
    stack2_2__ = (int32_t)stack2_1__ == (int32_t)stack3_0__;
    frame__.stack0_8__ = Celeste_AudioTrackState_Layer__System_Int32_System_Boolean(frame__.stack0_8__, stack1_2__, (bool)stack2_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Session;
    frame__.stack0_7__ = frame__.stack0_3__->Audio;
    stack1_2__ = 0;
    Celeste_AudioState_Apply__System_Boolean(frame__.stack0_7__, (bool)stack1_2__);
IL_00a8:
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = Monocle_Scene_get_Tracker((Monocle_Scene*)frame__.stack0_0__);
    frame__.stack0_10__ = Monocle_Tracker_GetComponents_CoreModeListener_(frame__.stack0_9__);
    stack0_11__ = System_Collections_Generic_List_Component__GetEnumerator(frame__.stack0_10__);
    local0__ = stack0_11__;
    il2c_try(nest0, Celeste_Level_set_CoreMode__Celeste_Session_CoreModes_ExceptionFilter0__)
    {
        goto IL_00dc;
    IL_00bb:
        stack0_2__ = &local0__;
        frame__.stack0_12__ = System_Collections_Generic_List_Component__Enumerator_get_Current(stack0_2__);
        frame__.stack0_13__ = il2c_castclass(frame__.stack0_12__, Celeste_CoreModeListener);
        frame__.component = frame__.stack0_13__;
        frame__.stack0_13__ = frame__.component;
        frame__.stack0_14__ = frame__.stack0_13__->OnChange;
        if (frame__.stack0_14__ == NULL) goto IL_00dc;
        frame__.stack0_13__ = frame__.component;
        frame__.stack0_14__ = frame__.stack0_13__->OnChange;
        stack1_0__ = value;
        System_Action_Session_CoreModes__Invoke__Celeste_Session_CoreModes(frame__.stack0_14__, stack1_0__);
    IL_00dc:
        stack0_2__ = &local0__;
        stack0_6__ = System_Collections_Generic_List_Component__Enumerator_MoveNext(stack0_2__);
        if (stack0_6__ != false) goto IL_00bb;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_2__ = &local0__;
        System_Collections_Generic_List_Component__Enumerator_Dispose(stack0_2__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00f5);
    }
    il2c_end_try(nest0);
IL_00f5:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Level.Begin()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level_Begin_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_EventInstance* stack0_3__;
    Celeste_Level* stack0_4__;
} Celeste_Level_Begin_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level_Begin(Celeste_Level* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack0_0__;
    float stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level_Begin_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = Microsoft_Xna_Framework_Color_get_Black();
    *Celeste_ScreenWipe_WipeColor_REF__ = stack0_0__;
    Celeste_GameplayBuffers_Create();
    stack0_1__ = 1.0f;
    Celeste_Distort_set_WaterAlpha__System_Single(stack0_1__);
    stack0_1__ = 1.0f;
    *Celeste_Distort_WaterSineDirection_REF__ = stack0_1__;
    stack0_2__ = 0;
    Celeste_Audio_set_MusicUnderwater__System_Boolean((bool)stack0_2__);
    frame__.stack0_3__ = *Celeste_Level_DialogSnapshot_REF__;
    Celeste_Audio_EndSnapshot__FMOD_Studio_EventInstance(frame__.stack0_3__);
    frame__.stack0_4__ = this__;
    Monocle_Scene_Begin((Monocle_Scene*)frame__.stack0_4__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Level.End()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level_End_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* stack0_0__;
    Celeste_BackdropRenderer* stack0_1__;
    System_String* stack0_2__;
    FMOD_Studio_EventInstance* stack0_6__;
    Celeste_Level* stack1_0__;
} Celeste_Level_End_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level_End(Celeste_Level* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    untyped_ptr stack0_4__;
    bool stack0_5__;
    float stack0_7__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level_End_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Scene_End((Monocle_Scene*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Foreground;
    frame__.stack1_0__ = this__;
    Celeste_BackdropRenderer_Ended__Monocle_Scene(frame__.stack0_1__, (Monocle_Scene*)frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Background;
    frame__.stack1_0__ = this__;
    Celeste_BackdropRenderer_Ended__Monocle_Scene(frame__.stack0_1__, (Monocle_Scene*)frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    Celeste_Level_EndPauseEffects(frame__.stack0_0__);
    frame__.stack0_2__ = Scan_string1100__;
    stack1_1__ = 0;
    Celeste_Audio_BusStopAll__System_String_System_Boolean(frame__.stack0_2__, (bool)stack1_1__);
    stack0_3__ = 0;
    Celeste_Audio_set_MusicUnderwater__System_Boolean((bool)stack0_3__);
    stack0_4__ = NULL;
    stack1_1__ = 1;
    stack0_5__ = Celeste_Audio_SetAmbience__System_String_System_Boolean((System_String*)stack0_4__, (bool)stack1_1__);
    stack0_4__ = NULL;
    Celeste_Audio_SetAltMusic__System_String((System_String*)stack0_4__);
    frame__.stack0_6__ = *Celeste_Level_DialogSnapshot_REF__;
    Celeste_Audio_EndSnapshot__FMOD_Studio_EventInstance(frame__.stack0_6__);
    frame__.stack0_6__ = *Celeste_Level_AssistSpeedSnapshot_REF__;
    Celeste_Audio_ReleaseSnapshot__FMOD_Studio_EventInstance(frame__.stack0_6__);
    stack0_4__ = NULL;
    *Celeste_Level_AssistSpeedSnapshot_REF__ = (FMOD_Studio_EventInstance*)stack0_4__;
    stack0_3__ = -1;
    *Celeste_Level_AssistSpeedSnapshotValue_REF__ = stack0_3__;
    Celeste_GameplayBuffers_Unload();
    Celeste_ClutterBlockGenerator_Dispose();
    stack0_7__ = 1.0f;
    *Monocle_Engine_TimeRateB_REF__ = stack0_7__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.LoadLevel(Celeste.Player.IntroTypes,System.Boolean)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Level_LoadLevel__Celeste_Player_IntroTypes_System_Boolean_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_Level_LoadLevel__Celeste_Player_IntroTypes_System_Boolean_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_Level_LoadLevel__Celeste_Player_IntroTypes_System_Boolean_ExceptionFilter2__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_Level_LoadLevel__Celeste_Player_IntroTypes_System_Boolean_ExceptionFilter3__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_Level_LoadLevel__Celeste_Player_IntroTypes_System_Boolean_ExceptionFilter4__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_Level_LoadLevel__Celeste_Player_IntroTypes_System_Boolean_ExceptionFilter5__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level_LoadLevel__Celeste_Player_IntroTypes_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LevelData* levelData;
    il2c_arraytype(System_Single)* ml;
    System_Collections_Generic_List_EntityID_* list;
    Celeste_Player* entity;
    Celeste_LightningRenderer* entity2;
    Celeste_WindController* local11__;
    Celeste_Follower* follower;
    Celeste_EntityData* entity3;
    System_String* local18__;
    Celeste_Checkpoint* checkpoint;
    Celeste_CassetteBlock* cassetteBlock;
    il2c_arraytype(System_String)* array;
    System_String* text;
    Celeste_EntityData* trigger;
    System_String* text2;
    Celeste_DecalData* fgDecal;
    Celeste_DecalData* bgDecal;
    Celeste_Player* player;
    Monocle_Tileset* tileset;
    System_Runtime_CompilerServices_MgrtArray2_Int32_* array2;
    Celeste_Level* stack0_0__;
    Celeste_BackdropRenderer* stack0_1__;
    Celeste_DisplacementRenderer* stack0_2__;
    Celeste_FormationBackdrop* stack0_3__;
    System_Random* stack0_5__;
    Monocle_EntityList* stack0_6__;
    Celeste_LightningRenderer* stack0_7__;
    Celeste_Session* stack0_12__;
    Celeste_LevelData* stack0_13__;
    Celeste_MapData* stack0_14__;
    System_String* stack0_17__;
    Celeste_AudioState* stack0_19__;
    Celeste_AudioTrackState* stack0_20__;
    il2c_arraytype(System_Single)* stack0_21__;
    Celeste_ModeProperties* stack0_23__;
    System_Collections_Generic_HashSet_String_* stack0_24__;
    Celeste_WindController* stack0_26__;
    Celeste_SaveData* stack0_28__;
    System_Collections_Generic_List_EntityID_* stack0_29__;
    Monocle_Tracker* stack0_30__;
    Celeste_Player* stack0_31__;
    Celeste_Leader* stack0_32__;
    System_Collections_Generic_List_Follower_* stack0_33__;
    System_Collections_Generic_List_EntityData_* stack0_35__;
    Celeste_Follower* stack0_37__;
    Celeste_EntityData* stack0_38__;
    System_Collections_Generic_HashSet_EntityID_* stack0_40__;
    System_Collections_Generic_List_DecalData_* stack0_42__;
    Celeste_CassetteBlock* stack0_44__;
    Celeste_CassetteBlockManager* stack0_46__;
    Celeste_DecalData* stack0_50__;
    il2c_arraytype(System_String)* stack0_53__;
    System_Exception* stack0_54__;
    Celeste_Checkpoint* stack0_55__;
    Monocle_Atlas* stack0_58__;
    Monocle_MTexture* stack0_59__;
    Monocle_Tileset* stack0_60__;
    System_Runtime_CompilerServices_MgrtArray2_Int32_* stack0_61__;
    Monocle_Camera* stack0_63__;
    Celeste_SpotlightWipe* stack0_65__;
    Monocle_RendererList* stack0_66__;
    Celeste_LightingRenderer* stack0_67__;
    Celeste_BloomRenderer* stack0_68__;
    Celeste_Level* stack1_4__;
    Celeste_Session* stack1_5__;
    System_String* stack1_6__;
    System_Random* stack1_8__;
    Celeste_LightningRenderer* stack1_9__;
    Celeste_LevelData* stack1_10__;
    Celeste_AreaData* stack1_13__;
    il2c_arraytype(Celeste_ModeProperties)* stack1_14__;
    Celeste_ModeProperties* stack1_15__;
    Celeste_AudioState* stack1_16__;
    il2c_arraytype(System_Single)* stack1_17__;
    System_Collections_Generic_HashSet_String_* stack1_19__;
    Celeste_WindController* stack1_21__;
    Celeste_Water* stack1_22__;
    Celeste_SpaceController* stack1_23__;
    Celeste_UnlockEverythingThingy* stack1_24__;
    Celeste_Follower* stack1_25__;
    Celeste_EntityData* stack1_27__;
    Celeste_FloatySpaceBlock* stack1_28__;
    Celeste_TheoCrystalPedestal* stack1_29__;
    Celeste_TriggerSpikes* stack1_30__;
    Celeste_Memorial* stack1_31__;
    Celeste_BridgeFixed* stack1_32__;
    Celeste_TempleMirror* stack1_33__;
    Celeste_SeekerStatue* stack1_34__;
    Celeste_ExitBlock* stack1_35__;
    Celeste_IceBlock* stack1_36__;
    Celeste_BigWaterfall* stack1_37__;
    Celeste_SoundSourceEntity* stack1_38__;
    Celeste_CutsceneNode* stack1_39__;
    Celeste_DreamHeartGem* stack1_40__;
    Celeste_LockBlock* stack1_41__;
    Celeste_CassetteBlock* stack1_42__;
    Celeste_CassetteBlockManager* stack1_43__;
    Celeste_StarJumpBlock* stack1_44__;
    Celeste_StarJumpController* stack1_45__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_46__;
    Celeste_RisingLava* stack1_48__;
    Celeste_FallingBlock* stack1_49__;
    Celeste_TempleBigEyeball* stack1_50__;
    Celeste_BadelineOldsite* stack1_51__;
    Celeste_IntroCrusher* stack1_52__;
    Celeste_Strawberry* stack1_53__;
    Celeste_Trapdoor* stack1_54__;
    Celeste_ZipMover* stack1_55__;
    Celeste_BirdPath* stack1_56__;
    Celeste_Spring* stack1_57__;
    Celeste_TouchSwitch* stack1_58__;
    Celeste_BlockField* stack1_59__;
    Celeste_CliffsideWindFlag* stack1_60__;
    Celeste_DashBlock* stack1_61__;
    Celeste_ReflectionHeartStatue* stack1_62__;
    Celeste_MoonCreature* stack1_63__;
    Celeste_InvisibleBarrier* stack1_64__;
    Celeste_KevinsPC* stack1_65__;
    Celeste_Refill* stack1_66__;
    Celeste_Seeker* stack1_67__;
    Celeste_Cloud* stack1_68__;
    Celeste_JumpthruPlatform* stack1_69__;
    Celeste_SandwichLava* stack1_70__;
    Celeste_MovingPlatform* stack1_71__;
    Celeste_Gondola* stack1_72__;
    Celeste_HeartGem* stack1_73__;
    Celeste_Payphone* stack1_74__;
    Celeste_WallBooster* stack1_75__;
    Celeste_WindTrigger* stack1_76__;
    Celeste_DetachStrawberryTrigger* stack1_77__;
    Celeste_CheckpointBlockerTrigger* stack1_78__;
    Celeste_GoldBerryCollectTrigger* stack1_79__;
    Celeste_CameraAdvanceTargetTrigger* stack1_80__;
    Celeste_MoonGlitchBackgroundTrigger* stack1_81__;
    Celeste_DecalData* stack1_82__;
    Celeste_Decal* stack1_83__;
    Celeste_Lightning* stack1_84__;
    Celeste_LightBeam* stack1_85__;
    Celeste_MoveBlock* stack1_86__;
    Celeste_ForegroundDebris* stack1_87__;
    Celeste_Spikes* stack1_88__;
    Celeste_FinalBoss* stack1_89__;
    Celeste_Glider* stack1_90__;
    Celeste_StarTrackSpinner* stack1_91__;
    Celeste_DreamMirror* stack1_92__;
    Celeste_Killbox* stack1_93__;
    Celeste_AscendManager* stack1_94__;
    Celeste_SummitGemManager* stack1_95__;
    Celeste_CrumbleWallOnRumble* stack1_96__;
    Celeste_Hahaha* stack1_97__;
    Celeste_ClutterCabinet* stack1_98__;
    Celeste_SummitCheckpoint* stack1_99__;
    Celeste_Plateau* stack1_100__;
    Celeste_BirdNPC* stack1_101__;
    Celeste_SinkingPlatform* stack1_102__;
    Celeste_FakeHeart* stack1_103__;
    il2c_arraytype(System_String)* stack1_104__;
    Celeste_TempleCrackedBlock* stack1_105__;
    Celeste_PowerSourceNumber* stack1_106__;
    Celeste_CoreModeToggle* stack1_107__;
    Celeste_LightningBreakerBox* stack1_108__;
    Celeste_StarRotateSpinner* stack1_109__;
    Celeste_CoreMessage* stack1_110__;
    Celeste_IntroCar* stack1_111__;
    Celeste_Key* stack1_112__;
    Celeste_Lamp* stack1_113__;
    Celeste_ResortMirror* stack1_114__;
    Celeste_FireBarrier* stack1_115__;
    Celeste_DreamBlock* stack1_116__;
    Celeste_SummitGem* stack1_117__;
    Celeste_SummitCloud* stack1_118__;
    Celeste_WaterFall* stack1_119__;
    Celeste_Cobweb* stack1_120__;
    Celeste_ChaserBarrier* stack1_121__;
    Celeste_CrushBlock* stack1_122__;
    Celeste_FlyFeather* stack1_123__;
    Celeste_GlassBlock* stack1_124__;
    Celeste_Puffer* stack1_125__;
    Celeste_PicoConsole* stack1_126__;
    Celeste_FlingBirdIntro* stack1_127__;
    Celeste_Door* stack1_128__;
    Celeste_BounceBlock* stack1_129__;
    Celeste_EventTrigger* stack1_130__;
    Celeste_MusicTrigger* stack1_131__;
    Celeste_OshiroTrigger* stack1_132__;
    Celeste_RumbleTrigger* stack1_133__;
    Celeste_CreditsTrigger* stack1_134__;
    Celeste_LookoutBlocker* stack1_135__;
    Celeste_AltMusicTrigger* stack1_136__;
    Celeste_BirdPathTrigger* stack1_137__;
    Celeste_BloomFadeTrigger* stack1_138__;
    Celeste_LightFadeTrigger* stack1_139__;
    Celeste_BlackholeStrengthTrigger* stack1_140__;
    Celeste_WindAttackTrigger* stack1_141__;
    Celeste_MiniTextboxTrigger* stack1_142__;
    Celeste_SpawnFacingTrigger* stack1_143__;
    Celeste_CameraOffsetTrigger* stack1_144__;
    Celeste_CameraTargetTrigger* stack1_145__;
    Celeste_AmbienceParamTrigger* stack1_146__;
    Celeste_ChangeRespawnTrigger* stack1_147__;
    Celeste_RespawnTargetTrigger* stack1_148__;
    Celeste_CliffFlags* stack1_149__;
    Celeste_Lookout* stack1_150__;
    Celeste_TempleEye* stack1_151__;
    Celeste_Bridge* stack1_152__;
    Celeste_WaveDashTutorialMachine* stack1_153__;
    Celeste_DashSwitch* stack1_154__;
    Celeste_FireBall* stack1_155__;
    Celeste_Bumper* stack1_156__;
    Celeste_PropLight* stack1_157__;
    Celeste_PlaybackBillboard* stack1_158__;
    Celeste_PlayerPlayback* stack1_159__;
    Celeste_DustTrackSpinner* stack1_160__;
    Celeste_TempleGate* stack1_161__;
    Celeste__3dSoundTest* stack1_162__;
    Celeste_FakeWall* stack1_163__;
    Celeste_GoldenBlock* stack1_164__;
    Celeste_Torch* stack1_165__;
    Celeste_HeartGemDoor* stack1_166__;
    Celeste_RotatingPlatform* stack1_167__;
    Celeste_FinalBossMovingBlock* stack1_168__;
    Celeste_ClutterSwitch* stack1_169__;
    Celeste_SwapBlock* stack1_170__;
    Celeste_ForsakenCitySatellite* stack1_171__;
    Celeste_FlutterBird* stack1_172__;
    Celeste_Cassette* stack1_173__;
    Celeste_CoverupWall* stack1_174__;
    Celeste_SwitchGate* stack1_175__;
    Celeste_Slider* stack1_176__;
    Celeste_DustRotateSpinner* stack1_177__;
    Celeste_NegaBlock* stack1_178__;
    Celeste_Bonfire* stack1_179__;
    Celeste_DustStaticSpinner* stack1_180__;
    Celeste_Clothesline* stack1_181__;
    Celeste_NPC05_Badeline* stack1_182__;
    Celeste_NPC07X_Granny_Ending* stack1_183__;
    Celeste_InteractTrigger* stack1_184__;
    Celeste_NoRefillTrigger* stack1_185__;
    Celeste_MusicFadeTrigger* stack1_186__;
    Celeste_StopBoostTrigger* stack1_187__;
    Celeste_CrumblePlatform* stack1_189__;
    Celeste_Checkpoint* stack1_190__;
    Celeste_ClutterDoor* stack1_191__;
    Celeste_Wire* stack1_192__;
    Celeste_PlayerSeeker* stack1_193__;
    Celeste_HangingLamp* stack1_194__;
    Celeste_TheoCrystal* stack1_195__;
    Celeste_BadelineBoost* stack1_196__;
    Celeste_FlingBird* stack1_197__;
    Celeste_WhiteBlock* stack1_198__;
    Celeste_RidgeGate* stack1_199__;
    Celeste_SaveData* stack1_200__;
    Celeste_BladeTrackSpinner* stack1_201__;
    Celeste_FloatingDebris* stack1_202__;
    Celeste_SeekerBarrier* stack1_203__;
    Celeste_MrOshiroDoor* stack1_204__;
    Celeste_AngryOshiro* stack1_205__;
    Celeste_ResortRoofEnding* stack1_206__;
    Celeste_ReflectionTentacles* stack1_207__;
    Celeste_BladeRotateSpinner* stack1_208__;
    Celeste_NPC10_Gravestone* stack1_209__;
    Celeste_NPC03_Theo_Vents* stack1_210__;
    Celeste_NPC06_Theo_Ending* stack1_211__;
    Celeste_NPC08_Theo* stack1_212__;
    Celeste_NPC06_Theo_Plateau* stack1_213__;
    Celeste_NPC00_Granny* stack1_214__;
    Celeste_NPC06_Granny* stack1_215__;
    Celeste_NPC03_Oshiro_Lobby* stack1_216__;
    Celeste_NPC03_Oshiro_Suite* stack1_217__;
    Celeste_NPC06_Granny_Ending* stack1_218__;
    Celeste_NPC08_Granny* stack1_219__;
    Celeste_NPC09_Granny_Inside* stack1_220__;
    Celeste_NPC01_Theo* stack1_221__;
    Celeste_NPC02_Theo* stack1_222__;
    Celeste_NPC03_Oshiro_Cluttter* stack1_223__;
    Celeste_NPC03_Oshiro_Hallway1* stack1_224__;
    Celeste_NPC06_Badeline_Crying* stack1_225__;
    Celeste_NPC03_Oshiro_Hallway2* stack1_226__;
    Celeste_NPC04_Granny* stack1_227__;
    Celeste_NPC03_Oshiro_Breakdown* stack1_228__;
    Celeste_ResortLantern* stack1_229__;
    Celeste_TempleMirrorPortal* stack1_230__;
    Celeste_Booster* stack1_231__;
    System_Collections_Generic_List_AreaStats_* stack1_232__;
    Celeste_AreaStats* stack1_233__;
    il2c_arraytype(Celeste_AreaModeStats)* stack1_234__;
    Celeste_AreaModeStats* stack1_235__;
    Celeste_CrystalStaticSpinner* stack1_236__;
    Celeste_NPC03_Theo_Escaping* stack1_237__;
    Celeste_NPC05_Theo_Entrance* stack1_238__;
    Celeste_NPC05_Theo_Mirror* stack1_239__;
    Celeste_NPC04_Theo* stack1_240__;
    Celeste_NPC09_Granny_Outside* stack1_241__;
    Celeste_NPC03_Oshiro_Rooftop* stack1_242__;
    Celeste_Player* stack1_245__;
    Monocle_Camera* stack1_247__;
    System_Runtime_CompilerServices_MgrtArray2_Int32_* stack1_248__;
    Monocle_Tileset* stack1_249__;
    Monocle_MTexture* stack1_250__;
    Celeste_Level* stack2_1__;
    Celeste_Session* stack2_2__;
    Celeste_LevelData* stack2_5__;
    System_String* stack2_8__;
    il2c_arraytype(System_Single)* stack2_9__;
    Celeste_WindController* stack2_13__;
    Celeste_EntityData* stack2_15__;
    Celeste_Player* stack2_18__;
    System_Runtime_CompilerServices_MgrtArray2_Int32_* stack2_20__;
    Celeste_LevelData* stack3_1__;
    System_String* stack3_2__;
    Celeste_WindController* stack3_3__;
    Celeste_EntityData* stack3_6__;
    Celeste_DecalData* stack3_7__;
    Celeste_Level* stack3_8__;
    Celeste_Session* stack3_10__;
    Celeste_Player* stack3_12__;
    Celeste_LevelData* stack4_0__;
    Celeste_EntityData* stack4_4__;
    Celeste_LevelData* stack5_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local12___type__;
    const System_Collections_Generic_List_Follower__Enumerator* local12___value_ptr__;
    const IL2C_RUNTIME_TYPE local14___type__;
    const System_Collections_Generic_List_EntityData__Enumerator* local14___value_ptr__;
    const IL2C_RUNTIME_TYPE entityID_type__;
    const Celeste_EntityID* entityID_value_ptr__;
    const IL2C_RUNTIME_TYPE none_type__;
    const Celeste_EntityID* none_value_ptr__;
    const IL2C_RUNTIME_TYPE entityID3_type__;
    const Celeste_EntityID* entityID3_value_ptr__;
    const IL2C_RUNTIME_TYPE local49___type__;
    const System_Collections_Generic_List_DecalData__Enumerator* local49___value_ptr__;
    const IL2C_RUNTIME_TYPE local55___type__;
    const System_Collections_Generic_HashSet_EntityID__Enumerator* local55___value_ptr__;
    const IL2C_RUNTIME_TYPE key_type__;
    const Celeste_EntityID* key_value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_34___type__;
    const System_Collections_Generic_List_Follower__Enumerator* stack0_34___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_36___type__;
    const System_Collections_Generic_List_EntityData__Enumerator* stack0_36___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_43___type__;
    const System_Collections_Generic_List_DecalData__Enumerator* stack0_43___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_52___type__;
    const Celeste_EntityID* stack0_52___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_64___type__;
    const System_Collections_Generic_HashSet_EntityID__Enumerator* stack0_64___value_ptr__;
    const IL2C_RUNTIME_TYPE stack1_26___type__;
    const Celeste_EntityID* stack1_26___value_ptr__;
    const IL2C_RUNTIME_TYPE stack2_14___type__;
    const Celeste_EntityID* stack2_14___value_ptr__;
    const IL2C_RUNTIME_TYPE stack3_4___type__;
    const Celeste_EntityID* stack3_4___value_ptr__;
} Celeste_Level_LoadLevel__Celeste_Player_IntroTypes_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level_LoadLevel__Celeste_Player_IntroTypes_System_Boolean(Celeste_Level* this__, Celeste_Player_IntroTypes playerIntro, bool isFromLoader)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile bool flag = false;
    volatile bool flag2 = false;
    volatile Microsoft_Xna_Framework_Vector2 val;
    memset((void*)&val, 0x00, sizeof val);
    volatile bool flag3 = false;
    volatile System_Nullable_Vector2_ startPosition;
    memset((void*)&startPosition, 0x00, sizeof startPosition);
    volatile int32_t num = 0;
    volatile System_Collections_Generic_List_Follower__Enumerator local12__;
    memset((void*)&local12__, 0x00, sizeof local12__);
    volatile System_Collections_Generic_List_EntityData__Enumerator local14__;
    memset((void*)&local14__, 0x00, sizeof local14__);
    volatile int32_t iD = 0;
    volatile Celeste_EntityID entityID;
    memset((void*)&entityID, 0x00, sizeof entityID);
    volatile uint32_t local19__ = 0U;
    volatile bool flag4 = false;
    volatile bool flag5 = false;
    volatile bool completed = false;
    volatile Microsoft_Xna_Framework_Vector2 val3;
    memset((void*)&val3, 0x00, sizeof val3);
    volatile int32_t width = 0;
    volatile int32_t num2 = 0;
    volatile bool clockwise = false;
    volatile Microsoft_Xna_Framework_Vector2 val4;
    memset((void*)&val4, 0x00, sizeof val4);
    volatile float length = 0.0f;
    volatile float num3 = 0.0f;
    volatile float num4 = 0.0f;
    volatile int32_t j = 0;
    volatile float angleRadians = 0.0f;
    volatile Microsoft_Xna_Framework_Vector2 position2;
    memset((void*)&position2, 0x00, sizeof position2);
    volatile Celeste_CrystalColor color;
    memset((void*)&color, 0x00, sizeof color);
    volatile Celeste_Level_ConditionBlockModes conditionBlockModes;
    memset((void*)&conditionBlockModes, 0x00, sizeof conditionBlockModes);
    volatile Celeste_EntityID none;
    memset((void*)&none, 0x00, sizeof none);
    volatile bool local40__ = false;
    volatile Microsoft_Xna_Framework_Vector2 position;
    memset((void*)&position, 0x00, sizeof position);
    volatile int32_t local43__ = 0;
    volatile wchar_t local44__ = L'\x0000';
    volatile int32_t entityID2 = 0;
    volatile Celeste_EntityID entityID3;
    memset((void*)&entityID3, 0x00, sizeof entityID3);
    volatile System_Collections_Generic_List_DecalData__Enumerator local49__;
    memset((void*)&local49__, 0x00, sizeof local49__);
    volatile Celeste_PlayerSpriteMode spriteMode;
    memset((void*)&spriteMode, 0x00, sizeof spriteMode);
    volatile Celeste_Level_CameraLockModes cameraLockMode;
    memset((void*)&cameraLockMode, 0x00, sizeof cameraLockMode);
    volatile System_Collections_Generic_HashSet_EntityID__Enumerator local55__;
    memset((void*)&local55__, 0x00, sizeof local55__);
    volatile Celeste_EntityID key;
    memset((void*)&key, 0x00, sizeof key);
    volatile int32_t k = 0;
    volatile int32_t l = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_4__;
    System_Collections_Generic_List_Follower__Enumerator* stack0_8__;
    System_Collections_Generic_List_EntityData__Enumerator* stack0_9__;
    System_Collections_Generic_List_DecalData__Enumerator* stack0_10__;
    System_Collections_Generic_HashSet_EntityID__Enumerator* stack0_11__;
    Microsoft_Xna_Framework_Vector2* stack0_15__;
    Celeste_Player_IntroTypes stack0_16__;
    bool stack0_18__;
    Celeste_AreaKey stack0_22__;
    System_Nullable_Vector2_* stack0_25__;
    Celeste_AreaKey* stack0_27__;
    System_Collections_Generic_List_Follower__Enumerator stack0_34__;
    memset(&stack0_34__, 0, sizeof stack0_34__);
    System_Collections_Generic_List_EntityData__Enumerator stack0_36__;
    memset(&stack0_36__, 0, sizeof stack0_36__);
    Celeste_EntityID* stack0_39__;
    uint32_t stack0_41__;
    System_Collections_Generic_List_DecalData__Enumerator stack0_43__;
    memset(&stack0_43__, 0, sizeof stack0_43__);
    float stack0_45__;
    wchar_t stack0_47__;
    Microsoft_Xna_Framework_Vector2 stack0_48__;
    Celeste_AreaMode stack0_49__;
    Celeste_Level_ConditionBlockModes stack0_51__;
    Celeste_EntityID stack0_52__;
    memset(&stack0_52__, 0, sizeof stack0_52__);
    System_Nullable_Vector2_ stack0_56__;
    Celeste_PlayerInventory* stack0_57__;
    Celeste_Level_CameraLockModes stack0_62__;
    System_Collections_Generic_HashSet_EntityID__Enumerator stack0_64__;
    memset(&stack0_64__, 0, sizeof stack0_64__);
    int32_t stack1_0__;
    Celeste_Player_IntroTypes stack1_1__;
    float stack1_2__;
    untyped_ptr stack1_3__;
    Celeste_AreaKey* stack1_7__;
    Microsoft_Xna_Framework_Rectangle* stack1_11__;
    bool stack1_12__;
    Celeste_Session_CoreModes stack1_18__;
    Microsoft_Xna_Framework_Vector2 stack1_20__;
    Celeste_EntityID stack1_26__;
    memset(&stack1_26__, 0, sizeof stack1_26__);
    Microsoft_Xna_Framework_Vector2* stack1_47__;
    System_Nullable_Vector2_ stack1_188__;
    Microsoft_Xna_Framework_Rectangle stack1_243__;
    Celeste_PlayerSpriteMode stack1_244__;
    Celeste_Level_CameraLockModes stack1_246__;
    int32_t stack2_0__;
    Celeste_AreaKey* stack2_3__;
    Celeste_AreaMode stack2_4__;
    Microsoft_Xna_Framework_Rectangle* stack2_6__;
    float stack2_7__;
    bool stack2_10__;
    Microsoft_Xna_Framework_Vector2 stack2_11__;
    Celeste_WindController_Patterns stack2_12__;
    Celeste_EntityID stack2_14__;
    memset(&stack2_14__, 0, sizeof stack2_14__);
    System_Nullable_Vector2_* stack2_16__;
    Microsoft_Xna_Framework_Rectangle stack2_17__;
    untyped_ptr stack2_19__;
    int32_t stack3_0__;
    Celeste_EntityID stack3_4__;
    memset(&stack3_4__, 0, sizeof stack3_4__);
    Microsoft_Xna_Framework_Vector2 stack3_5__;
    bool stack3_9__;
    Celeste_CrystalColor stack3_11__;
    float stack3_13__;
    Microsoft_Xna_Framework_Rectangle* stack4_1__;
    int32_t stack4_2__;
    float stack4_3__;
    bool stack4_5__;
    Microsoft_Xna_Framework_Rectangle* stack5_1__;
    int32_t stack5_2__;
    float stack5_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level_LoadLevel__Celeste_Player_IntroTypes_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 319, 16, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Follower__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_EntityData__Enumerator), NULL, il2c_typeof(Celeste_EntityID), NULL, il2c_typeof(Celeste_EntityID), NULL, il2c_typeof(Celeste_EntityID), NULL, il2c_typeof(System_Collections_Generic_List_DecalData__Enumerator), NULL, il2c_typeof(System_Collections_Generic_HashSet_EntityID__Enumerator), NULL, il2c_typeof(Celeste_EntityID), NULL, il2c_typeof(System_Collections_Generic_List_Follower__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_EntityData__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_DecalData__Enumerator), NULL, il2c_typeof(Celeste_EntityID), NULL, il2c_typeof(System_Collections_Generic_HashSet_EntityID__Enumerator), NULL, il2c_typeof(Celeste_EntityID), NULL, il2c_typeof(Celeste_EntityID), NULL, il2c_typeof(Celeste_EntityID), NULL };
    frame__.local12___value_ptr__ = &local12__;
    frame__.local14___value_ptr__ = &local14__;
    frame__.entityID_value_ptr__ = &entityID;
    frame__.none_value_ptr__ = &none;
    frame__.entityID3_value_ptr__ = &entityID3;
    frame__.local49___value_ptr__ = &local49__;
    frame__.local55___value_ptr__ = &local55__;
    frame__.key_value_ptr__ = &key;
    frame__.stack0_34___value_ptr__ = &stack0_34__;
    frame__.stack0_36___value_ptr__ = &stack0_36__;
    frame__.stack0_43___value_ptr__ = &stack0_43__;
    frame__.stack0_52___value_ptr__ = &stack0_52__;
    frame__.stack0_64___value_ptr__ = &stack0_64__;
    frame__.stack1_26___value_ptr__ = &stack1_26__;
    frame__.stack2_14___value_ptr__ = &stack2_14__;
    frame__.stack3_4___value_ptr__ = &stack3_4__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->TimerHidden = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->TimerStopped = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = playerIntro;
    frame__.stack0_0__->LastIntroType = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Background;
    stack1_2__ = 0.0f;
    frame__.stack0_1__->Fade = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->CanRetry = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.0f;
    frame__.stack0_0__->ScreenPadding = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Displacement;
    stack1_0__ = 1;
    frame__.stack0_2__->Enabled = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->PauseLock = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->Frozen = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->CameraLockMode = (Celeste_Level_CameraLockModes)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_3__ = NULL;
    frame__.stack0_0__->RetryPlayerCorpse = (Celeste_PlayerDeadBody*)stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->FormationBackdrop;
    stack1_0__ = 0;
    frame__.stack0_3__->Display = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->SaveQuitDisabled = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack1_5__ = frame__.stack1_4__->Session;
    frame__.stack1_6__ = frame__.stack1_5__->ColorGrade;
    frame__.stack0_0__->lastColorGrade = frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.0f;
    frame__.stack0_0__->colorGradeEase = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1.0f;
    frame__.stack0_0__->colorGradeEaseSpeed = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->HasCassetteBlocks = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1.0f;
    frame__.stack0_0__->CassetteBlockTempo = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->CassetteBlockBeats = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->Raining = (bool)stack1_0__;
    stack0_4__ = 0;
    flag = (bool)stack0_4__;
    stack0_4__ = 0;
    flag2 = (bool)stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->HiccupRandom;
    if (frame__.stack0_5__ != NULL) goto IL_00fa;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack1_5__ = frame__.stack1_4__->Session;
    stack1_7__ = &frame__.stack1_5__->Area;
    stack1_0__ = stack1_7__->ID;
    stack2_0__ = 77;
    stack1_0__ = stack1_0__ * stack2_0__;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->Session;
    stack2_3__ = &frame__.stack2_2__->Area;
    stack2_4__ = stack2_3__->Mode;
    stack3_0__ = 999;
    stack2_0__ = stack2_4__ * stack3_0__;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack1_8__ = il2c_get_uninitialized_object(System_Random);
    System_Random__ctor__System_Int32(frame__.stack1_8__, stack1_0__);
    frame__.stack0_0__->HiccupRandom = frame__.stack1_8__;
IL_00fa:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = Monocle_Scene_get_Entities((Monocle_Scene*)frame__.stack0_0__);
    frame__.stack0_7__ = Monocle_EntityList_FindFirst_LightningRenderer_(frame__.stack0_6__);
    frame__.stack1_9__ = frame__.stack0_7__;
    if (frame__.stack1_9__ != NULL) goto IL_010b;
    goto IL_0110;
IL_010b:
    Celeste_LightningRenderer_Reset(frame__.stack0_7__);
IL_0110:
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->Session;
    frame__.stack0_13__ = Celeste_Session_get_LevelData(frame__.stack0_12__);
    stack0_4__ = Celeste_LevelData_get_LoadSeed(frame__.stack0_13__);
    Monocle_Calc_PushRandom__System_Int32(stack0_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->Session;
    frame__.stack0_14__ = Celeste_Session_get_MapData(frame__.stack0_12__);
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->Session;
    frame__.stack0_13__ = Celeste_Session_get_LevelData(frame__.stack0_12__);
    frame__.levelData = frame__.stack0_13__;
    stack0_15__ = &val;
    memset(stack0_15__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_15__ = &val;
    frame__.stack1_10__ = frame__.levelData;
    stack1_11__ = &frame__.stack1_10__->Bounds;
    stack1_0__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack1_11__);
    stack1_2__ = (float)stack1_0__;
    frame__.stack2_5__ = frame__.levelData;
    stack2_6__ = &frame__.stack2_5__->Bounds;
    stack2_0__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack2_6__);
    stack2_7__ = (float)stack2_0__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_15__, stack1_2__, stack2_7__);
    stack0_16__ = playerIntro;
    stack1_0__ = 6;
    if (stack0_16__ != stack1_0__) goto IL_017a;
    frame__.stack0_13__ = frame__.levelData;
    frame__.stack0_17__ = frame__.stack0_13__->Name;
    frame__.stack1_6__ = Scan_string46__;
    stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
    { stack0_4__ = (int)stack0_18__; goto IL_017b; };
IL_017a:
    stack0_4__ = 1;
IL_017b:
    flag3 = (bool)stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_10__ = frame__.levelData;
    stack1_12__ = frame__.stack1_10__->Dark;
    if (stack1_12__ == false) goto IL_01a6;
    frame__.stack1_4__ = this__;
    frame__.stack1_5__ = frame__.stack1_4__->Session;
    frame__.stack2_8__ = Scan_string2619__;
    frame__.stack3_1__ = frame__.levelData;
    frame__.stack3_2__ = frame__.stack3_1__->Name;
    frame__.stack2_8__ = System_String_Concat__System_String_System_String(frame__.stack2_8__, frame__.stack3_2__);
    stack1_12__ = Celeste_Session_GetFlag__System_String(frame__.stack1_5__, frame__.stack2_8__);
    stack2_0__ = 0;
    stack1_0__ = (int32_t)stack1_12__ == (int32_t)stack2_0__;
    goto IL_01a7;
IL_01a6:
    stack1_0__ = 0;
IL_01a7:
    frame__.stack0_0__->DarkRoom = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1.0f;
    frame__.stack0_0__->Zoom = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->Session;
    frame__.stack0_19__ = frame__.stack0_12__->Audio;
    if (frame__.stack0_19__ != NULL) goto IL_01fa;
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->Session;
    frame__.stack1_4__ = this__;
    frame__.stack1_5__ = frame__.stack1_4__->Session;
    frame__.stack1_13__ = Celeste_AreaData_Get__Celeste_Session(frame__.stack1_5__);
    frame__.stack1_14__ = frame__.stack1_13__->Mode;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->Session;
    stack2_3__ = &frame__.stack2_2__->Area;
    stack2_4__ = stack2_3__->Mode;
    frame__.stack1_15__ = il2c_array_item(frame__.stack1_14__, Celeste_ModeProperties*, stack2_4__);
    frame__.stack1_16__ = frame__.stack1_15__->AudioState;
    frame__.stack1_16__ = Celeste_AudioState_Clone(frame__.stack1_16__);
    frame__.stack0_12__->Audio = frame__.stack1_16__;
IL_01fa:
    frame__.stack0_13__ = frame__.levelData;
    stack0_18__ = frame__.stack0_13__->DelayAltMusic;
    if (stack0_18__ != false) goto IL_0212;
    frame__.stack0_13__ = frame__.levelData;
    frame__.stack0_17__ = frame__.stack0_13__->AltMusic;
    frame__.stack0_17__ = Celeste_SFX_EventnameByHandle__System_String(frame__.stack0_17__);
    Celeste_Audio_SetAltMusic__System_String(frame__.stack0_17__);
IL_0212:
    frame__.stack0_13__ = frame__.levelData;
    frame__.stack0_17__ = frame__.stack0_13__->Music;
    stack0_4__ = System_String_get_Length(frame__.stack0_17__);
    stack1_0__ = 0;
    if (stack0_4__ <= stack1_0__) goto IL_0240;
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->Session;
    frame__.stack0_19__ = frame__.stack0_12__->Audio;
    frame__.stack0_20__ = frame__.stack0_19__->Music;
    frame__.stack1_10__ = frame__.levelData;
    frame__.stack1_6__ = frame__.stack1_10__->Music;
    frame__.stack1_6__ = Celeste_SFX_EventnameByHandle__System_String(frame__.stack1_6__);
    Celeste_AudioTrackState_set_Event__System_String(frame__.stack0_20__, frame__.stack1_6__);
IL_0240:
    frame__.stack0_13__ = frame__.levelData;
    frame__.stack0_21__ = frame__.stack0_13__->MusicLayers;
    frame__.ml = frame__.stack0_21__;
    frame__.stack0_21__ = frame__.ml;
    if (frame__.stack0_21__ != NULL) goto IL_025c;
    stack0_4__ = 4;
    frame__.stack0_21__ = il2c_new_array(System_Single, stack0_4__);
    frame__.ml = frame__.stack0_21__;
    frame__.stack0_13__ = frame__.levelData;
    frame__.stack1_17__ = frame__.ml;
    frame__.stack0_13__->MusicLayers = frame__.stack1_17__;
IL_025c:
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->Session;
    stack0_22__ = frame__.stack0_12__->Area;
    frame__.stack0_23__ = Celeste_AreaData_GetMode__Celeste_AreaKey(stack0_22__);
    stack0_18__ = frame__.stack0_23__->IgnoreLevelAudioLayerData;
    if (stack0_18__ != false) goto IL_02df;
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->Session;
    frame__.stack0_19__ = frame__.stack0_12__->Audio;
    frame__.stack0_20__ = frame__.stack0_19__->Music;
    stack1_0__ = 1;
    frame__.stack2_9__ = frame__.ml;
    stack3_0__ = 0;
    stack2_7__ = il2c_array_item(frame__.stack2_9__, float, stack3_0__);
    frame__.stack0_20__ = Celeste_AudioTrackState_Layer__System_Int32_System_Single(frame__.stack0_20__, stack1_0__, stack2_7__);
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->Session;
    frame__.stack0_19__ = frame__.stack0_12__->Audio;
    frame__.stack0_20__ = frame__.stack0_19__->Music;
    stack1_0__ = 2;
    frame__.stack2_9__ = frame__.ml;
    stack3_0__ = 1;
    stack2_7__ = il2c_array_item(frame__.stack2_9__, float, stack3_0__);
    frame__.stack0_20__ = Celeste_AudioTrackState_Layer__System_Int32_System_Single(frame__.stack0_20__, stack1_0__, stack2_7__);
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->Session;
    frame__.stack0_19__ = frame__.stack0_12__->Audio;
    frame__.stack0_20__ = frame__.stack0_19__->Music;
    stack1_0__ = 3;
    frame__.stack2_9__ = frame__.ml;
    stack3_0__ = 2;
    stack2_7__ = il2c_array_item(frame__.stack2_9__, float, stack3_0__);
    frame__.stack0_20__ = Celeste_AudioTrackState_Layer__System_Int32_System_Single(frame__.stack0_20__, stack1_0__, stack2_7__);
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->Session;
    frame__.stack0_19__ = frame__.stack0_12__->Audio;
    frame__.stack0_20__ = frame__.stack0_19__->Music;
    stack1_0__ = 4;
    frame__.stack2_9__ = frame__.ml;
    stack3_0__ = 3;
    stack2_7__ = il2c_array_item(frame__.stack2_9__, float, stack3_0__);
    frame__.stack0_20__ = Celeste_AudioTrackState_Layer__System_Int32_System_Single(frame__.stack0_20__, stack1_0__, stack2_7__);
IL_02df:
    frame__.stack0_13__ = frame__.levelData;
    stack0_4__ = frame__.stack0_13__->MusicProgress;
    stack1_0__ = 0;
    if (stack0_4__ < stack1_0__) goto IL_0303;
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->Session;
    frame__.stack0_19__ = frame__.stack0_12__->Audio;
    frame__.stack0_20__ = frame__.stack0_19__->Music;
    frame__.stack1_10__ = frame__.levelData;
    stack1_0__ = frame__.stack1_10__->MusicProgress;
    Celeste_AudioTrackState_set_Progress__System_Int32(frame__.stack0_20__, stack1_0__);
IL_0303:
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->Session;
    frame__.stack0_19__ = frame__.stack0_12__->Audio;
    frame__.stack0_20__ = frame__.stack0_19__->Music;
    stack1_0__ = 6;
    frame__.stack2_5__ = frame__.levelData;
    stack2_10__ = frame__.stack2_5__->MusicWhispers;
    frame__.stack0_20__ = Celeste_AudioTrackState_Layer__System_Int32_System_Boolean(frame__.stack0_20__, stack1_0__, stack2_10__);
    frame__.stack0_13__ = frame__.levelData;
    frame__.stack0_17__ = frame__.stack0_13__->Ambience;
    stack0_4__ = System_String_get_Length(frame__.stack0_17__);
    stack1_0__ = 0;
    if (stack0_4__ <= stack1_0__) goto IL_034e;
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->Session;
    frame__.stack0_19__ = frame__.stack0_12__->Audio;
    frame__.stack0_20__ = frame__.stack0_19__->Ambience;
    frame__.stack1_10__ = frame__.levelData;
    frame__.stack1_6__ = frame__.stack1_10__->Ambience;
    frame__.stack1_6__ = Celeste_SFX_EventnameByHandle__System_String(frame__.stack1_6__);
    Celeste_AudioTrackState_set_Event__System_String(frame__.stack0_20__, frame__.stack1_6__);
IL_034e:
    frame__.stack0_13__ = frame__.levelData;
    stack0_4__ = frame__.stack0_13__->AmbienceProgress;
    stack1_0__ = 0;
    if (stack0_4__ < stack1_0__) goto IL_0372;
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->Session;
    frame__.stack0_19__ = frame__.stack0_12__->Audio;
    frame__.stack0_20__ = frame__.stack0_19__->Ambience;
    frame__.stack1_10__ = frame__.levelData;
    stack1_0__ = frame__.stack1_10__->AmbienceProgress;
    Celeste_AudioTrackState_set_Progress__System_Int32(frame__.stack0_20__, stack1_0__);
IL_0372:
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->Session;
    frame__.stack0_19__ = frame__.stack0_12__->Audio;
    stack1_12__ = isFromLoader;
    Celeste_AudioState_Apply__System_Boolean(frame__.stack0_19__, stack1_12__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack1_5__ = frame__.stack1_4__->Session;
    stack1_18__ = frame__.stack1_5__->CoreMode;
    Celeste_Level_set_CoreMode__Celeste_Session_CoreModes(frame__.stack0_0__, stack1_18__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack1_5__ = frame__.stack1_4__->Session;
    frame__.stack1_19__ = frame__.stack1_5__->LevelFlags;
    frame__.stack2_5__ = frame__.levelData;
    frame__.stack2_8__ = frame__.stack2_5__->Name;
    stack1_12__ = System_Collections_Generic_HashSet_String__Contains__System_String(frame__.stack1_19__, frame__.stack2_8__);
    stack2_0__ = 0;
    stack1_0__ = (int32_t)stack1_12__ == (int32_t)stack2_0__;
    frame__.stack0_0__->NewLevel = (bool)stack1_0__;
    stack0_18__ = flag3;
    if (stack0_18__ == false) goto IL_0402;
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->Session;
    frame__.stack0_24__ = frame__.stack0_12__->LevelFlags;
    frame__.stack1_10__ = frame__.levelData;
    frame__.stack1_6__ = frame__.stack1_10__->Name;
    stack0_18__ = System_Collections_Generic_HashSet_String__Contains__System_String(frame__.stack0_24__, frame__.stack1_6__);
    if (stack0_18__ != false) goto IL_03e0;
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->Session;
    frame__.stack1_10__ = frame__.levelData;
    frame__.stack1_6__ = frame__.stack1_10__->Name;
    frame__.stack0_12__->FurthestSeenLevel = frame__.stack1_6__;
IL_03e0:
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->Session;
    frame__.stack0_24__ = frame__.stack0_12__->LevelFlags;
    frame__.stack1_10__ = frame__.levelData;
    frame__.stack1_6__ = frame__.stack1_10__->Name;
    stack0_18__ = System_Collections_Generic_HashSet_String__Add__System_String(frame__.stack0_24__, frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->Session;
    Celeste_Session_UpdateLevelStartDashes(frame__.stack0_12__);
IL_0402:
    stack0_25__ = &startPosition;
    memset(stack0_25__, 0x00, sizeof(System_Nullable_Vector2_));
    frame__.stack0_0__ = this__;
    stack1_2__ = 48.0f;
    stack2_7__ = 32.0f;
    memset(&stack1_20__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_20__, stack1_2__, stack2_7__);
    frame__.stack2_5__ = frame__.levelData;
    stack2_11__ = frame__.stack2_5__->CameraOffset;
    stack1_20__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_20__, stack2_11__);
    frame__.stack0_0__->CameraOffset = stack1_20__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = Monocle_Scene_get_Entities((Monocle_Scene*)frame__.stack0_0__);
    frame__.stack0_26__ = Monocle_EntityList_FindFirst_WindController_(frame__.stack0_6__);
    frame__.stack1_21__ = frame__.stack0_26__;
    if (frame__.stack1_21__ != NULL) goto IL_043b;
    goto IL_0440;
IL_043b:
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_26__);
IL_0440:
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack2_5__ = frame__.levelData;
    stack2_12__ = frame__.stack2_5__->WindPattern;
    frame__.stack2_13__ = il2c_get_uninitialized_object(Celeste_WindController);
    Celeste_WindController__ctor__Celeste_WindController_Patterns(frame__.stack2_13__, stack2_12__);
    frame__.stack3_3__ = frame__.stack2_13__;
    frame__.local11__ = frame__.stack3_3__;
    frame__.stack1_4__->windController = frame__.stack2_13__;
    frame__.stack1_21__ = frame__.local11__;
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_21__);
    stack0_16__ = playerIntro;
    if (stack0_16__ == 0) goto IL_046a;
    frame__.stack0_0__ = this__;
    frame__.stack0_26__ = frame__.stack0_0__->windController;
    Celeste_WindController_SetStartPattern(frame__.stack0_26__);
IL_046a:
    frame__.stack0_13__ = frame__.levelData;
    stack0_18__ = frame__.stack0_13__->Underwater;
    if (stack0_18__ == false) goto IL_0498;
    frame__.stack0_0__ = this__;
    stack1_20__ = val;
    stack2_0__ = 0;
    stack3_0__ = 0;
    frame__.stack4_0__ = frame__.levelData;
    stack4_1__ = &frame__.stack4_0__->Bounds;
    stack4_2__ = stack4_1__->Width;
    stack4_3__ = (float)stack4_2__;
    frame__.stack5_0__ = frame__.levelData;
    stack5_1__ = &frame__.stack5_0__->Bounds;
    stack5_2__ = stack5_1__->Height;
    stack5_3__ = (float)stack5_2__;
    frame__.stack1_22__ = il2c_get_uninitialized_object(Celeste_Water);
    Celeste_Water__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean_System_Single_System_Single(frame__.stack1_22__, stack1_20__, (bool)stack2_0__, (bool)stack3_0__, stack4_3__, stack5_3__);
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_22__);
IL_0498:
    frame__.stack0_0__ = this__;
    frame__.stack1_10__ = frame__.levelData;
    stack1_12__ = frame__.stack1_10__->Space;
    frame__.stack0_0__->InSpace = stack1_12__;
    frame__.stack0_0__ = this__;
    stack0_18__ = frame__.stack0_0__->InSpace;
    if (stack0_18__ == false) goto IL_04b7;
    frame__.stack0_0__ = this__;
    frame__.stack1_23__ = il2c_get_uninitialized_object(Celeste_SpaceController);
    Celeste_SpaceController__ctor(frame__.stack1_23__);
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_23__);
IL_04b7:
    frame__.stack0_13__ = frame__.levelData;
    frame__.stack0_17__ = frame__.stack0_13__->Name;
    frame__.stack1_6__ = Scan_string3041__;
    stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
    if (stack0_18__ == false) goto IL_04f2;
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->Session;
    stack0_27__ = &frame__.stack0_12__->Area;
    stack0_4__ = stack0_27__->ID;
    if (stack0_4__ != 0) goto IL_04f2;
    frame__.stack0_28__ = *Celeste_SaveData_Instance_REF__;
    stack0_18__ = frame__.stack0_28__->CheatMode;
    if (stack0_18__ != false) goto IL_04f2;
    frame__.stack0_0__ = this__;
    frame__.stack1_24__ = il2c_get_uninitialized_object(Celeste_UnlockEverythingThingy);
    Celeste_UnlockEverythingThingy__ctor(frame__.stack1_24__);
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_24__);
IL_04f2:
    stack0_4__ = 0;
    num = stack0_4__;
    frame__.stack0_29__ = il2c_get_uninitialized_object(System_Collections_Generic_List_EntityID_);
    System_Collections_Generic_List_EntityID___ctor(frame__.stack0_29__);
    frame__.list = frame__.stack0_29__;
    frame__.stack0_0__ = this__;
    frame__.stack0_30__ = Monocle_Scene_get_Tracker((Monocle_Scene*)frame__.stack0_0__);
    frame__.stack0_31__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_30__);
    frame__.entity = frame__.stack0_31__;
    frame__.stack0_31__ = frame__.entity;
    if (frame__.stack0_31__ == NULL) goto IL_0552;
    frame__.stack0_31__ = frame__.entity;
    frame__.stack0_32__ = frame__.stack0_31__->Leader;
    frame__.stack0_33__ = frame__.stack0_32__->Followers;
    stack0_34__ = System_Collections_Generic_List_Follower__GetEnumerator(frame__.stack0_33__);
    local12__ = stack0_34__;
    il2c_try(nest0, Celeste_Level_LoadLevel__Celeste_Player_IntroTypes_System_Boolean_ExceptionFilter0__)
    {
        goto IL_0539;
    IL_0522:
        stack0_8__ = &local12__;
        frame__.stack0_37__ = System_Collections_Generic_List_Follower__Enumerator_get_Current(stack0_8__);
        frame__.follower = frame__.stack0_37__;
        frame__.stack0_29__ = frame__.list;
        frame__.stack1_25__ = frame__.follower;
        stack1_26__ = frame__.stack1_25__->ParentEntityID;
        System_Collections_Generic_List_EntityID__Add__Celeste_EntityID(frame__.stack0_29__, stack1_26__);
    IL_0539:
        stack0_8__ = &local12__;
        stack0_18__ = System_Collections_Generic_List_Follower__Enumerator_MoveNext(stack0_8__);
        if (stack0_18__ != false) goto IL_0522;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_8__ = &local12__;
        System_Collections_Generic_List_Follower__Enumerator_Dispose(stack0_8__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0552);
    }
    il2c_end_try(nest0);
IL_0552:
    frame__.stack0_13__ = frame__.levelData;
    frame__.stack0_35__ = frame__.stack0_13__->Entities;
    stack0_36__ = System_Collections_Generic_List_EntityData__GetEnumerator(frame__.stack0_35__);
    local14__ = stack0_36__;
    il2c_try(nest0, Celeste_Level_LoadLevel__Celeste_Player_IntroTypes_System_Boolean_ExceptionFilter1__)
    {
        goto IL_36d6;
    IL_0564:
        stack0_9__ = &local14__;
        frame__.stack0_38__ = System_Collections_Generic_List_EntityData__Enumerator_get_Current(stack0_9__);
        frame__.entity3 = frame__.stack0_38__;
        frame__.stack0_38__ = frame__.entity3;
        stack0_4__ = frame__.stack0_38__->ID;
        iD = stack0_4__;
        stack0_39__ = &entityID;
        frame__.stack1_10__ = frame__.levelData;
        frame__.stack1_6__ = frame__.stack1_10__->Name;
        stack2_0__ = iD;
        Celeste_EntityID__ctor__System_String_System_Int32(stack0_39__, frame__.stack1_6__, stack2_0__);
        frame__.stack0_0__ = this__;
        frame__.stack0_12__ = frame__.stack0_0__->Session;
        frame__.stack0_40__ = frame__.stack0_12__->DoNotLoad;
        stack1_26__ = entityID;
        stack0_18__ = System_Collections_Generic_HashSet_EntityID__Contains__Celeste_EntityID(frame__.stack0_40__, stack1_26__);
        if (stack0_18__ != false) goto IL_36d6;
        frame__.stack0_29__ = frame__.list;
        stack1_26__ = entityID;
        stack0_18__ = System_Collections_Generic_List_EntityID__Contains__Celeste_EntityID(frame__.stack0_29__, stack1_26__);
        if (stack0_18__ != false) goto IL_36d6;
        frame__.stack0_38__ = frame__.entity3;
        frame__.stack0_17__ = frame__.stack0_38__->Name;
        frame__.local18__ = frame__.stack0_17__;
        frame__.stack0_17__ = frame__.local18__;
        stack0_41__ = __PrivateImplementationDetails__ComputeStringHash__System_String(frame__.stack0_17__);
        local19__ = stack0_41__;
        stack0_41__ = local19__;
        stack1_0__ = -2146098032;
        if ((uint32_t)stack0_41__ > (uint32_t)stack1_0__) goto IL_0b54;
        stack0_41__ = local19__;
        stack1_0__ = 1025015505;
        if ((uint32_t)stack0_41__ > (uint32_t)stack1_0__) goto IL_0894;
        stack0_41__ = local19__;
        stack1_0__ = 575172026;
        if ((uint32_t)stack0_41__ > (uint32_t)stack1_0__) goto IL_073a;
        stack0_41__ = local19__;
        stack1_0__ = 222806219;
        if ((uint32_t)stack0_41__ > (uint32_t)stack1_0__) goto IL_0693;
        stack0_41__ = local19__;
        stack1_0__ = 161273198;
        if ((uint32_t)stack0_41__ > (uint32_t)stack1_0__) goto IL_0644;
        stack0_41__ = local19__;
        stack1_0__ = 52587787;
        if ((uint32_t)stack0_41__ > (uint32_t)stack1_0__) goto IL_061b;
        stack0_41__ = local19__;
        stack1_0__ = 9226351;
        if (stack0_41__ == stack1_0__) goto IL_1745;
        stack0_41__ = local19__;
        stack1_0__ = 52587787;
        if (stack0_41__ == stack1_0__) goto IL_1443;
        goto IL_36d6;
    IL_061b:
        stack0_41__ = local19__;
        stack1_0__ = 80761655;
        if (stack0_41__ == stack1_0__) goto IL_11af;
        stack0_41__ = local19__;
        stack1_0__ = 152801799;
        if (stack0_41__ == stack1_0__) goto IL_12b7;
        stack0_41__ = local19__;
        stack1_0__ = 161273198;
        if (stack0_41__ == stack1_0__) goto IL_1485;
        goto IL_36d6;
    IL_0644:
        stack0_41__ = local19__;
        stack1_0__ = 204722089;
        if ((uint32_t)stack0_41__ > (uint32_t)stack1_0__) goto IL_066a;
        stack0_41__ = local19__;
        stack1_0__ = 195559697;
        if (stack0_41__ == stack1_0__) goto IL_1c15;
        stack0_41__ = local19__;
        stack1_0__ = 204722089;
        if (stack0_41__ == stack1_0__) goto IL_1e67;
        goto IL_36d6;
    IL_066a:
        stack0_41__ = local19__;
        stack1_0__ = 213157723;
        if (stack0_41__ == stack1_0__) goto IL_1199;
        stack0_41__ = local19__;
        stack1_0__ = 215997667;
        if (stack0_41__ == stack1_0__) goto IL_1a73;
        stack0_41__ = local19__;
        stack1_0__ = 222806219;
        if (stack0_41__ == stack1_0__) goto IL_149b;
        goto IL_36d6;
    IL_0693:
        stack0_41__ = local19__;
        stack1_0__ = 413676777;
        if ((uint32_t)stack0_41__ > (uint32_t)stack1_0__) goto IL_06eb;
        stack0_41__ = local19__;
        stack1_0__ = 267408341;
        if ((uint32_t)stack0_41__ > (uint32_t)stack1_0__) goto IL_06c2;
        stack0_41__ = local19__;
        stack1_0__ = 235448849;
        if (stack0_41__ == stack1_0__) goto IL_14dd;
        stack0_41__ = local19__;
        stack1_0__ = 267408341;
        if (stack0_41__ == stack1_0__) goto IL_1d33;
        goto IL_36d6;
    IL_06c2:
        stack0_41__ = local19__;
        stack1_0__ = 318028258;
        if (stack0_41__ == stack1_0__) goto IL_17b3;
        stack0_41__ = local19__;
        stack1_0__ = 372659800;
        if (stack0_41__ == stack1_0__) goto IL_12cd;
        stack0_41__ = local19__;
        stack1_0__ = 413676777;
        if (stack0_41__ == stack1_0__) goto IL_1bbd;
        goto IL_36d6;
    IL_06eb:
        stack0_41__ = local19__;
        stack1_0__ = 564362684;
        if ((uint32_t)stack0_41__ > (uint32_t)stack1_0__) goto IL_0711;
        stack0_41__ = local19__;
        stack1_0__ = 449227134;
        if (stack0_41__ == stack1_0__) goto IL_130f;
        stack0_41__ = local19__;
        stack1_0__ = 564362684;
        if (stack0_41__ == stack1_0__) goto IL_10ff;
        goto IL_36d6;
    IL_0711:
        stack0_41__ = local19__;
        stack1_0__ = 566021791;
        if (stack0_41__ == stack1_0__) goto IL_15a3;
        stack0_41__ = local19__;
        stack1_0__ = 569751337;
        if (stack0_41__ == stack1_0__) goto IL_1cc5;
        stack0_41__ = local19__;
        stack1_0__ = 575172026;
        if (stack0_41__ == stack1_0__) goto IL_14b1;
        goto IL_36d6;
    IL_073a:
        stack0_41__ = local19__;
        stack1_0__ = 726910904;
        if ((uint32_t)stack0_41__ > (uint32_t)stack1_0__) goto IL_07ed;
        stack0_41__ = local19__;
        stack1_0__ = 646060618;
        if ((uint32_t)stack0_41__ > (uint32_t)stack1_0__) goto IL_079e;
        stack0_41__ = local19__;
        stack1_0__ = 592517570;
        if ((uint32_t)stack0_41__ > (uint32_t)stack1_0__) goto IL_0775;
        stack0_41__ = local19__;
        stack1_0__ = 578985502;
        if (stack0_41__ == stack1_0__) goto IL_16c1;
        stack0_41__ = local19__;
        stack1_0__ = 592517570;
        if (stack0_41__ == stack1_0__) goto IL_18a5;
        goto IL_36d6;
    IL_0775:
        stack0_41__ = local19__;
        stack1_0__ = 596355729;
        if (stack0_41__ == stack1_0__) goto IL_1115;
        stack0_41__ = local19__;
        stack1_0__ = 610939280;
        if (stack0_41__ == stack1_0__) goto IL_1ea9;
        stack0_41__ = local19__;
        stack1_0__ = 646060618;
        if (stack0_41__ == stack1_0__) goto IL_16ab;
        goto IL_36d6;
    IL_079e:
        stack0_41__ = local19__;
        stack1_0__ = 674211988;
        if ((uint32_t)stack0_41__ > (uint32_t)stack1_0__) goto IL_07c4;
        stack0_41__ = local19__;
        stack1_0__ = 671830573;
        if (stack0_41__ == stack1_0__) goto IL_1e7d;
        stack0_41__ = local19__;
        stack1_0__ = 674211988;
        if (stack0_41__ == stack1_0__) goto IL_1157;
        goto IL_36d6;
    IL_07c4:
        stack0_41__ = local19__;
        stack1_0__ = 684976558;
        if (stack0_41__ == stack1_0__) goto IL_1509;
        stack0_41__ = local19__;
        stack1_0__ = 705377853;
        if (stack0_41__ == stack1_0__) goto IL_1af7;
        stack0_41__ = local19__;
        stack1_0__ = 726910904;
        if (stack0_41__ == stack1_0__) goto IL_1535;
        goto IL_36d6;
    IL_07ed:
        stack0_41__ = local19__;
        stack1_0__ = 861328228;
        if ((uint32_t)stack0_41__ > (uint32_t)stack1_0__) goto IL_0845;
        stack0_41__ = local19__;
        stack1_0__ = 781922691;
        if ((uint32_t)stack0_41__ > (uint32_t)stack1_0__) goto IL_081c;
        stack0_41__ = local19__;
        stack1_0__ = 751365554;
        if (stack0_41__ == stack1_0__) goto IL_1b39;
        stack0_41__ = local19__;
        stack1_0__ = 781922691;
        if (stack0_41__ == stack1_0__) goto IL_188f;
        goto IL_36d6;
    IL_081c:
        stack0_41__ = local19__;
        stack1_0__ = 787325485;
        if (stack0_41__ == stack1_0__) goto IL_1703;
        stack0_41__ = local19__;
        stack1_0__ = 792679097;
        if (stack0_41__ == stack1_0__) goto IL_112b;
        stack0_41__ = local19__;
        stack1_0__ = 861328228;
        if (stack0_41__ == stack1_0__) goto IL_175b;
        goto IL_36d6;
    IL_0845:
        stack0_41__ = local19__;
        stack1_0__ = 895575064;
        if ((uint32_t)stack0_41__ > (uint32_t)stack1_0__) goto IL_086b;
        stack0_41__ = local19__;
        stack1_0__ = 894534591;
        if (stack0_41__ == stack1_0__) goto IL_1a05;
        stack0_41__ = local19__;
        stack1_0__ = 895575064;
        if (stack0_41__ == stack1_0__) goto IL_1955;
        goto IL_36d6;
    IL_086b:
        stack0_41__ = local19__;
        stack1_0__ = 945501150;
        if (stack0_41__ == stack1_0__) goto IL_15fb;
        stack0_41__ = local19__;
        stack1_0__ = 946298880;
        if (stack0_41__ == stack1_0__) goto IL_184d;
        stack0_41__ = local19__;
        stack1_0__ = 1025015505;
        if (stack0_41__ == stack1_0__) goto IL_1d49;
        goto IL_36d6;
    IL_0894:
        stack0_41__ = local19__;
        stack1_0__ = 1560637382;
        if ((uint32_t)stack0_41__ > (uint32_t)stack1_0__) goto IL_09fa;
        stack0_41__ = local19__;
        stack1_0__ = 1366274809;
        if ((uint32_t)stack0_41__ > (uint32_t)stack1_0__) goto IL_0953;
        stack0_41__ = local19__;
        stack1_0__ = 1237752336;
        if ((uint32_t)stack0_41__ > (uint32_t)stack1_0__) goto IL_0904;
        stack0_41__ = local19__;
        stack1_0__ = 1047946079;
        if ((uint32_t)stack0_41__ > (uint32_t)stack1_0__) goto IL_08db;
        stack0_41__ = local19__;
        stack1_0__ = 1038666314;
        if (stack0_41__ == stack1_0__) goto IL_1997;
        stack0_41__ = local19__;
        stack1_0__ = 1047946079;
        if (stack0_41__ == stack1_0__) goto IL_1c2b;
        goto IL_36d6;
    IL_08db:
        stack0_41__ = local19__;
        stack1_0__ = 1125582856;
        if (stack0_41__ == stack1_0__) goto IL_1b91;
        stack0_41__ = local19__;
        stack1_0__ = 1211431605;
        if (stack0_41__ == stack1_0__) goto IL_1c99;
        stack0_41__ = local19__;
        stack1_0__ = 1237752336;
        if (stack0_41__ == stack1_0__) goto IL_1d07;
        goto IL_36d6;
    IL_0904:
        stack0_41__ = local19__;
        stack1_0__ = 1284124754;
        if ((uint32_t)stack0_41__ > (uint32_t)stack1_0__) goto IL_092a;
        stack0_41__ = local19__;
        stack1_0__ = 1238105105;
        if (stack0_41__ == stack1_0__) goto IL_1d75;
        stack0_41__ = local19__;
        stack1_0__ = 1284124754;
        if (stack0_41__ == stack1_0__) goto IL_1879;
        goto IL_36d6;
    IL_092a:
        stack0_41__ = local19__;
        stack1_0__ = 1302160983;
        if (stack0_41__ == stack1_0__) goto IL_1e0f;
        stack0_41__ = local19__;
        stack1_0__ = 1318385285;
        if (stack0_41__ == stack1_0__) goto IL_1611;
        stack0_41__ = local19__;
        stack1_0__ = 1366274809;
        if (stack0_41__ == stack1_0__) goto IL_1d1d;
        goto IL_36d6;
    IL_0953:
        stack0_41__ = local19__;
        stack1_0__ = 1429671225;
        if ((uint32_t)stack0_41__ > (uint32_t)stack1_0__) goto IL_09ab;
        stack0_41__ = local19__;
        stack1_0__ = 1388897414;
        if ((uint32_t)stack0_41__ > (uint32_t)stack1_0__) goto IL_0982;
        stack0_41__ = local19__;
        stack1_0__ = 1375342212;
        if (stack0_41__ == stack1_0__) goto IL_125f;
        stack0_41__ = local19__;
        stack1_0__ = 1388897414;
        if (stack0_41__ == stack1_0__) goto IL_12f9;
        goto IL_36d6;
    IL_0982:
        stack0_41__ = local19__;
        stack1_0__ = 1401920885;
        if (stack0_41__ == stack1_0__) goto IL_1249;
        stack0_41__ = local19__;
        stack1_0__ = 1407523398;
        if (stack0_41__ == stack1_0__) goto IL_11f1;
        stack0_41__ = local19__;
        stack1_0__ = 1429671225;
        if (stack0_41__ == stack1_0__) goto IL_1183;
        goto IL_36d6;
    IL_09ab:
        stack0_41__ = local19__;
        stack1_0__ = 1513500148;
        if ((uint32_t)stack0_41__ > (uint32_t)stack1_0__) goto IL_09d1;
        stack0_41__ = local19__;
        stack1_0__ = 1496617359;
        if (stack0_41__ == stack1_0__) goto IL_1acb;
        stack0_41__ = local19__;
        stack1_0__ = 1513500148;
        if (stack0_41__ == stack1_0__) goto IL_14f3;
        goto IL_36d6;
    IL_09d1:
        stack0_41__ = local19__;
        stack1_0__ = 1519562801;
        if (stack0_41__ == stack1_0__) goto IL_128b;
        stack0_41__ = local19__;
        stack1_0__ = 1552748532;
        if (stack0_41__ == stack1_0__) goto IL_1a5d;
        stack0_41__ = local19__;
        stack1_0__ = 1560637382;
        if (stack0_41__ == stack1_0__) goto IL_1669;
        goto IL_36d6;
    IL_09fa:
        stack0_41__ = local19__;
        stack1_0__ = 1856792572;
        if ((uint32_t)stack0_41__ > (uint32_t)stack1_0__) goto IL_0aad;
        stack0_41__ = local19__;
        stack1_0__ = 1810951995;
        if ((uint32_t)stack0_41__ > (uint32_t)stack1_0__) goto IL_0a5e;
        stack0_41__ = local19__;
        stack1_0__ = 1676751724;
        if ((uint32_t)stack0_41__ > (uint32_t)stack1_0__) goto IL_0a35;
        stack0_41__ = local19__;
        stack1_0__ = 1605062321;
        if (stack0_41__ == stack1_0__) goto IL_154b;
        stack0_41__ = local19__;
        stack1_0__ = 1676751724;
        if (stack0_41__ == stack1_0__) goto IL_11c5;
        goto IL_36d6;
    IL_0a35:
        stack0_41__ = local19__;
        stack1_0__ = 1692621893;
        if (stack0_41__ == stack1_0__) goto IL_19c3;
        stack0_41__ = local19__;
        stack1_0__ = 1746258028;
        if (stack0_41__ == stack1_0__) goto IL_12a1;
        stack0_41__ = local19__;
        stack1_0__ = 1810951995;
        if (stack0_41__ == stack1_0__) goto IL_1a1b;
        goto IL_36d6;
    IL_0a5e:
        stack0_41__ = local19__;
        stack1_0__ = 1848791901;
        if ((uint32_t)stack0_41__ > (uint32_t)stack1_0__) goto IL_0a84;
        stack0_41__ = local19__;
        stack1_0__ = 1826206115;
        if (stack0_41__ == stack1_0__) goto IL_163d;
        stack0_41__ = local19__;
        stack1_0__ = 1848791901;
        if (stack0_41__ == stack1_0__) goto IL_1e25;
        goto IL_36d6;
    IL_0a84:
        stack0_41__ = local19__;
        stack1_0__ = 1854405085;
        if (stack0_41__ == stack1_0__) goto IL_18d1;
        stack0_41__ = local19__;
        stack1_0__ = 1855539126;
        if (stack0_41__ == stack1_0__) goto IL_1275;
        stack0_41__ = local19__;
        stack1_0__ = 1856792572;
        if (stack0_41__ == stack1_0__) goto IL_16d7;
        goto IL_36d6;
    IL_0aad:
        stack0_41__ = local19__;
        stack1_0__ = 2003626169;
        if ((uint32_t)stack0_41__ > (uint32_t)stack1_0__) goto IL_0b05;
        stack0_41__ = local19__;
        stack1_0__ = 1878541890;
        if ((uint32_t)stack0_41__ > (uint32_t)stack1_0__) goto IL_0adc;
        stack0_41__ = local19__;
        stack1_0__ = 1858286930;
        if (stack0_41__ == stack1_0__) goto IL_1b4f;
        stack0_41__ = local19__;
        stack1_0__ = 1878541890;
        if (stack0_41__ == stack1_0__) goto IL_1561;
        goto IL_36d6;
    IL_0adc:
        stack0_41__ = local19__;
        stack1_0__ = 1890995534;
        if (stack0_41__ == stack1_0__) goto IL_1d8b;
        stack0_41__ = local19__;
        stack1_0__ = 1990189131;
        if (stack0_41__ == stack1_0__) goto IL_137d;
        stack0_41__ = local19__;
        stack1_0__ = 2003626169;
        if (stack0_41__ == stack1_0__) goto IL_146f;
        goto IL_36d6;
    IL_0b05:
        stack0_41__ = local19__;
        stack1_0__ = 2077000741;
        if ((uint32_t)stack0_41__ > (uint32_t)stack1_0__) goto IL_0b2b;
        stack0_41__ = local19__;
        stack1_0__ = 2059041933;
        if (stack0_41__ == stack1_0__) goto IL_11db;
        stack0_41__ = local19__;
        stack1_0__ = 2077000741;
        if (stack0_41__ == stack1_0__) goto IL_1bd3;
        goto IL_36d6;
    IL_0b2b:
        stack0_41__ = local19__;
        stack1_0__ = 2092346725;
        if (stack0_41__ == stack1_0__) goto IL_1695;
        stack0_41__ = local19__;
        stack1_0__ = 2130575545;
        if (stack0_41__ == stack1_0__) goto IL_1ba7;
        stack0_41__ = local19__;
        stack1_0__ = -2146098032;
        if (stack0_41__ == stack1_0__) goto IL_1913;
        goto IL_36d6;
    IL_0b54:
        stack0_41__ = local19__;
        stack1_0__ = -1250847065;
        if ((uint32_t)stack0_41__ > (uint32_t)stack1_0__) goto IL_0e20;
        stack0_41__ = local19__;
        stack1_0__ = -1681483738;
        if ((uint32_t)stack0_41__ > (uint32_t)stack1_0__) goto IL_0cc6;
        stack0_41__ = local19__;
        stack1_0__ = -1859525691;
        if ((uint32_t)stack0_41__ > (uint32_t)stack1_0__) goto IL_0c1f;
        stack0_41__ = local19__;
        stack1_0__ = -1951009207;
        if ((uint32_t)stack0_41__ > (uint32_t)stack1_0__) goto IL_0bd0;
        stack0_41__ = local19__;
        stack1_0__ = -2094652045;
        if ((uint32_t)stack0_41__ > (uint32_t)stack1_0__) goto IL_0ba7;
        stack0_41__ = local19__;
        stack1_0__ = -2130344247;
        if (stack0_41__ == stack1_0__) goto IL_15cf;
        stack0_41__ = local19__;
        stack1_0__ = -2094652045;
        if (stack0_41__ == stack1_0__) goto IL_19d9;
        goto IL_36d6;
    IL_0ba7:
        stack0_41__ = local19__;
        stack1_0__ = -2076568228;
        if (stack0_41__ == stack1_0__) goto IL_1141;
        stack0_41__ = local19__;
        stack1_0__ = -2072554434;
        if (stack0_41__ == stack1_0__) goto IL_1cdb;
        stack0_41__ = local19__;
        stack1_0__ = -1951009207;
        if (stack0_41__ == stack1_0__) goto IL_121d;
        goto IL_36d6;
    IL_0bd0:
        stack0_41__ = local19__;
        stack1_0__ = -1924589337;
        if ((uint32_t)stack0_41__ > (uint32_t)stack1_0__) goto IL_0bf6;
        stack0_41__ = local19__;
        stack1_0__ = -1931083267;
        if (stack0_41__ == stack1_0__) goto IL_1627;
        stack0_41__ = local19__;
        stack1_0__ = -1924589337;
        if (stack0_41__ == stack1_0__) goto IL_196b;
        goto IL_36d6;
    IL_0bf6:
        stack0_41__ = local19__;
        stack1_0__ = -1919682700;
        if (stack0_41__ == stack1_0__) goto IL_13eb;
        stack0_41__ = local19__;
        stack1_0__ = -1869475926;
        if (stack0_41__ == stack1_0__) goto IL_1e93;
        stack0_41__ = local19__;
        stack1_0__ = -1859525691;
        if (stack0_41__ == stack1_0__) goto IL_14c7;
        goto IL_36d6;
    IL_0c1f:
        stack0_41__ = local19__;
        stack1_0__ = -1784906213;
        if ((uint32_t)stack0_41__ > (uint32_t)stack1_0__) goto IL_0c77;
        stack0_41__ = local19__;
        stack1_0__ = -1851232530;
        if ((uint32_t)stack0_41__ > (uint32_t)stack1_0__) goto IL_0c4e;
        stack0_41__ = local19__;
        stack1_0__ = -1857687686;
        if (stack0_41__ == stack1_0__) goto IL_1821;
        stack0_41__ = local19__;
        stack1_0__ = -1851232530;
        if (stack0_41__ == stack1_0__) goto IL_16ed;
        goto IL_36d6;
    IL_0c4e:
        stack0_41__ = local19__;
        stack1_0__ = -1835474499;
        if (stack0_41__ == stack1_0__) goto IL_167f;
        stack0_41__ = local19__;
        stack1_0__ = -1795899432;
        if (stack0_41__ == stack1_0__) goto IL_17df;
        stack0_41__ = local19__;
        stack1_0__ = -1784906213;
        if (stack0_41__ == stack1_0__) goto IL_18bb;
        goto IL_36d6;
    IL_0c77:
        stack0_41__ = local19__;
        stack1_0__ = -1754191694;
        if ((uint32_t)stack0_41__ > (uint32_t)stack1_0__) goto IL_0c9d;
        stack0_41__ = local19__;
        stack1_0__ = -1762921911;
        if (stack0_41__ == stack1_0__) goto IL_1bff;
        stack0_41__ = local19__;
        stack1_0__ = -1754191694;
        if (stack0_41__ == stack1_0__) goto IL_19ad;
        goto IL_36d6;
    IL_0c9d:
        stack0_41__ = local19__;
        stack1_0__ = -1734171307;
        if (stack0_41__ == stack1_0__) goto IL_1837;
        stack0_41__ = local19__;
        stack1_0__ = -1702616316;
        if (stack0_41__ == stack1_0__) goto IL_1a89;
        stack0_41__ = local19__;
        stack1_0__ = -1681483738;
        if (stack0_41__ == stack1_0__) goto IL_1367;
        goto IL_36d6;
    IL_0cc6:
        stack0_41__ = local19__;
        stack1_0__ = -1492483463;
        if ((uint32_t)stack0_41__ > (uint32_t)stack1_0__) goto IL_0d79;
        stack0_41__ = local19__;
        stack1_0__ = -1588107340;
        if ((uint32_t)stack0_41__ > (uint32_t)stack1_0__) goto IL_0d2a;
        stack0_41__ = local19__;
        stack1_0__ = -1654584275;
        if ((uint32_t)stack0_41__ > (uint32_t)stack1_0__) goto IL_0d01;
        stack0_41__ = local19__;
        stack1_0__ = -1668077861;
        if (stack0_41__ == stack1_0__) goto IL_12e3;
        stack0_41__ = local19__;
        stack1_0__ = -1654584275;
        if (stack0_41__ == stack1_0__) goto IL_179d;
        goto IL_36d6;
    IL_0d01:
        stack0_41__ = local19__;
        stack1_0__ = -1625423782;
        if (stack0_41__ == stack1_0__) goto IL_1a47;
        stack0_41__ = local19__;
        stack1_0__ = -1598401250;
        if (stack0_41__ == stack1_0__) goto IL_1c57;
        stack0_41__ = local19__;
        stack1_0__ = -1588107340;
        if (stack0_41__ == stack1_0__) goto IL_1df9;
        goto IL_36d6;
    IL_0d2a:
        stack0_41__ = local19__;
        stack1_0__ = -1570519661;
        if ((uint32_t)stack0_41__ > (uint32_t)stack1_0__) goto IL_0d50;
        stack0_41__ = local19__;
        stack1_0__ = -1575211272;
        if (stack0_41__ == stack1_0__) goto IL_1dcd;
        stack0_41__ = local19__;
        stack1_0__ = -1570519661;
        if (stack0_41__ == stack1_0__) goto IL_18e7;
        goto IL_36d6;
    IL_0d50:
        stack0_41__ = local19__;
        stack1_0__ = -1534480786;
        if (stack0_41__ == stack1_0__) goto IL_1de3;
        stack0_41__ = local19__;
        stack1_0__ = -1504037353;
        if (stack0_41__ == stack1_0__) goto IL_1b23;
        stack0_41__ = local19__;
        stack1_0__ = -1492483463;
        if (stack0_41__ == stack1_0__) goto IL_1207;
        goto IL_36d6;
    IL_0d79:
        stack0_41__ = local19__;
        stack1_0__ = -1372285663;
        if ((uint32_t)stack0_41__ > (uint32_t)stack1_0__) goto IL_0dd1;
        stack0_41__ = local19__;
        stack1_0__ = -1449646391;
        if ((uint32_t)stack0_41__ > (uint32_t)stack1_0__) goto IL_0da8;
        stack0_41__ = local19__;
        stack1_0__ = -1453760458;
        if (stack0_41__ == stack1_0__) goto IL_17c9;
        stack0_41__ = local19__;
        stack1_0__ = -1449646391;
        if (stack0_41__ == stack1_0__) goto IL_1db7;
        goto IL_36d6;
    IL_0da8:
        stack0_41__ = local19__;
        stack1_0__ = -1418154067;
        if (stack0_41__ == stack1_0__) goto IL_1863;
        stack0_41__ = local19__;
        stack1_0__ = -1414344835;
        if (stack0_41__ == stack1_0__) goto IL_1771;
        stack0_41__ = local19__;
        stack1_0__ = -1372285663;
        if (stack0_41__ == stack1_0__) goto IL_13d5;
        goto IL_36d6;
    IL_0dd1:
        stack0_41__ = local19__;
        stack1_0__ = -1344164857;
        if ((uint32_t)stack0_41__ > (uint32_t)stack1_0__) goto IL_0df7;
        stack0_41__ = local19__;
        stack1_0__ = -1354333893;
        if (stack0_41__ == stack1_0__) goto IL_13bf;
        stack0_41__ = local19__;
        stack1_0__ = -1344164857;
        if (stack0_41__ == stack1_0__) goto IL_1da1;
        goto IL_36d6;
    IL_0df7:
        stack0_41__ = local19__;
        stack1_0__ = -1342672132;
        if (stack0_41__ == stack1_0__) goto IL_1c6d;
        stack0_41__ = local19__;
        stack1_0__ = -1257514879;
        if (stack0_41__ == stack1_0__) goto IL_1401;
        stack0_41__ = local19__;
        stack1_0__ = -1250847065;
        if (stack0_41__ == stack1_0__) goto IL_1b65;
        goto IL_36d6;
    IL_0e20:
        stack0_41__ = local19__;
        stack1_0__ = -407973401;
        if ((uint32_t)stack0_41__ > (uint32_t)stack1_0__) goto IL_0f86;
        stack0_41__ = local19__;
        stack1_0__ = -829063932;
        if ((uint32_t)stack0_41__ > (uint32_t)stack1_0__) goto IL_0edf;
        stack0_41__ = local19__;
        stack1_0__ = -998659361;
        if ((uint32_t)stack0_41__ > (uint32_t)stack1_0__) goto IL_0e90;
        stack0_41__ = local19__;
        stack1_0__ = -1143024946;
        if ((uint32_t)stack0_41__ > (uint32_t)stack1_0__) goto IL_0e67;
        stack0_41__ = local19__;
        stack1_0__ = -1214032738;
        if (stack0_41__ == stack1_0__) goto IL_172f;
        stack0_41__ = local19__;
        stack1_0__ = -1143024946;
        if (stack0_41__ == stack1_0__) goto IL_1929;
        goto IL_36d6;
    IL_0e67:
        stack0_41__ = local19__;
        stack1_0__ = -1135456128;
        if (stack0_41__ == stack1_0__) goto IL_142d;
        stack0_41__ = local19__;
        stack1_0__ = -1066831135;
        if (stack0_41__ == stack1_0__) goto IL_1653;
        stack0_41__ = local19__;
        stack1_0__ = -998659361;
        if (stack0_41__ == stack1_0__) goto IL_1ab5;
        goto IL_36d6;
    IL_0e90:
        stack0_41__ = local19__;
        stack1_0__ = -946940338;
        if ((uint32_t)stack0_41__ > (uint32_t)stack1_0__) goto IL_0eb6;
        stack0_41__ = local19__;
        stack1_0__ = -995513745;
        if (stack0_41__ == stack1_0__) goto IL_1577;
        stack0_41__ = local19__;
        stack1_0__ = -946940338;
        if (stack0_41__ == stack1_0__) goto IL_180b;
        goto IL_36d6;
    IL_0eb6:
        stack0_41__ = local19__;
        stack1_0__ = -933238873;
        if (stack0_41__ == stack1_0__) goto IL_1e51;
        stack0_41__ = local19__;
        stack1_0__ = -838052490;
        if (stack0_41__ == stack1_0__) goto IL_1e3b;
        stack0_41__ = local19__;
        stack1_0__ = -829063932;
        if (stack0_41__ == stack1_0__) goto IL_116d;
        goto IL_36d6;
    IL_0edf:
        stack0_41__ = local19__;
        stack1_0__ = -722406742;
        if ((uint32_t)stack0_41__ > (uint32_t)stack1_0__) goto IL_0f37;
        stack0_41__ = local19__;
        stack1_0__ = -789351809;
        if ((uint32_t)stack0_41__ > (uint32_t)stack1_0__) goto IL_0f0e;
        stack0_41__ = local19__;
        stack1_0__ = -807700627;
        if (stack0_41__ == stack1_0__) goto IL_133b;
        stack0_41__ = local19__;
        stack1_0__ = -789351809;
        if (stack0_41__ == stack1_0__) goto IL_1c83;
        goto IL_36d6;
    IL_0f0e:
        stack0_41__ = local19__;
        stack1_0__ = -759931216;
        if (stack0_41__ == stack1_0__) goto IL_15e5;
        stack0_41__ = local19__;
        stack1_0__ = -734122032;
        if (stack0_41__ == stack1_0__) goto IL_15b9;
        stack0_41__ = local19__;
        stack1_0__ = -722406742;
        if (stack0_41__ == stack1_0__) goto IL_158d;
        goto IL_36d6;
    IL_0f37:
        stack0_41__ = local19__;
        stack1_0__ = -493019601;
        if ((uint32_t)stack0_41__ > (uint32_t)stack1_0__) goto IL_0f5d;
        stack0_41__ = local19__;
        stack1_0__ = -534325830;
        if (stack0_41__ == stack1_0__) goto IL_1719;
        stack0_41__ = local19__;
        stack1_0__ = -493019601;
        if (stack0_41__ == stack1_0__) goto IL_1351;
        goto IL_36d6;
    IL_0f5d:
        stack0_41__ = local19__;
        stack1_0__ = -475191554;
        if (stack0_41__ == stack1_0__) goto IL_151f;
        stack0_41__ = local19__;
        stack1_0__ = -428866653;
        if (stack0_41__ == stack1_0__) goto IL_1be9;
        stack0_41__ = local19__;
        stack1_0__ = -407973401;
        if (stack0_41__ == stack1_0__) goto IL_18fd;
        goto IL_36d6;
    IL_0f86:
        stack0_41__ = local19__;
        stack1_0__ = -297567972;
        if ((uint32_t)stack0_41__ > (uint32_t)stack1_0__) goto IL_1039;
        stack0_41__ = local19__;
        stack1_0__ = -358977320;
        if ((uint32_t)stack0_41__ > (uint32_t)stack1_0__) goto IL_0fea;
        stack0_41__ = local19__;
        stack1_0__ = -396029144;
        if ((uint32_t)stack0_41__ > (uint32_t)stack1_0__) goto IL_0fc1;
        stack0_41__ = local19__;
        stack1_0__ = -401411067;
        if (stack0_41__ == stack1_0__) goto IL_17f5;
        stack0_41__ = local19__;
        stack1_0__ = -396029144;
        if (stack0_41__ == stack1_0__) goto IL_1caf;
        goto IL_36d6;
    IL_0fc1:
        stack0_41__ = local19__;
        stack1_0__ = -394529283;
        if (stack0_41__ == stack1_0__) goto IL_1b0d;
        stack0_41__ = local19__;
        stack1_0__ = -367330421;
        if (stack0_41__ == stack1_0__) goto IL_1393;
        stack0_41__ = local19__;
        stack1_0__ = -358977320;
        if (stack0_41__ == stack1_0__) goto IL_1787;
        goto IL_36d6;
    IL_0fea:
        stack0_41__ = local19__;
        stack1_0__ = -357038576;
        if ((uint32_t)stack0_41__ > (uint32_t)stack1_0__) goto IL_1010;
        stack0_41__ = local19__;
        stack1_0__ = -357427591;
        if (stack0_41__ == stack1_0__) goto IL_1c41;
        stack0_41__ = local19__;
        stack1_0__ = -357038576;
        if (stack0_41__ == stack1_0__) goto IL_1981;
        goto IL_36d6;
    IL_1010:
        stack0_41__ = local19__;
        stack1_0__ = -304147659;
        if (stack0_41__ == stack1_0__) goto IL_1a31;
        stack0_41__ = local19__;
        stack1_0__ = -302330763;
        if (stack0_41__ == stack1_0__) goto IL_1417;
        stack0_41__ = local19__;
        stack1_0__ = -297567972;
        if (stack0_41__ == stack1_0__) goto IL_1459;
        goto IL_36d6;
    IL_1039:
        stack0_41__ = local19__;
        stack1_0__ = -209984609;
        if ((uint32_t)stack0_41__ > (uint32_t)stack1_0__) goto IL_1091;
        stack0_41__ = local19__;
        stack1_0__ = -255619192;
        if ((uint32_t)stack0_41__ > (uint32_t)stack1_0__) goto IL_1068;
        stack0_41__ = local19__;
        stack1_0__ = -286745509;
        if (stack0_41__ == stack1_0__) goto IL_1d5f;
        stack0_41__ = local19__;
        stack1_0__ = -255619192;
        if (stack0_41__ == stack1_0__) goto IL_1ae1;
        goto IL_36d6;
    IL_1068:
        stack0_41__ = local19__;
        stack1_0__ = -240178222;
        if (stack0_41__ == stack1_0__) goto IL_1a9f;
        stack0_41__ = local19__;
        stack1_0__ = -212213352;
        if (stack0_41__ == stack1_0__) goto IL_19ef;
        stack0_41__ = local19__;
        stack1_0__ = -209984609;
        if (stack0_41__ == stack1_0__) goto IL_193f;
        goto IL_36d6;
    IL_1091:
        stack0_41__ = local19__;
        stack1_0__ = -132443755;
        if ((uint32_t)stack0_41__ > (uint32_t)stack1_0__) goto IL_10c0;
        stack0_41__ = local19__;
        stack1_0__ = -143513072;
        if (stack0_41__ == stack1_0__) goto IL_1233;
        stack0_41__ = local19__;
        stack1_0__ = -136010369;
        if (stack0_41__ == stack1_0__) goto IL_10e9;
        stack0_41__ = local19__;
        stack1_0__ = -132443755;
        if (stack0_41__ == stack1_0__) goto IL_13a9;
        goto IL_36d6;
    IL_10c0:
        stack0_41__ = local19__;
        stack1_0__ = -114172412;
        if (stack0_41__ == stack1_0__) goto IL_1cf1;
        stack0_41__ = local19__;
        stack1_0__ = -53036795;
        if (stack0_41__ == stack1_0__) goto IL_1b7b;
        stack0_41__ = local19__;
        stack1_0__ = -8639781;
        if (stack0_41__ == stack1_0__) goto IL_1325;
        goto IL_36d6;
    IL_10e9:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3210__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_1ebf;
        goto IL_36d6;
    IL_10ff:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3084__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_1efd;
        goto IL_36d6;
    IL_1115:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3081__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_1f10;
        goto IL_36d6;
    IL_112b:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3136__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_1f23;
        goto IL_36d6;
    IL_1141:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3065__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_1f36;
        goto IL_36d6;
    IL_1157:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3080__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_1f4b;
        goto IL_36d6;
    IL_116d:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3176__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_1f80;
        goto IL_36d6;
    IL_1183:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3129__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2039;
        goto IL_36d6;
    IL_1199:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3087__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_204e;
        goto IL_36d6;
    IL_11af:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3054__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2083;
        goto IL_36d6;
    IL_11c5:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3069__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_20a6;
        goto IL_36d6;
    IL_11db:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3191__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_20ba;
        goto IL_36d6;
    IL_11f1:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3128__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_20ce;
        goto IL_36d6;
    IL_1207:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3184__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_20e2;
        goto IL_36d6;
    IL_121d:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3067__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_20f5;
        goto IL_36d6;
    IL_1233:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3209__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2108;
        goto IL_36d6;
    IL_1249:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3127__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_211b;
        goto IL_36d6;
    IL_125f:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3070__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_212e;
        goto IL_36d6;
    IL_1275:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3195__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2141;
        goto IL_36d6;
    IL_128b:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3197__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2154;
        goto IL_36d6;
    IL_12a1:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string1958__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2167;
        goto IL_36d6;
    IL_12b7:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3055__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_217c;
        goto IL_36d6;
    IL_12cd:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3086__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2191;
        goto IL_36d6;
    IL_12e3:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3059__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_21a4;
        goto IL_36d6;
    IL_12f9:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3071__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2268;
        goto IL_36d6;
    IL_130f:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string1997__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_227b;
        goto IL_36d6;
    IL_1325:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string1281__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_228e;
        goto IL_36d6;
    IL_133b:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3098__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_22a1;
        goto IL_36d6;
    IL_1351:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3170__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_22b4;
        goto IL_36d6;
    IL_1367:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3187__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_22c7;
        goto IL_36d6;
    IL_137d:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3193__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_22c7;
        goto IL_36d6;
    IL_1393:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string2327__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_22da;
        goto IL_36d6;
    IL_13a9:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3211__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_22da;
        goto IL_36d6;
    IL_13bf:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3177__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_22ef;
        goto IL_36d6;
    IL_13d5:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3181__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2308;
        goto IL_36d6;
    IL_13eb:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3116__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_231d;
        goto IL_36d6;
    IL_1401:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3222__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2332;
        goto IL_36d6;
    IL_1417:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3216__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2345;
        goto IL_36d6;
    IL_142d:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string2887__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2358;
        goto IL_36d6;
    IL_1443:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3043__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_236b;
        goto IL_36d6;
    IL_1459:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string1161__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_237e;
        goto IL_36d6;
    IL_146f:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string1752__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2391;
        goto IL_36d6;
    IL_1485:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3056__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_23b4;
        goto IL_36d6;
    IL_149b:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3089__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2436;
        goto IL_36d6;
    IL_14b1:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3142__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2449;
        goto IL_36d6;
    IL_14c7:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3118__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_245c;
        goto IL_36d6;
    IL_14dd:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3050__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_246f;
        goto IL_36d6;
    IL_14f3:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3126__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2482;
        goto IL_36d6;
    IL_1509:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3138__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2495;
        goto IL_36d6;
    IL_151f:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3217__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_24a8;
        goto IL_36d6;
    IL_1535:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3140__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_24bb;
        goto IL_36d6;
    IL_154b:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3068__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_24ce;
        goto IL_36d6;
    IL_1561:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3120__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_24e3;
        goto IL_36d6;
    IL_1577:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3100__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_24f6;
        goto IL_36d6;
    IL_158d:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3173__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_250a;
        goto IL_36d6;
    IL_15a3:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3141__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_251e;
        goto IL_36d6;
    IL_15b9:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3172__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2532;
        goto IL_36d6;
    IL_15cf:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3044__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2546;
        goto IL_36d6;
    IL_15e5:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3171__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_255a;
        goto IL_36d6;
    IL_15fb:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3200__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_256e;
        goto IL_36d6;
    IL_1611:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3131__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2582;
        goto IL_36d6;
    IL_1627:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3063__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2596;
        goto IL_36d6;
    IL_163d:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3121__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_25b1;
        goto IL_36d6;
    IL_1653:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3102__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_263b;
        goto IL_36d6;
    IL_1669:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3199__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_26c5;
        goto IL_36d6;
    IL_167f:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3113__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2774;
        goto IL_36d6;
    IL_1695:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3225__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2787;
        goto IL_36d6;
    IL_16ab:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3083__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_279a;
        goto IL_36d6;
    IL_16c1:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3048__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_27ad;
        goto IL_36d6;
    IL_16d7:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3196__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_27c0;
        goto IL_36d6;
    IL_16ed:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3062__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_27d3;
        goto IL_36d6;
    IL_1703:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3135__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_27e6;
        goto IL_36d6;
    IL_1719:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3169__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_27f9;
        goto IL_36d6;
    IL_172f:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3057__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_280c;
        goto IL_36d6;
    IL_1745:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3042__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_281f;
        goto IL_36d6;
    IL_175b:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3137__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2832;
        goto IL_36d6;
    IL_1771:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3180__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2845;
        goto IL_36d6;
    IL_1787:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3167__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2858;
        goto IL_36d6;
    IL_179d:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3060__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_286b;
        goto IL_36d6;
    IL_17b3:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3085__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_287e;
        goto IL_36d6;
    IL_17c9:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3104__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2891;
        goto IL_36d6;
    IL_17df:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3114__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_28a4;
        goto IL_36d6;
    IL_17f5:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3096__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_28b7;
        goto IL_36d6;
    IL_180b:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3101__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_28f0;
        goto IL_36d6;
    IL_1821:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3061__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2903;
        goto IL_36d6;
    IL_1837:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3185__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2916;
        goto IL_36d6;
    IL_184d:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3201__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2929;
        goto IL_36d6;
    IL_1863:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3179__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_293f;
        goto IL_36d6;
    IL_1879:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3073__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2955;
        goto IL_36d6;
    IL_188f:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3078__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_296a;
        goto IL_36d6;
    IL_18a5:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3049__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_297d;
        goto IL_36d6;
    IL_18bb:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3115__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2990;
        goto IL_36d6;
    IL_18d1:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3194__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2a58;
        goto IL_36d6;
    IL_18e7:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3107__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2a6b;
        goto IL_36d6;
    IL_18fd:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3219__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2a80;
        goto IL_36d6;
    IL_1913:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3227__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2aa0;
        goto IL_36d6;
    IL_1929:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3058__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2ab3;
        goto IL_36d6;
    IL_193f:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3214__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2ac3;
        goto IL_36d6;
    IL_1955:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3134__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2ad6;
        goto IL_36d6;
    IL_196b:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3064__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2ae9;
        goto IL_36d6;
    IL_1981:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3165__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2afc;
        goto IL_36d6;
    IL_1997:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3046__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2b0f;
        goto IL_36d6;
    IL_19ad:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string1211__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2b22;
        goto IL_36d6;
    IL_19c3:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3123__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2b35;
        goto IL_36d6;
    IL_19d9:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3045__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2b48;
        goto IL_36d6;
    IL_19ef:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3213__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2b5b;
        goto IL_36d6;
    IL_1a05:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3133__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2b6e;
        goto IL_36d6;
    IL_1a1b:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3124__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2b81;
        goto IL_36d6;
    IL_1a31:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3215__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2bab;
        goto IL_36d6;
    IL_1a47:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3108__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2bca;
        goto IL_36d6;
    IL_1a5d:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3198__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2bdd;
        goto IL_36d6;
    IL_1a73:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3088__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2bf0;
        goto IL_36d6;
    IL_1a89:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3186__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2c0d;
        goto IL_36d6;
    IL_1a9f:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3212__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2c20;
        goto IL_36d6;
    IL_1ab5:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3103__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2c39;
        goto IL_36d6;
    IL_1acb:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3125__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2c56;
        goto IL_36d6;
    IL_1ae1:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3163__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2c69;
        goto IL_36d6;
    IL_1af7:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3139__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2c7c;
        goto IL_36d6;
    IL_1b0d:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3166__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2c8f;
        goto IL_36d6;
    IL_1b23:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3183__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2ca2;
        goto IL_36d6;
    IL_1b39:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3077__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2ceb;
        goto IL_36d6;
    IL_1b4f:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3119__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2d34;
        goto IL_36d6;
    IL_1b65:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3223__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2d7d;
        goto IL_36d6;
    IL_1b7b:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3250__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2d90;
        goto IL_36d6;
    IL_1b91:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3074__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2da3;
        goto IL_36d6;
    IL_1ba7:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3226__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2db6;
        goto IL_36d6;
    IL_1bbd:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string2907__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2dc9;
        goto IL_36d6;
    IL_1bd3:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3192__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2ddc;
        goto IL_36d6;
    IL_1be9:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3218__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2def;
        goto IL_36d6;
    IL_1bff:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3112__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2e02;
        goto IL_36d6;
    IL_1c15:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3052__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2e15;
        goto IL_36d6;
    IL_1c2b:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3047__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2e28;
        goto IL_36d6;
    IL_1c41:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3164__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2e3b;
        goto IL_36d6;
    IL_1c57:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string2006__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2e4e;
        goto IL_36d6;
    IL_1c6d:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3221__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2e61;
        goto IL_36d6;
    IL_1c83:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3099__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2e74;
        goto IL_36d6;
    IL_1c99:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3075__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2e87;
        goto IL_36d6;
    IL_1caf:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3097__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2e9a;
        goto IL_36d6;
    IL_1cc5:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string2534__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2ead;
        goto IL_36d6;
    IL_1cdb:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3066__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2ec0;
        goto IL_36d6;
    IL_1cf1:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3249__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2ed3;
        goto IL_36d6;
    IL_1d07:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3076__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2ee6;
        goto IL_36d6;
    IL_1d1d:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3132__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2ef9;
        goto IL_36d6;
    IL_1d33:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3051__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2f0c;
        goto IL_36d6;
    IL_1d49:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3202__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2f1f;
        goto IL_36d6;
    IL_1d5f:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3162__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2f32;
        goto IL_36d6;
    IL_1d75:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3072__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2f45;
        goto IL_36d6;
    IL_1d8b:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string2734__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2f58;
        goto IL_36d6;
    IL_1da1:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3178__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2f6b;
        goto IL_36d6;
    IL_1db7:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3105__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2f7e;
        goto IL_36d6;
    IL_1dcd:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3106__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2f91;
        goto IL_36d6;
    IL_1de3:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3182__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2fa4;
        goto IL_36d6;
    IL_1df9:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3109__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2fb7;
        goto IL_36d6;
    IL_1e0f:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3130__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2fca;
        goto IL_36d6;
    IL_1e25:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3122__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2fdd;
        goto IL_36d6;
    IL_1e3b:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3175__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_2ff0;
        goto IL_36d6;
    IL_1e51:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3174__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_3003;
        goto IL_36d6;
    IL_1e67:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3053__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_3016;
        goto IL_36d6;
    IL_1e7d:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3079__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_3029;
        goto IL_36d6;
    IL_1e93:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3117__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_303c;
        goto IL_36d6;
    IL_1ea9:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3082__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_306e;
        goto IL_36d6;
    IL_1ebf:
        stack0_18__ = flag3;
        if (stack0_18__ == false) goto IL_36d6;
        frame__.stack0_38__ = frame__.entity3;
        stack1_20__ = val;
        frame__.stack0_55__ = il2c_get_uninitialized_object(Celeste_Checkpoint);
        Celeste_Checkpoint__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack0_55__, frame__.stack0_38__, stack1_20__);
        frame__.checkpoint = frame__.stack0_55__;
        frame__.stack0_0__ = this__;
        frame__.stack1_190__ = frame__.checkpoint;
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_190__);
        frame__.stack0_38__ = frame__.entity3;
        stack0_48__ = frame__.stack0_38__->Position;
        stack1_20__ = val;
        stack0_48__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_48__, stack1_20__);
        frame__.stack1_190__ = frame__.checkpoint;
        stack1_20__ = frame__.stack1_190__->SpawnOffset;
        stack0_48__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_48__, stack1_20__);
        memset(&stack0_56__, 0x00, sizeof(System_Nullable_Vector2_));
        System_Nullable_Vector2___ctor__Microsoft_Xna_Framework_Vector2(&stack0_56__, stack0_48__);
        startPosition = stack0_56__;
        goto IL_36d6;
    IL_1efd:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_69__ = il2c_get_uninitialized_object(Celeste_JumpthruPlatform);
        Celeste_JumpthruPlatform__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_69__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_69__);
        goto IL_36d6;
    IL_1f10:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_66__ = il2c_get_uninitialized_object(Celeste_Refill);
        Celeste_Refill__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_66__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_66__);
        goto IL_36d6;
    IL_1f23:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_123__ = il2c_get_uninitialized_object(Celeste_FlyFeather);
        Celeste_FlyFeather__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_123__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_123__);
        goto IL_36d6;
    IL_1f36:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        stack3_4__ = entityID;
        frame__.stack1_53__ = il2c_get_uninitialized_object(Celeste_Strawberry);
        Celeste_Strawberry__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_EntityID(frame__.stack1_53__, frame__.stack1_27__, stack2_11__, stack3_4__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_53__);
        goto IL_36d6;
    IL_1f4b:
        frame__.stack0_0__ = this__;
        frame__.stack0_12__ = frame__.stack0_0__->Session;
        stack0_4__ = frame__.stack0_12__->Dashes;
        if (stack0_4__ != 0) goto IL_36d6;
        frame__.stack0_0__ = this__;
        frame__.stack0_12__ = frame__.stack0_0__->Session;
        stack0_18__ = frame__.stack0_12__->StartedFromBeginning;
        if (stack0_18__ == false) goto IL_36d6;
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        stack3_4__ = entityID;
        frame__.stack1_53__ = il2c_get_uninitialized_object(Celeste_Strawberry);
        Celeste_Strawberry__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_EntityID(frame__.stack1_53__, frame__.stack1_27__, stack2_11__, stack3_4__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_53__);
        goto IL_36d6;
    IL_1f80:
        frame__.stack0_28__ = *Celeste_SaveData_Instance_REF__;
        stack0_18__ = frame__.stack0_28__->CheatMode;
        frame__.stack1_4__ = this__;
        frame__.stack1_5__ = frame__.stack1_4__->Session;
        frame__.stack1_6__ = frame__.stack1_5__->FurthestSeenLevel;
        frame__.stack2_1__ = this__;
        frame__.stack2_2__ = frame__.stack2_1__->Session;
        frame__.stack2_8__ = frame__.stack2_2__->Level;
        stack1_12__ = System_String_op_Equality__System_String_System_String(frame__.stack1_6__, frame__.stack2_8__);
        if (stack1_12__ != false) goto IL_1fb7;
        frame__.stack1_4__ = this__;
        frame__.stack1_5__ = frame__.stack1_4__->Session;
        stack1_0__ = frame__.stack1_5__->Deaths;
        stack2_0__ = 0;
        stack1_0__ = (int32_t)stack1_0__ == (int32_t)stack2_0__;
        goto IL_1fb8;
    IL_1fb7:
        stack1_0__ = 1;
    IL_1fb8:
        flag4 = (bool)stack1_0__;
        frame__.stack1_200__ = *Celeste_SaveData_Instance_REF__;
        stack1_0__ = Celeste_SaveData_get_UnlockedModes(frame__.stack1_200__);
        stack2_0__ = 3;
        if (stack1_0__ >= stack2_0__) goto IL_1fd3;
        frame__.stack1_200__ = *Celeste_SaveData_Instance_REF__;
        stack1_12__ = frame__.stack1_200__->DebugMode;
        { stack1_0__ = (int)stack1_12__; goto IL_1fd4; };
    IL_1fd3:
        stack1_0__ = 1;
    IL_1fd4:
        flag5 = (bool)stack1_0__;
        frame__.stack1_200__ = *Celeste_SaveData_Instance_REF__;
        frame__.stack1_232__ = frame__.stack1_200__->Areas;
        frame__.stack2_1__ = this__;
        frame__.stack2_2__ = frame__.stack2_1__->Session;
        stack2_3__ = &frame__.stack2_2__->Area;
        stack2_0__ = stack2_3__->ID;
        frame__.stack1_233__ = System_Collections_Generic_List_AreaStats__get_Item__System_Int32(frame__.stack1_232__, stack2_0__);
        frame__.stack1_234__ = frame__.stack1_233__->Modes;
        frame__.stack2_1__ = this__;
        frame__.stack2_2__ = frame__.stack2_1__->Session;
        stack2_3__ = &frame__.stack2_2__->Area;
        stack2_4__ = stack2_3__->Mode;
        frame__.stack1_235__ = il2c_array_item(frame__.stack1_234__, Celeste_AreaModeStats*, stack2_4__);
        stack1_12__ = frame__.stack1_235__->Completed;
        completed = stack1_12__;
        if (stack0_18__ != false) goto IL_201b;
        stack0_18__ = flag5;
        stack1_12__ = completed;
        stack0_4__ = stack0_18__ & stack1_12__;
        goto IL_201c;
    IL_201b:
        stack0_4__ = 1;
    IL_201c:
        stack1_12__ = flag4;
        stack0_4__ = stack0_4__ & stack1_12__;
        if (stack0_4__ == 0) goto IL_36d6;
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        stack3_4__ = entityID;
        frame__.stack1_53__ = il2c_get_uninitialized_object(Celeste_Strawberry);
        Celeste_Strawberry__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_EntityID(frame__.stack1_53__, frame__.stack1_27__, stack2_11__, stack3_4__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_53__);
        goto IL_36d6;
    IL_2039:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        stack3_4__ = entityID;
        frame__.stack1_117__ = il2c_get_uninitialized_object(Celeste_SummitGem);
        Celeste_SummitGem__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_EntityID(frame__.stack1_117__, frame__.stack1_27__, stack2_11__, stack3_4__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_117__);
        goto IL_36d6;
    IL_204e:
        frame__.stack0_0__ = this__;
        frame__.stack0_12__ = frame__.stack0_0__->Session;
        stack0_18__ = frame__.stack0_12__->HeartGem;
        if (stack0_18__ == false) goto IL_2070;
        frame__.stack0_0__ = this__;
        frame__.stack0_12__ = frame__.stack0_0__->Session;
        stack0_27__ = &frame__.stack0_12__->Area;
        stack0_49__ = stack0_27__->Mode;
        if (stack0_49__ == 0) goto IL_36d6;
    IL_2070:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_73__ = il2c_get_uninitialized_object(Celeste_HeartGem);
        Celeste_HeartGem__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_73__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_73__);
        goto IL_36d6;
    IL_2083:
        frame__.stack0_0__ = this__;
        frame__.stack0_12__ = frame__.stack0_0__->Session;
        stack0_18__ = frame__.stack0_12__->HeartGem;
        if (stack0_18__ != false) goto IL_36d6;
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_40__ = il2c_get_uninitialized_object(Celeste_DreamHeartGem);
        Celeste_DreamHeartGem__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_40__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_40__);
        goto IL_36d6;
    IL_20a6:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        stack3_0__ = 0;
        frame__.stack1_57__ = il2c_get_uninitialized_object(Celeste_Spring);
        Celeste_Spring__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_Spring_Orientations(frame__.stack1_57__, frame__.stack1_27__, stack2_11__, (Celeste_Spring_Orientations)stack3_0__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_57__);
        goto IL_36d6;
    IL_20ba:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        stack3_0__ = 1;
        frame__.stack1_57__ = il2c_get_uninitialized_object(Celeste_Spring);
        Celeste_Spring__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_Spring_Orientations(frame__.stack1_57__, frame__.stack1_27__, stack2_11__, (Celeste_Spring_Orientations)stack3_0__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_57__);
        goto IL_36d6;
    IL_20ce:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        stack3_0__ = 2;
        frame__.stack1_57__ = il2c_get_uninitialized_object(Celeste_Spring);
        Celeste_Spring__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_Spring_Orientations(frame__.stack1_57__, frame__.stack1_27__, stack2_11__, (Celeste_Spring_Orientations)stack3_0__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_57__);
        goto IL_36d6;
    IL_20e2:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_49__ = il2c_get_uninitialized_object(Celeste_FallingBlock);
        Celeste_FallingBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_49__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_49__);
        goto IL_36d6;
    IL_20f5:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_55__ = il2c_get_uninitialized_object(Celeste_ZipMover);
        Celeste_ZipMover__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_55__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_55__);
        goto IL_36d6;
    IL_2108:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_189__ = il2c_get_uninitialized_object(Celeste_CrumblePlatform);
        Celeste_CrumblePlatform__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_189__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_189__);
        goto IL_36d6;
    IL_211b:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_116__ = il2c_get_uninitialized_object(Celeste_DreamBlock);
        Celeste_DreamBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_116__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_116__);
        goto IL_36d6;
    IL_212e:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_58__ = il2c_get_uninitialized_object(Celeste_TouchSwitch);
        Celeste_TouchSwitch__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_58__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_58__);
        goto IL_36d6;
    IL_2141:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_175__ = il2c_get_uninitialized_object(Celeste_SwitchGate);
        Celeste_SwitchGate__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_175__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_175__);
        goto IL_36d6;
    IL_2154:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_178__ = il2c_get_uninitialized_object(Celeste_NegaBlock);
        Celeste_NegaBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_178__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_178__);
        goto IL_36d6;
    IL_2167:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        stack3_4__ = entityID;
        frame__.stack1_112__ = il2c_get_uninitialized_object(Celeste_Key);
        Celeste_Key__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_EntityID(frame__.stack1_112__, frame__.stack1_27__, stack2_11__, stack3_4__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_112__);
        goto IL_36d6;
    IL_217c:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        stack3_4__ = entityID;
        frame__.stack1_41__ = il2c_get_uninitialized_object(Celeste_LockBlock);
        Celeste_LockBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_EntityID(frame__.stack1_41__, frame__.stack1_27__, stack2_11__, stack3_4__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_41__);
        goto IL_36d6;
    IL_2191:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_71__ = il2c_get_uninitialized_object(Celeste_MovingPlatform);
        Celeste_MovingPlatform__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_71__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_71__);
        goto IL_36d6;
    IL_21a4:
        frame__.stack0_38__ = frame__.entity3;
        stack0_48__ = frame__.stack0_38__->Position;
        stack1_20__ = val;
        stack0_48__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_48__, stack1_20__);
        frame__.stack1_27__ = frame__.entity3;
        frame__.stack1_46__ = frame__.stack1_27__->Nodes;
        stack2_0__ = 0;
        stack1_20__ = il2c_array_item(frame__.stack1_46__, Microsoft_Xna_Framework_Vector2, stack2_0__);
        stack2_11__ = val;
        stack1_20__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_20__, stack2_11__);
        val3 = stack1_20__;
        frame__.stack1_27__ = frame__.entity3;
        stack1_0__ = frame__.stack1_27__->Width;
        width = stack1_0__;
        frame__.stack1_27__ = frame__.entity3;
        frame__.stack2_8__ = Scan_string3110__;
        stack3_0__ = 0;
        stack1_0__ = Celeste_EntityData_Int__System_String_System_Int32(frame__.stack1_27__, frame__.stack2_8__, stack3_0__);
        num2 = stack1_0__;
        frame__.stack1_27__ = frame__.entity3;
        frame__.stack2_8__ = Scan_string3111__;
        stack3_0__ = 0;
        stack1_12__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack1_27__, frame__.stack2_8__, (bool)stack3_0__);
        clockwise = stack1_12__;
        stack1_20__ = stack0_48__;
        stack2_11__ = val3;
        stack1_20__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_20__, stack2_11__);
        val4 = stack1_20__;
        stack1_47__ = &val4;
        stack1_2__ = Microsoft_Xna_Framework_Vector2_Length(stack1_47__);
        length = stack1_2__;
        stack1_20__ = val3;
        stack0_48__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_48__, stack1_20__);
        stack0_45__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(stack0_48__);
        num3 = stack0_45__;
        stack0_45__ = 6.2831855f;
        stack1_0__ = num2;
        stack1_2__ = (float)stack1_0__;
        stack0_45__ = stack0_45__ / stack1_2__;
        num4 = stack0_45__;
        stack0_4__ = 0;
        j = stack0_4__;
        goto IL_225d;
    IL_221e:
        stack0_45__ = num3;
        stack1_2__ = num4;
        stack2_0__ = j;
        stack2_7__ = (float)stack2_0__;
        stack1_2__ = stack1_2__ * stack2_7__;
        stack0_45__ = stack0_45__ + stack1_2__;
        angleRadians = stack0_45__;
        stack0_45__ = angleRadians;
        stack0_45__ = Monocle_Calc_WrapAngle__System_Single(stack0_45__);
        angleRadians = stack0_45__;
        stack0_48__ = val3;
        stack1_2__ = angleRadians;
        stack2_7__ = length;
        stack1_20__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack1_2__, stack2_7__);
        stack0_48__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_48__, stack1_20__);
        position2 = stack0_48__;
        frame__.stack0_0__ = this__;
        stack1_20__ = position2;
        stack2_0__ = width;
        stack3_5__ = val3;
        stack4_5__ = clockwise;
        frame__.stack1_167__ = il2c_get_uninitialized_object(Celeste_RotatingPlatform);
        Celeste_RotatingPlatform__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_Microsoft_Xna_Framework_Vector2_System_Boolean(frame__.stack1_167__, stack1_20__, stack2_0__, stack3_5__, stack4_5__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_167__);
        stack0_4__ = j;
        stack1_0__ = 1;
        stack0_4__ = stack0_4__ + stack1_0__;
        j = stack0_4__;
    IL_225d:
        stack0_4__ = j;
        stack1_0__ = num2;
        if (stack0_4__ < stack1_0__) goto IL_221e;
        goto IL_36d6;
    IL_2268:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_59__ = il2c_get_uninitialized_object(Celeste_BlockField);
        Celeste_BlockField__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_59__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_59__);
        goto IL_36d6;
    IL_227b:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_68__ = il2c_get_uninitialized_object(Celeste_Cloud);
        Celeste_Cloud__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_68__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_68__);
        goto IL_36d6;
    IL_228e:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_231__ = il2c_get_uninitialized_object(Celeste_Booster);
        Celeste_Booster__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_231__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_231__);
        goto IL_36d6;
    IL_22a1:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_86__ = il2c_get_uninitialized_object(Celeste_MoveBlock);
        Celeste_MoveBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_86__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_86__);
        goto IL_36d6;
    IL_22b4:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_157__ = il2c_get_uninitialized_object(Celeste_PropLight);
        Celeste_PropLight__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_157__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_157__);
        goto IL_36d6;
    IL_22c7:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_170__ = il2c_get_uninitialized_object(Celeste_SwapBlock);
        Celeste_SwapBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_170__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_170__);
        goto IL_36d6;
    IL_22da:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        stack3_4__ = entityID;
        frame__.stack1_154__ = Celeste_DashSwitch_Create__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_EntityID(frame__.stack1_27__, stack2_11__, stack3_4__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_154__);
        goto IL_36d6;
    IL_22ef:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack3_1__ = frame__.levelData;
        frame__.stack3_2__ = frame__.stack3_1__->Name;
        frame__.stack1_161__ = il2c_get_uninitialized_object(Celeste_TempleGate);
        Celeste_TempleGate__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_System_String(frame__.stack1_161__, frame__.stack1_27__, stack2_11__, frame__.stack3_2__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_161__);
        goto IL_36d6;
    IL_2308:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        stack3_4__ = entityID;
        frame__.stack1_165__ = il2c_get_uninitialized_object(Celeste_Torch);
        Celeste_Torch__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_EntityID(frame__.stack1_165__, frame__.stack1_27__, stack2_11__, stack3_4__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_165__);
        goto IL_36d6;
    IL_231d:
        frame__.stack0_0__ = this__;
        stack1_26__ = entityID;
        frame__.stack2_15__ = frame__.entity3;
        stack3_5__ = val;
        frame__.stack1_105__ = il2c_get_uninitialized_object(Celeste_TempleCrackedBlock);
        Celeste_TempleCrackedBlock__ctor__Celeste_EntityID_Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_105__, stack1_26__, frame__.stack2_15__, stack3_5__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_105__);
        goto IL_36d6;
    IL_2332:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_203__ = il2c_get_uninitialized_object(Celeste_SeekerBarrier);
        Celeste_SeekerBarrier__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_203__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_203__);
        goto IL_36d6;
    IL_2345:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_195__ = il2c_get_uninitialized_object(Celeste_TheoCrystal);
        Celeste_TheoCrystal__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_195__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_195__);
        goto IL_36d6;
    IL_2358:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_90__ = il2c_get_uninitialized_object(Celeste_Glider);
        Celeste_Glider__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_90__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_90__);
        goto IL_36d6;
    IL_236b:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_29__ = il2c_get_uninitialized_object(Celeste_TheoCrystalPedestal);
        Celeste_TheoCrystalPedestal__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_29__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_29__);
        goto IL_36d6;
    IL_237e:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_196__ = il2c_get_uninitialized_object(Celeste_BadelineBoost);
        Celeste_BadelineBoost__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_196__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_196__);
        goto IL_36d6;
    IL_2391:
        frame__.stack0_0__ = this__;
        frame__.stack0_12__ = frame__.stack0_0__->Session;
        stack0_18__ = frame__.stack0_12__->Cassette;
        if (stack0_18__ != false) goto IL_36d6;
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_173__ = il2c_get_uninitialized_object(Celeste_Cassette);
        Celeste_Cassette__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_173__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_173__);
        goto IL_36d6;
    IL_23b4:
        frame__.stack0_38__ = frame__.entity3;
        stack1_20__ = val;
        stack2_14__ = entityID;
        frame__.stack0_44__ = il2c_get_uninitialized_object(Celeste_CassetteBlock);
        Celeste_CassetteBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_EntityID(frame__.stack0_44__, frame__.stack0_38__, stack1_20__, stack2_14__);
        frame__.cassetteBlock = frame__.stack0_44__;
        frame__.stack0_0__ = this__;
        frame__.stack1_42__ = frame__.cassetteBlock;
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_42__);
        frame__.stack0_0__ = this__;
        stack1_0__ = 1;
        frame__.stack0_0__->HasCassetteBlocks = (bool)stack1_0__;
        frame__.stack0_0__ = this__;
        stack0_45__ = frame__.stack0_0__->CassetteBlockTempo;
        stack1_2__ = 1.0f;
        if (stack0_45__ != stack1_2__) goto IL_23e9;
        frame__.stack0_0__ = this__;
        frame__.stack1_42__ = frame__.cassetteBlock;
        stack1_2__ = frame__.stack1_42__->Tempo;
        frame__.stack0_0__->CassetteBlockTempo = stack1_2__;
    IL_23e9:
        frame__.stack0_0__ = this__;
        frame__.stack1_42__ = frame__.cassetteBlock;
        stack1_0__ = frame__.stack1_42__->Index;
        stack2_0__ = 1;
        stack1_0__ = stack1_0__ + stack2_0__;
        frame__.stack2_1__ = this__;
        stack2_0__ = frame__.stack2_1__->CassetteBlockBeats;
        stack1_0__ = System_Math_Max__System_Int32_System_Int32(stack1_0__, stack2_0__);
        frame__.stack0_0__->CassetteBlockBeats = stack1_0__;
        stack0_18__ = flag;
        if (stack0_18__ != false) goto IL_36d6;
        stack0_4__ = 1;
        flag = (bool)stack0_4__;
        frame__.stack0_0__ = this__;
        frame__.stack0_30__ = Monocle_Scene_get_Tracker((Monocle_Scene*)frame__.stack0_0__);
        frame__.stack0_46__ = Monocle_Tracker_GetEntity_CassetteBlockManager_(frame__.stack0_30__);
        if (frame__.stack0_46__ != NULL) goto IL_36d6;
        frame__.stack0_0__ = this__;
        stack0_18__ = Celeste_Level_get_ShouldCreateCassetteManager(frame__.stack0_0__);
        if (stack0_18__ == false) goto IL_36d6;
        frame__.stack0_0__ = this__;
        frame__.stack1_43__ = il2c_get_uninitialized_object(Celeste_CassetteBlockManager);
        Celeste_CassetteBlockManager__ctor(frame__.stack1_43__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_43__);
        goto IL_36d6;
    IL_2436:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_75__ = il2c_get_uninitialized_object(Celeste_WallBooster);
        Celeste_WallBooster__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_75__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_75__);
        goto IL_36d6;
    IL_2449:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_129__ = il2c_get_uninitialized_object(Celeste_BounceBlock);
        Celeste_BounceBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_129__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_129__);
        goto IL_36d6;
    IL_245c:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_107__ = il2c_get_uninitialized_object(Celeste_CoreModeToggle);
        Celeste_CoreModeToggle__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_107__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_107__);
        goto IL_36d6;
    IL_246f:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_36__ = il2c_get_uninitialized_object(Celeste_IceBlock);
        Celeste_IceBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_36__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_36__);
        goto IL_36d6;
    IL_2482:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_115__ = il2c_get_uninitialized_object(Celeste_FireBarrier);
        Celeste_FireBarrier__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_115__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_115__);
        goto IL_36d6;
    IL_2495:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_125__ = il2c_get_uninitialized_object(Celeste_Puffer);
        Celeste_Puffer__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_125__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_125__);
        goto IL_36d6;
    IL_24a8:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_197__ = il2c_get_uninitialized_object(Celeste_FlingBird);
        Celeste_FlingBird__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_197__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_197__);
        goto IL_36d6;
    IL_24bb:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_127__ = il2c_get_uninitialized_object(Celeste_FlingBirdIntro);
        Celeste_FlingBirdIntro__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_127__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_127__);
        goto IL_36d6;
    IL_24ce:
        frame__.stack0_0__ = this__;
        stack1_26__ = entityID;
        frame__.stack2_15__ = frame__.entity3;
        stack3_5__ = val;
        frame__.stack1_56__ = il2c_get_uninitialized_object(Celeste_BirdPath);
        Celeste_BirdPath__ctor__Celeste_EntityID_Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_56__, stack1_26__, frame__.stack2_15__, stack3_5__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_56__);
        goto IL_36d6;
    IL_24e3:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_108__ = il2c_get_uninitialized_object(Celeste_LightningBreakerBox);
        Celeste_LightningBreakerBox__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_108__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_108__);
        goto IL_36d6;
    IL_24f6:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        stack3_0__ = 0;
        frame__.stack1_88__ = il2c_get_uninitialized_object(Celeste_Spikes);
        Celeste_Spikes__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_Spikes_Directions(frame__.stack1_88__, frame__.stack1_27__, stack2_11__, (Celeste_Spikes_Directions)stack3_0__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_88__);
        goto IL_36d6;
    IL_250a:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        stack3_0__ = 1;
        frame__.stack1_88__ = il2c_get_uninitialized_object(Celeste_Spikes);
        Celeste_Spikes__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_Spikes_Directions(frame__.stack1_88__, frame__.stack1_27__, stack2_11__, (Celeste_Spikes_Directions)stack3_0__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_88__);
        goto IL_36d6;
    IL_251e:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        stack3_0__ = 2;
        frame__.stack1_88__ = il2c_get_uninitialized_object(Celeste_Spikes);
        Celeste_Spikes__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_Spikes_Directions(frame__.stack1_88__, frame__.stack1_27__, stack2_11__, (Celeste_Spikes_Directions)stack3_0__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_88__);
        goto IL_36d6;
    IL_2532:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        stack3_0__ = 3;
        frame__.stack1_88__ = il2c_get_uninitialized_object(Celeste_Spikes);
        Celeste_Spikes__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_Spikes_Directions(frame__.stack1_88__, frame__.stack1_27__, stack2_11__, (Celeste_Spikes_Directions)stack3_0__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_88__);
        goto IL_36d6;
    IL_2546:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        stack3_0__ = 0;
        frame__.stack1_30__ = il2c_get_uninitialized_object(Celeste_TriggerSpikes);
        Celeste_TriggerSpikes__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_TriggerSpikes_Directions(frame__.stack1_30__, frame__.stack1_27__, stack2_11__, (Celeste_TriggerSpikes_Directions)stack3_0__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_30__);
        goto IL_36d6;
    IL_255a:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        stack3_0__ = 1;
        frame__.stack1_30__ = il2c_get_uninitialized_object(Celeste_TriggerSpikes);
        Celeste_TriggerSpikes__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_TriggerSpikes_Directions(frame__.stack1_30__, frame__.stack1_27__, stack2_11__, (Celeste_TriggerSpikes_Directions)stack3_0__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_30__);
        goto IL_36d6;
    IL_256e:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        stack3_0__ = 3;
        frame__.stack1_30__ = il2c_get_uninitialized_object(Celeste_TriggerSpikes);
        Celeste_TriggerSpikes__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_TriggerSpikes_Directions(frame__.stack1_30__, frame__.stack1_27__, stack2_11__, (Celeste_TriggerSpikes_Directions)stack3_0__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_30__);
        goto IL_36d6;
    IL_2582:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        stack3_0__ = 2;
        frame__.stack1_30__ = il2c_get_uninitialized_object(Celeste_TriggerSpikes);
        Celeste_TriggerSpikes__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_TriggerSpikes_Directions(frame__.stack1_30__, frame__.stack1_27__, stack2_11__, (Celeste_TriggerSpikes_Directions)stack3_0__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_30__);
        goto IL_36d6;
    IL_2596:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        stack3_0__ = num;
        frame__.stack1_51__ = il2c_get_uninitialized_object(Celeste_BadelineOldsite);
        Celeste_BadelineOldsite__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_System_Int32(frame__.stack1_51__, frame__.stack1_27__, stack2_11__, stack3_0__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_51__);
        stack0_4__ = num;
        stack1_0__ = 1;
        stack0_4__ = stack0_4__ + stack1_0__;
        num = stack0_4__;
        goto IL_36d6;
    IL_25b1:
        frame__.stack0_0__ = this__;
        frame__.stack0_12__ = frame__.stack0_0__->Session;
        stack0_27__ = &frame__.stack0_12__->Area;
        stack0_4__ = stack0_27__->ID;
        stack1_0__ = 10;
        if (stack0_4__ != stack1_0__) goto IL_25d8;
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_109__ = il2c_get_uninitialized_object(Celeste_StarRotateSpinner);
        Celeste_StarRotateSpinner__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_109__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_109__);
        goto IL_36d6;
    IL_25d8:
        frame__.stack0_0__ = this__;
        frame__.stack0_12__ = frame__.stack0_0__->Session;
        stack0_27__ = &frame__.stack0_12__->Area;
        stack0_4__ = stack0_27__->ID;
        stack1_0__ = 3;
        if (stack0_4__ == stack1_0__) goto IL_2615;
        frame__.stack0_0__ = this__;
        frame__.stack0_12__ = frame__.stack0_0__->Session;
        stack0_27__ = &frame__.stack0_12__->Area;
        stack0_4__ = stack0_27__->ID;
        stack1_0__ = 7;
        if (stack0_4__ != stack1_0__) goto IL_2628;
        frame__.stack0_0__ = this__;
        frame__.stack0_12__ = frame__.stack0_0__->Session;
        frame__.stack0_17__ = frame__.stack0_12__->Level;
        frame__.stack1_6__ = Scan_string3220__;
        stack0_18__ = System_String_StartsWith__System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ == false) goto IL_2628;
    IL_2615:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_177__ = il2c_get_uninitialized_object(Celeste_DustRotateSpinner);
        Celeste_DustRotateSpinner__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_177__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_177__);
        goto IL_36d6;
    IL_2628:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_208__ = il2c_get_uninitialized_object(Celeste_BladeRotateSpinner);
        Celeste_BladeRotateSpinner__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_208__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_208__);
        goto IL_36d6;
    IL_263b:
        frame__.stack0_0__ = this__;
        frame__.stack0_12__ = frame__.stack0_0__->Session;
        stack0_27__ = &frame__.stack0_12__->Area;
        stack0_4__ = stack0_27__->ID;
        stack1_0__ = 10;
        if (stack0_4__ != stack1_0__) goto IL_2662;
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_91__ = il2c_get_uninitialized_object(Celeste_StarTrackSpinner);
        Celeste_StarTrackSpinner__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_91__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_91__);
        goto IL_36d6;
    IL_2662:
        frame__.stack0_0__ = this__;
        frame__.stack0_12__ = frame__.stack0_0__->Session;
        stack0_27__ = &frame__.stack0_12__->Area;
        stack0_4__ = stack0_27__->ID;
        stack1_0__ = 3;
        if (stack0_4__ == stack1_0__) goto IL_269f;
        frame__.stack0_0__ = this__;
        frame__.stack0_12__ = frame__.stack0_0__->Session;
        stack0_27__ = &frame__.stack0_12__->Area;
        stack0_4__ = stack0_27__->ID;
        stack1_0__ = 7;
        if (stack0_4__ != stack1_0__) goto IL_26b2;
        frame__.stack0_0__ = this__;
        frame__.stack0_12__ = frame__.stack0_0__->Session;
        frame__.stack0_17__ = frame__.stack0_12__->Level;
        frame__.stack1_6__ = Scan_string3220__;
        stack0_18__ = System_String_StartsWith__System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ == false) goto IL_26b2;
    IL_269f:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_160__ = il2c_get_uninitialized_object(Celeste_DustTrackSpinner);
        Celeste_DustTrackSpinner__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_160__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_160__);
        goto IL_36d6;
    IL_26b2:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_201__ = il2c_get_uninitialized_object(Celeste_BladeTrackSpinner);
        Celeste_BladeTrackSpinner__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_201__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_201__);
        goto IL_36d6;
    IL_26c5:
        frame__.stack0_0__ = this__;
        frame__.stack0_12__ = frame__.stack0_0__->Session;
        stack0_27__ = &frame__.stack0_12__->Area;
        stack0_4__ = stack0_27__->ID;
        stack1_0__ = 3;
        if (stack0_4__ == stack1_0__) goto IL_2702;
        frame__.stack0_0__ = this__;
        frame__.stack0_12__ = frame__.stack0_0__->Session;
        stack0_27__ = &frame__.stack0_12__->Area;
        stack0_4__ = stack0_27__->ID;
        stack1_0__ = 7;
        if (stack0_4__ != stack1_0__) goto IL_2715;
        frame__.stack0_0__ = this__;
        frame__.stack0_12__ = frame__.stack0_0__->Session;
        frame__.stack0_17__ = frame__.stack0_12__->Level;
        frame__.stack1_6__ = Scan_string3220__;
        stack0_18__ = System_String_StartsWith__System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ == false) goto IL_2715;
    IL_2702:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_180__ = il2c_get_uninitialized_object(Celeste_DustStaticSpinner);
        Celeste_DustStaticSpinner__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_180__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_180__);
        goto IL_36d6;
    IL_2715:
        stack0_4__ = 0;
        color = (Celeste_CrystalColor)stack0_4__;
        frame__.stack0_0__ = this__;
        frame__.stack0_12__ = frame__.stack0_0__->Session;
        stack0_27__ = &frame__.stack0_12__->Area;
        stack0_4__ = stack0_27__->ID;
        stack1_0__ = 5;
        if (stack0_4__ != stack1_0__) goto IL_2730;
        stack0_4__ = 1;
        color = (Celeste_CrystalColor)stack0_4__;
        goto IL_275f;
    IL_2730:
        frame__.stack0_0__ = this__;
        frame__.stack0_12__ = frame__.stack0_0__->Session;
        stack0_27__ = &frame__.stack0_12__->Area;
        stack0_4__ = stack0_27__->ID;
        stack1_0__ = 6;
        if (stack0_4__ != stack1_0__) goto IL_2748;
        stack0_4__ = 2;
        color = (Celeste_CrystalColor)stack0_4__;
        goto IL_275f;
    IL_2748:
        frame__.stack0_0__ = this__;
        frame__.stack0_12__ = frame__.stack0_0__->Session;
        stack0_27__ = &frame__.stack0_12__->Area;
        stack0_4__ = stack0_27__->ID;
        stack1_0__ = 10;
        if (stack0_4__ != stack1_0__) goto IL_275f;
        stack0_4__ = 3;
        color = (Celeste_CrystalColor)stack0_4__;
    IL_275f:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        stack3_11__ = color;
        frame__.stack1_236__ = il2c_get_uninitialized_object(Celeste_CrystalStaticSpinner);
        Celeste_CrystalStaticSpinner__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_CrystalColor(frame__.stack1_236__, frame__.stack1_27__, stack2_11__, stack3_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_236__);
        goto IL_36d6;
    IL_2774:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_102__ = il2c_get_uninitialized_object(Celeste_SinkingPlatform);
        Celeste_SinkingPlatform__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_102__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_102__);
        goto IL_36d6;
    IL_2787:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_205__ = il2c_get_uninitialized_object(Celeste_AngryOshiro);
        Celeste_AngryOshiro__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_205__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_205__);
        goto IL_36d6;
    IL_279a:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_67__ = il2c_get_uninitialized_object(Celeste_Seeker);
        Celeste_Seeker__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_67__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_67__);
        goto IL_36d6;
    IL_27ad:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_34__ = il2c_get_uninitialized_object(Celeste_SeekerStatue);
        Celeste_SeekerStatue__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_34__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_34__);
        goto IL_36d6;
    IL_27c0:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_176__ = il2c_get_uninitialized_object(Celeste_Slider);
        Celeste_Slider__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_176__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_176__);
        goto IL_36d6;
    IL_27d3:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_50__ = il2c_get_uninitialized_object(Celeste_TempleBigEyeball);
        Celeste_TempleBigEyeball__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_50__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_50__);
        goto IL_36d6;
    IL_27e6:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_122__ = il2c_get_uninitialized_object(Celeste_CrushBlock);
        Celeste_CrushBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_122__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_122__);
        goto IL_36d6;
    IL_27f9:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_156__ = il2c_get_uninitialized_object(Celeste_Bumper);
        Celeste_Bumper__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_156__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_156__);
        goto IL_36d6;
    IL_280c:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_44__ = il2c_get_uninitialized_object(Celeste_StarJumpBlock);
        Celeste_StarJumpBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_44__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_44__);
        goto IL_36d6;
    IL_281f:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_28__ = il2c_get_uninitialized_object(Celeste_FloatySpaceBlock);
        Celeste_FloatySpaceBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_28__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_28__);
        goto IL_36d6;
    IL_2832:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_124__ = il2c_get_uninitialized_object(Celeste_GlassBlock);
        Celeste_GlassBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_124__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_124__);
        goto IL_36d6;
    IL_2845:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_164__ = il2c_get_uninitialized_object(Celeste_GoldenBlock);
        Celeste_GoldenBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_164__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_164__);
        goto IL_36d6;
    IL_2858:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_155__ = il2c_get_uninitialized_object(Celeste_FireBall);
        Celeste_FireBall__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_155__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_155__);
        goto IL_36d6;
    IL_286b:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_48__ = il2c_get_uninitialized_object(Celeste_RisingLava);
        Celeste_RisingLava__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_48__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_48__);
        goto IL_36d6;
    IL_287e:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_70__ = il2c_get_uninitialized_object(Celeste_SandwichLava);
        Celeste_SandwichLava__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_70__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_70__);
        goto IL_36d6;
    IL_2891:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_93__ = il2c_get_uninitialized_object(Celeste_Killbox);
        Celeste_Killbox__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_93__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_93__);
        goto IL_36d6;
    IL_28a4:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_103__ = il2c_get_uninitialized_object(Celeste_FakeHeart);
        Celeste_FakeHeart__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_103__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_103__);
        goto IL_36d6;
    IL_28b7:
        frame__.stack0_38__ = frame__.entity3;
        frame__.stack1_6__ = Scan_string3168__;
        stack2_0__ = 0;
        stack0_18__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack0_38__, frame__.stack1_6__, (bool)stack2_0__);
        if (stack0_18__ != false) goto IL_28db;
        frame__.stack0_0__ = this__;
        frame__.stack0_12__ = frame__.stack0_0__->Session;
        frame__.stack1_6__ = Scan_string2015__;
        stack0_18__ = Celeste_Session_GetFlag__System_String(frame__.stack0_12__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_36d6;
    IL_28db:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_84__ = il2c_get_uninitialized_object(Celeste_Lightning);
        Celeste_Lightning__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_84__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_84__);
        stack0_4__ = 1;
        flag2 = (bool)stack0_4__;
        goto IL_36d6;
    IL_28f0:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_89__ = il2c_get_uninitialized_object(Celeste_FinalBoss);
        Celeste_FinalBoss__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_89__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_89__);
        goto IL_36d6;
    IL_2903:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_49__ = Celeste_FallingBlock_CreateFinalBossBlock__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_49__);
        goto IL_36d6;
    IL_2916:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_168__ = il2c_get_uninitialized_object(Celeste_FinalBossMovingBlock);
        Celeste_FinalBossMovingBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_168__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_168__);
        goto IL_36d6;
    IL_2929:
        frame__.stack0_0__ = this__;
        stack1_26__ = entityID;
        frame__.stack2_15__ = frame__.entity3;
        stack3_5__ = val;
        stack4_2__ = 0;
        frame__.stack1_163__ = il2c_get_uninitialized_object(Celeste_FakeWall);
        Celeste_FakeWall__ctor__Celeste_EntityID_Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_FakeWall_Modes(frame__.stack1_163__, stack1_26__, frame__.stack2_15__, stack3_5__, (Celeste_FakeWall_Modes)stack4_2__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_163__);
        goto IL_36d6;
    IL_293f:
        frame__.stack0_0__ = this__;
        stack1_26__ = entityID;
        frame__.stack2_15__ = frame__.entity3;
        stack3_5__ = val;
        stack4_2__ = 1;
        frame__.stack1_163__ = il2c_get_uninitialized_object(Celeste_FakeWall);
        Celeste_FakeWall__ctor__Celeste_EntityID_Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_FakeWall_Modes(frame__.stack1_163__, stack1_26__, frame__.stack2_15__, stack3_5__, (Celeste_FakeWall_Modes)stack4_2__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_163__);
        goto IL_36d6;
    IL_2955:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        stack3_4__ = entityID;
        frame__.stack1_61__ = il2c_get_uninitialized_object(Celeste_DashBlock);
        Celeste_DashBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_EntityID(frame__.stack1_61__, frame__.stack1_27__, stack2_11__, stack3_4__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_61__);
        goto IL_36d6;
    IL_296a:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_64__ = il2c_get_uninitialized_object(Celeste_InvisibleBarrier);
        Celeste_InvisibleBarrier__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_64__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_64__);
        goto IL_36d6;
    IL_297d:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_35__ = il2c_get_uninitialized_object(Celeste_ExitBlock);
        Celeste_ExitBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_35__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_35__);
        goto IL_36d6;
    IL_2990:
        frame__.stack0_38__ = frame__.entity3;
        frame__.stack1_6__ = Scan_string3188__;
        stack2_0__ = 0;
        stack0_51__ = Celeste_EntityData_Enum_Level_ConditionBlockModes___System_String_Celeste_Level_ConditionBlockModes(frame__.stack0_38__, frame__.stack1_6__, (Celeste_Level_ConditionBlockModes)stack2_0__);
        conditionBlockModes = stack0_51__;
        stack0_52__ = *Celeste_EntityID_None_REF__;
        none = stack0_52__;
        frame__.stack0_38__ = frame__.entity3;
        frame__.stack1_6__ = Scan_string3189__;
        frame__.stack2_8__ = Scan_string18__;
        frame__.stack0_17__ = Celeste_EntityData_Attr__System_String_System_String(frame__.stack0_38__, frame__.stack1_6__, frame__.stack2_8__);
        stack1_0__ = 58;
        stack2_0__ = 0;
        frame__.stack0_53__ = System_String_Split__System_Char_System_StringSplitOptions(frame__.stack0_17__, (wchar_t)stack1_0__, (System_StringSplitOptions)stack2_0__);
        frame__.array = frame__.stack0_53__;
        stack0_39__ = &none;
        frame__.stack1_104__ = frame__.array;
        stack2_0__ = 0;
        frame__.stack1_6__ = il2c_array_item(frame__.stack1_104__, System_String*, stack2_0__);
        stack0_39__->Level = frame__.stack1_6__;
        stack0_39__ = &none;
        frame__.stack1_104__ = frame__.array;
        stack2_0__ = 1;
        frame__.stack1_6__ = il2c_array_item(frame__.stack1_104__, System_String*, stack2_0__);
        stack1_0__ = System_Convert_ToInt32__System_String(frame__.stack1_6__);
        stack0_39__->ID = stack1_0__;
        stack0_51__ = conditionBlockModes;
        if ((uint32_t)stack0_51__ == 0u) goto IL_2a07;
        if ((uint32_t)stack0_51__ == 1u) goto IL_29f1;
        if ((uint32_t)stack0_51__ == 2u) goto IL_2a1d;
        goto IL_2a33;
    IL_29f1:
        frame__.stack0_0__ = this__;
        frame__.stack0_12__ = frame__.stack0_0__->Session;
        stack1_26__ = none;
        frame__.stack1_6__ = Celeste_DashSwitch_GetFlagName__Celeste_EntityID(stack1_26__);
        stack0_18__ = Celeste_Session_GetFlag__System_String(frame__.stack0_12__, frame__.stack1_6__);
        local40__ = stack0_18__;
        goto IL_2a3e;
    IL_2a07:
        frame__.stack0_0__ = this__;
        frame__.stack0_12__ = frame__.stack0_0__->Session;
        frame__.stack0_40__ = frame__.stack0_12__->DoNotLoad;
        stack1_26__ = none;
        stack0_18__ = System_Collections_Generic_HashSet_EntityID__Contains__Celeste_EntityID(frame__.stack0_40__, stack1_26__);
        local40__ = stack0_18__;
        goto IL_2a3e;
    IL_2a1d:
        frame__.stack0_0__ = this__;
        frame__.stack0_12__ = frame__.stack0_0__->Session;
        frame__.stack0_40__ = frame__.stack0_12__->Strawberries;
        stack1_26__ = none;
        stack0_18__ = System_Collections_Generic_HashSet_EntityID__Contains__Celeste_EntityID(frame__.stack0_40__, stack1_26__);
        local40__ = stack0_18__;
        goto IL_2a3e;
    IL_2a33:
        frame__.stack0_17__ = Scan_string3224__;
        frame__.stack0_54__ = il2c_get_uninitialized_object(System_Exception);
        System_Exception__ctor__System_String(frame__.stack0_54__, frame__.stack0_17__);
        il2c_throw(frame__.stack0_54__);
    IL_2a3e:
        stack0_18__ = local40__;
        if (stack0_18__ == false) goto IL_36d6;
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_35__ = il2c_get_uninitialized_object(Celeste_ExitBlock);
        Celeste_ExitBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_35__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_35__);
        goto IL_36d6;
    IL_2a58:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_174__ = il2c_get_uninitialized_object(Celeste_CoverupWall);
        Celeste_CoverupWall__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_174__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_174__);
        goto IL_36d6;
    IL_2a6b:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        stack3_4__ = entityID;
        frame__.stack1_96__ = il2c_get_uninitialized_object(Celeste_CrumbleWallOnRumble);
        Celeste_CrumbleWallOnRumble__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_EntityID(frame__.stack1_96__, frame__.stack1_27__, stack2_11__, stack3_4__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_96__);
        goto IL_36d6;
    IL_2a80:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack0_18__ = Celeste_Level_GotCollectables__Celeste_EntityData(frame__.stack0_0__, frame__.stack1_27__);
        if (stack0_18__ == false) goto IL_36d6;
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_199__ = il2c_get_uninitialized_object(Celeste_RidgeGate);
        Celeste_RidgeGate__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_199__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_199__);
        goto IL_36d6;
    IL_2aa0:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_207__ = il2c_get_uninitialized_object(Celeste_ReflectionTentacles);
        Celeste_ReflectionTentacles__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_207__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_207__);
        goto IL_36d6;
    IL_2ab3:
        frame__.stack0_0__ = this__;
        frame__.stack1_45__ = il2c_get_uninitialized_object(Celeste_StarJumpController);
        Celeste_StarJumpController__ctor(frame__.stack1_45__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_45__);
        goto IL_36d6;
    IL_2ac3:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_193__ = il2c_get_uninitialized_object(Celeste_PlayerSeeker);
        Celeste_PlayerSeeker__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_193__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_193__);
        goto IL_36d6;
    IL_2ad6:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_121__ = il2c_get_uninitialized_object(Celeste_ChaserBarrier);
        Celeste_ChaserBarrier__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_121__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_121__);
        goto IL_36d6;
    IL_2ae9:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_52__ = il2c_get_uninitialized_object(Celeste_IntroCrusher);
        Celeste_IntroCrusher__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_52__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_52__);
        goto IL_36d6;
    IL_2afc:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_152__ = il2c_get_uninitialized_object(Celeste_Bridge);
        Celeste_Bridge__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_152__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_152__);
        goto IL_36d6;
    IL_2b0f:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_32__ = il2c_get_uninitialized_object(Celeste_BridgeFixed);
        Celeste_BridgeFixed__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_32__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_32__);
        goto IL_36d6;
    IL_2b22:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_101__ = il2c_get_uninitialized_object(Celeste_BirdNPC);
        Celeste_BirdNPC__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_101__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_101__);
        goto IL_36d6;
    IL_2b35:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_111__ = il2c_get_uninitialized_object(Celeste_IntroCar);
        Celeste_IntroCar__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_111__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_111__);
        goto IL_36d6;
    IL_2b48:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_31__ = il2c_get_uninitialized_object(Celeste_Memorial);
        Celeste_Memorial__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_31__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_31__);
        goto IL_36d6;
    IL_2b5b:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_192__ = il2c_get_uninitialized_object(Celeste_Wire);
        Celeste_Wire__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_192__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_192__);
        goto IL_36d6;
    IL_2b6e:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_120__ = il2c_get_uninitialized_object(Celeste_Cobweb);
        Celeste_Cobweb__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_120__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_120__);
        goto IL_36d6;
    IL_2b81:
        frame__.stack0_0__ = this__;
        stack1_20__ = val;
        frame__.stack2_15__ = frame__.entity3;
        stack2_11__ = frame__.stack2_15__->Position;
        stack1_20__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_20__, stack2_11__);
        frame__.stack2_15__ = frame__.entity3;
        frame__.stack3_2__ = Scan_string2561__;
        stack4_2__ = 0;
        stack2_10__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack2_15__, frame__.stack3_2__, (bool)stack4_2__);
        frame__.stack1_113__ = il2c_get_uninitialized_object(Celeste_Lamp);
        Celeste_Lamp__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean(frame__.stack1_113__, stack1_20__, stack2_10__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_113__);
        goto IL_36d6;
    IL_2bab:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack3_6__ = frame__.entity3;
        stack3_5__ = frame__.stack3_6__->Position;
        stack2_11__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_11__, stack3_5__);
        frame__.stack1_194__ = il2c_get_uninitialized_object(Celeste_HangingLamp);
        Celeste_HangingLamp__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_194__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_194__);
        goto IL_36d6;
    IL_2bca:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_97__ = il2c_get_uninitialized_object(Celeste_Hahaha);
        Celeste_Hahaha__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_97__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_97__);
        goto IL_36d6;
    IL_2bdd:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_179__ = il2c_get_uninitialized_object(Celeste_Bonfire);
        Celeste_Bonfire__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_179__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_179__);
        goto IL_36d6;
    IL_2bf0:
        frame__.stack0_0__ = this__;
        stack1_20__ = val;
        frame__.stack2_15__ = frame__.entity3;
        stack2_11__ = frame__.stack2_15__->Position;
        stack1_20__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_20__, stack2_11__);
        frame__.stack1_74__ = il2c_get_uninitialized_object(Celeste_Payphone);
        Celeste_Payphone__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack1_74__, stack1_20__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_74__);
        goto IL_36d6;
    IL_2c0d:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_169__ = il2c_get_uninitialized_object(Celeste_ClutterSwitch);
        Celeste_ClutterSwitch__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_169__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_169__);
        goto IL_36d6;
    IL_2c20:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack3_8__ = this__;
        frame__.stack3_10__ = frame__.stack3_8__->Session;
        frame__.stack1_191__ = il2c_get_uninitialized_object(Celeste_ClutterDoor);
        Celeste_ClutterDoor__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_Session(frame__.stack1_191__, frame__.stack1_27__, stack2_11__, frame__.stack3_10__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_191__);
        goto IL_36d6;
    IL_2c39:
        frame__.stack0_0__ = this__;
        stack1_20__ = val;
        frame__.stack2_15__ = frame__.entity3;
        stack2_11__ = frame__.stack2_15__->Position;
        stack1_20__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_20__, stack2_11__);
        frame__.stack1_92__ = il2c_get_uninitialized_object(Celeste_DreamMirror);
        Celeste_DreamMirror__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack1_92__, stack1_20__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_92__);
        goto IL_36d6;
    IL_2c56:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_114__ = il2c_get_uninitialized_object(Celeste_ResortMirror);
        Celeste_ResortMirror__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_114__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_114__);
        goto IL_36d6;
    IL_2c69:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_150__ = il2c_get_uninitialized_object(Celeste_Lookout);
        Celeste_Lookout__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_150__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_150__);
        goto IL_36d6;
    IL_2c7c:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_126__ = il2c_get_uninitialized_object(Celeste_PicoConsole);
        Celeste_PicoConsole__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_126__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_126__);
        goto IL_36d6;
    IL_2c8f:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_153__ = il2c_get_uninitialized_object(Celeste_WaveDashTutorialMachine);
        Celeste_WaveDashTutorialMachine__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_153__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_153__);
        goto IL_36d6;
    IL_2ca2:
        frame__.stack0_0__ = this__;
        Celeste_ClutterBlockGenerator_Init__Celeste_Level(frame__.stack0_0__);
        frame__.stack0_38__ = frame__.entity3;
        stack0_15__ = &frame__.stack0_38__->Position;
        stack0_45__ = stack0_15__->X;
        stack1_2__ = 8.0f;
        stack0_45__ = stack0_45__ / stack1_2__;
        stack0_4__ = (int32_t)stack0_45__;
        frame__.stack1_27__ = frame__.entity3;
        stack1_47__ = &frame__.stack1_27__->Position;
        stack1_2__ = stack1_47__->Y;
        stack2_7__ = 8.0f;
        stack1_2__ = stack1_2__ / stack2_7__;
        stack1_0__ = (int32_t)stack1_2__;
        frame__.stack2_15__ = frame__.entity3;
        stack2_0__ = frame__.stack2_15__->Width;
        stack3_0__ = 8;
        stack2_0__ = stack2_0__ / stack3_0__;
        frame__.stack3_6__ = frame__.entity3;
        stack3_0__ = frame__.stack3_6__->Height;
        stack4_2__ = 8;
        stack3_0__ = stack3_0__ / stack4_2__;
        stack4_2__ = 2;
        Celeste_ClutterBlockGenerator_Add__System_Int32_System_Int32_System_Int32_System_Int32_Celeste_ClutterBlock_Colors(stack0_4__, stack1_0__, stack2_0__, stack3_0__, (Celeste_ClutterBlock_Colors)stack4_2__);
        goto IL_36d6;
    IL_2ceb:
        frame__.stack0_0__ = this__;
        Celeste_ClutterBlockGenerator_Init__Celeste_Level(frame__.stack0_0__);
        frame__.stack0_38__ = frame__.entity3;
        stack0_15__ = &frame__.stack0_38__->Position;
        stack0_45__ = stack0_15__->X;
        stack1_2__ = 8.0f;
        stack0_45__ = stack0_45__ / stack1_2__;
        stack0_4__ = (int32_t)stack0_45__;
        frame__.stack1_27__ = frame__.entity3;
        stack1_47__ = &frame__.stack1_27__->Position;
        stack1_2__ = stack1_47__->Y;
        stack2_7__ = 8.0f;
        stack1_2__ = stack1_2__ / stack2_7__;
        stack1_0__ = (int32_t)stack1_2__;
        frame__.stack2_15__ = frame__.entity3;
        stack2_0__ = frame__.stack2_15__->Width;
        stack3_0__ = 8;
        stack2_0__ = stack2_0__ / stack3_0__;
        frame__.stack3_6__ = frame__.entity3;
        stack3_0__ = frame__.stack3_6__->Height;
        stack4_2__ = 8;
        stack3_0__ = stack3_0__ / stack4_2__;
        stack4_2__ = 0;
        Celeste_ClutterBlockGenerator_Add__System_Int32_System_Int32_System_Int32_System_Int32_Celeste_ClutterBlock_Colors(stack0_4__, stack1_0__, stack2_0__, stack3_0__, (Celeste_ClutterBlock_Colors)stack4_2__);
        goto IL_36d6;
    IL_2d34:
        frame__.stack0_0__ = this__;
        Celeste_ClutterBlockGenerator_Init__Celeste_Level(frame__.stack0_0__);
        frame__.stack0_38__ = frame__.entity3;
        stack0_15__ = &frame__.stack0_38__->Position;
        stack0_45__ = stack0_15__->X;
        stack1_2__ = 8.0f;
        stack0_45__ = stack0_45__ / stack1_2__;
        stack0_4__ = (int32_t)stack0_45__;
        frame__.stack1_27__ = frame__.entity3;
        stack1_47__ = &frame__.stack1_27__->Position;
        stack1_2__ = stack1_47__->Y;
        stack2_7__ = 8.0f;
        stack1_2__ = stack1_2__ / stack2_7__;
        stack1_0__ = (int32_t)stack1_2__;
        frame__.stack2_15__ = frame__.entity3;
        stack2_0__ = frame__.stack2_15__->Width;
        stack3_0__ = 8;
        stack2_0__ = stack2_0__ / stack3_0__;
        frame__.stack3_6__ = frame__.entity3;
        stack3_0__ = frame__.stack3_6__->Height;
        stack4_2__ = 8;
        stack3_0__ = stack3_0__ / stack4_2__;
        stack4_2__ = 1;
        Celeste_ClutterBlockGenerator_Add__System_Int32_System_Int32_System_Int32_System_Int32_Celeste_ClutterBlock_Colors(stack0_4__, stack1_0__, stack2_0__, stack3_0__, (Celeste_ClutterBlock_Colors)stack4_2__);
        goto IL_36d6;
    IL_2d7d:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_204__ = il2c_get_uninitialized_object(Celeste_MrOshiroDoor);
        Celeste_MrOshiroDoor__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_204__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_204__);
        goto IL_36d6;
    IL_2d90:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_230__ = il2c_get_uninitialized_object(Celeste_TempleMirrorPortal);
        Celeste_TempleMirrorPortal__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_230__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_230__);
        goto IL_36d6;
    IL_2da3:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_62__ = il2c_get_uninitialized_object(Celeste_ReflectionHeartStatue);
        Celeste_ReflectionHeartStatue__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_62__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_62__);
        goto IL_36d6;
    IL_2db6:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_206__ = il2c_get_uninitialized_object(Celeste_ResortRoofEnding);
        Celeste_ResortRoofEnding__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_206__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_206__);
        goto IL_36d6;
    IL_2dc9:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_72__ = il2c_get_uninitialized_object(Celeste_Gondola);
        Celeste_Gondola__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_72__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_72__);
        goto IL_36d6;
    IL_2ddc:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_171__ = il2c_get_uninitialized_object(Celeste_ForsakenCitySatellite);
        Celeste_ForsakenCitySatellite__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_171__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_171__);
        goto IL_36d6;
    IL_2def:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_198__ = il2c_get_uninitialized_object(Celeste_WhiteBlock);
        Celeste_WhiteBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_198__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_198__);
        goto IL_36d6;
    IL_2e02:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_100__ = il2c_get_uninitialized_object(Celeste_Plateau);
        Celeste_Plateau__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_100__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_100__);
        goto IL_36d6;
    IL_2e15:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_38__ = il2c_get_uninitialized_object(Celeste_SoundSourceEntity);
        Celeste_SoundSourceEntity__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_38__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_38__);
        goto IL_36d6;
    IL_2e28:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_33__ = il2c_get_uninitialized_object(Celeste_TempleMirror);
        Celeste_TempleMirror__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_33__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_33__);
        goto IL_36d6;
    IL_2e3b:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_151__ = il2c_get_uninitialized_object(Celeste_TempleEye);
        Celeste_TempleEye__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_151__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_151__);
        goto IL_36d6;
    IL_2e4e:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_98__ = il2c_get_uninitialized_object(Celeste_ClutterCabinet);
        Celeste_ClutterCabinet__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_98__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_98__);
        goto IL_36d6;
    IL_2e61:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_202__ = il2c_get_uninitialized_object(Celeste_FloatingDebris);
        Celeste_FloatingDebris__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_202__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_202__);
        goto IL_36d6;
    IL_2e74:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_87__ = il2c_get_uninitialized_object(Celeste_ForegroundDebris);
        Celeste_ForegroundDebris__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_87__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_87__);
        goto IL_36d6;
    IL_2e87:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_63__ = il2c_get_uninitialized_object(Celeste_MoonCreature);
        Celeste_MoonCreature__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_63__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_63__);
        goto IL_36d6;
    IL_2e9a:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_85__ = il2c_get_uninitialized_object(Celeste_LightBeam);
        Celeste_LightBeam__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_85__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_85__);
        goto IL_36d6;
    IL_2ead:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_128__ = il2c_get_uninitialized_object(Celeste_Door);
        Celeste_Door__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_128__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_128__);
        goto IL_36d6;
    IL_2ec0:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_54__ = il2c_get_uninitialized_object(Celeste_Trapdoor);
        Celeste_Trapdoor__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_54__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_54__);
        goto IL_36d6;
    IL_2ed3:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_229__ = il2c_get_uninitialized_object(Celeste_ResortLantern);
        Celeste_ResortLantern__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_229__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_229__);
        goto IL_36d6;
    IL_2ee6:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_22__ = il2c_get_uninitialized_object(Celeste_Water);
        Celeste_Water__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_22__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_22__);
        goto IL_36d6;
    IL_2ef9:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_119__ = il2c_get_uninitialized_object(Celeste_WaterFall);
        Celeste_WaterFall__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_119__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_119__);
        goto IL_36d6;
    IL_2f0c:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_37__ = il2c_get_uninitialized_object(Celeste_BigWaterfall);
        Celeste_BigWaterfall__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_37__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_37__);
        goto IL_36d6;
    IL_2f1f:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_181__ = il2c_get_uninitialized_object(Celeste_Clothesline);
        Celeste_Clothesline__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_181__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_181__);
        goto IL_36d6;
    IL_2f32:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_149__ = il2c_get_uninitialized_object(Celeste_CliffFlags);
        Celeste_CliffFlags__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_149__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_149__);
        goto IL_36d6;
    IL_2f45:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_60__ = il2c_get_uninitialized_object(Celeste_CliffsideWindFlag);
        Celeste_CliffsideWindFlag__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_60__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_60__);
        goto IL_36d6;
    IL_2f58:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_172__ = il2c_get_uninitialized_object(Celeste_FlutterBird);
        Celeste_FlutterBird__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_172__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_172__);
        goto IL_36d6;
    IL_2f6b:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_162__ = il2c_get_uninitialized_object(Celeste__3dSoundTest);
        Celeste__3dSoundTest__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_162__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_162__);
        goto IL_36d6;
    IL_2f7e:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_94__ = il2c_get_uninitialized_object(Celeste_AscendManager);
        Celeste_AscendManager__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_94__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_94__);
        goto IL_36d6;
    IL_2f91:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_95__ = il2c_get_uninitialized_object(Celeste_SummitGemManager);
        Celeste_SummitGemManager__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_95__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_95__);
        goto IL_36d6;
    IL_2fa4:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_166__ = il2c_get_uninitialized_object(Celeste_HeartGemDoor);
        Celeste_HeartGemDoor__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_166__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_166__);
        goto IL_36d6;
    IL_2fb7:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_99__ = il2c_get_uninitialized_object(Celeste_SummitCheckpoint);
        Celeste_SummitCheckpoint__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_99__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_99__);
        goto IL_36d6;
    IL_2fca:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_118__ = il2c_get_uninitialized_object(Celeste_SummitCloud);
        Celeste_SummitCloud__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_118__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_118__);
        goto IL_36d6;
    IL_2fdd:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_110__ = il2c_get_uninitialized_object(Celeste_CoreMessage);
        Celeste_CoreMessage__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_110__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_110__);
        goto IL_36d6;
    IL_2ff0:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_159__ = il2c_get_uninitialized_object(Celeste_PlayerPlayback);
        Celeste_PlayerPlayback__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_159__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_159__);
        goto IL_36d6;
    IL_3003:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_158__ = il2c_get_uninitialized_object(Celeste_PlaybackBillboard);
        Celeste_PlaybackBillboard__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_158__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_158__);
        goto IL_36d6;
    IL_3016:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_39__ = il2c_get_uninitialized_object(Celeste_CutsceneNode);
        Celeste_CutsceneNode__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_39__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_39__);
        goto IL_36d6;
    IL_3029:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_65__ = il2c_get_uninitialized_object(Celeste_KevinsPC);
        Celeste_KevinsPC__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_65__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_65__);
        goto IL_36d6;
    IL_303c:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack1_20__ = frame__.stack1_27__->Position;
        stack2_11__ = val;
        stack1_20__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_20__, stack2_11__);
        frame__.stack2_15__ = frame__.entity3;
        frame__.stack3_2__ = Scan_string3190__;
        stack4_2__ = 1;
        stack2_0__ = Celeste_EntityData_Int__System_String_System_Int32(frame__.stack2_15__, frame__.stack3_2__, stack4_2__);
        frame__.stack3_8__ = this__;
        frame__.stack4_4__ = frame__.entity3;
        stack3_9__ = Celeste_Level_GotCollectables__Celeste_EntityData(frame__.stack3_8__, frame__.stack4_4__);
        frame__.stack1_106__ = il2c_get_uninitialized_object(Celeste_PowerSourceNumber);
        Celeste_PowerSourceNumber__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_System_Boolean(frame__.stack1_106__, stack1_20__, stack2_0__, stack3_9__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_106__);
        goto IL_36d6;
    IL_306e:
        frame__.stack0_38__ = frame__.entity3;
        frame__.stack1_6__ = Scan_string3082__;
        frame__.stack2_8__ = Scan_string18__;
        frame__.stack0_17__ = Celeste_EntityData_Attr__System_String_System_String(frame__.stack0_38__, frame__.stack1_6__, frame__.stack2_8__);
        frame__.stack0_17__ = System_String_ToLower(frame__.stack0_17__);
        frame__.text = frame__.stack0_17__;
        frame__.stack0_38__ = frame__.entity3;
        stack0_48__ = frame__.stack0_38__->Position;
        stack1_20__ = val;
        stack0_48__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_48__, stack1_20__);
        position = stack0_48__;
        frame__.stack0_17__ = frame__.text;
        if (frame__.stack0_17__ == NULL) goto IL_36d6;
        frame__.stack0_17__ = frame__.text;
        stack0_4__ = System_String_get_Length(frame__.stack0_17__);
        local43__ = stack0_4__;
        stack0_4__ = local43__;
        stack1_0__ = 7;
        stack0_4__ = stack0_4__ - stack1_0__;
        if ((uint32_t)stack0_4__ == 0u) goto IL_3466;
        if ((uint32_t)stack0_4__ == 1u) goto IL_36d6;
        if ((uint32_t)stack0_4__ == 2u) goto IL_36d6;
        if ((uint32_t)stack0_4__ == 3u) goto IL_34a8;
        if ((uint32_t)stack0_4__ == 4u) goto IL_36d6;
        if ((uint32_t)stack0_4__ == 5u) goto IL_36d6;
        if ((uint32_t)stack0_4__ == 6u) goto IL_317e;
        if ((uint32_t)stack0_4__ == 7u) goto IL_3229;
        if ((uint32_t)stack0_4__ == 8u) goto IL_30e7;
        if ((uint32_t)stack0_4__ == 9u) goto IL_312f;
        if ((uint32_t)stack0_4__ == 10u) goto IL_319f;
        if ((uint32_t)stack0_4__ == 11u) goto IL_31e7;
        if ((uint32_t)stack0_4__ == 12u) goto IL_3208;
        goto IL_36d6;
    IL_30e7:
        frame__.stack0_17__ = frame__.text;
        stack1_0__ = 10;
        stack0_47__ = System_String_get_Chars__System_Int32(frame__.stack0_17__, stack1_0__);
        local44__ = stack0_47__;
        stack0_47__ = local44__;
        stack1_0__ = 97;
        if (stack0_47__ == stack1_0__) goto IL_328c;
        stack0_47__ = local44__;
        stack1_0__ = 104;
        stack0_4__ = stack0_47__ - stack1_0__;
        if ((uint32_t)stack0_4__ == 0u) goto IL_324a;
        if ((uint32_t)stack0_4__ == 1u) goto IL_32a2;
        if ((uint32_t)stack0_4__ == 2u) goto IL_36d6;
        if ((uint32_t)stack0_4__ == 3u) goto IL_36d6;
        if ((uint32_t)stack0_4__ == 4u) goto IL_3260;
        if ((uint32_t)stack0_4__ == 5u) goto IL_36d6;
        if ((uint32_t)stack0_4__ == 6u) goto IL_32b8;
        stack0_47__ = local44__;
        stack1_0__ = 115;
        if (stack0_47__ == stack1_0__) goto IL_3276;
        goto IL_36d6;
    IL_312f:
        frame__.stack0_17__ = frame__.text;
        stack1_0__ = 8;
        stack0_47__ = System_String_get_Chars__System_Int32(frame__.stack0_17__, stack1_0__);
        local44__ = stack0_47__;
        stack0_47__ = local44__;
        stack1_0__ = 99;
        if ((uint32_t)stack0_47__ > (uint32_t)stack1_0__) goto IL_3167;
        stack0_47__ = local44__;
        stack1_0__ = 54;
        stack0_4__ = stack0_47__ - stack1_0__;
        if ((uint32_t)stack0_4__ == 0u) goto IL_3332;
        if ((uint32_t)stack0_4__ == 1u) goto IL_36d6;
        if ((uint32_t)stack0_4__ == 2u) goto IL_3348;
        if ((uint32_t)stack0_4__ == 3u) goto IL_335e;
        stack0_47__ = local44__;
        stack1_0__ = 99;
        if (stack0_47__ == stack1_0__) goto IL_32ce;
        goto IL_36d6;
    IL_3167:
        stack0_47__ = local44__;
        stack1_0__ = 101;
        if (stack0_47__ == stack1_0__) goto IL_32f5;
        stack0_47__ = local44__;
        stack1_0__ = 105;
        if (stack0_47__ == stack1_0__) goto IL_331c;
        goto IL_36d6;
    IL_317e:
        frame__.stack0_17__ = frame__.text;
        stack1_0__ = 0;
        stack0_47__ = System_String_get_Chars__System_Int32(frame__.stack0_17__, stack1_0__);
        local44__ = stack0_47__;
        stack0_47__ = local44__;
        stack1_0__ = 103;
        if (stack0_47__ == stack1_0__) goto IL_338a;
        stack0_47__ = local44__;
        stack1_0__ = 116;
        if (stack0_47__ == stack1_0__) goto IL_3374;
        goto IL_36d6;
    IL_319f:
        frame__.stack0_17__ = frame__.text;
        stack1_0__ = 10;
        stack0_47__ = System_String_get_Chars__System_Int32(frame__.stack0_17__, stack1_0__);
        local44__ = stack0_47__;
        stack0_47__ = local44__;
        stack1_0__ = 104;
        if ((uint32_t)stack0_47__ > (uint32_t)stack1_0__) goto IL_31c7;
        stack0_47__ = local44__;
        stack1_0__ = 98;
        if (stack0_47__ == stack1_0__) goto IL_33b6;
        stack0_47__ = local44__;
        stack1_0__ = 104;
        if (stack0_47__ == stack1_0__) goto IL_33a0;
        goto IL_36d6;
    IL_31c7:
        stack0_47__ = local44__;
        stack1_0__ = 105;
        if (stack0_47__ == stack1_0__) goto IL_33e2;
        stack0_47__ = local44__;
        stack1_0__ = 111;
        if (stack0_47__ == stack1_0__) goto IL_33f8;
        stack0_47__ = local44__;
        stack1_0__ = 114;
        if (stack0_47__ == stack1_0__) goto IL_33cc;
        goto IL_36d6;
    IL_31e7:
        frame__.stack0_17__ = frame__.text;
        stack1_0__ = 0;
        stack0_47__ = System_String_get_Chars__System_Int32(frame__.stack0_17__, stack1_0__);
        local44__ = stack0_47__;
        stack0_47__ = local44__;
        stack1_0__ = 98;
        if (stack0_47__ == stack1_0__) goto IL_3424;
        stack0_47__ = local44__;
        stack1_0__ = 111;
        if (stack0_47__ == stack1_0__) goto IL_340e;
        goto IL_36d6;
    IL_3208:
        frame__.stack0_17__ = frame__.text;
        stack1_0__ = 0;
        stack0_47__ = System_String_get_Chars__System_Int32(frame__.stack0_17__, stack1_0__);
        local44__ = stack0_47__;
        stack0_47__ = local44__;
        stack1_0__ = 103;
        if (stack0_47__ == stack1_0__) goto IL_3450;
        stack0_47__ = local44__;
        stack1_0__ = 111;
        if (stack0_47__ == stack1_0__) goto IL_343a;
        goto IL_36d6;
    IL_3229:
        frame__.stack0_17__ = frame__.text;
        stack1_0__ = 6;
        stack0_47__ = System_String_get_Chars__System_Int32(frame__.stack0_17__, stack1_0__);
        local44__ = stack0_47__;
        stack0_47__ = local44__;
        stack1_0__ = 54;
        if (stack0_47__ == stack1_0__) goto IL_347c;
        stack0_47__ = local44__;
        stack1_0__ = 56;
        if (stack0_47__ == stack1_0__) goto IL_3492;
        goto IL_36d6;
    IL_324a:
        frame__.stack0_17__ = frame__.text;
        frame__.stack1_6__ = Scan_string3233__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_34be;
        goto IL_36d6;
    IL_3260:
        frame__.stack0_17__ = frame__.text;
        frame__.stack1_6__ = Scan_string3235__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_352d;
        goto IL_36d6;
    IL_3276:
        frame__.stack0_17__ = frame__.text;
        frame__.stack1_6__ = Scan_string3237__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_3588;
        goto IL_36d6;
    IL_328c:
        frame__.stack0_17__ = frame__.text;
        frame__.stack1_6__ = Scan_string3232__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_3607;
        goto IL_36d6;
    IL_32a2:
        frame__.stack0_17__ = frame__.text;
        frame__.stack1_6__ = Scan_string3234__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_361a;
        goto IL_36d6;
    IL_32b8:
        frame__.stack0_17__ = frame__.text;
        frame__.stack1_6__ = Scan_string3236__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_36c7;
        goto IL_36d6;
    IL_32ce:
        frame__.stack0_17__ = frame__.text;
        frame__.stack1_6__ = Scan_string3241__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_34d0;
        frame__.stack0_17__ = frame__.text;
        frame__.stack1_6__ = Scan_string3242__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_34e2;
        goto IL_36d6;
    IL_32f5:
        frame__.stack0_17__ = frame__.text;
        frame__.stack1_6__ = Scan_string3251__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_34f4;
        frame__.stack0_17__ = frame__.text;
        frame__.stack1_6__ = Scan_string3252__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_35d0;
        goto IL_36d6;
    IL_331c:
        frame__.stack0_17__ = frame__.text;
        frame__.stack1_6__ = Scan_string3253__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_35e2;
        goto IL_36d6;
    IL_3332:
        frame__.stack0_17__ = frame__.text;
        frame__.stack1_6__ = Scan_string3238__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_3640;
        goto IL_36d6;
    IL_3348:
        frame__.stack0_17__ = frame__.text;
        frame__.stack1_6__ = Scan_string3239__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_3687;
        goto IL_36d6;
    IL_335e:
        frame__.stack0_17__ = frame__.text;
        frame__.stack1_6__ = Scan_string3240__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_36a7;
        goto IL_36d6;
    IL_3374:
        frame__.stack0_17__ = frame__.text;
        frame__.stack1_6__ = Scan_string3229__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_351b;
        goto IL_36d6;
    IL_338a:
        frame__.stack0_17__ = frame__.text;
        frame__.stack1_6__ = Scan_string3228__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_36b7;
        goto IL_36d6;
    IL_33a0:
        frame__.stack0_17__ = frame__.text;
        frame__.stack1_6__ = Scan_string3244__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_353f;
        goto IL_36d6;
    IL_33b6:
        frame__.stack0_17__ = frame__.text;
        frame__.stack1_6__ = Scan_string3243__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_3563;
        goto IL_36d6;
    IL_33cc:
        frame__.stack0_17__ = frame__.text;
        frame__.stack1_6__ = Scan_string3256__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_359a;
        goto IL_36d6;
    IL_33e2:
        frame__.stack0_17__ = frame__.text;
        frame__.stack1_6__ = Scan_string3254__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_35be;
        goto IL_36d6;
    IL_33f8:
        frame__.stack0_17__ = frame__.text;
        frame__.stack1_6__ = Scan_string3255__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_3697;
        goto IL_36d6;
    IL_340e:
        frame__.stack0_17__ = frame__.text;
        frame__.stack1_6__ = Scan_string3246__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_3551;
        goto IL_36d6;
    IL_3424:
        frame__.stack0_17__ = frame__.text;
        frame__.stack1_6__ = Scan_string3245__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_362d;
        goto IL_36d6;
    IL_343a:
        frame__.stack0_17__ = frame__.text;
        frame__.stack1_6__ = Scan_string3248__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_3576;
        goto IL_36d6;
    IL_3450:
        frame__.stack0_17__ = frame__.text;
        frame__.stack1_6__ = Scan_string3247__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_35ac;
        goto IL_36d6;
    IL_3466:
        frame__.stack0_17__ = frame__.text;
        frame__.stack1_6__ = Scan_string3203__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_35f4;
        goto IL_36d6;
    IL_347c:
        frame__.stack0_17__ = frame__.text;
        frame__.stack1_6__ = Scan_string3230__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_3653;
        goto IL_36d6;
    IL_3492:
        frame__.stack0_17__ = frame__.text;
        frame__.stack1_6__ = Scan_string3231__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_3677;
        goto IL_36d6;
    IL_34a8:
        frame__.stack0_17__ = frame__.text;
        frame__.stack1_6__ = Scan_string3204__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_3666;
        goto IL_36d6;
    IL_34be:
        frame__.stack0_0__ = this__;
        stack1_20__ = position;
        frame__.stack1_214__ = il2c_get_uninitialized_object(Celeste_NPC00_Granny);
        Celeste_NPC00_Granny__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack1_214__, stack1_20__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_214__);
        goto IL_36d6;
    IL_34d0:
        frame__.stack0_0__ = this__;
        stack1_20__ = position;
        frame__.stack1_221__ = il2c_get_uninitialized_object(Celeste_NPC01_Theo);
        Celeste_NPC01_Theo__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack1_221__, stack1_20__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_221__);
        goto IL_36d6;
    IL_34e2:
        frame__.stack0_0__ = this__;
        stack1_20__ = position;
        frame__.stack1_222__ = il2c_get_uninitialized_object(Celeste_NPC02_Theo);
        Celeste_NPC02_Theo__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack1_222__, stack1_20__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_222__);
        goto IL_36d6;
    IL_34f4:
        frame__.stack0_0__ = this__;
        frame__.stack0_12__ = frame__.stack0_0__->Session;
        frame__.stack1_6__ = Scan_string1476__;
        stack0_18__ = Celeste_Session_GetFlag__System_String(frame__.stack0_12__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_36d6;
        frame__.stack0_0__ = this__;
        stack1_20__ = position;
        frame__.stack1_237__ = il2c_get_uninitialized_object(Celeste_NPC03_Theo_Escaping);
        Celeste_NPC03_Theo_Escaping__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack1_237__, stack1_20__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_237__);
        goto IL_36d6;
    IL_351b:
        frame__.stack0_0__ = this__;
        stack1_20__ = position;
        frame__.stack1_210__ = il2c_get_uninitialized_object(Celeste_NPC03_Theo_Vents);
        Celeste_NPC03_Theo_Vents__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack1_210__, stack1_20__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_210__);
        goto IL_36d6;
    IL_352d:
        frame__.stack0_0__ = this__;
        stack1_20__ = position;
        frame__.stack1_216__ = il2c_get_uninitialized_object(Celeste_NPC03_Oshiro_Lobby);
        Celeste_NPC03_Oshiro_Lobby__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack1_216__, stack1_20__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_216__);
        goto IL_36d6;
    IL_353f:
        frame__.stack0_0__ = this__;
        stack1_20__ = position;
        frame__.stack1_224__ = il2c_get_uninitialized_object(Celeste_NPC03_Oshiro_Hallway1);
        Celeste_NPC03_Oshiro_Hallway1__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack1_224__, stack1_20__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_224__);
        goto IL_36d6;
    IL_3551:
        frame__.stack0_0__ = this__;
        stack1_20__ = position;
        frame__.stack1_226__ = il2c_get_uninitialized_object(Celeste_NPC03_Oshiro_Hallway2);
        Celeste_NPC03_Oshiro_Hallway2__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack1_226__, stack1_20__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_226__);
        goto IL_36d6;
    IL_3563:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_223__ = il2c_get_uninitialized_object(Celeste_NPC03_Oshiro_Cluttter);
        Celeste_NPC03_Oshiro_Cluttter__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_223__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_223__);
        goto IL_36d6;
    IL_3576:
        frame__.stack0_0__ = this__;
        stack1_20__ = position;
        frame__.stack1_228__ = il2c_get_uninitialized_object(Celeste_NPC03_Oshiro_Breakdown);
        Celeste_NPC03_Oshiro_Breakdown__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack1_228__, stack1_20__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_228__);
        goto IL_36d6;
    IL_3588:
        frame__.stack0_0__ = this__;
        stack1_20__ = position;
        frame__.stack1_217__ = il2c_get_uninitialized_object(Celeste_NPC03_Oshiro_Suite);
        Celeste_NPC03_Oshiro_Suite__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack1_217__, stack1_20__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_217__);
        goto IL_36d6;
    IL_359a:
        frame__.stack0_0__ = this__;
        stack1_20__ = position;
        frame__.stack1_242__ = il2c_get_uninitialized_object(Celeste_NPC03_Oshiro_Rooftop);
        Celeste_NPC03_Oshiro_Rooftop__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack1_242__, stack1_20__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_242__);
        goto IL_36d6;
    IL_35ac:
        frame__.stack0_0__ = this__;
        stack1_20__ = position;
        frame__.stack1_227__ = il2c_get_uninitialized_object(Celeste_NPC04_Granny);
        Celeste_NPC04_Granny__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack1_227__, stack1_20__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_227__);
        goto IL_36d6;
    IL_35be:
        frame__.stack0_0__ = this__;
        stack1_20__ = position;
        frame__.stack1_240__ = il2c_get_uninitialized_object(Celeste_NPC04_Theo);
        Celeste_NPC04_Theo__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack1_240__, stack1_20__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_240__);
        goto IL_36d6;
    IL_35d0:
        frame__.stack0_0__ = this__;
        stack1_20__ = position;
        frame__.stack1_238__ = il2c_get_uninitialized_object(Celeste_NPC05_Theo_Entrance);
        Celeste_NPC05_Theo_Entrance__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack1_238__, stack1_20__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_238__);
        goto IL_36d6;
    IL_35e2:
        frame__.stack0_0__ = this__;
        stack1_20__ = position;
        frame__.stack1_239__ = il2c_get_uninitialized_object(Celeste_NPC05_Theo_Mirror);
        Celeste_NPC05_Theo_Mirror__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack1_239__, stack1_20__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_239__);
        goto IL_36d6;
    IL_35f4:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_182__ = il2c_get_uninitialized_object(Celeste_NPC05_Badeline);
        Celeste_NPC05_Badeline__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_182__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_182__);
        goto IL_36d6;
    IL_3607:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_213__ = il2c_get_uninitialized_object(Celeste_NPC06_Theo_Plateau);
        Celeste_NPC06_Theo_Plateau__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_213__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_213__);
        goto IL_36d6;
    IL_361a:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_215__ = il2c_get_uninitialized_object(Celeste_NPC06_Granny);
        Celeste_NPC06_Granny__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_215__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_215__);
        goto IL_36d6;
    IL_362d:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_225__ = il2c_get_uninitialized_object(Celeste_NPC06_Badeline_Crying);
        Celeste_NPC06_Badeline_Crying__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_225__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_225__);
        goto IL_36d6;
    IL_3640:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_218__ = il2c_get_uninitialized_object(Celeste_NPC06_Granny_Ending);
        Celeste_NPC06_Granny_Ending__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_218__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_218__);
        goto IL_36d6;
    IL_3653:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_211__ = il2c_get_uninitialized_object(Celeste_NPC06_Theo_Ending);
        Celeste_NPC06_Theo_Ending__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_211__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_211__);
        goto IL_36d6;
    IL_3666:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        stack3_0__ = 0;
        frame__.stack1_183__ = il2c_get_uninitialized_object(Celeste_NPC07X_Granny_Ending);
        Celeste_NPC07X_Granny_Ending__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_System_Boolean(frame__.stack1_183__, frame__.stack1_27__, stack2_11__, (bool)stack3_0__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_183__);
        goto IL_36d6;
    IL_3677:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_212__ = il2c_get_uninitialized_object(Celeste_NPC08_Theo);
        Celeste_NPC08_Theo__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_212__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_212__);
        goto IL_36d6;
    IL_3687:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_219__ = il2c_get_uninitialized_object(Celeste_NPC08_Granny);
        Celeste_NPC08_Granny__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_219__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_219__);
        goto IL_36d6;
    IL_3697:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_241__ = il2c_get_uninitialized_object(Celeste_NPC09_Granny_Outside);
        Celeste_NPC09_Granny_Outside__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_241__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_241__);
        goto IL_36d6;
    IL_36a7:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_220__ = il2c_get_uninitialized_object(Celeste_NPC09_Granny_Inside);
        Celeste_NPC09_Granny_Inside__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_220__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_220__);
        goto IL_36d6;
    IL_36b7:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        frame__.stack1_209__ = il2c_get_uninitialized_object(Celeste_NPC10_Gravestone);
        Celeste_NPC10_Gravestone__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_209__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_209__);
        goto IL_36d6;
    IL_36c7:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.entity3;
        stack2_11__ = val;
        stack3_0__ = 1;
        frame__.stack1_183__ = il2c_get_uninitialized_object(Celeste_NPC07X_Granny_Ending);
        Celeste_NPC07X_Granny_Ending__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_System_Boolean(frame__.stack1_183__, frame__.stack1_27__, stack2_11__, (bool)stack3_0__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_183__);
    IL_36d6:
        stack0_9__ = &local14__;
        stack0_18__ = System_Collections_Generic_List_EntityData__Enumerator_MoveNext(stack0_9__);
        if (stack0_18__ != false) goto IL_0564;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_9__ = &local14__;
        System_Collections_Generic_List_EntityData__Enumerator_Dispose(stack0_9__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_36f2);
    }
    il2c_end_try(nest0);
IL_36f2:
    Celeste_ClutterBlockGenerator_Generate();
    frame__.stack0_13__ = frame__.levelData;
    frame__.stack0_35__ = frame__.stack0_13__->Triggers;
    stack0_36__ = System_Collections_Generic_List_EntityData__GetEnumerator(frame__.stack0_35__);
    local14__ = stack0_36__;
    il2c_try(nest0, Celeste_Level_LoadLevel__Celeste_Player_IntroTypes_System_Boolean_ExceptionFilter2__)
    {
        goto IL_3ddf;
    IL_3709:
        stack0_9__ = &local14__;
        frame__.stack0_38__ = System_Collections_Generic_List_EntityData__Enumerator_get_Current(stack0_9__);
        frame__.trigger = frame__.stack0_38__;
        frame__.stack0_38__ = frame__.trigger;
        stack0_4__ = frame__.stack0_38__->ID;
        stack1_0__ = 10000000;
        stack0_4__ = stack0_4__ + stack1_0__;
        entityID2 = stack0_4__;
        stack0_39__ = &entityID3;
        frame__.stack1_10__ = frame__.levelData;
        frame__.stack1_6__ = frame__.stack1_10__->Name;
        stack2_0__ = entityID2;
        Celeste_EntityID__ctor__System_String_System_Int32(stack0_39__, frame__.stack1_6__, stack2_0__);
        frame__.stack0_0__ = this__;
        frame__.stack0_12__ = frame__.stack0_0__->Session;
        frame__.stack0_40__ = frame__.stack0_12__->DoNotLoad;
        stack1_26__ = entityID3;
        stack0_18__ = System_Collections_Generic_HashSet_EntityID__Contains__Celeste_EntityID(frame__.stack0_40__, stack1_26__);
        if (stack0_18__ != false) goto IL_3ddf;
        frame__.stack0_38__ = frame__.trigger;
        frame__.stack0_17__ = frame__.stack0_38__->Name;
        frame__.local18__ = frame__.stack0_17__;
        frame__.stack0_17__ = frame__.local18__;
        if (frame__.stack0_17__ == NULL) goto IL_3ddf;
        frame__.stack0_17__ = frame__.local18__;
        stack0_4__ = System_String_get_Length(frame__.stack0_17__);
        local43__ = stack0_4__;
        stack0_4__ = local43__;
        stack1_0__ = 11;
        stack0_4__ = stack0_4__ - stack1_0__;
        if ((uint32_t)stack0_4__ == 0u) goto IL_3a7f;
        if ((uint32_t)stack0_4__ == 1u) goto IL_37b3;
        if ((uint32_t)stack0_4__ == 2u) goto IL_38dd;
        if ((uint32_t)stack0_4__ == 3u) goto IL_38fe;
        if ((uint32_t)stack0_4__ == 4u) goto IL_3812;
        if ((uint32_t)stack0_4__ == 5u) goto IL_37d4;
        if ((uint32_t)stack0_4__ == 6u) goto IL_389b;
        if ((uint32_t)stack0_4__ == 7u) goto IL_38bc;
        if ((uint32_t)stack0_4__ == 8u) goto IL_3850;
        if ((uint32_t)stack0_4__ == 9u) goto IL_3871;
        if ((uint32_t)stack0_4__ == 10u) goto IL_3ddf;
        if ((uint32_t)stack0_4__ == 11u) goto IL_3b87;
        if ((uint32_t)stack0_4__ == 12u) goto IL_3ddf;
        if ((uint32_t)stack0_4__ == 13u) goto IL_3b19;
        if ((uint32_t)stack0_4__ == 14u) goto IL_3b5b;
        if ((uint32_t)stack0_4__ == 15u) goto IL_3a27;
        if ((uint32_t)stack0_4__ == 16u) goto IL_3b71;
        goto IL_3ddf;
    IL_37b3:
        frame__.stack0_17__ = frame__.local18__;
        stack1_0__ = 0;
        stack0_47__ = System_String_get_Chars__System_Int32(frame__.stack0_17__, stack1_0__);
        local44__ = stack0_47__;
        stack0_47__ = local44__;
        stack1_0__ = 101;
        if (stack0_47__ == stack1_0__) goto IL_391f;
        stack0_47__ = local44__;
        stack1_0__ = 109;
        if (stack0_47__ == stack1_0__) goto IL_3935;
        goto IL_3ddf;
    IL_37d4:
        frame__.stack0_17__ = frame__.local18__;
        stack1_0__ = 0;
        stack0_47__ = System_String_get_Chars__System_Int32(frame__.stack0_17__, stack1_0__);
        local44__ = stack0_47__;
        stack0_47__ = local44__;
        stack1_0__ = 108;
        if ((uint32_t)stack0_47__ > (uint32_t)stack1_0__) goto IL_37fb;
        stack0_47__ = local44__;
        stack1_0__ = 98;
        if (stack0_47__ == stack1_0__) goto IL_3977;
        stack0_47__ = local44__;
        stack1_0__ = 108;
        if (stack0_47__ == stack1_0__) goto IL_3961;
        goto IL_3ddf;
    IL_37fb:
        stack0_47__ = local44__;
        stack1_0__ = 109;
        if (stack0_47__ == stack1_0__) goto IL_394b;
        stack0_47__ = local44__;
        stack1_0__ = 115;
        if (stack0_47__ == stack1_0__) goto IL_398d;
        goto IL_3ddf;
    IL_3812:
        frame__.stack0_17__ = frame__.local18__;
        stack1_0__ = 0;
        stack0_47__ = System_String_get_Chars__System_Int32(frame__.stack0_17__, stack1_0__);
        local44__ = stack0_47__;
        stack0_47__ = local44__;
        stack1_0__ = 98;
        if ((uint32_t)stack0_47__ > (uint32_t)stack1_0__) goto IL_3839;
        stack0_47__ = local44__;
        stack1_0__ = 97;
        if (stack0_47__ == stack1_0__) goto IL_39a3;
        stack0_47__ = local44__;
        stack1_0__ = 98;
        if (stack0_47__ == stack1_0__) goto IL_39e5;
        goto IL_3ddf;
    IL_3839:
        stack0_47__ = local44__;
        stack1_0__ = 105;
        if (stack0_47__ == stack1_0__) goto IL_39b9;
        stack0_47__ = local44__;
        stack1_0__ = 110;
        if (stack0_47__ == stack1_0__) goto IL_39cf;
        goto IL_3ddf;
    IL_3850:
        frame__.stack0_17__ = frame__.local18__;
        stack1_0__ = 6;
        stack0_47__ = System_String_get_Chars__System_Int32(frame__.stack0_17__, stack1_0__);
        local44__ = stack0_47__;
        stack0_47__ = local44__;
        stack1_0__ = 79;
        if (stack0_47__ == stack1_0__) goto IL_39fb;
        stack0_47__ = local44__;
        stack1_0__ = 84;
        if (stack0_47__ == stack1_0__) goto IL_3a11;
        goto IL_3ddf;
    IL_3871:
        frame__.stack0_17__ = frame__.local18__;
        stack1_0__ = 0;
        stack0_47__ = System_String_get_Chars__System_Int32(frame__.stack0_17__, stack1_0__);
        local44__ = stack0_47__;
        stack0_47__ = local44__;
        stack1_0__ = 97;
        if (stack0_47__ == stack1_0__) goto IL_3a69;
        stack0_47__ = local44__;
        stack1_0__ = 99;
        if (stack0_47__ == stack1_0__) goto IL_3a53;
        stack0_47__ = local44__;
        stack1_0__ = 114;
        if (stack0_47__ == stack1_0__) goto IL_3a3d;
        goto IL_3ddf;
    IL_389b:
        frame__.stack0_17__ = frame__.local18__;
        stack1_0__ = 0;
        stack0_47__ = System_String_get_Chars__System_Int32(frame__.stack0_17__, stack1_0__);
        local44__ = stack0_47__;
        stack0_47__ = local44__;
        stack1_0__ = 98;
        if (stack0_47__ == stack1_0__) goto IL_3aab;
        stack0_47__ = local44__;
        stack1_0__ = 119;
        if (stack0_47__ == stack1_0__) goto IL_3a95;
        goto IL_3ddf;
    IL_38bc:
        frame__.stack0_17__ = frame__.local18__;
        stack1_0__ = 0;
        stack0_47__ = System_String_get_Chars__System_Int32(frame__.stack0_17__, stack1_0__);
        local44__ = stack0_47__;
        stack0_47__ = local44__;
        stack1_0__ = 109;
        if (stack0_47__ == stack1_0__) goto IL_3ac1;
        stack0_47__ = local44__;
        stack1_0__ = 115;
        if (stack0_47__ == stack1_0__) goto IL_3ad7;
        goto IL_3ddf;
    IL_38dd:
        frame__.stack0_17__ = frame__.local18__;
        stack1_0__ = 0;
        stack0_47__ = System_String_get_Chars__System_Int32(frame__.stack0_17__, stack1_0__);
        local44__ = stack0_47__;
        stack0_47__ = local44__;
        stack1_0__ = 111;
        if (stack0_47__ == stack1_0__) goto IL_3aed;
        stack0_47__ = local44__;
        stack1_0__ = 114;
        if (stack0_47__ == stack1_0__) goto IL_3b03;
        goto IL_3ddf;
    IL_38fe:
        frame__.stack0_17__ = frame__.local18__;
        stack1_0__ = 0;
        stack0_47__ = System_String_get_Chars__System_Int32(frame__.stack0_17__, stack1_0__);
        local44__ = stack0_47__;
        stack0_47__ = local44__;
        stack1_0__ = 99;
        if (stack0_47__ == stack1_0__) goto IL_3b45;
        stack0_47__ = local44__;
        stack1_0__ = 108;
        if (stack0_47__ == stack1_0__) goto IL_3b2f;
        goto IL_3ddf;
    IL_391f:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3143__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_3b9d;
        goto IL_3ddf;
    IL_3935:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3144__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_3bc3;
        goto IL_3ddf;
    IL_394b:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3207__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_3bb0;
        goto IL_3ddf;
    IL_3961:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3152__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_3bfc;
        goto IL_3ddf;
    IL_3977:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3151__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_3c0f;
        goto IL_3ddf;
    IL_398d:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3208__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_3d23;
        goto IL_3ddf;
    IL_39a3:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3149__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_3bd6;
        goto IL_3ddf;
    IL_39b9:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3205__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_3cea;
        goto IL_3ddf;
    IL_39cf:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3206__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_3d36;
        goto IL_3ddf;
    IL_39e5:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3150__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_3db1;
        goto IL_3ddf;
    IL_39fb:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3157__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_3be9;
        goto IL_3ddf;
    IL_3a11:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3158__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_3c22;
        goto IL_3ddf;
    IL_3a27:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3094__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_3c63;
        goto IL_3ddf;
    IL_3a3d:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3161__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_3c76;
        goto IL_3ddf;
    IL_3a53:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3160__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_3c89;
        goto IL_3ddf;
    IL_3a69:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3159__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_3d49;
        goto IL_3ddf;
    IL_3a7f:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3090__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_3c9c;
        goto IL_3ddf;
    IL_3a95:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3154__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_3caf;
        goto IL_3ddf;
    IL_3aab:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3153__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_3d8f;
        goto IL_3ddf;
    IL_3ac1:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3155__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_3cc2;
        goto IL_3ddf;
    IL_3ad7:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3156__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_3dc1;
        goto IL_3ddf;
    IL_3aed:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3145__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_3cd7;
        goto IL_3ddf;
    IL_3b03:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3146__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_3d9f;
        goto IL_3ddf;
    IL_3b19:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3092__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_3cfd;
        goto IL_3ddf;
    IL_3b2f:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3148__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_3d10;
        goto IL_3ddf;
    IL_3b45:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3147__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_3d5c;
        goto IL_3ddf;
    IL_3b5b:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3093__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_3d6f;
        goto IL_3ddf;
    IL_3b71:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3095__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_3d7f;
        goto IL_3ddf;
    IL_3b87:
        frame__.stack0_17__ = frame__.local18__;
        frame__.stack1_6__ = Scan_string3091__;
        stack0_18__ = System_String_op_Equality__System_String_System_String(frame__.stack0_17__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_3dd1;
        goto IL_3ddf;
    IL_3b9d:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.trigger;
        stack2_11__ = val;
        frame__.stack1_130__ = il2c_get_uninitialized_object(Celeste_EventTrigger);
        Celeste_EventTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_130__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_130__);
        goto IL_3ddf;
    IL_3bb0:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.trigger;
        stack2_11__ = val;
        frame__.stack1_186__ = il2c_get_uninitialized_object(Celeste_MusicFadeTrigger);
        Celeste_MusicFadeTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_186__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_186__);
        goto IL_3ddf;
    IL_3bc3:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.trigger;
        stack2_11__ = val;
        frame__.stack1_131__ = il2c_get_uninitialized_object(Celeste_MusicTrigger);
        Celeste_MusicTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_131__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_131__);
        goto IL_3ddf;
    IL_3bd6:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.trigger;
        stack2_11__ = val;
        frame__.stack1_136__ = il2c_get_uninitialized_object(Celeste_AltMusicTrigger);
        Celeste_AltMusicTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_136__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_136__);
        goto IL_3ddf;
    IL_3be9:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.trigger;
        stack2_11__ = val;
        frame__.stack1_144__ = il2c_get_uninitialized_object(Celeste_CameraOffsetTrigger);
        Celeste_CameraOffsetTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_144__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_144__);
        goto IL_3ddf;
    IL_3bfc:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.trigger;
        stack2_11__ = val;
        frame__.stack1_139__ = il2c_get_uninitialized_object(Celeste_LightFadeTrigger);
        Celeste_LightFadeTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_139__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_139__);
        goto IL_3ddf;
    IL_3c0f:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.trigger;
        stack2_11__ = val;
        frame__.stack1_138__ = il2c_get_uninitialized_object(Celeste_BloomFadeTrigger);
        Celeste_BloomFadeTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_138__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_138__);
        goto IL_3ddf;
    IL_3c22:
        frame__.stack0_38__ = frame__.trigger;
        frame__.stack1_6__ = Scan_string1751__;
        frame__.stack2_8__ = Scan_string18__;
        frame__.stack0_17__ = Celeste_EntityData_Attr__System_String_System_String(frame__.stack0_38__, frame__.stack1_6__, frame__.stack2_8__);
        frame__.text2 = frame__.stack0_17__;
        frame__.stack0_17__ = frame__.text2;
        stack0_18__ = System_String_IsNullOrEmpty__System_String(frame__.stack0_17__);
        if (stack0_18__ != false) goto IL_3c50;
        frame__.stack0_0__ = this__;
        frame__.stack0_12__ = frame__.stack0_0__->Session;
        frame__.stack1_6__ = frame__.text2;
        stack0_18__ = Celeste_Session_GetFlag__System_String(frame__.stack0_12__, frame__.stack1_6__);
        if (stack0_18__ != false) goto IL_3ddf;
    IL_3c50:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.trigger;
        stack2_11__ = val;
        frame__.stack1_145__ = il2c_get_uninitialized_object(Celeste_CameraTargetTrigger);
        Celeste_CameraTargetTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_145__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_145__);
        goto IL_3ddf;
    IL_3c63:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.trigger;
        stack2_11__ = val;
        frame__.stack1_80__ = il2c_get_uninitialized_object(Celeste_CameraAdvanceTargetTrigger);
        Celeste_CameraAdvanceTargetTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_80__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_80__);
        goto IL_3ddf;
    IL_3c76:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.trigger;
        stack2_11__ = val;
        frame__.stack1_148__ = il2c_get_uninitialized_object(Celeste_RespawnTargetTrigger);
        Celeste_RespawnTargetTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_148__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_148__);
        goto IL_3ddf;
    IL_3c89:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.trigger;
        stack2_11__ = val;
        frame__.stack1_147__ = il2c_get_uninitialized_object(Celeste_ChangeRespawnTrigger);
        Celeste_ChangeRespawnTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_147__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_147__);
        goto IL_3ddf;
    IL_3c9c:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.trigger;
        stack2_11__ = val;
        frame__.stack1_76__ = il2c_get_uninitialized_object(Celeste_WindTrigger);
        Celeste_WindTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_76__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_76__);
        goto IL_3ddf;
    IL_3caf:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.trigger;
        stack2_11__ = val;
        frame__.stack1_141__ = il2c_get_uninitialized_object(Celeste_WindAttackTrigger);
        Celeste_WindAttackTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_141__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_141__);
        goto IL_3ddf;
    IL_3cc2:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.trigger;
        stack2_11__ = val;
        stack3_4__ = entityID3;
        frame__.stack1_142__ = il2c_get_uninitialized_object(Celeste_MiniTextboxTrigger);
        Celeste_MiniTextboxTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_EntityID(frame__.stack1_142__, frame__.stack1_27__, stack2_11__, stack3_4__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_142__);
        goto IL_3ddf;
    IL_3cd7:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.trigger;
        stack2_11__ = val;
        frame__.stack1_132__ = il2c_get_uninitialized_object(Celeste_OshiroTrigger);
        Celeste_OshiroTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_132__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_132__);
        goto IL_3ddf;
    IL_3cea:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.trigger;
        stack2_11__ = val;
        frame__.stack1_184__ = il2c_get_uninitialized_object(Celeste_InteractTrigger);
        Celeste_InteractTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_184__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_184__);
        goto IL_3ddf;
    IL_3cfd:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.trigger;
        stack2_11__ = val;
        frame__.stack1_78__ = il2c_get_uninitialized_object(Celeste_CheckpointBlockerTrigger);
        Celeste_CheckpointBlockerTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_78__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_78__);
        goto IL_3ddf;
    IL_3d10:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.trigger;
        stack2_11__ = val;
        frame__.stack1_135__ = il2c_get_uninitialized_object(Celeste_LookoutBlocker);
        Celeste_LookoutBlocker__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_135__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_135__);
        goto IL_3ddf;
    IL_3d23:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.trigger;
        stack2_11__ = val;
        frame__.stack1_187__ = il2c_get_uninitialized_object(Celeste_StopBoostTrigger);
        Celeste_StopBoostTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_187__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_187__);
        goto IL_3ddf;
    IL_3d36:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.trigger;
        stack2_11__ = val;
        frame__.stack1_185__ = il2c_get_uninitialized_object(Celeste_NoRefillTrigger);
        Celeste_NoRefillTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_185__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_185__);
        goto IL_3ddf;
    IL_3d49:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.trigger;
        stack2_11__ = val;
        frame__.stack1_146__ = il2c_get_uninitialized_object(Celeste_AmbienceParamTrigger);
        Celeste_AmbienceParamTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_146__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_146__);
        goto IL_3ddf;
    IL_3d5c:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.trigger;
        stack2_11__ = val;
        frame__.stack1_134__ = il2c_get_uninitialized_object(Celeste_CreditsTrigger);
        Celeste_CreditsTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_134__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_134__);
        goto IL_3ddf;
    IL_3d6f:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.trigger;
        stack2_11__ = val;
        frame__.stack1_79__ = il2c_get_uninitialized_object(Celeste_GoldBerryCollectTrigger);
        Celeste_GoldBerryCollectTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_79__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_79__);
        goto IL_3ddf;
    IL_3d7f:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.trigger;
        stack2_11__ = val;
        frame__.stack1_81__ = il2c_get_uninitialized_object(Celeste_MoonGlitchBackgroundTrigger);
        Celeste_MoonGlitchBackgroundTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_81__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_81__);
        goto IL_3ddf;
    IL_3d8f:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.trigger;
        stack2_11__ = val;
        frame__.stack1_140__ = il2c_get_uninitialized_object(Celeste_BlackholeStrengthTrigger);
        Celeste_BlackholeStrengthTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_140__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_140__);
        goto IL_3ddf;
    IL_3d9f:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.trigger;
        stack2_11__ = val;
        stack3_4__ = entityID3;
        frame__.stack1_133__ = il2c_get_uninitialized_object(Celeste_RumbleTrigger);
        Celeste_RumbleTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_EntityID(frame__.stack1_133__, frame__.stack1_27__, stack2_11__, stack3_4__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_133__);
        goto IL_3ddf;
    IL_3db1:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.trigger;
        stack2_11__ = val;
        frame__.stack1_137__ = il2c_get_uninitialized_object(Celeste_BirdPathTrigger);
        Celeste_BirdPathTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_137__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_137__);
        goto IL_3ddf;
    IL_3dc1:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.trigger;
        stack2_11__ = val;
        frame__.stack1_143__ = il2c_get_uninitialized_object(Celeste_SpawnFacingTrigger);
        Celeste_SpawnFacingTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_143__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_143__);
        goto IL_3ddf;
    IL_3dd1:
        frame__.stack0_0__ = this__;
        frame__.stack1_27__ = frame__.trigger;
        stack2_11__ = val;
        frame__.stack1_77__ = il2c_get_uninitialized_object(Celeste_DetachStrawberryTrigger);
        Celeste_DetachStrawberryTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack1_77__, frame__.stack1_27__, stack2_11__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_77__);
    IL_3ddf:
        stack0_9__ = &local14__;
        stack0_18__ = System_Collections_Generic_List_EntityData__Enumerator_MoveNext(stack0_9__);
        if (stack0_18__ != false) goto IL_3709;
        il2c_leave(nest0, 2);
    }
    il2c_finally(nest0)
    {
        stack0_9__ = &local14__;
        System_Collections_Generic_List_EntityData__Enumerator_Dispose(stack0_9__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 2, IL_3dfb);
    }
    il2c_end_try(nest0);
IL_3dfb:
    frame__.stack0_13__ = frame__.levelData;
    frame__.stack0_42__ = frame__.stack0_13__->FgDecals;
    stack0_43__ = System_Collections_Generic_List_DecalData__GetEnumerator(frame__.stack0_42__);
    local49__ = stack0_43__;
    il2c_try(nest0, Celeste_Level_LoadLevel__Celeste_Player_IntroTypes_System_Boolean_ExceptionFilter3__)
    {
        goto IL_3e3e;
    IL_3e0a:
        stack0_10__ = &local49__;
        frame__.stack0_50__ = System_Collections_Generic_List_DecalData__Enumerator_get_Current(stack0_10__);
        frame__.fgDecal = frame__.stack0_50__;
        frame__.stack0_0__ = this__;
        frame__.stack1_82__ = frame__.fgDecal;
        frame__.stack1_6__ = frame__.stack1_82__->Texture;
        stack2_11__ = val;
        frame__.stack3_7__ = frame__.fgDecal;
        stack3_5__ = frame__.stack3_7__->Position;
        stack2_11__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_11__, stack3_5__);
        frame__.stack3_7__ = frame__.fgDecal;
        stack3_5__ = frame__.stack3_7__->Scale;
        stack4_2__ = -10500;
        frame__.stack1_83__ = il2c_get_uninitialized_object(Celeste_Decal);
        Celeste_Decal__ctor__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Int32(frame__.stack1_83__, frame__.stack1_6__, stack2_11__, stack3_5__, stack4_2__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_83__);
    IL_3e3e:
        stack0_10__ = &local49__;
        stack0_18__ = System_Collections_Generic_List_DecalData__Enumerator_MoveNext(stack0_10__);
        if (stack0_18__ != false) goto IL_3e0a;
        il2c_leave(nest0, 3);
    }
    il2c_finally(nest0)
    {
        stack0_10__ = &local49__;
        System_Collections_Generic_List_DecalData__Enumerator_Dispose(stack0_10__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 3, IL_3e57);
    }
    il2c_end_try(nest0);
IL_3e57:
    frame__.stack0_13__ = frame__.levelData;
    frame__.stack0_42__ = frame__.stack0_13__->BgDecals;
    stack0_43__ = System_Collections_Generic_List_DecalData__GetEnumerator(frame__.stack0_42__);
    local49__ = stack0_43__;
    il2c_try(nest0, Celeste_Level_LoadLevel__Celeste_Player_IntroTypes_System_Boolean_ExceptionFilter4__)
    {
        goto IL_3e9a;
    IL_3e66:
        stack0_10__ = &local49__;
        frame__.stack0_50__ = System_Collections_Generic_List_DecalData__Enumerator_get_Current(stack0_10__);
        frame__.bgDecal = frame__.stack0_50__;
        frame__.stack0_0__ = this__;
        frame__.stack1_82__ = frame__.bgDecal;
        frame__.stack1_6__ = frame__.stack1_82__->Texture;
        stack2_11__ = val;
        frame__.stack3_7__ = frame__.bgDecal;
        stack3_5__ = frame__.stack3_7__->Position;
        stack2_11__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_11__, stack3_5__);
        frame__.stack3_7__ = frame__.bgDecal;
        stack3_5__ = frame__.stack3_7__->Scale;
        stack4_2__ = 9000;
        frame__.stack1_83__ = il2c_get_uninitialized_object(Celeste_Decal);
        Celeste_Decal__ctor__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Int32(frame__.stack1_83__, frame__.stack1_6__, stack2_11__, stack3_5__, stack4_2__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_83__);
    IL_3e9a:
        stack0_10__ = &local49__;
        stack0_18__ = System_Collections_Generic_List_DecalData__Enumerator_MoveNext(stack0_10__);
        if (stack0_18__ != false) goto IL_3e66;
        il2c_leave(nest0, 4);
    }
    il2c_finally(nest0)
    {
        stack0_10__ = &local49__;
        System_Collections_Generic_List_DecalData__Enumerator_Dispose(stack0_10__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 4, IL_3eb3);
    }
    il2c_end_try(nest0);
IL_3eb3:
    stack0_16__ = playerIntro;
    if (stack0_16__ == 0) goto IL_40d7;
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->Session;
    stack0_18__ = frame__.stack0_12__->JustStarted;
    if (stack0_18__ == false) goto IL_3ef1;
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->Session;
    stack0_18__ = frame__.stack0_12__->StartedFromBeginning;
    if (stack0_18__ != false) goto IL_3ef1;
    stack0_25__ = &startPosition;
    stack0_18__ = System_Nullable_Vector2__get_HasValue(stack0_25__);
    if (stack0_18__ == false) goto IL_3ef1;
    frame__.stack0_0__ = this__;
    stack0_25__ = &frame__.stack0_0__->StartPosition;
    stack0_18__ = System_Nullable_Vector2__get_HasValue(stack0_25__);
    if (stack0_18__ != false) goto IL_3ef1;
    frame__.stack0_0__ = this__;
    stack1_188__ = startPosition;
    frame__.stack0_0__->StartPosition = stack1_188__;
IL_3ef1:
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->Session;
    stack0_25__ = &frame__.stack0_12__->RespawnPoint;
    stack0_18__ = System_Nullable_Vector2__get_HasValue(stack0_25__);
    if (stack0_18__ != false) goto IL_3f49;
    frame__.stack0_0__ = this__;
    stack0_25__ = &frame__.stack0_0__->StartPosition;
    stack0_18__ = System_Nullable_Vector2__get_HasValue(stack0_25__);
    if (stack0_18__ == false) goto IL_3f33;
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->Session;
    frame__.stack1_4__ = this__;
    frame__.stack2_1__ = this__;
    stack2_16__ = &frame__.stack2_1__->StartPosition;
    stack2_11__ = System_Nullable_Vector2__get_Value(stack2_16__);
    stack1_20__ = Celeste_Level_GetSpawnPoint__Microsoft_Xna_Framework_Vector2(frame__.stack1_4__, stack2_11__);
    memset(&stack1_188__, 0x00, sizeof(System_Nullable_Vector2_));
    System_Nullable_Vector2___ctor__Microsoft_Xna_Framework_Vector2(&stack1_188__, stack1_20__);
    frame__.stack0_12__->RespawnPoint = stack1_188__;
    goto IL_3f49;
IL_3f33:
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->Session;
    frame__.stack1_4__ = this__;
    stack1_20__ = Celeste_Level_get_DefaultSpawnPoint(frame__.stack1_4__);
    memset(&stack1_188__, 0x00, sizeof(System_Nullable_Vector2_));
    System_Nullable_Vector2___ctor__Microsoft_Xna_Framework_Vector2(&stack1_188__, stack1_20__);
    frame__.stack0_12__->RespawnPoint = stack1_188__;
IL_3f49:
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->Session;
    stack0_57__ = &frame__.stack0_12__->Inventory;
    stack0_18__ = stack0_57__->Backpack;
    if (stack0_18__ == false) goto IL_3f5e;
    stack0_4__ = 0;
    goto IL_3f5f;
IL_3f5e:
    stack0_4__ = 1;
IL_3f5f:
    spriteMode = (Celeste_PlayerSpriteMode)stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->Session;
    stack0_25__ = &frame__.stack0_12__->RespawnPoint;
    stack0_48__ = System_Nullable_Vector2__get_Value(stack0_25__);
    stack1_244__ = spriteMode;
    frame__.stack0_31__ = il2c_get_uninitialized_object(Celeste_Player);
    Celeste_Player__ctor__Microsoft_Xna_Framework_Vector2_Celeste_PlayerSpriteMode(frame__.stack0_31__, stack0_48__, stack1_244__);
    frame__.player = frame__.stack0_31__;
    frame__.stack0_31__ = frame__.player;
    stack1_1__ = playerIntro;
    frame__.stack0_31__->IntroType = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_245__ = frame__.player;
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_245__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = Monocle_Scene_get_Entities((Monocle_Scene*)frame__.stack0_0__);
    Monocle_EntityList_UpdateLists(frame__.stack0_6__);
    frame__.stack0_0__ = this__;
    stack0_62__ = frame__.stack0_0__->CameraLockMode;
    cameraLockMode = stack0_62__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->CameraLockMode = (Celeste_Level_CameraLockModes)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_63__ = frame__.stack0_0__->Camera;
    frame__.stack1_4__ = this__;
    frame__.stack2_18__ = frame__.player;
    frame__.stack3_12__ = frame__.player;
    stack3_5__ = frame__.stack3_12__->Position;
    stack1_20__ = Celeste_Level_GetFullCameraTargetAt__Celeste_Player_Microsoft_Xna_Framework_Vector2(frame__.stack1_4__, frame__.stack2_18__, stack3_5__);
    Monocle_Camera_set_Position__Microsoft_Xna_Framework_Vector2(frame__.stack0_63__, stack1_20__);
    frame__.stack0_0__ = this__;
    stack1_246__ = cameraLockMode;
    frame__.stack0_0__->CameraLockMode = stack1_246__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack1_247__ = frame__.stack1_4__->Camera;
    stack1_2__ = Monocle_Camera_get_Y(frame__.stack1_247__);
    stack2_7__ = 180.0f;
    stack1_2__ = stack1_2__ + stack2_7__;
    frame__.stack0_0__->CameraUpwardMaxY = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->Session;
    frame__.stack0_40__ = frame__.stack0_12__->Keys;
    stack0_64__ = System_Collections_Generic_HashSet_EntityID__GetEnumerator(frame__.stack0_40__);
    local55__ = stack0_64__;
    il2c_try(nest0, Celeste_Level_LoadLevel__Celeste_Player_IntroTypes_System_Boolean_ExceptionFilter5__)
    {
        goto IL_4009;
    IL_3ff1:
        stack0_11__ = &local55__;
        stack0_52__ = System_Collections_Generic_HashSet_EntityID__Enumerator_get_Current(stack0_11__);
        key = stack0_52__;
        frame__.stack0_0__ = this__;
        frame__.stack1_245__ = frame__.player;
        stack2_14__ = key;
        frame__.stack1_112__ = il2c_get_uninitialized_object(Celeste_Key);
        Celeste_Key__ctor__Celeste_Player_Celeste_EntityID(frame__.stack1_112__, frame__.stack1_245__, stack2_14__);
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_112__);
    IL_4009:
        stack0_11__ = &local55__;
        stack0_18__ = System_Collections_Generic_HashSet_EntityID__Enumerator_MoveNext(stack0_11__);
        if (stack0_18__ != false) goto IL_3ff1;
        il2c_leave(nest0, 5);
    }
    il2c_finally(nest0)
    {
        stack0_11__ = &local55__;
        System_Collections_Generic_HashSet_EntityID__Enumerator_Dispose(stack0_11__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 5, IL_4022);
    }
    il2c_end_try(nest0);
IL_4022:
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->Session;
    stack0_25__ = &frame__.stack0_12__->RespawnPoint;
    stack0_48__ = System_Nullable_Vector2__get_Value(stack0_25__);
    frame__.stack1_4__ = this__;
    frame__.stack1_247__ = frame__.stack1_4__->Camera;
    stack1_20__ = Monocle_Camera_get_Position(frame__.stack1_247__);
    stack0_48__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_48__, stack1_20__);
    *Celeste_SpotlightWipe_FocusPoint_REF__ = stack0_48__;
    stack0_16__ = playerIntro;
    stack1_0__ = 1;
    if (stack0_16__ == stack1_0__) goto IL_405a;
    stack0_16__ = playerIntro;
    stack1_0__ = 6;
    if (stack0_16__ == stack1_0__) goto IL_405a;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    stack2_19__ = NULL;
    frame__.stack0_65__ = il2c_get_uninitialized_object(Celeste_SpotlightWipe);
    Celeste_SpotlightWipe__ctor__Monocle_Scene_System_Boolean_System_Action(frame__.stack0_65__, (Monocle_Scene*)frame__.stack0_0__, (bool)stack1_0__, (System_Action*)stack2_19__);
    goto IL_4063;
IL_405a:
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    stack2_19__ = NULL;
    stack3_0__ = 0;
    Celeste_Level_DoScreenWipe__System_Boolean_System_Action_System_Boolean(frame__.stack0_0__, (bool)stack1_0__, (System_Action*)stack2_19__, (bool)stack3_0__);
IL_4063:
    stack0_18__ = isFromLoader;
    if (stack0_18__ == false) goto IL_4071;
    frame__.stack0_0__ = this__;
    frame__.stack0_66__ = Monocle_Scene_get_RendererList((Monocle_Scene*)frame__.stack0_0__);
    Monocle_RendererList_UpdateLists(frame__.stack0_66__);
IL_4071:
    frame__.stack0_0__ = this__;
    stack0_18__ = frame__.stack0_0__->DarkRoom;
    if (stack0_18__ == false) goto IL_4091;
    frame__.stack0_0__ = this__;
    frame__.stack0_67__ = frame__.stack0_0__->Lighting;
    frame__.stack1_4__ = this__;
    frame__.stack1_5__ = frame__.stack1_4__->Session;
    stack1_2__ = frame__.stack1_5__->DarkRoomAlpha;
    frame__.stack0_67__->Alpha = stack1_2__;
    goto IL_40ae;
IL_4091:
    frame__.stack0_0__ = this__;
    frame__.stack0_67__ = frame__.stack0_0__->Lighting;
    frame__.stack1_4__ = this__;
    stack1_2__ = frame__.stack1_4__->BaseLightingAlpha;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->Session;
    stack2_7__ = frame__.stack2_2__->LightingAlphaAdd;
    stack1_2__ = stack1_2__ + stack2_7__;
    frame__.stack0_67__->Alpha = stack1_2__;
IL_40ae:
    frame__.stack0_0__ = this__;
    frame__.stack0_68__ = frame__.stack0_0__->Bloom;
    frame__.stack1_4__ = this__;
    frame__.stack1_5__ = frame__.stack1_4__->Session;
    frame__.stack1_13__ = Celeste_AreaData_Get__Celeste_Session(frame__.stack1_5__);
    stack1_2__ = frame__.stack1_13__->BloomBase;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->Session;
    stack2_7__ = frame__.stack2_2__->BloomBaseAdd;
    stack1_2__ = stack1_2__ + stack2_7__;
    frame__.stack0_68__->Base = stack1_2__;
    goto IL_40e2;
IL_40d7:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = Monocle_Scene_get_Entities((Monocle_Scene*)frame__.stack0_0__);
    Monocle_EntityList_UpdateLists(frame__.stack0_6__);
IL_40e2:
    frame__.stack0_0__ = this__;
    stack0_18__ = frame__.stack0_0__->HasCassetteBlocks;
    if (stack0_18__ == false) goto IL_4108;
    frame__.stack0_0__ = this__;
    stack0_18__ = Celeste_Level_get_ShouldCreateCassetteManager(frame__.stack0_0__);
    if (stack0_18__ == false) goto IL_4108;
    frame__.stack0_0__ = this__;
    frame__.stack0_30__ = Monocle_Scene_get_Tracker((Monocle_Scene*)frame__.stack0_0__);
    frame__.stack0_46__ = Monocle_Tracker_GetEntity_CassetteBlockManager_(frame__.stack0_30__);
    frame__.stack1_43__ = frame__.stack0_46__;
    if (frame__.stack1_43__ != NULL) goto IL_4103;
    goto IL_4108;
IL_4103:
    Celeste_CassetteBlockManager_OnLevelStart(frame__.stack0_46__);
IL_4108:
    frame__.stack0_13__ = frame__.levelData;
    frame__.stack0_17__ = frame__.stack0_13__->ObjTiles;
    stack0_18__ = System_String_IsNullOrEmpty__System_String(frame__.stack0_17__);
    if (stack0_18__ != false) goto IL_41c6;
    frame__.stack0_58__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_6__ = Scan_string2805__;
    frame__.stack0_59__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_58__, frame__.stack1_6__);
    stack1_0__ = 8;
    stack2_0__ = 8;
    frame__.stack0_60__ = il2c_get_uninitialized_object(Monocle_Tileset);
    Monocle_Tileset__ctor__Monocle_MTexture_System_Int32_System_Int32(frame__.stack0_60__, frame__.stack0_59__, stack1_0__, stack2_0__);
    frame__.tileset = frame__.stack0_60__;
    frame__.stack0_13__ = frame__.levelData;
    frame__.stack0_17__ = frame__.stack0_13__->ObjTiles;
    frame__.stack1_4__ = this__;
    stack1_243__ = Celeste_Level_get_Bounds(frame__.stack1_4__);
    stack1_0__ = stack1_243__.Width;
    stack2_0__ = 8;
    stack1_0__ = stack1_0__ / stack2_0__;
    frame__.stack2_1__ = this__;
    stack2_17__ = Celeste_Level_get_Bounds(frame__.stack2_1__);
    stack2_0__ = stack2_17__.Height;
    stack3_0__ = 8;
    stack2_0__ = stack2_0__ / stack3_0__;
    frame__.stack0_61__ = Monocle_Calc_ReadCSVIntGrid__System_String_System_Int32_System_Int32(frame__.stack0_17__, stack1_0__, stack2_0__);
    frame__.array2 = frame__.stack0_61__;
    stack0_4__ = 0;
    k = stack0_4__;
    goto IL_41ba;
IL_415c:
    stack0_4__ = 0;
    l = stack0_4__;
    goto IL_41a8;
IL_4161:
    frame__.stack0_61__ = frame__.array2;
    stack1_0__ = k;
    stack2_0__ = l;
    stack0_4__ = System_Runtime_CompilerServices_MgrtArray2_Int32__Get__System_Int32_System_Int32(frame__.stack0_61__, stack1_0__, stack2_0__);
    stack1_0__ = -1;
    if (stack0_4__ == stack1_0__) goto IL_41a2;
    frame__.stack0_0__ = this__;
    frame__.stack1_249__ = frame__.tileset;
    frame__.stack2_20__ = frame__.array2;
    stack3_0__ = k;
    stack4_2__ = l;
    stack2_0__ = System_Runtime_CompilerServices_MgrtArray2_Int32__Get__System_Int32_System_Int32(frame__.stack2_20__, stack3_0__, stack4_2__);
    frame__.stack1_250__ = Monocle_Tileset_get_Item__System_Int32(frame__.stack1_249__, stack2_0__);
    stack2_0__ = k;
    stack3_0__ = 8;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack2_7__ = (float)stack2_0__;
    stack3_0__ = l;
    stack4_2__ = 8;
    stack3_0__ = stack3_0__ * stack4_2__;
    stack3_13__ = (float)stack3_0__;
    memset(&stack2_11__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_11__, stack2_7__, stack3_13__);
    frame__.stack3_8__ = this__;
    stack3_5__ = Celeste_Level_get_LevelOffset(frame__.stack3_8__);
    stack2_11__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_11__, stack3_5__);
    stack0_18__ = Celeste_TileInterceptor_TileCheck__Monocle_Scene_Monocle_MTexture_Microsoft_Xna_Framework_Vector2((Monocle_Scene*)frame__.stack0_0__, frame__.stack1_250__, stack2_11__);
IL_41a2:
    stack0_4__ = l;
    stack1_0__ = 1;
    stack0_4__ = stack0_4__ + stack1_0__;
    l = stack0_4__;
IL_41a8:
    stack0_4__ = l;
    frame__.stack1_248__ = frame__.array2;
    stack2_0__ = 1;
    stack1_0__ = System_Runtime_CompilerServices_MgrtArray2_Int32__GetLength__System_Int32(frame__.stack1_248__, stack2_0__);
    if (stack0_4__ < stack1_0__) goto IL_4161;
    stack0_4__ = k;
    stack1_0__ = 1;
    stack0_4__ = stack0_4__ + stack1_0__;
    k = stack0_4__;
IL_41ba:
    stack0_4__ = k;
    frame__.stack1_248__ = frame__.array2;
    stack2_0__ = 0;
    stack1_0__ = System_Runtime_CompilerServices_MgrtArray2_Int32__GetLength__System_Int32(frame__.stack1_248__, stack2_0__);
    if (stack0_4__ < stack1_0__) goto IL_415c;
IL_41c6:
    frame__.stack0_0__ = this__;
    frame__.stack0_30__ = Monocle_Scene_get_Tracker((Monocle_Scene*)frame__.stack0_0__);
    frame__.stack0_7__ = Monocle_Tracker_GetEntity_LightningRenderer_(frame__.stack0_30__);
    frame__.entity2 = frame__.stack0_7__;
    frame__.stack0_7__ = frame__.entity2;
    if (frame__.stack0_7__ == NULL) goto IL_41ea;
    stack0_18__ = flag2;
    if (stack0_18__ == false) goto IL_41e3;
    frame__.stack0_7__ = frame__.entity2;
    Celeste_LightningRenderer_StartAmbience(frame__.stack0_7__);
    goto IL_41ea;
IL_41e3:
    frame__.stack0_7__ = frame__.entity2;
    Celeste_LightningRenderer_StopAmbience(frame__.stack0_7__);
IL_41ea:
    Monocle_Calc_PopRandom();
    frame__.stack0_17__ = Scan_string3257__;
    Microsoft_Xna_Framework_Native_mgrt_mem_report__System_String(frame__.stack0_17__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.UnloadLevel()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Level_UnloadLevel_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level_UnloadLevel_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Entity_* entitiesExcludingTagMask;
    Monocle_Entity* entity;
    Celeste_Level* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    Monocle_Tracker* stack0_2__;
    Monocle_Entity* stack0_6__;
    Monocle_EntityList* stack0_7__;
    Monocle_BitTag* stack1_0__;
    Monocle_Entity* stack1_2__;
    System_Collections_Generic_List_Entity_* stack1_3__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_3___value_ptr__;
} Celeste_Level_UnloadLevel_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level_UnloadLevel(Celeste_Level* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_4__;
    bool stack0_5__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level_UnloadLevel_EXECUTION_FRAME__ frame__ =
        { NULL, 10, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = *Celeste_Tags_Global_REF__;
    stack1_1__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_0__);
    frame__.stack0_1__ = Monocle_Scene_GetEntitiesExcludingTagMask__System_Int32((Monocle_Scene*)frame__.stack0_0__, stack1_1__);
    frame__.entitiesExcludingTagMask = frame__.stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Scene_get_Tracker((Monocle_Scene*)frame__.stack0_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetEntities_Textbox_(frame__.stack0_2__);
    stack0_3__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_1__);
    local1__ = stack0_3__;
    il2c_try(nest0, Celeste_Level_UnloadLevel_ExceptionFilter0__)
    {
        goto IL_0033;
    IL_0024:
        stack0_4__ = &local1__;
        frame__.stack0_6__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_4__);
        frame__.entity = frame__.stack0_6__;
        frame__.stack0_1__ = frame__.entitiesExcludingTagMask;
        frame__.stack1_2__ = frame__.entity;
        System_Collections_Generic_List_Entity__Add__Monocle_Entity(frame__.stack0_1__, frame__.stack1_2__);
    IL_0033:
        stack0_4__ = &local1__;
        stack0_5__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_0024;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local1__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_004c);
    }
    il2c_end_try(nest0);
IL_004c:
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.entitiesExcludingTagMask;
    Celeste_Level_UnloadEntities__System_Collections_Generic_List_Entity_(frame__.stack0_0__, frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = Monocle_Scene_get_Entities((Monocle_Scene*)frame__.stack0_0__);
    Monocle_EntityList_UpdateLists(frame__.stack0_7__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.Reload()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level_Reload_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WindController* windController;
    Celeste_Level* stack0_0__;
    Celeste_Session* stack0_2__;
    System_Collections_Generic_HashSet_EntityID_* stack0_3__;
    System_String* stack0_6__;
    Monocle_ParticleSystem* stack0_7__;
    Celeste_TotalStrawberriesDisplay* stack0_8__;
    Monocle_EntityList* stack0_9__;
    Celeste_WindController* stack0_10__;
    Celeste_Level* stack1_2__;
    Celeste_Session* stack1_3__;
} Celeste_Level_Reload_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level_Reload(Celeste_Level* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_4__;
    float stack0_5__;
    int32_t stack1_0__;
    int64_t stack1_1__;
    float stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level_Reload_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Completed;
    if (stack0_1__ != false) goto IL_0124;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Session;
    stack0_1__ = frame__.stack0_2__->FirstLevel;
    if (stack0_1__ == false) goto IL_0072;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Session;
    frame__.stack0_3__ = frame__.stack0_2__->Strawberries;
    stack0_4__ = System_Collections_Generic_HashSet_EntityID__get_Count(frame__.stack0_3__);
    stack1_0__ = 0;
    if (stack0_4__ > stack1_0__) goto IL_0072;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Session;
    stack0_1__ = frame__.stack0_2__->Cassette;
    if (stack0_1__ != false) goto IL_0072;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Session;
    stack0_1__ = frame__.stack0_2__->HeartGem;
    if (stack0_1__ != false) goto IL_0072;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Session;
    stack0_1__ = frame__.stack0_2__->HitCheckpoint;
    if (stack0_1__ != false) goto IL_0072;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Session;
    stack1_0__ = 0;
    stack1_1__ = (int64_t)stack1_0__;
    frame__.stack0_2__->Time = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Session;
    stack1_0__ = 0;
    frame__.stack0_2__->Deaths = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->TimerStarted = (bool)stack1_0__;
IL_0072:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Session;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->Session;
    stack1_0__ = frame__.stack1_3__->DashesAtLevelStart;
    frame__.stack0_2__->Dashes = stack1_0__;
    stack0_5__ = 0.0f;
    *Celeste_Glitch_Value_REF__ = stack0_5__;
    stack0_5__ = 1.0f;
    *Monocle_Engine_TimeRate_REF__ = stack0_5__;
    stack0_5__ = 0.0f;
    Celeste_Distort_set_Anxiety__System_Single(stack0_5__);
    stack0_5__ = 1.0f;
    Celeste_Distort_set_GameRate__System_Single(stack0_5__);
    frame__.stack0_6__ = Scan_string1488__;
    stack1_4__ = 1.0f;
    Celeste_Audio_SetMusicParam__System_String_System_Single(frame__.stack0_6__, stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->ParticlesBG;
    Monocle_ParticleSystem_Clear(frame__.stack0_7__);
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->Particles;
    Monocle_ParticleSystem_Clear(frame__.stack0_7__);
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->ParticlesFG;
    Monocle_ParticleSystem_Clear(frame__.stack0_7__);
    Celeste_TrailManager_Clear();
    frame__.stack0_0__ = this__;
    Celeste_Level_UnloadLevel(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    stack2_0__ = 0;
    Celeste_Level_LoadLevel__Celeste_Player_IntroTypes_System_Boolean(frame__.stack0_0__, (Celeste_Player_IntroTypes)stack1_0__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->strawberriesDisplay;
    stack1_4__ = 0.0f;
    frame__.stack0_8__->DrawLerp = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = Monocle_Scene_get_Entities((Monocle_Scene*)frame__.stack0_0__);
    frame__.stack0_10__ = Monocle_EntityList_FindFirst_WindController_(frame__.stack0_9__);
    frame__.windController = frame__.stack0_10__;
    frame__.stack0_10__ = frame__.windController;
    if (frame__.stack0_10__ == NULL) goto IL_0119;
    frame__.stack0_10__ = frame__.windController;
    Celeste_WindController_SnapWind(frame__.stack0_10__);
    il2c_return_unlink(&frame__);
IL_0119:
    frame__.stack0_0__ = this__;
    stack1_5__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_0__->Wind = stack1_5__;
IL_0124:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.GotCollectables(Celeste.EntityData)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Level_GotCollectables__Celeste_EntityData_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_Level_GotCollectables__Celeste_EntityData_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level_GotCollectables__Celeste_EntityData_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_EntityID_* list;
    System_Collections_Generic_List_EntityID_* list2;
    il2c_arraytype(System_String)* local4__;
    il2c_arraytype(System_String)* array2;
    il2c_arraytype(System_String)* array3;
    System_Collections_Generic_List_EntityID_* stack0_1__;
    Celeste_EntityData* stack0_2__;
    System_String* stack0_3__;
    il2c_arraytype(System_String)* stack0_4__;
    Celeste_Level* stack0_10__;
    Celeste_Session* stack0_11__;
    System_Collections_Generic_HashSet_EntityID_* stack0_12__;
    System_String* stack1_0__;
    il2c_arraytype(System_String)* stack1_2__;
    System_String* stack2_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE none_type__;
    const Celeste_EntityID* none_value_ptr__;
    const IL2C_RUNTIME_TYPE local8___type__;
    const System_Collections_Generic_List_EntityID__Enumerator* local8___value_ptr__;
    const IL2C_RUNTIME_TYPE item_type__;
    const Celeste_EntityID* item_value_ptr__;
    const IL2C_RUNTIME_TYPE none2_type__;
    const Celeste_EntityID* none2_value_ptr__;
    const IL2C_RUNTIME_TYPE item2_type__;
    const Celeste_EntityID* item2_value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_6___type__;
    const System_Collections_Generic_List_EntityID__Enumerator* stack0_6___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_9___type__;
    const Celeste_EntityID* stack0_9___value_ptr__;
    const IL2C_RUNTIME_TYPE stack1_4___type__;
    const Celeste_EntityID* stack1_4___value_ptr__;
} Celeste_Level_GotCollectables__Celeste_EntityData_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Level_GotCollectables__Celeste_EntityData(Celeste_Level* this__, Celeste_EntityData* e)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile bool flag = false;
    volatile bool flag2 = false;
    volatile int32_t local5__ = 0;
    volatile Celeste_EntityID none;
    memset((void*)&none, 0x00, sizeof none);
    volatile System_Collections_Generic_List_EntityID__Enumerator local8__;
    memset((void*)&local8__, 0x00, sizeof local8__);
    volatile Celeste_EntityID item;
    memset((void*)&item, 0x00, sizeof item);
    volatile Celeste_EntityID none2;
    memset((void*)&none2, 0x00, sizeof none2);
    volatile Celeste_EntityID item2;
    memset((void*)&item2, 0x00, sizeof item2);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    System_Collections_Generic_List_EntityID__Enumerator* stack0_5__;
    System_Collections_Generic_List_EntityID__Enumerator stack0_6__;
    memset(&stack0_6__, 0, sizeof stack0_6__);
    bool stack0_7__;
    Celeste_EntityID* stack0_8__;
    Celeste_EntityID stack0_9__;
    memset(&stack0_9__, 0, sizeof stack0_9__);
    int32_t stack1_1__;
    uintptr_t stack1_3__;
    Celeste_EntityID stack1_4__;
    memset(&stack1_4__, 0, sizeof stack1_4__);
    bool stack1_5__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level_GotCollectables__Celeste_EntityData_EXECUTION_FRAME__ frame__ =
        { NULL, 15, 8, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_EntityID), NULL, il2c_typeof(System_Collections_Generic_List_EntityID__Enumerator), NULL, il2c_typeof(Celeste_EntityID), NULL, il2c_typeof(Celeste_EntityID), NULL, il2c_typeof(Celeste_EntityID), NULL, il2c_typeof(System_Collections_Generic_List_EntityID__Enumerator), NULL, il2c_typeof(Celeste_EntityID), NULL, il2c_typeof(Celeste_EntityID), NULL };
    frame__.none_value_ptr__ = &none;
    frame__.local8___value_ptr__ = &local8__;
    frame__.item_value_ptr__ = &item;
    frame__.none2_value_ptr__ = &none2;
    frame__.item2_value_ptr__ = &item2;
    frame__.stack0_6___value_ptr__ = &stack0_6__;
    frame__.stack0_9___value_ptr__ = &stack0_9__;
    frame__.stack1_4___value_ptr__ = &stack1_4__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 1;
    flag = (bool)stack0_0__;
    stack0_0__ = 1;
    flag2 = (bool)stack0_0__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_Collections_Generic_List_EntityID_);
    System_Collections_Generic_List_EntityID___ctor(frame__.stack0_1__);
    frame__.list = frame__.stack0_1__;
    frame__.stack0_2__ = e;
    frame__.stack1_0__ = Scan_string3258__;
    frame__.stack2_0__ = Scan_string18__;
    frame__.stack0_3__ = Celeste_EntityData_Attr__System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, frame__.stack2_0__);
    stack0_0__ = System_String_get_Length(frame__.stack0_3__);
    stack1_1__ = 0;
    if (stack0_0__ <= stack1_1__) goto IL_0088;
    frame__.stack0_2__ = e;
    frame__.stack1_0__ = Scan_string3258__;
    frame__.stack2_0__ = Scan_string18__;
    frame__.stack0_3__ = Celeste_EntityData_Attr__System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, frame__.stack2_0__);
    stack1_1__ = 44;
    stack2_1__ = 0;
    frame__.stack0_4__ = System_String_Split__System_Char_System_StringSplitOptions(frame__.stack0_3__, (wchar_t)stack1_1__, (System_StringSplitOptions)stack2_1__);
    frame__.local4__ = frame__.stack0_4__;
    stack0_0__ = 0;
    local5__ = stack0_0__;
    goto IL_0080;
IL_0041:
    frame__.stack0_4__ = frame__.local4__;
    stack1_1__ = local5__;
    frame__.stack0_3__ = il2c_array_item(frame__.stack0_4__, System_String*, stack1_1__);
    stack1_4__ = *Celeste_EntityID_None_REF__;
    none = stack1_4__;
    stack1_1__ = 58;
    stack2_1__ = 0;
    frame__.stack0_4__ = System_String_Split__System_Char_System_StringSplitOptions(frame__.stack0_3__, (wchar_t)stack1_1__, (System_StringSplitOptions)stack2_1__);
    frame__.array2 = frame__.stack0_4__;
    stack0_8__ = &none;
    frame__.stack1_2__ = frame__.array2;
    stack2_1__ = 0;
    frame__.stack1_0__ = il2c_array_item(frame__.stack1_2__, System_String*, stack2_1__);
    stack0_8__->Level = frame__.stack1_0__;
    stack0_8__ = &none;
    frame__.stack1_2__ = frame__.array2;
    stack2_1__ = 1;
    frame__.stack1_0__ = il2c_array_item(frame__.stack1_2__, System_String*, stack2_1__);
    stack1_1__ = System_Convert_ToInt32__System_String(frame__.stack1_0__);
    stack0_8__->ID = stack1_1__;
    frame__.stack0_1__ = frame__.list;
    stack1_4__ = none;
    System_Collections_Generic_List_EntityID__Add__Celeste_EntityID(frame__.stack0_1__, stack1_4__);
    stack0_0__ = local5__;
    stack1_1__ = 1;
    stack0_0__ = stack0_0__ + stack1_1__;
    local5__ = stack0_0__;
IL_0080:
    stack0_0__ = local5__;
    frame__.stack1_2__ = frame__.local4__;
    stack1_3__ = (uintptr_t)frame__.stack1_2__->Length;
    stack1_1__ = (int32_t)stack1_3__;
    if (stack0_0__ < stack1_1__) goto IL_0041;
IL_0088:
    frame__.stack0_1__ = frame__.list;
    stack0_6__ = System_Collections_Generic_List_EntityID__GetEnumerator(frame__.stack0_1__);
    local8__ = stack0_6__;
    il2c_try(nest0, Celeste_Level_GotCollectables__Celeste_EntityData_ExceptionFilter0__)
    {
        goto IL_00b3;
    IL_0092:
        stack0_5__ = &local8__;
        stack0_9__ = System_Collections_Generic_List_EntityID__Enumerator_get_Current(stack0_5__);
        item = stack0_9__;
        frame__.stack0_10__ = this__;
        frame__.stack0_11__ = frame__.stack0_10__->Session;
        frame__.stack0_12__ = frame__.stack0_11__->Strawberries;
        stack1_4__ = item;
        stack0_7__ = System_Collections_Generic_HashSet_EntityID__Contains__Celeste_EntityID(frame__.stack0_12__, stack1_4__);
        if (stack0_7__ != false) goto IL_00b3;
        stack0_0__ = 0;
        flag = (bool)stack0_0__;
        il2c_leave(nest0, 0);
    IL_00b3:
        stack0_5__ = &local8__;
        stack0_7__ = System_Collections_Generic_List_EntityID__Enumerator_MoveNext(stack0_5__);
        if (stack0_7__ != false) goto IL_0092;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_5__ = &local8__;
        System_Collections_Generic_List_EntityID__Enumerator_Dispose(stack0_5__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00cc);
    }
    il2c_end_try(nest0);
IL_00cc:
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_Collections_Generic_List_EntityID_);
    System_Collections_Generic_List_EntityID___ctor(frame__.stack0_1__);
    frame__.list2 = frame__.stack0_1__;
    frame__.stack0_2__ = e;
    frame__.stack1_0__ = Scan_string3259__;
    frame__.stack2_0__ = Scan_string18__;
    frame__.stack0_3__ = Celeste_EntityData_Attr__System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, frame__.stack2_0__);
    stack0_0__ = System_String_get_Length(frame__.stack0_3__);
    stack1_1__ = 0;
    if (stack0_0__ <= stack1_1__) goto IL_0150;
    frame__.stack0_2__ = e;
    frame__.stack1_0__ = Scan_string3259__;
    frame__.stack2_0__ = Scan_string18__;
    frame__.stack0_3__ = Celeste_EntityData_Attr__System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, frame__.stack2_0__);
    stack1_1__ = 44;
    stack2_1__ = 0;
    frame__.stack0_4__ = System_String_Split__System_Char_System_StringSplitOptions(frame__.stack0_3__, (wchar_t)stack1_1__, (System_StringSplitOptions)stack2_1__);
    frame__.local4__ = frame__.stack0_4__;
    stack0_0__ = 0;
    local5__ = stack0_0__;
    goto IL_0148;
IL_0109:
    frame__.stack0_4__ = frame__.local4__;
    stack1_1__ = local5__;
    frame__.stack0_3__ = il2c_array_item(frame__.stack0_4__, System_String*, stack1_1__);
    stack1_4__ = *Celeste_EntityID_None_REF__;
    none2 = stack1_4__;
    stack1_1__ = 58;
    stack2_1__ = 0;
    frame__.stack0_4__ = System_String_Split__System_Char_System_StringSplitOptions(frame__.stack0_3__, (wchar_t)stack1_1__, (System_StringSplitOptions)stack2_1__);
    frame__.array3 = frame__.stack0_4__;
    stack0_8__ = &none2;
    frame__.stack1_2__ = frame__.array3;
    stack2_1__ = 0;
    frame__.stack1_0__ = il2c_array_item(frame__.stack1_2__, System_String*, stack2_1__);
    stack0_8__->Level = frame__.stack1_0__;
    stack0_8__ = &none2;
    frame__.stack1_2__ = frame__.array3;
    stack2_1__ = 1;
    frame__.stack1_0__ = il2c_array_item(frame__.stack1_2__, System_String*, stack2_1__);
    stack1_1__ = System_Convert_ToInt32__System_String(frame__.stack1_0__);
    stack0_8__->ID = stack1_1__;
    frame__.stack0_1__ = frame__.list2;
    stack1_4__ = none2;
    System_Collections_Generic_List_EntityID__Add__Celeste_EntityID(frame__.stack0_1__, stack1_4__);
    stack0_0__ = local5__;
    stack1_1__ = 1;
    stack0_0__ = stack0_0__ + stack1_1__;
    local5__ = stack0_0__;
IL_0148:
    stack0_0__ = local5__;
    frame__.stack1_2__ = frame__.local4__;
    stack1_3__ = (uintptr_t)frame__.stack1_2__->Length;
    stack1_1__ = (int32_t)stack1_3__;
    if (stack0_0__ < stack1_1__) goto IL_0109;
IL_0150:
    frame__.stack0_1__ = frame__.list2;
    stack0_6__ = System_Collections_Generic_List_EntityID__GetEnumerator(frame__.stack0_1__);
    local8__ = stack0_6__;
    il2c_try(nest0, Celeste_Level_GotCollectables__Celeste_EntityData_ExceptionFilter1__)
    {
        goto IL_017b;
    IL_015a:
        stack0_5__ = &local8__;
        stack0_9__ = System_Collections_Generic_List_EntityID__Enumerator_get_Current(stack0_5__);
        item2 = stack0_9__;
        frame__.stack0_10__ = this__;
        frame__.stack0_11__ = frame__.stack0_10__->Session;
        frame__.stack0_12__ = frame__.stack0_11__->DoNotLoad;
        stack1_4__ = item2;
        stack0_7__ = System_Collections_Generic_HashSet_EntityID__Contains__Celeste_EntityID(frame__.stack0_12__, stack1_4__);
        if (stack0_7__ != false) goto IL_017b;
        stack0_0__ = 0;
        flag2 = (bool)stack0_0__;
        il2c_leave(nest0, 1);
    IL_017b:
        stack0_5__ = &local8__;
        stack0_7__ = System_Collections_Generic_List_EntityID__Enumerator_MoveNext(stack0_5__);
        if (stack0_7__ != false) goto IL_015a;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_5__ = &local8__;
        System_Collections_Generic_List_EntityID__Enumerator_Dispose(stack0_5__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_0194);
    }
    il2c_end_try(nest0);
IL_0194:
    stack0_7__ = flag2;
    stack1_5__ = flag;
    stack0_0__ = stack0_7__ & stack1_5__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Level.TransitionTo(Celeste.LevelData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level_TransitionTo__Celeste_LevelData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* stack0_0__;
    Celeste_Session* stack0_1__;
    Celeste_Level* stack1_0__;
    System_Collections_IEnumerator* stack1_2__;
    Monocle_Coroutine* stack1_3__;
    Celeste_LevelData* stack2_0__;
} Celeste_Level_TransitionTo__Celeste_LevelData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level_TransitionTo__Celeste_LevelData_Microsoft_Xna_Framework_Vector2(Celeste_Level* this__, Celeste_LevelData* next, Microsoft_Xna_Framework_Vector2 direction)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Session_CoreModes stack1_1__;
    int32_t stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level_TransitionTo__Celeste_LevelData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Session;
    frame__.stack1_0__ = this__;
    stack1_1__ = Celeste_Level_get_CoreMode(frame__.stack1_0__);
    frame__.stack0_1__->CoreMode = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = next;
    stack3_0__ = direction;
    frame__.stack1_2__ = Celeste_Level_TransitionRoutine__Celeste_LevelData_Microsoft_Xna_Framework_Vector2(frame__.stack1_0__, frame__.stack2_0__, stack3_0__);
    stack2_1__ = 1;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_3__, frame__.stack1_2__, (bool)stack2_1__);
    frame__.stack0_0__->transition = frame__.stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.TransitionRoutine(Celeste.LevelData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level_TransitionRoutine__Celeste_LevelData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level__TransitionRoutine_d__138* stack0_1__;
    Celeste_Level__TransitionRoutine_d__138* stack1_0__;
    Celeste_Level* stack2_0__;
    Celeste_LevelData* stack2_1__;
} Celeste_Level_TransitionRoutine__Celeste_LevelData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_Level_TransitionRoutine__Celeste_LevelData_Microsoft_Xna_Framework_Vector2(Celeste_Level* this__, Celeste_LevelData* next, Microsoft_Xna_Framework_Vector2 direction)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level_TransitionRoutine__Celeste_LevelData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_Level__TransitionRoutine_d__138);
    Celeste_Level__TransitionRoutine_d__138__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = next;
    frame__.stack1_0__->next = frame__.stack2_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_2__ = direction;
    frame__.stack1_0__->direction = stack2_2__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_Level__TransitionRoutine_d__138, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.Level.UnloadEntities(System.Collections.Generic.List(Entity))

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Level_UnloadEntities__System_Collections_Generic_List_Entity__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level_UnloadEntities__System_Collections_Generic_List_Entity__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* entity;
    System_Collections_Generic_List_Entity_* stack0_0__;
    Monocle_Entity* stack0_4__;
    Celeste_Level* stack0_5__;
    Monocle_Entity* stack1_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_1___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_1___value_ptr__;
} Celeste_Level_UnloadEntities__System_Collections_Generic_List_Entity__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level_UnloadEntities__System_Collections_Generic_List_Entity_(Celeste_Level* this__, System_Collections_Generic_List_Entity_* entities)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_1__;
    memset(&stack0_1__, 0, sizeof stack0_1__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_2__;
    bool stack0_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level_UnloadEntities__System_Collections_Generic_List_Entity__EXECUTION_FRAME__ frame__ =
        { NULL, 5, 2, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_1___value_ptr__ = &stack0_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = entities;
    stack0_1__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_0__);
    local0__ = stack0_1__;
    il2c_try(nest0, Celeste_Level_UnloadEntities__System_Collections_Generic_List_Entity__ExceptionFilter0__)
    {
        goto IL_0018;
    IL_0009:
        stack0_2__ = &local0__;
        frame__.stack0_4__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_2__);
        frame__.entity = frame__.stack0_4__;
        frame__.stack0_5__ = this__;
        frame__.stack1_0__ = frame__.entity;
        Monocle_Scene_Remove__Monocle_Entity((Monocle_Scene*)frame__.stack0_5__, frame__.stack1_0__);
    IL_0018:
        stack0_2__ = &local0__;
        stack0_3__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_2__);
        if (stack0_3__ != false) goto IL_0009;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_2__ = &local0__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_2__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0031);
    }
    il2c_end_try(nest0);
IL_0031:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.GetSpawnPoint(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level_GetSpawnPoint__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* stack0_0__;
    Celeste_Session* stack0_1__;
} Celeste_Level_GetSpawnPoint__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Celeste_Level_GetSpawnPoint__Microsoft_Xna_Framework_Vector2(Celeste_Level* this__, Microsoft_Xna_Framework_Vector2 from)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level_GetSpawnPoint__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Session;
    stack1_0__ = from;
    stack0_2__ = Celeste_Session_GetSpawnPoint__Microsoft_Xna_Framework_Vector2(frame__.stack0_1__, stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.Level.GetFullCameraTargetAt(Celeste.Player,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Level_GetFullCameraTargetAt__Celeste_Player_Microsoft_Xna_Framework_Vector2_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level_GetFullCameraTargetAt__Celeste_Player_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* entity;
    Celeste_Player* stack0_0__;
    Celeste_Level* stack0_2__;
    Monocle_Tracker* stack0_3__;
    System_Collections_Generic_List_Entity_* stack0_4__;
    Monocle_Entity* stack0_8__;
    Celeste_CameraTargetTrigger* stack0_9__;
    Celeste_CameraOffsetTrigger* stack0_10__;
    Monocle_Entity* stack1_1__;
    Celeste_Player* stack1_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_5___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_5___value_ptr__;
} Celeste_Level_GetFullCameraTargetAt__Celeste_Player_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Celeste_Level_GetFullCameraTargetAt__Celeste_Player_Microsoft_Xna_Framework_Vector2(Celeste_Level* this__, Celeste_Player* player, Microsoft_Xna_Framework_Vector2 at)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile Microsoft_Xna_Framework_Vector2 position;
    memset((void*)&position, 0x00, sizeof position);
    volatile System_Collections_Generic_List_Entity__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    System_Collections_Generic_List_Entity__Enumerator stack0_5__;
    memset(&stack0_5__, 0, sizeof stack0_5__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_6__;
    bool stack0_7__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level_GetFullCameraTargetAt__Celeste_Player_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 10, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_5___value_ptr__ = &stack0_5__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = player;
    stack0_1__ = frame__.stack0_0__->Position;
    position = stack0_1__;
    frame__.stack0_0__ = player;
    stack1_0__ = at;
    frame__.stack0_0__->Position = stack1_0__;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = Monocle_Scene_get_Tracker((Monocle_Scene*)frame__.stack0_2__);
    frame__.stack0_4__ = Monocle_Tracker_GetEntities_Trigger_(frame__.stack0_3__);
    stack0_5__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_4__);
    local1__ = stack0_5__;
    il2c_try(nest0, Celeste_Level_GetFullCameraTargetAt__Celeste_Player_Microsoft_Xna_Framework_Vector2_ExceptionFilter0__)
    {
        goto IL_0065;
    IL_0021:
        stack0_6__ = &local1__;
        frame__.stack0_8__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_6__);
        frame__.entity = frame__.stack0_8__;
        frame__.stack0_8__ = frame__.entity;
        frame__.stack0_9__ = il2c_isinst(frame__.stack0_8__, Celeste_CameraTargetTrigger);
        if (frame__.stack0_9__ == NULL) goto IL_0048;
        frame__.stack0_0__ = player;
        frame__.stack1_1__ = frame__.entity;
        stack0_7__ = Monocle_Entity_CollideCheck__Monocle_Entity((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_1__);
        if (stack0_7__ == false) goto IL_0048;
        frame__.stack0_8__ = frame__.entity;
        frame__.stack0_9__ = il2c_isinst(frame__.stack0_8__, Celeste_CameraTargetTrigger);
        frame__.stack1_2__ = player;
        frame__.stack0_9__->vptr0__->OnStay__Celeste_Player((Celeste_Trigger*)frame__.stack0_9__, frame__.stack1_2__);
        goto IL_0065;
    IL_0048:
        frame__.stack0_8__ = frame__.entity;
        frame__.stack0_10__ = il2c_isinst(frame__.stack0_8__, Celeste_CameraOffsetTrigger);
        if (frame__.stack0_10__ == NULL) goto IL_0065;
        frame__.stack0_0__ = player;
        frame__.stack1_1__ = frame__.entity;
        stack0_7__ = Monocle_Entity_CollideCheck__Monocle_Entity((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_1__);
        if (stack0_7__ == false) goto IL_0065;
        frame__.stack0_8__ = frame__.entity;
        frame__.stack0_10__ = il2c_isinst(frame__.stack0_8__, Celeste_CameraOffsetTrigger);
        frame__.stack1_2__ = player;
        frame__.stack0_10__->vptr0__->OnEnter__Celeste_Player((Celeste_Trigger*)frame__.stack0_10__, frame__.stack1_2__);
    IL_0065:
        stack0_6__ = &local1__;
        stack0_7__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_6__);
        if (stack0_7__ != false) goto IL_0021;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_6__ = &local1__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_6__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_007e);
    }
    il2c_end_try(nest0);
IL_007e:
    frame__.stack0_0__ = player;
    stack0_1__ = Celeste_Player_get_CameraTarget(frame__.stack0_0__);
    frame__.stack1_2__ = player;
    stack2_0__ = position;
    frame__.stack1_2__->Position = stack2_0__;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Level.TeleportTo(Celeste.Player,System.String,Celeste.Player.IntroTypes,System.Nullable(Vector2))

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level_TeleportTo__Celeste_Player_System_String_Celeste_Player_IntroTypes_System_Nullable_Vector2__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* local3__;
    Celeste_Player* stack0_0__;
    Celeste_Leader* stack0_1__;
    Celeste_Level* stack0_3__;
    Celeste_Session* stack0_4__;
    Celeste_PlayerHair* stack0_6__;
    Monocle_EntityList* stack0_7__;
    Monocle_Tracker* stack0_8__;
    Monocle_Camera* stack0_9__;
    Celeste_Player* stack1_0__;
    System_String* stack1_1__;
    Celeste_Level* stack1_2__;
    Celeste_Session* stack1_9__;
} Celeste_Level_TeleportTo__Celeste_Player_System_String_Celeste_Player_IntroTypes_System_Nullable_Vector2__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level_TeleportTo__Celeste_Player_System_String_Celeste_Player_IntroTypes_System_Nullable_Vector2_(Celeste_Level* this__, Celeste_Player* player, System_String* nextLevel, Celeste_Player_IntroTypes introType, System_Nullable_Vector2_ nearestSpawn)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);
    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);
    float num = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_2__;
    Celeste_Player_IntroTypes stack0_5__;
    Microsoft_Xna_Framework_Rectangle stack1_3__;
    Microsoft_Xna_Framework_Rectangle* stack1_4__;
    int32_t stack1_5__;
    float stack1_6__;
    Microsoft_Xna_Framework_Vector2 stack1_7__;
    System_Nullable_Vector2_ stack1_8__;
    System_Nullable_Vector2_* stack1_10__;
    Celeste_Player_IntroTypes stack1_11__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_2__;
    Microsoft_Xna_Framework_Rectangle* stack3_0__;
    int32_t stack3_1__;
    float stack3_2__;
    System_Nullable_Vector2_* stack3_3__;
    bool stack3_4__;
    Microsoft_Xna_Framework_Vector2 stack3_5__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level_TeleportTo__Celeste_Player_System_String_Celeste_Player_IntroTypes_System_Nullable_Vector2__EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = player;
    frame__.local3__ = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.local3__;
    frame__.stack0_1__ = frame__.stack0_0__->Leader;
    Celeste_Leader_StoreStrawberries__Celeste_Leader(frame__.stack0_1__);
    frame__.stack0_0__ = frame__.local3__;
    stack0_2__ = frame__.stack0_0__->Position;
    position = stack0_2__;
    frame__.stack0_3__ = this__;
    frame__.stack1_0__ = frame__.local3__;
    Monocle_Scene_Remove__Monocle_Entity((Monocle_Scene*)frame__.stack0_3__, (Monocle_Entity*)frame__.stack1_0__);
    frame__.stack0_3__ = this__;
    Celeste_Level_UnloadLevel(frame__.stack0_3__);
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->Session;
    frame__.stack1_1__ = nextLevel;
    frame__.stack0_4__->Level = frame__.stack1_1__;
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->Session;
    frame__.stack1_2__ = this__;
    stack1_3__ = Celeste_Level_get_Bounds(frame__.stack1_2__);
    bounds = stack1_3__;
    stack1_4__ = &bounds;
    stack1_5__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack1_4__);
    stack1_6__ = (float)stack1_5__;
    num = stack1_6__;
    frame__.stack1_2__ = this__;
    stack1_3__ = Celeste_Level_get_Bounds(frame__.stack1_2__);
    bounds = stack1_3__;
    frame__.stack1_2__ = this__;
    stack2_0__ = num;
    stack3_0__ = &bounds;
    stack3_1__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack3_0__);
    stack3_2__ = (float)stack3_1__;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_2__);
    stack3_3__ = &nearestSpawn;
    stack3_4__ = System_Nullable_Vector2__get_HasValue(stack3_3__);
    if (stack3_4__ != false) goto IL_0069;
    stack3_5__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    goto IL_0070;
IL_0069:
    stack3_3__ = &nearestSpawn;
    stack3_5__ = System_Nullable_Vector2__get_Value(stack3_3__);
IL_0070:
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_5__);
    stack1_7__ = Celeste_Level_GetSpawnPoint__Microsoft_Xna_Framework_Vector2(frame__.stack1_2__, stack2_1__);
    memset(&stack1_8__, 0x00, sizeof(System_Nullable_Vector2_));
    System_Nullable_Vector2___ctor__Microsoft_Xna_Framework_Vector2(&stack1_8__, stack1_7__);
    frame__.stack0_4__->RespawnPoint = stack1_8__;
    stack0_5__ = introType;
    if (stack0_5__ != 0) goto IL_00d7;
    frame__.stack0_0__ = frame__.local3__;
    frame__.stack1_2__ = this__;
    frame__.stack1_9__ = frame__.stack1_2__->Session;
    stack1_10__ = &frame__.stack1_9__->RespawnPoint;
    stack1_7__ = System_Nullable_Vector2__get_Value(stack1_10__);
    frame__.stack0_0__->Position = stack1_7__;
    frame__.stack0_0__ = frame__.local3__;
    frame__.stack0_6__ = frame__.stack0_0__->Hair;
    frame__.stack1_0__ = frame__.local3__;
    stack1_7__ = frame__.stack1_0__->Position;
    stack2_1__ = position;
    stack1_7__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_7__, stack2_1__);
    Celeste_PlayerHair_MoveHairBy__Microsoft_Xna_Framework_Vector2(frame__.stack0_6__, stack1_7__);
    frame__.stack0_0__ = frame__.local3__;
    stack1_5__ = 1;
    frame__.stack0_0__->MuffleLanding = (bool)stack1_5__;
    frame__.stack0_3__ = this__;
    frame__.stack1_0__ = frame__.local3__;
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_3__, (Monocle_Entity*)frame__.stack1_0__);
    frame__.stack0_3__ = this__;
    stack1_5__ = 0;
    stack2_2__ = 0;
    Celeste_Level_LoadLevel__Celeste_Player_IntroTypes_System_Boolean(frame__.stack0_3__, (Celeste_Player_IntroTypes)stack1_5__, (bool)stack2_2__);
    frame__.stack0_3__ = this__;
    frame__.stack0_7__ = Monocle_Scene_get_Entities((Monocle_Scene*)frame__.stack0_3__);
    Monocle_EntityList_UpdateLists(frame__.stack0_7__);
    goto IL_00f6;
IL_00d7:
    frame__.stack0_3__ = this__;
    stack1_11__ = introType;
    stack2_2__ = 0;
    Celeste_Level_LoadLevel__Celeste_Player_IntroTypes_System_Boolean(frame__.stack0_3__, stack1_11__, (bool)stack2_2__);
    frame__.stack0_3__ = this__;
    frame__.stack0_7__ = Monocle_Scene_get_Entities((Monocle_Scene*)frame__.stack0_3__);
    Monocle_EntityList_UpdateLists(frame__.stack0_7__);
    frame__.stack0_3__ = this__;
    frame__.stack0_8__ = Monocle_Scene_get_Tracker((Monocle_Scene*)frame__.stack0_3__);
    frame__.stack0_0__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_8__);
    frame__.local3__ = frame__.stack0_0__;
IL_00f6:
    frame__.stack0_3__ = this__;
    frame__.stack0_9__ = frame__.stack0_3__->Camera;
    frame__.stack1_0__ = frame__.local3__;
    stack1_7__ = Celeste_Player_get_CameraTarget(frame__.stack1_0__);
    Monocle_Camera_set_Position__Microsoft_Xna_Framework_Vector2(frame__.stack0_9__, stack1_7__);
    frame__.stack0_3__ = this__;
    frame__.stack0_3__->vptr0__->Update((Monocle_Scene*)frame__.stack0_3__);
    frame__.stack0_0__ = frame__.local3__;
    frame__.stack0_1__ = frame__.stack0_0__->Leader;
    Celeste_Leader_RestoreStrawberries__Celeste_Leader(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.AutoSave()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level_AutoSave_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* stack0_0__;
    Monocle_Coroutine* stack0_1__;
    Celeste_Level* stack1_0__;
    System_Collections_IEnumerator* stack1_1__;
    Monocle_Coroutine* stack1_2__;
} Celeste_Level_AutoSave_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level_AutoSave(Celeste_Level* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level_AutoSave_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->saving;
    if (frame__.stack0_1__ != NULL) goto IL_001a;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Celeste_Level_SavingRoutine(frame__.stack1_0__);
    stack2_0__ = 1;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_2__, frame__.stack1_1__, (bool)stack2_0__);
    frame__.stack0_0__->saving = frame__.stack1_2__;
IL_001a:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.IsAutoSaving()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level_IsAutoSaving_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* stack0_0__;
    Monocle_Coroutine* stack0_1__;
} Celeste_Level_IsAutoSaving_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Level_IsAutoSaving(Celeste_Level* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level_IsAutoSaving_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->saving;
    stack1_0__ = NULL;
    stack0_2__ = (uintptr_t)frame__.stack0_1__ > (uintptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.Level.SavingRoutine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level_SavingRoutine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level__SavingRoutine_d__145* stack0_1__;
    Celeste_Level__SavingRoutine_d__145* stack1_0__;
    Celeste_Level* stack2_0__;
} Celeste_Level_SavingRoutine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_Level_SavingRoutine(Celeste_Level* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level_SavingRoutine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_Level__SavingRoutine_d__145);
    Celeste_Level__SavingRoutine_d__145__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_Level__SavingRoutine_d__145, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.Level.UpdateTime()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level_UpdateTime_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_Level* stack0_0__;
    Celeste_Session* stack0_2__;
    Celeste_SaveData* stack0_10__;
    Monocle_Tracker* stack0_11__;
    Celeste_Player* stack0_12__;
    Celeste_Level* stack1_1__;
    Celeste_Session* stack1_2__;
} Celeste_Level_UpdateTime_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level_UpdateTime(Celeste_Level* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int64_t ticks = 0LL;
    System_TimeSpan local1__;
    memset(&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Celeste_AreaKey* stack0_3__;
    int32_t stack0_4__;
    float stack0_5__;
    double stack0_6__;
    System_TimeSpan stack0_7__;
    System_TimeSpan* stack0_8__;
    int64_t stack0_9__;
    int32_t stack1_0__;
    Celeste_AreaKey stack1_3__;
    int64_t stack1_4__;
    int64_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level_UpdateTime_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->InCredits;
    if (stack0_1__ != false) goto IL_0023;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Session;
    stack0_3__ = &frame__.stack0_2__->Area;
    stack0_4__ = stack0_3__->ID;
    stack1_0__ = 8;
    if (stack0_4__ == stack1_0__) goto IL_0023;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->TimerStopped;
    if (stack0_1__ == false) goto IL_0024;
IL_0023:
    il2c_return_unlink(&frame__);
IL_0024:
    stack0_5__ = Monocle_Engine_get_RawDeltaTime();
    stack0_6__ = (double)stack0_5__;
    stack0_7__ = System_TimeSpan_FromSeconds__System_Double(stack0_6__);
    local1__ = stack0_7__;
    stack0_8__ = &local1__;
    stack0_9__ = System_TimeSpan_get_Ticks(stack0_8__);
    ticks = stack0_9__;
    frame__.stack0_10__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->Session;
    stack1_3__ = frame__.stack1_2__->Area;
    stack2_0__ = ticks;
    Celeste_SaveData_AddTime__Celeste_AreaKey_System_Int64(frame__.stack0_10__, stack1_3__, stack2_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->TimerStarted;
    if (stack0_1__ != false) goto IL_007c;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->InCutscene;
    if (stack0_1__ != false) goto IL_007c;
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = Monocle_Scene_get_Tracker((Monocle_Scene*)frame__.stack0_0__);
    frame__.stack0_12__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_11__);
    frame__.entity = frame__.stack0_12__;
    frame__.stack0_12__ = frame__.entity;
    if (frame__.stack0_12__ == NULL) goto IL_007c;
    frame__.stack0_12__ = frame__.entity;
    stack0_1__ = Celeste_Player_get_TimePaused(frame__.stack0_12__);
    if (stack0_1__ != false) goto IL_007c;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->TimerStarted = (bool)stack1_0__;
IL_007c:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Completed;
    if (stack0_1__ != false) goto IL_009f;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->TimerStarted;
    if (stack0_1__ == false) goto IL_009f;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Session;
    frame__.stack1_2__ = frame__.stack0_2__;
    stack1_4__ = frame__.stack1_2__->Time;
    stack2_0__ = ticks;
    stack1_4__ = stack1_4__ + stack2_0__;
    frame__.stack0_2__->Time = stack1_4__;
IL_009f:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Level.Update()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Level_Update_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_Level_Update_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_Level_Update_ExceptionFilter2__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_Level_Update_ExceptionFilter3__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Component_* postHooks;
    Monocle_Entity* item;
    Monocle_Entity* item2;
    Monocle_Entity* item3;
    Celeste_PostUpdateHook* component;
    System_Collections_Generic_List_Component_* hairs;
    Monocle_Component* component2;
    Celeste_Level* stack0_0__;
    Celeste_Overlay* stack0_3__;
    Monocle_EntityList* stack0_4__;
    Monocle_Tracker* stack0_7__;
    Celeste_Player* stack0_8__;
    Celeste_ScreenWipe* stack0_9__;
    Celeste_SaveData* stack0_10__;
    FMOD_Studio_EventInstance* stack0_12__;
    System_String* stack0_14__;
    Monocle_VirtualButton* stack0_15__;
    Monocle_Coroutine* stack0_16__;
    Monocle_RendererList* stack0_17__;
    System_Collections_Generic_List_Entity_* stack0_18__;
    Celeste_HudRenderer* stack0_20__;
    Celeste_PlayerDeadBody* stack0_21__;
    System_Collections_Generic_List_Component_* stack0_22__;
    Monocle_Entity* stack0_23__;
    Celeste_HiresSnow* stack0_24__;
    Monocle_Component* stack0_25__;
    Celeste_PostUpdateHook* stack0_26__;
    System_Action* stack0_27__;
    Celeste_Settings* stack0_30__;
    Celeste_PlayerHair* stack0_32__;
    Monocle_MInput_KeyboardData* stack0_34__;
    Monocle_Scene* stack0_35__;
    Celeste_KeyboardConfigUI* stack0_36__;
    Celeste_ButtonConfigUI* stack0_37__;
    Celeste_Session* stack0_38__;
    Celeste_Editor_MapEditor* stack0_40__;
    Celeste_LevelLoader* stack0_41__;
    Celeste_Level* stack1_1__;
    System_String* stack1_5__;
    System_Random* stack1_6__;
    Monocle_BitTag* stack1_7__;
    Celeste_HudRenderer* stack1_8__;
    System_Collections_Generic_List_Component_* stack1_9__;
    Celeste_Session* stack1_11__;
    Celeste_Level* stack2_2__;
    System_Random* stack2_4__;
    System_Random* stack3_2__;
    Celeste_Level* stack3_3__;
    Celeste_Session* stack3_4__;
    Celeste_Level* stack4_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local4___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local4___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_19___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_19___value_ptr__;
} Celeste_Level_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level_Update(Celeste_Level* this__)
{
    il2c_assert(this__ != NULL);
    /* Port (PSP) RAM: after the level transition settles (240 frames) and every 900 frames,
     * release flat textures idle for 5 s (postcard/transition overlays, purplesunset, unused
     * portraits). Textures actually drawn keep lastUsedMs fresh, so no reload hitches. */
    {
        static int cel_idle_tick = 0;
        int cel_t = ++cel_idle_tick;
        if (cel_t == 240 || (cel_t > 240 && ((cel_t - 240) % 900) == 0)) {
            int cel_now = System_Environment_get_TickCount();
            int32_t* cel_pnow = Monocle_VirtualTexture_nowMs_HANDLER__();
            if (cel_pnow != NULL) *cel_pnow = cel_now;
            Monocle_VirtualContent_UnloadIdleTextures__System_Int32_System_Int32(cel_now, 5000);
        }
    }

    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t num = 0;
    volatile int32_t local2__ = 0;
    volatile bool disabled = false;
    volatile System_Collections_Generic_List_Entity__Enumerator local4__;
    memset((void*)&local4__, 0x00, sizeof local4__);
    volatile int32_t pi = 0;
    volatile int32_t hi = 0;
    volatile float num5 = 0.0f;
    volatile int32_t num2 = 0;
    volatile float num3 = 0.0f;
    volatile float num4 = 0.0f;
    volatile System_Nullable_Vector2_ local17__;
    memset((void*)&local17__, 0x00, sizeof local17__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    System_Collections_Generic_List_Entity__Enumerator* stack0_2__;
    int32_t stack0_5__;
    bool stack0_6__;
    Celeste_Assists* stack0_11__;
    untyped_ptr stack0_13__;
    System_Collections_Generic_List_Entity__Enumerator stack0_19__;
    memset(&stack0_19__, 0, sizeof stack0_19__);
    double stack0_28__;
    Microsoft_Xna_Framework_Vector2 stack0_29__;
    Celeste_ScreenshakeAmount stack0_31__;
    Celeste_Celeste_PlayModes stack0_33__;
    Celeste_AreaKey stack0_39__;
    float stack1_0__;
    int32_t stack1_2__;
    untyped_ptr stack1_3__;
    int32_t* stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_10__;
    System_Nullable_Vector2_* stack1_12__;
    System_Nullable_Vector2_ stack1_13__;
    float stack2_0__;
    int32_t stack2_1__;
    bool stack2_3__;
    int32_t stack3_0__;
    float stack3_1__;
    Celeste_AreaKey stack3_5__;
    System_Nullable_AreaKey_ stack3_6__;
    float stack4_0__;
    int32_t stack4_1__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 50, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local4___value_ptr__ = &local4__;
    frame__.stack0_19___value_ptr__ = &stack0_19__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->unpauseTimer;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ > stack1_0__)) goto IL_0026;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->unpauseTimer;
    stack2_0__ = Monocle_Engine_get_RawDeltaTime();
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack0_0__->unpauseTimer = stack1_0__;
    frame__.stack0_0__ = this__;
    Celeste_Level_UpdateTime(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
IL_0026:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Celeste_Level_get_Overlay(frame__.stack0_0__);
    if (frame__.stack0_3__ == NULL) goto IL_0045;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Celeste_Level_get_Overlay(frame__.stack0_0__);
    frame__.stack0_3__->vptr0__->Update((Monocle_Entity*)frame__.stack0_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = Monocle_Scene_get_Entities((Monocle_Scene*)frame__.stack0_0__);
    Monocle_EntityList_UpdateLists(frame__.stack0_4__);
    il2c_return_unlink(&frame__);
IL_0045:
    stack0_5__ = 10;
    num = stack0_5__;
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->InCutscene;
    if (stack0_6__ != false) goto IL_007d;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = Monocle_Scene_get_Tracker((Monocle_Scene*)frame__.stack0_0__);
    frame__.stack0_8__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_7__);
    if (frame__.stack0_8__ == NULL) goto IL_007d;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->Wipe;
    if (frame__.stack0_9__ != NULL) goto IL_007d;
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->Frozen;
    if (stack0_6__ != false) goto IL_007d;
    frame__.stack0_10__ = *Celeste_SaveData_Instance_REF__;
    stack0_11__ = &frame__.stack0_10__->Assists;
    stack0_5__ = stack0_11__->GameSpeed;
    num = stack0_5__;
IL_007d:
    stack0_5__ = num;
    stack0_1__ = (float)stack0_5__;
    stack1_0__ = 10.0f;
    stack0_1__ = stack0_1__ / stack1_0__;
    *Monocle_Engine_TimeRateB_REF__ = stack0_1__;
    stack0_5__ = num;
    stack1_2__ = 10;
    if (stack0_5__ == stack1_2__) goto IL_0120;
    frame__.stack0_12__ = *Celeste_Level_AssistSpeedSnapshot_REF__;
    stack1_3__ = NULL;
    stack0_6__ = FMOD_Studio_HandleBase_op_Equality__FMOD_Studio_HandleBase_FMOD_Studio_HandleBase((FMOD_Studio_HandleBase*)frame__.stack0_12__, (FMOD_Studio_HandleBase*)stack1_3__);
    if (stack0_6__ != false) goto IL_00aa;
    stack0_5__ = *Celeste_Level_AssistSpeedSnapshotValue_REF__;
    stack1_2__ = num;
    if (stack0_5__ == stack1_2__) goto IL_0143;
IL_00aa:
    frame__.stack0_12__ = *Celeste_Level_AssistSpeedSnapshot_REF__;
    Celeste_Audio_ReleaseSnapshot__FMOD_Studio_EventInstance(frame__.stack0_12__);
    stack0_13__ = NULL;
    *Celeste_Level_AssistSpeedSnapshot_REF__ = (FMOD_Studio_EventInstance*)stack0_13__;
    stack0_5__ = num;
    *Celeste_Level_AssistSpeedSnapshotValue_REF__ = stack0_5__;
    stack0_5__ = *Celeste_Level_AssistSpeedSnapshotValue_REF__;
    stack1_2__ = 10;
    if (stack0_5__ >= stack1_2__) goto IL_00f0;
    frame__.stack0_14__ = Scan_string3260__;
    stack1_2__ = *Celeste_Level_AssistSpeedSnapshotValue_REF__;
    stack2_1__ = 10;
    stack1_2__ = stack1_2__ * stack2_1__;
    local2__ = stack1_2__;
    stack1_4__ = &local2__;
    frame__.stack1_5__ = System_Int32_ToString(stack1_4__);
    frame__.stack0_14__ = System_String_Concat__System_String_System_String(frame__.stack0_14__, frame__.stack1_5__);
    stack1_2__ = 1;
    frame__.stack0_12__ = Celeste_Audio_CreateSnapshot__System_String_System_Boolean(frame__.stack0_14__, (bool)stack1_2__);
    *Celeste_Level_AssistSpeedSnapshot_REF__ = frame__.stack0_12__;
    goto IL_0143;
IL_00f0:
    stack0_5__ = *Celeste_Level_AssistSpeedSnapshotValue_REF__;
    stack1_2__ = 16;
    if (stack0_5__ > stack1_2__) goto IL_0143;
    frame__.stack0_14__ = Scan_string3261__;
    stack1_2__ = *Celeste_Level_AssistSpeedSnapshotValue_REF__;
    stack2_1__ = 10;
    stack1_2__ = stack1_2__ * stack2_1__;
    local2__ = stack1_2__;
    stack1_4__ = &local2__;
    frame__.stack1_5__ = System_Int32_ToString(stack1_4__);
    frame__.stack0_14__ = System_String_Concat__System_String_System_String(frame__.stack0_14__, frame__.stack1_5__);
    stack1_2__ = 1;
    frame__.stack0_12__ = Celeste_Audio_CreateSnapshot__System_String_System_Boolean(frame__.stack0_14__, (bool)stack1_2__);
    *Celeste_Level_AssistSpeedSnapshot_REF__ = frame__.stack0_12__;
    goto IL_0143;
IL_0120:
    frame__.stack0_12__ = *Celeste_Level_AssistSpeedSnapshot_REF__;
    stack1_3__ = NULL;
    stack0_6__ = FMOD_Studio_HandleBase_op_Inequality__FMOD_Studio_HandleBase_FMOD_Studio_HandleBase((FMOD_Studio_HandleBase*)frame__.stack0_12__, (FMOD_Studio_HandleBase*)stack1_3__);
    if (stack0_6__ == false) goto IL_0143;
    frame__.stack0_12__ = *Celeste_Level_AssistSpeedSnapshot_REF__;
    Celeste_Audio_ReleaseSnapshot__FMOD_Studio_EventInstance(frame__.stack0_12__);
    stack0_13__ = NULL;
    *Celeste_Level_AssistSpeedSnapshot_REF__ = (FMOD_Studio_EventInstance*)stack0_13__;
    stack0_5__ = -1;
    *Celeste_Level_AssistSpeedSnapshotValue_REF__ = stack0_5__;
IL_0143:
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->wasPaused;
    if (stack0_6__ == false) goto IL_0159;
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->Paused;
    if (stack0_6__ != false) goto IL_0159;
    frame__.stack0_0__ = this__;
    Celeste_Level_EndPauseEffects(frame__.stack0_0__);
IL_0159:
    frame__.stack0_0__ = this__;
    stack0_6__ = Celeste_Level_get_CanPause(frame__.stack0_0__);
    if (stack0_6__ == false) goto IL_0182;
    frame__.stack0_15__ = *Celeste_Input_QuickRestart_REF__;
    stack0_6__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_15__);
    if (stack0_6__ == false) goto IL_0182;
    frame__.stack0_15__ = *Celeste_Input_QuickRestart_REF__;
    Monocle_VirtualButton_ConsumeBuffer(frame__.stack0_15__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    stack2_1__ = 0;
    stack3_0__ = 1;
    Celeste_Level_Pause__System_Int32_System_Boolean_System_Boolean(frame__.stack0_0__, stack1_2__, (bool)stack2_1__, (bool)stack3_0__);
    goto IL_01bf;
IL_0182:
    frame__.stack0_0__ = this__;
    stack0_6__ = Celeste_Level_get_CanPause(frame__.stack0_0__);
    if (stack0_6__ == false) goto IL_01bf;
    frame__.stack0_15__ = *Celeste_Input_Pause_REF__;
    stack0_6__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_15__);
    if (stack0_6__ != false) goto IL_01a2;
    frame__.stack0_15__ = *Celeste_Input_ESC_REF__;
    stack0_6__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_15__);
    if (stack0_6__ == false) goto IL_01bf;
IL_01a2:
    frame__.stack0_15__ = *Celeste_Input_Pause_REF__;
    Monocle_VirtualButton_ConsumeBuffer(frame__.stack0_15__);
    frame__.stack0_15__ = *Celeste_Input_ESC_REF__;
    Monocle_VirtualButton_ConsumeBuffer(frame__.stack0_15__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    stack2_1__ = 0;
    stack3_0__ = 0;
    Celeste_Level_Pause__System_Int32_System_Boolean_System_Boolean(frame__.stack0_0__, stack1_2__, (bool)stack2_1__, (bool)stack3_0__);
IL_01bf:
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->wasPaused;
    if (stack0_6__ == false) goto IL_01d6;
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->Paused;
    if (stack0_6__ != false) goto IL_01d6;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    frame__.stack0_0__->wasPaused = (bool)stack1_2__;
IL_01d6:
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->Paused;
    if (stack0_6__ == false) goto IL_01eb;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0.0f;
    frame__.stack0_0__->wasPausedTimer = stack1_0__;
    goto IL_01fd;
IL_01eb:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->wasPausedTimer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_0__->wasPausedTimer = stack1_0__;
IL_01fd:
    frame__.stack0_0__ = this__;
    Celeste_Level_UpdateTime(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_16__ = frame__.stack0_0__->saving;
    if (frame__.stack0_16__ == NULL) goto IL_0216;
    frame__.stack0_0__ = this__;
    frame__.stack0_16__ = frame__.stack0_0__->saving;
    frame__.stack0_16__->vptr0__->Update((Monocle_Component*)frame__.stack0_16__);
IL_0216:
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->Paused;
    if (stack0_6__ != false) goto IL_0240;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->glitchTimer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_0__->glitchTimer = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = *Monocle_Calc_Random_REF__;
    stack1_0__ = Monocle_Calc_NextFloat__System_Random(frame__.stack1_6__);
    frame__.stack0_0__->glitchSeed = stack1_0__;
IL_0240:
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->SkippingCutscene;
    if (stack0_6__ == false) goto IL_026b;
    frame__.stack0_0__ = this__;
    frame__.stack0_16__ = frame__.stack0_0__->skipCoroutine;
    if (frame__.stack0_16__ == NULL) goto IL_025b;
    frame__.stack0_0__ = this__;
    frame__.stack0_16__ = frame__.stack0_0__->skipCoroutine;
    frame__.stack0_16__->vptr0__->Update((Monocle_Component*)frame__.stack0_16__);
IL_025b:
    frame__.stack0_0__ = this__;
    frame__.stack0_17__ = Monocle_Scene_get_RendererList((Monocle_Scene*)frame__.stack0_0__);
    Monocle_RendererList_Update(frame__.stack0_17__);
    goto IL_041a;
IL_026b:
    frame__.stack0_0__ = this__;
    stack0_6__ = Celeste_Level_get_FrozenOrPaused(frame__.stack0_0__);
    if (stack0_6__ == false) goto IL_0354;
    stack0_6__ = *Monocle_MInput_Disabled_REF__;
    disabled = stack0_6__;
    stack0_5__ = 0;
    *Monocle_MInput_Disabled_REF__ = (bool)stack0_5__;
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->Paused;
    if (stack0_6__ != false) goto IL_02d0;
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = *Celeste_Tags_FrozenUpdate_REF__;
    frame__.stack0_18__ = Monocle_Scene_get_Item__Monocle_BitTag((Monocle_Scene*)frame__.stack0_0__, frame__.stack1_7__);
    stack0_19__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_18__);
    local4__ = stack0_19__;
    il2c_try(nest0, Celeste_Level_Update_ExceptionFilter0__)
    {
        goto IL_02b7;
    IL_029e:
        stack0_2__ = &local4__;
        frame__.stack0_23__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_2__);
        frame__.item = frame__.stack0_23__;
        frame__.stack0_23__ = frame__.item;
        stack0_6__ = frame__.stack0_23__->Active;
        if (stack0_6__ == false) goto IL_02b7;
        frame__.stack0_23__ = frame__.item;
        frame__.stack0_23__->vptr0__->Update(frame__.stack0_23__);
    IL_02b7:
        stack0_2__ = &local4__;
        stack0_6__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_2__);
        if (stack0_6__ != false) goto IL_029e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_2__ = &local4__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_2__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_02d0);
    }
    il2c_end_try(nest0);
IL_02d0:
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = *Celeste_Tags_PauseUpdate_REF__;
    frame__.stack0_18__ = Monocle_Scene_get_Item__Monocle_BitTag((Monocle_Scene*)frame__.stack0_0__, frame__.stack1_7__);
    stack0_19__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_18__);
    local4__ = stack0_19__;
    il2c_try(nest0, Celeste_Level_Update_ExceptionFilter1__)
    {
        goto IL_02fd;
    IL_02e4:
        stack0_2__ = &local4__;
        frame__.stack0_23__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_2__);
        frame__.item2 = frame__.stack0_23__;
        frame__.stack0_23__ = frame__.item2;
        stack0_6__ = frame__.stack0_23__->Active;
        if (stack0_6__ == false) goto IL_02fd;
        frame__.stack0_23__ = frame__.item2;
        frame__.stack0_23__->vptr0__->Update(frame__.stack0_23__);
    IL_02fd:
        stack0_2__ = &local4__;
        stack0_6__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_2__);
        if (stack0_6__ != false) goto IL_02e4;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_2__ = &local4__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_2__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_0316);
    }
    il2c_end_try(nest0);
IL_0316:
    stack0_6__ = disabled;
    *Monocle_MInput_Disabled_REF__ = stack0_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->Wipe;
    if (frame__.stack0_9__ == NULL) goto IL_0330;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->Wipe;
    frame__.stack1_1__ = this__;
    frame__.stack0_9__->vptr0__->Update__Monocle_Scene((Monocle_Renderer*)frame__.stack0_9__, (Monocle_Scene*)frame__.stack1_1__);
IL_0330:
    frame__.stack0_0__ = this__;
    frame__.stack0_24__ = frame__.stack0_0__->HiresSnow;
    if (frame__.stack0_24__ == NULL) goto IL_0344;
    frame__.stack0_0__ = this__;
    frame__.stack0_24__ = frame__.stack0_0__->HiresSnow;
    frame__.stack1_1__ = this__;
    frame__.stack0_24__->vptr0__->Update__Monocle_Scene((Monocle_Renderer*)frame__.stack0_24__, (Monocle_Scene*)frame__.stack1_1__);
IL_0344:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = Monocle_Scene_get_Entities((Monocle_Scene*)frame__.stack0_0__);
    Monocle_EntityList_UpdateLists(frame__.stack0_4__);
    goto IL_041a;
IL_0354:
    frame__.stack0_0__ = this__;
    stack0_6__ = Celeste_Level_get_Transitioning(frame__.stack0_0__);
    if (stack0_6__ != false) goto IL_03cb;
    frame__.stack0_0__ = this__;
    frame__.stack0_21__ = frame__.stack0_0__->RetryPlayerCorpse;
    if (frame__.stack0_21__ != NULL) goto IL_036f;
    frame__.stack0_0__ = this__;
    Monocle_Scene_Update((Monocle_Scene*)frame__.stack0_0__);
    goto IL_041a;
IL_036f:
    frame__.stack0_0__ = this__;
    frame__.stack0_21__ = frame__.stack0_0__->RetryPlayerCorpse;
    frame__.stack0_21__->vptr0__->Update((Monocle_Entity*)frame__.stack0_21__);
    frame__.stack0_0__ = this__;
    frame__.stack0_17__ = Monocle_Scene_get_RendererList((Monocle_Scene*)frame__.stack0_0__);
    Monocle_RendererList_Update(frame__.stack0_17__);
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = *Celeste_Tags_PauseUpdate_REF__;
    frame__.stack0_18__ = Monocle_Scene_get_Item__Monocle_BitTag((Monocle_Scene*)frame__.stack0_0__, frame__.stack1_7__);
    stack0_19__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_18__);
    local4__ = stack0_19__;
    il2c_try(nest0, Celeste_Level_Update_ExceptionFilter2__)
    {
        goto IL_03b2;
    IL_0399:
        stack0_2__ = &local4__;
        frame__.stack0_23__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_2__);
        frame__.item3 = frame__.stack0_23__;
        frame__.stack0_23__ = frame__.item3;
        stack0_6__ = frame__.stack0_23__->Active;
        if (stack0_6__ == false) goto IL_03b2;
        frame__.stack0_23__ = frame__.item3;
        frame__.stack0_23__->vptr0__->Update(frame__.stack0_23__);
    IL_03b2:
        stack0_2__ = &local4__;
        stack0_6__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_2__);
        if (stack0_6__ != false) goto IL_0399;
        il2c_leave(nest0, 3);
    }
    il2c_finally(nest0)
    {
        stack0_2__ = &local4__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_2__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 3, IL_041a);
    }
    il2c_end_try(nest0);
IL_03cb:
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = *Celeste_Tags_TransitionUpdate_REF__;
    frame__.stack0_18__ = Monocle_Scene_get_Item__Monocle_BitTag((Monocle_Scene*)frame__.stack0_0__, frame__.stack1_7__);
    stack0_19__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_18__);
    local4__ = stack0_19__;
    il2c_try(nest0, Celeste_Level_Update_ExceptionFilter3__)
    {
        goto IL_03eb;
    IL_03df:
        stack0_2__ = &local4__;
        frame__.stack0_23__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_2__);
        frame__.stack0_23__->vptr0__->Update(frame__.stack0_23__);
    IL_03eb:
        stack0_2__ = &local4__;
        stack0_6__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_2__);
        if (stack0_6__ != false) goto IL_03df;
        il2c_leave(nest0, 2);
    }
    il2c_finally(nest0)
    {
        stack0_2__ = &local4__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_2__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 2, IL_0404);
    }
    il2c_end_try(nest0);
IL_0404:
    frame__.stack0_0__ = this__;
    frame__.stack0_16__ = frame__.stack0_0__->transition;
    frame__.stack0_16__->vptr0__->Update((Monocle_Component*)frame__.stack0_16__);
    frame__.stack0_0__ = this__;
    frame__.stack0_17__ = Monocle_Scene_get_RendererList((Monocle_Scene*)frame__.stack0_0__);
    Monocle_RendererList_Update(frame__.stack0_17__);
IL_041a:
    frame__.stack0_0__ = this__;
    frame__.stack0_20__ = frame__.stack0_0__->HudRenderer;
    frame__.stack1_1__ = this__;
    frame__.stack1_8__ = frame__.stack1_1__->HudRenderer;
    stack1_0__ = frame__.stack1_8__->BackgroundFade;
    frame__.stack2_2__ = this__;
    stack2_3__ = frame__.stack2_2__->Paused;
    if (stack2_3__ != false) goto IL_043a;
    stack2_0__ = 0.0f;
    goto IL_043f;
IL_043a:
    stack2_0__ = 1.0f;
IL_043f:
    stack3_1__ = 8.0f;
    stack4_0__ = Monocle_Engine_get_RawDeltaTime();
    stack3_1__ = stack3_1__ * stack4_0__;
    stack1_0__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_0__, stack2_0__, stack3_1__);
    frame__.stack0_20__->BackgroundFade = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_6__ = Celeste_Level_get_FrozenOrPaused(frame__.stack0_0__);
    if (stack0_6__ != false) goto IL_048b;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->WindSineTimer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_0__->WindSineTimer = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->WindSineTimer;
    stack1_0__ = Microsoft_Xna_Framework_MathHelper_Sin__System_Single(stack1_0__);
    stack2_0__ = 1.0f;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_0__ = 0.5f;
    stack1_0__ = stack1_0__ * stack2_0__;
    frame__.stack0_0__->WindSine = stack1_0__;
IL_048b:
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = Monocle_Scene_get_Tracker((Monocle_Scene*)frame__.stack0_0__);
    frame__.stack0_22__ = Monocle_Tracker_GetComponents_PostUpdateHook_(frame__.stack0_7__);
    frame__.postHooks = frame__.stack0_22__;
    stack0_5__ = 0;
    pi = stack0_5__;
    goto IL_04cf;
IL_049c:
    frame__.stack0_22__ = frame__.postHooks;
    stack1_2__ = pi;
    frame__.stack0_25__ = System_Collections_Generic_List_Component__get_Item__System_Int32(frame__.stack0_22__, stack1_2__);
    frame__.stack0_26__ = il2c_isinst(frame__.stack0_25__, Celeste_PostUpdateHook);
    frame__.component = frame__.stack0_26__;
    frame__.stack0_26__ = frame__.component;
    if (frame__.stack0_26__ == NULL) goto IL_04c9;
    frame__.stack0_26__ = frame__.component;
    frame__.stack0_23__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_26__);
    stack0_6__ = frame__.stack0_23__->Active;
    if (stack0_6__ == false) goto IL_04c9;
    frame__.stack0_26__ = frame__.component;
    frame__.stack0_27__ = frame__.stack0_26__->OnPostUpdate;
    System_Action_Invoke(frame__.stack0_27__);
IL_04c9:
    stack0_5__ = pi;
    stack1_2__ = 1;
    stack0_5__ = stack0_5__ + stack1_2__;
    pi = stack0_5__;
IL_04cf:
    stack0_5__ = pi;
    frame__.stack1_9__ = frame__.postHooks;
    stack1_2__ = System_Collections_Generic_List_Component__get_Count(frame__.stack1_9__);
    if (stack0_5__ < stack1_2__) goto IL_049c;
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->updateHair;
    if (stack0_6__ == false) goto IL_0543;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = Monocle_Scene_get_Tracker((Monocle_Scene*)frame__.stack0_0__);
    frame__.stack0_22__ = Monocle_Tracker_GetComponents_PlayerHair_(frame__.stack0_7__);
    frame__.hairs = frame__.stack0_22__;
    stack0_5__ = 0;
    hi = stack0_5__;
    goto IL_0527;
IL_04f3:
    frame__.stack0_22__ = frame__.hairs;
    stack1_2__ = hi;
    frame__.stack0_25__ = System_Collections_Generic_List_Component__get_Item__System_Int32(frame__.stack0_22__, stack1_2__);
    frame__.component2 = frame__.stack0_25__;
    frame__.stack0_25__ = frame__.component2;
    stack0_6__ = frame__.stack0_25__->Active;
    if (stack0_6__ == false) goto IL_0521;
    frame__.stack0_25__ = frame__.component2;
    frame__.stack0_23__ = Monocle_Component_get_Entity(frame__.stack0_25__);
    stack0_6__ = frame__.stack0_23__->Active;
    if (stack0_6__ == false) goto IL_0521;
    frame__.stack0_25__ = frame__.component2;
    frame__.stack0_32__ = il2c_isinst(frame__.stack0_25__, Celeste_PlayerHair);
    Celeste_PlayerHair_AfterUpdate(frame__.stack0_32__);
IL_0521:
    stack0_5__ = hi;
    stack1_2__ = 1;
    stack0_5__ = stack0_5__ + stack1_2__;
    hi = stack0_5__;
IL_0527:
    stack0_5__ = hi;
    frame__.stack1_9__ = frame__.hairs;
    stack1_2__ = System_Collections_Generic_List_Component__get_Count(frame__.stack1_9__);
    if (stack0_5__ < stack1_2__) goto IL_04f3;
    frame__.stack0_0__ = this__;
    stack0_6__ = Celeste_Level_get_FrozenOrPaused(frame__.stack0_0__);
    if (stack0_6__ == false) goto IL_0552;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    frame__.stack0_0__->updateHair = (bool)stack1_2__;
    goto IL_0552;
IL_0543:
    frame__.stack0_0__ = this__;
    stack0_6__ = Celeste_Level_get_FrozenOrPaused(frame__.stack0_0__);
    if (stack0_6__ != false) goto IL_0552;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    frame__.stack0_0__->updateHair = (bool)stack1_2__;
IL_0552:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->shakeTimer;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ > stack1_0__)) goto IL_0688;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0.04f;
    stack0_6__ = Monocle_Scene_OnRawInterval__System_Single((Monocle_Scene*)frame__.stack0_0__, stack1_0__);
    if (stack0_6__ == false) goto IL_0656;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->shakeTimer;
    stack1_0__ = 10.0f;
    stack0_1__ = stack0_1__ * stack1_0__;
    stack0_28__ = (double)stack0_1__;
    stack0_28__ = System_Math_Ceiling__System_Double(stack0_28__);
    stack0_5__ = (int32_t)stack0_28__;
    num2 = stack0_5__;
    frame__.stack0_0__ = this__;
    stack0_29__ = frame__.stack0_0__->shakeDirection;
    stack1_10__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack0_6__ = Microsoft_Xna_Framework_Vector2_op_Equality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_29__, stack1_10__);
    if (stack0_6__ == false) goto IL_05d0;
    frame__.stack0_0__ = this__;
    stack1_2__ = num2;
    stack1_2__ = -stack1_2__;
    frame__.stack2_4__ = *Monocle_Calc_Random_REF__;
    stack3_0__ = num2;
    stack4_1__ = 2;
    stack3_0__ = stack3_0__ * stack4_1__;
    stack4_1__ = 1;
    stack3_0__ = stack3_0__ + stack4_1__;
    stack2_1__ = frame__.stack2_4__->vptr0__->Next__System_Int32(frame__.stack2_4__, stack3_0__);
    stack1_2__ = stack1_2__ + stack2_1__;
    stack1_0__ = (float)stack1_2__;
    stack2_1__ = num2;
    stack2_1__ = -stack2_1__;
    frame__.stack3_2__ = *Monocle_Calc_Random_REF__;
    stack4_1__ = num2;
    stack5_0__ = 2;
    stack4_1__ = stack4_1__ * stack5_0__;
    stack5_0__ = 1;
    stack4_1__ = stack4_1__ + stack5_0__;
    stack3_0__ = frame__.stack3_2__->vptr0__->Next__System_Int32(frame__.stack3_2__, stack4_1__);
    stack2_1__ = stack2_1__ + stack3_0__;
    stack2_0__ = (float)stack2_1__;
    memset(&stack1_10__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_10__, stack1_0__, stack2_0__);
    Celeste_Level_set_ShakeVector__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_10__);
    goto IL_0614;
IL_05d0:
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->lastDirectionalShake;
    if (stack0_5__ != 0) goto IL_05e1;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    frame__.stack0_0__->lastDirectionalShake = stack1_2__;
    goto IL_05ef;
IL_05e1:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->lastDirectionalShake;
    stack2_1__ = -1;
    stack1_2__ = stack1_2__ * stack2_1__;
    frame__.stack0_0__->lastDirectionalShake = stack1_2__;
IL_05ef:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_10__ = frame__.stack1_1__->shakeDirection;
    stack1_10__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack1_10__);
    frame__.stack2_2__ = this__;
    stack2_1__ = frame__.stack2_2__->lastDirectionalShake;
    stack2_0__ = (float)stack2_1__;
    stack1_10__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_10__, stack2_0__);
    stack2_1__ = num2;
    stack2_0__ = (float)stack2_1__;
    stack1_10__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_10__, stack2_0__);
    Celeste_Level_set_ShakeVector__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_10__);
IL_0614:
    frame__.stack0_30__ = *Celeste_Settings_Instance_REF__;
    stack0_31__ = frame__.stack0_30__->ScreenShake;
    stack1_2__ = 1;
    if (stack0_31__ != stack1_2__) goto IL_0656;
    frame__.stack0_0__ = this__;
    stack0_29__ = Celeste_Level_get_ShakeVector(frame__.stack0_0__);
    stack0_1__ = stack0_29__.X;
    stack0_5__ = System_Math_Sign__System_Single(stack0_1__);
    stack0_1__ = (float)stack0_5__;
    num3 = stack0_1__;
    frame__.stack0_0__ = this__;
    stack0_29__ = Celeste_Level_get_ShakeVector(frame__.stack0_0__);
    stack0_1__ = stack0_29__.Y;
    stack0_5__ = System_Math_Sign__System_Single(stack0_1__);
    stack0_1__ = (float)stack0_5__;
    num4 = stack0_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = num3;
    stack2_0__ = num4;
    memset(&stack1_10__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_10__, stack1_0__, stack2_0__);
    Celeste_Level_set_ShakeVector__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_10__);
IL_0656:
    frame__.stack0_30__ = *Celeste_Settings_Instance_REF__;
    stack0_31__ = frame__.stack0_30__->ScreenShake;
    stack1_2__ = 1;
    if (stack0_31__ == stack1_2__) goto IL_066a;
    stack0_1__ = 1.0f;
    goto IL_066f;
IL_066a:
    stack0_1__ = 1.5f;
IL_066f:
    num5 = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->shakeTimer;
    stack2_0__ = Monocle_Engine_get_RawDeltaTime();
    stack3_1__ = num5;
    stack2_0__ = stack2_0__ * stack3_1__;
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack0_0__->shakeTimer = stack1_0__;
    goto IL_0693;
IL_0688:
    frame__.stack0_0__ = this__;
    stack1_10__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    Celeste_Level_set_ShakeVector__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_10__);
IL_0693:
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->doFlash;
    if (stack0_6__ == false) goto IL_06d2;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->flash;
    stack2_0__ = 1.0f;
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 10.0f;
    stack3_1__ = stack3_1__ * stack4_0__;
    stack1_0__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_0__, stack2_0__, stack3_1__);
    frame__.stack0_0__->flash = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->flash;
    stack1_0__ = 1.0f;
    if (!(stack0_1__ >= stack1_0__)) goto IL_0700;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    frame__.stack0_0__->doFlash = (bool)stack1_2__;
    goto IL_0700;
IL_06d2:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->flash;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ > stack1_0__)) goto IL_0700;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->flash;
    stack2_0__ = 0.0f;
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 3.0f;
    stack3_1__ = stack3_1__ * stack4_0__;
    stack1_0__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_0__, stack2_0__, stack3_1__);
    frame__.stack0_0__->flash = stack1_0__;
IL_0700:
    frame__.stack0_0__ = this__;
    frame__.stack0_14__ = frame__.stack0_0__->lastColorGrade;
    frame__.stack1_1__ = this__;
    frame__.stack1_11__ = frame__.stack1_1__->Session;
    frame__.stack1_5__ = frame__.stack1_11__->ColorGrade;
    stack0_6__ = System_String_op_Inequality__System_String_System_String(frame__.stack0_14__, frame__.stack1_5__);
    if (stack0_6__ == false) goto IL_0765;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->colorGradeEase;
    stack1_0__ = 1.0f;
    if (!(stack0_1__ >= stack1_0__)) goto IL_0743;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0.0f;
    frame__.stack0_0__->colorGradeEase = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_11__ = frame__.stack1_1__->Session;
    frame__.stack1_5__ = frame__.stack1_11__->ColorGrade;
    frame__.stack0_0__->lastColorGrade = frame__.stack1_5__;
    goto IL_0765;
IL_0743:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->colorGradeEase;
    stack2_0__ = 1.0f;
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    frame__.stack4_2__ = this__;
    stack4_0__ = frame__.stack4_2__->colorGradeEaseSpeed;
    stack3_1__ = stack3_1__ * stack4_0__;
    stack1_0__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_0__, stack2_0__, stack3_1__);
    frame__.stack0_0__->colorGradeEase = stack1_0__;
IL_0765:
    stack0_33__ = *Celeste_Celeste_PlayMode_REF__;
    stack1_2__ = 1;
    if (stack0_33__ != stack1_2__) goto IL_0878;
    frame__.stack0_34__ = Monocle_MInput_get_Keyboard();
    stack1_2__ = 9;
    stack0_6__ = Monocle_MInput_KeyboardData_Pressed__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_34__, (Microsoft_Xna_Framework_Input_Keys)stack1_2__);
    if (stack0_6__ == false) goto IL_07b6;
    frame__.stack0_35__ = Monocle_Engine_get_Scene();
    frame__.stack0_7__ = Monocle_Scene_get_Tracker(frame__.stack0_35__);
    frame__.stack0_36__ = Monocle_Tracker_GetEntity_KeyboardConfigUI_(frame__.stack0_7__);
    if (frame__.stack0_36__ != NULL) goto IL_07b6;
    frame__.stack0_35__ = Monocle_Engine_get_Scene();
    frame__.stack0_7__ = Monocle_Scene_get_Tracker(frame__.stack0_35__);
    frame__.stack0_37__ = Monocle_Tracker_GetEntity_ButtonConfigUI_(frame__.stack0_7__);
    if (frame__.stack0_37__ != NULL) goto IL_07b6;
    frame__.stack0_0__ = this__;
    frame__.stack0_38__ = frame__.stack0_0__->Session;
    stack0_39__ = frame__.stack0_38__->Area;
    stack1_2__ = 1;
    frame__.stack0_40__ = il2c_get_uninitialized_object(Celeste_Editor_MapEditor);
    Celeste_Editor_MapEditor__ctor__Celeste_AreaKey_System_Boolean(frame__.stack0_40__, stack0_39__, (bool)stack1_2__);
    Monocle_Engine_set_Scene__Monocle_Scene((Monocle_Scene*)frame__.stack0_40__);
IL_07b6:
    frame__.stack0_34__ = Monocle_MInput_get_Keyboard();
    stack1_2__ = 112;
    stack0_6__ = Monocle_MInput_KeyboardData_Pressed__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_34__, (Microsoft_Xna_Framework_Input_Keys)stack1_2__);
    if (stack0_6__ == false) goto IL_07f7;
    stack0_5__ = 1;
    stack1_2__ = 0;
    stack2_1__ = 0;
    frame__.stack3_3__ = this__;
    frame__.stack3_4__ = frame__.stack3_3__->Session;
    stack3_5__ = frame__.stack3_4__->Area;
    memset(&stack3_6__, 0x00, sizeof(System_Nullable_AreaKey_));
    System_Nullable_AreaKey___ctor__Celeste_AreaKey(&stack3_6__, stack3_5__);
    Celeste_Celeste_ReloadAssets__System_Boolean_System_Boolean_System_Boolean_System_Nullable_AreaKey_((bool)stack0_5__, (bool)stack1_2__, (bool)stack2_1__, stack3_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_38__ = frame__.stack0_0__->Session;
    stack1_12__ = &local17__;
    memset(stack1_12__, 0x00, sizeof(System_Nullable_Vector2_));
    stack1_13__ = local17__;
    frame__.stack0_41__ = il2c_get_uninitialized_object(Celeste_LevelLoader);
    Celeste_LevelLoader__ctor__Celeste_Session_System_Nullable_Vector2_(frame__.stack0_41__, frame__.stack0_38__, stack1_13__);
    Monocle_Engine_set_Scene__Monocle_Scene((Monocle_Scene*)frame__.stack0_41__);
    il2c_return_unlink(&frame__);
IL_07f7:
    frame__.stack0_34__ = Monocle_MInput_get_Keyboard();
    stack1_2__ = 113;
    stack0_6__ = Monocle_MInput_KeyboardData_Pressed__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_34__, (Microsoft_Xna_Framework_Input_Keys)stack1_2__);
    if (stack0_6__ == false) goto IL_0838;
    stack0_5__ = 1;
    stack1_2__ = 1;
    stack2_1__ = 0;
    frame__.stack3_3__ = this__;
    frame__.stack3_4__ = frame__.stack3_3__->Session;
    stack3_5__ = frame__.stack3_4__->Area;
    memset(&stack3_6__, 0x00, sizeof(System_Nullable_AreaKey_));
    System_Nullable_AreaKey___ctor__Celeste_AreaKey(&stack3_6__, stack3_5__);
    Celeste_Celeste_ReloadAssets__System_Boolean_System_Boolean_System_Boolean_System_Nullable_AreaKey_((bool)stack0_5__, (bool)stack1_2__, (bool)stack2_1__, stack3_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_38__ = frame__.stack0_0__->Session;
    stack1_12__ = &local17__;
    memset(stack1_12__, 0x00, sizeof(System_Nullable_Vector2_));
    stack1_13__ = local17__;
    frame__.stack0_41__ = il2c_get_uninitialized_object(Celeste_LevelLoader);
    Celeste_LevelLoader__ctor__Celeste_Session_System_Nullable_Vector2_(frame__.stack0_41__, frame__.stack0_38__, stack1_13__);
    Monocle_Engine_set_Scene__Monocle_Scene((Monocle_Scene*)frame__.stack0_41__);
    il2c_return_unlink(&frame__);
IL_0838:
    frame__.stack0_34__ = Monocle_MInput_get_Keyboard();
    stack1_2__ = 114;
    stack0_6__ = Monocle_MInput_KeyboardData_Pressed__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_34__, (Microsoft_Xna_Framework_Input_Keys)stack1_2__);
    if (stack0_6__ == false) goto IL_0878;
    stack0_5__ = 1;
    stack1_2__ = 1;
    stack2_1__ = 1;
    frame__.stack3_3__ = this__;
    frame__.stack3_4__ = frame__.stack3_3__->Session;
    stack3_5__ = frame__.stack3_4__->Area;
    memset(&stack3_6__, 0x00, sizeof(System_Nullable_AreaKey_));
    System_Nullable_AreaKey___ctor__Celeste_AreaKey(&stack3_6__, stack3_5__);
    Celeste_Celeste_ReloadAssets__System_Boolean_System_Boolean_System_Boolean_System_Nullable_AreaKey_((bool)stack0_5__, (bool)stack1_2__, (bool)stack2_1__, stack3_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_38__ = frame__.stack0_0__->Session;
    stack1_12__ = &local17__;
    memset(stack1_12__, 0x00, sizeof(System_Nullable_Vector2_));
    stack1_13__ = local17__;
    frame__.stack0_41__ = il2c_get_uninitialized_object(Celeste_LevelLoader);
    Celeste_LevelLoader__ctor__Celeste_Session_System_Nullable_Vector2_(frame__.stack0_41__, frame__.stack0_38__, stack1_13__);
    Monocle_Engine_set_Scene__Monocle_Scene((Monocle_Scene*)frame__.stack0_41__);
IL_0878:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Level.BeforeRender()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Level_BeforeRender_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level_BeforeRender_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BeforeRenderHook* component;
    Celeste_Level* stack0_0__;
    Monocle_Camera* stack0_1__;
    Monocle_Tracker* stack0_2__;
    System_Collections_Generic_List_Component_* stack0_3__;
    Monocle_Component* stack0_7__;
    Celeste_BeforeRenderHook* stack0_8__;
    System_Action* stack0_9__;
    Celeste_Level* stack1_0__;
    Monocle_Camera* stack1_1__;
    Celeste_Level* stack2_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Component__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_4___type__;
    const System_Collections_Generic_List_Component__Enumerator* stack0_4___value_ptr__;
} Celeste_Level_BeforeRender_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level_BeforeRender(Celeste_Level* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Component__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Component__Enumerator stack0_4__;
    memset(&stack0_4__, 0, sizeof stack0_4__);
    System_Collections_Generic_List_Component__Enumerator* stack0_5__;
    bool stack0_6__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level_BeforeRender_EXECUTION_FRAME__ frame__ =
        { NULL, 11, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Component__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Component__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_4___value_ptr__ = &stack0_4__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Camera;
    stack1_2__ = Monocle_Camera_get_Position(frame__.stack1_1__);
    frame__.stack0_0__->cameraPreShake = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Camera;
    frame__.stack1_1__ = frame__.stack0_1__;
    stack1_2__ = Monocle_Camera_get_Position(frame__.stack1_1__);
    frame__.stack2_0__ = this__;
    stack2_1__ = Celeste_Level_get_ShakeVector(frame__.stack2_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
    Monocle_Camera_set_Position__Microsoft_Xna_Framework_Vector2(frame__.stack0_1__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Camera;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Camera;
    stack1_2__ = Monocle_Camera_get_Position(frame__.stack1_1__);
    stack1_2__ = _VectorCompat_FloorVec__Microsoft_Xna_Framework_Vector2(stack1_2__);
    Monocle_Camera_set_Position__Microsoft_Xna_Framework_Vector2(frame__.stack0_1__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Scene_get_Tracker((Monocle_Scene*)frame__.stack0_0__);
    frame__.stack0_3__ = Monocle_Tracker_GetComponents_BeforeRenderHook_(frame__.stack0_2__);
    stack0_4__ = System_Collections_Generic_List_Component__GetEnumerator(frame__.stack0_3__);
    local0__ = stack0_4__;
    il2c_try(nest0, Celeste_Level_BeforeRender_ExceptionFilter0__)
    {
        goto IL_007b;
    IL_005b:
        stack0_5__ = &local0__;
        frame__.stack0_7__ = System_Collections_Generic_List_Component__Enumerator_get_Current(stack0_5__);
        frame__.stack0_8__ = il2c_castclass(frame__.stack0_7__, Celeste_BeforeRenderHook);
        frame__.component = frame__.stack0_8__;
        frame__.stack0_8__ = frame__.component;
        stack0_6__ = frame__.stack0_8__->Visible;
        if (stack0_6__ == false) goto IL_007b;
        frame__.stack0_8__ = frame__.component;
        frame__.stack0_9__ = frame__.stack0_8__->Callback;
        System_Action_Invoke(frame__.stack0_9__);
    IL_007b:
        stack0_5__ = &local0__;
        stack0_6__ = System_Collections_Generic_List_Component__Enumerator_MoveNext(stack0_5__);
        if (stack0_6__ != false) goto IL_005b;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_5__ = &local0__;
        System_Collections_Generic_List_Component__Enumerator_Dispose(stack0_5__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0094);
    }
    il2c_end_try(nest0);
IL_0094:
    frame__.stack0_0__ = this__;
    Celeste_SpeedRing_DrawToBuffer__Celeste_Level(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    Monocle_Scene_BeforeRender((Monocle_Scene*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Level.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* orDefault;
    Monocle_MTexture* orDefault2;
    Celeste_PlayerDashAssist* entity;
    Celeste_Player* entity2;
    Monocle_Engine* stack0_3__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_4__;
    Celeste_Level* stack0_5__;
    Celeste_BackdropRenderer* stack0_6__;
    Celeste_GameplayRenderer* stack0_7__;
    Monocle_Tracker* stack0_8__;
    Celeste_PlayerDashAssist* stack0_9__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_10__;
    Celeste_Player* stack0_12__;
    Monocle_Atlas* stack0_16__;
    Monocle_MTexture* stack0_17__;
    Celeste_SaveData* stack0_18__;
    Celeste_Pathfinder* stack0_20__;
    Monocle_VirtualButton* stack0_21__;
    Celeste_HudRenderer* stack0_22__;
    Celeste_ScreenWipe* stack0_23__;
    Celeste_HiresSnow* stack0_24__;
    System_String* stack0_25__;
    Monocle_VirtualRenderTarget* stack1_0__;
    Microsoft_Xna_Framework_Graphics_RenderTarget2D* stack1_1__;
    Celeste_Level* stack1_2__;
    System_String* stack1_10__;
    Celeste_Session* stack1_11__;
    Monocle_MTexture* stack1_12__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack1_13__;
    Microsoft_Xna_Framework_Graphics_BlendState* stack2_0__;
    Monocle_Atlas* stack2_3__;
    Monocle_MTexture* stack2_4__;
    Celeste_Level* stack2_5__;
    Microsoft_Xna_Framework_Graphics_SamplerState* stack3_0__;
    System_String* stack3_2__;
    Monocle_VirtualRenderTarget* stack3_4__;
    Microsoft_Xna_Framework_Graphics_DepthStencilState* stack4_0__;
    Celeste_Level* stack4_1__;
    Microsoft_Xna_Framework_Graphics_RasterizerState* stack5_0__;
    Celeste_Level* stack5_1__;
    Microsoft_Xna_Framework_Graphics_Effect* stack6_1__;
    Celeste_Level* stack7_0__;
    Monocle_Camera* stack7_1__;
    Celeste_SaveData* stack8_0__;
} Celeste_Level_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level_Render(Celeste_Level* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int64_t __p0 = 0LL;
    int64_t __p1 = 0LL;
    int64_t __p2 = 0LL;
    int64_t __p3 = 0LL;
    int64_t __p4 = 0LL;
    int64_t __p5 = 0LL;
    Microsoft_Xna_Framework_Matrix val;
    memset(&val, 0x00, sizeof val);
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);
    Microsoft_Xna_Framework_Vector2 val3;
    memset(&val3, 0x00, sizeof val3);
    Microsoft_Xna_Framework_Vector2 val4;
    memset(&val4, 0x00, sizeof val4);
    float num = 0.0f;
    Microsoft_Xna_Framework_Vector2 val5;
    memset(&val5, 0x00, sizeof val5);
    int64_t __p6 = 0LL;
    int64_t __p7 = 0LL;
    int64_t __p8 = 0LL;
    System_Nullable_Matrix_ local18__;
    memset(&local18__, 0x00, sizeof local18__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;
    int32_t stack0_1__;
    int64_t stack0_2__;
    float stack0_11__;
    Microsoft_Xna_Framework_Matrix stack0_13__;
    Microsoft_Xna_Framework_Vector2* stack0_14__;
    Microsoft_Xna_Framework_Vector2 stack0_15__;
    Celeste_Assists* stack0_19__;
    Microsoft_Xna_Framework_Color stack1_3__;
    int32_t stack1_4__;
    float stack1_5__;
    untyped_ptr stack1_6__;
    Microsoft_Xna_Framework_Graphics_Viewport stack1_7__;
    Microsoft_Xna_Framework_Matrix stack1_8__;
    Microsoft_Xna_Framework_Vector2 stack1_9__;
    int64_t stack1_14__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    int64_t stack2_6__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_3__;
    Microsoft_Xna_Framework_Rectangle stack3_5__;
    System_Nullable_Rectangle_ stack3_6__;
    Microsoft_Xna_Framework_Color stack4_2__;
    float stack5_2__;
    untyped_ptr stack6_0__;
    Microsoft_Xna_Framework_Vector2 stack6_2__;
    Microsoft_Xna_Framework_Matrix stack7_2__;
    System_Nullable_Matrix_ stack7_3__;
    System_Nullable_Matrix_* stack7_4__;
    float stack7_5__;
    Celeste_Assists* stack8_1__;
    bool stack8_2__;
    int32_t stack8_3__;
    Microsoft_Xna_Framework_Matrix stack8_4__;
    int32_t stack9_0__;
    float stack9_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 44 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Monocle_Engine_PspLog_REF__;
    if (stack0_0__ != false) goto IL_000b;
    stack0_1__ = 0;
    stack0_2__ = (int64_t)stack0_1__;
    goto IL_0010;
IL_000b:
    stack0_2__ = System_Diagnostics_Stopwatch_GetTimestamp();
IL_0010:
    __p0 = stack0_2__;
    frame__.stack0_3__ = Monocle_Engine_get_Instance();
    frame__.stack0_4__ = Microsoft_Xna_Framework_Game_get_GraphicsDevice((Microsoft_Xna_Framework_Game*)frame__.stack0_3__);
    frame__.stack1_0__ = *Celeste_GameplayBuffers_Level_REF__;
    frame__.stack1_1__ = Monocle_VirtualRenderTarget_op_Implicit__Monocle_VirtualRenderTarget(frame__.stack1_0__);
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_SetRenderTarget__Microsoft_Xna_Framework_Graphics_RenderTarget2D(frame__.stack0_4__, frame__.stack1_1__);
    frame__.stack0_3__ = Monocle_Engine_get_Instance();
    frame__.stack0_4__ = Microsoft_Xna_Framework_Game_get_GraphicsDevice((Microsoft_Xna_Framework_Game*)frame__.stack0_3__);
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->BackgroundColor;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_Clear__Microsoft_Xna_Framework_Color(frame__.stack0_4__, stack1_3__);
    stack0_0__ = *Monocle_Engine_PspLog_REF__;
    if (stack0_0__ != false) goto IL_004a;
    stack0_1__ = 0;
    stack0_2__ = (int64_t)stack0_1__;
    goto IL_004f;
IL_004a:
    stack0_2__ = System_Diagnostics_Stopwatch_GetTimestamp();
IL_004f:
    __p1 = stack0_2__;
    frame__.stack0_5__ = this__;
    frame__.stack0_6__ = frame__.stack0_5__->Background;
    frame__.stack1_2__ = this__;
    frame__.stack0_6__->vptr0__->Render__Monocle_Scene((Monocle_Renderer*)frame__.stack0_6__, (Monocle_Scene*)frame__.stack1_2__);
    stack0_0__ = *Monocle_Engine_PspLog_REF__;
    if (stack0_0__ != false) goto IL_0067;
    stack0_1__ = 0;
    stack0_2__ = (int64_t)stack0_1__;
    goto IL_006c;
IL_0067:
    stack0_2__ = System_Diagnostics_Stopwatch_GetTimestamp();
IL_006c:
    __p2 = stack0_2__;
    frame__.stack0_5__ = this__;
    frame__.stack0_7__ = frame__.stack0_5__->GameplayRenderer;
    frame__.stack1_2__ = this__;
    frame__.stack0_7__->vptr0__->Render__Monocle_Scene((Monocle_Renderer*)frame__.stack0_7__, (Monocle_Scene*)frame__.stack1_2__);
    stack0_0__ = *Monocle_Engine_PspLog_REF__;
    if (stack0_0__ != false) goto IL_0084;
    stack0_1__ = 0;
    stack0_2__ = (int64_t)stack0_1__;
    goto IL_0089;
IL_0084:
    stack0_2__ = System_Diagnostics_Stopwatch_GetTimestamp();
IL_0089:
    __p3 = stack0_2__;
    frame__.stack0_5__ = this__;
    frame__.stack0_6__ = frame__.stack0_5__->Foreground;
    frame__.stack1_2__ = this__;
    frame__.stack0_6__->vptr0__->Render__Monocle_Scene((Monocle_Renderer*)frame__.stack0_6__, (Monocle_Scene*)frame__.stack1_2__);
    stack0_0__ = *Monocle_Engine_PspLog_REF__;
    if (stack0_0__ != false) goto IL_00a1;
    stack0_1__ = 0;
    stack0_2__ = (int64_t)stack0_1__;
    goto IL_00a6;
IL_00a1:
    stack0_2__ = System_Diagnostics_Stopwatch_GetTimestamp();
IL_00a6:
    __p4 = stack0_2__;
    stack0_0__ = *Monocle_Engine_DashAssistFreeze_REF__;
    if (stack0_0__ == false) goto IL_0101;
    frame__.stack0_5__ = this__;
    frame__.stack0_8__ = Monocle_Scene_get_Tracker((Monocle_Scene*)frame__.stack0_5__);
    frame__.stack0_9__ = Monocle_Tracker_GetEntity_PlayerDashAssist_(frame__.stack0_8__);
    frame__.entity = frame__.stack0_9__;
    frame__.stack0_9__ = frame__.entity;
    if (frame__.stack0_9__ == NULL) goto IL_0101;
    frame__.stack0_10__ = Monocle_Draw_get_SpriteBatch();
    stack1_4__ = 0;
    frame__.stack2_0__ = *Microsoft_Xna_Framework_Graphics_BlendState_AlphaBlend_REF__;
    frame__.stack3_0__ = *Microsoft_Xna_Framework_Graphics_SamplerState_PointClamp_REF__;
    frame__.stack4_0__ = *Microsoft_Xna_Framework_Graphics_DepthStencilState_Default_REF__;
    frame__.stack5_0__ = *Microsoft_Xna_Framework_Graphics_RasterizerState_CullNone_REF__;
    stack6_0__ = NULL;
    frame__.stack7_0__ = this__;
    frame__.stack7_1__ = frame__.stack7_0__->Camera;
    stack7_2__ = Monocle_Camera_get_Matrix(frame__.stack7_1__);
    memset(&stack7_3__, 0x00, sizeof(System_Nullable_Matrix_));
    System_Nullable_Matrix___ctor__Microsoft_Xna_Framework_Matrix(&stack7_3__, stack7_2__);
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Begin__Microsoft_Xna_Framework_Graphics_SpriteSortMode_Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState_Microsoft_Xna_Framework_Graphics_DepthStencilState_Microsoft_Xna_Framework_Graphics_RasterizerState_Microsoft_Xna_Framework_Graphics_Effect_System_Nullable_Matrix_(frame__.stack0_10__, (Microsoft_Xna_Framework_Graphics_SpriteSortMode)stack1_4__, frame__.stack2_0__, frame__.stack3_0__, frame__.stack4_0__, frame__.stack5_0__, (Microsoft_Xna_Framework_Graphics_Effect*)stack6_0__, stack7_3__);
    frame__.stack0_9__ = frame__.entity;
    frame__.stack0_9__->vptr0__->Render((Monocle_Entity*)frame__.stack0_9__);
    frame__.stack0_10__ = Monocle_Draw_get_SpriteBatch();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_End(frame__.stack0_10__);
IL_0101:
    frame__.stack0_5__ = this__;
    stack0_11__ = frame__.stack0_5__->flash;
    stack1_5__ = 0.0f;
    if (!(stack0_11__ > stack1_5__)) goto IL_01d2;
    frame__.stack0_10__ = Monocle_Draw_get_SpriteBatch();
    stack1_4__ = 0;
    frame__.stack2_0__ = *Microsoft_Xna_Framework_Graphics_BlendState_AlphaBlend_REF__;
    frame__.stack3_0__ = *Microsoft_Xna_Framework_Graphics_SamplerState_PointClamp_REF__;
    frame__.stack4_0__ = *Microsoft_Xna_Framework_Graphics_DepthStencilState_Default_REF__;
    frame__.stack5_0__ = *Microsoft_Xna_Framework_Graphics_RasterizerState_CullNone_REF__;
    stack6_0__ = NULL;
    stack7_4__ = &local18__;
    memset(stack7_4__, 0x00, sizeof(System_Nullable_Matrix_));
    stack7_3__ = local18__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Begin__Microsoft_Xna_Framework_Graphics_SpriteSortMode_Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState_Microsoft_Xna_Framework_Graphics_DepthStencilState_Microsoft_Xna_Framework_Graphics_RasterizerState_Microsoft_Xna_Framework_Graphics_Effect_System_Nullable_Matrix_(frame__.stack0_10__, (Microsoft_Xna_Framework_Graphics_SpriteSortMode)stack1_4__, frame__.stack2_0__, frame__.stack3_0__, frame__.stack4_0__, frame__.stack5_0__, (Microsoft_Xna_Framework_Graphics_Effect*)stack6_0__, stack7_3__);
    stack0_11__ = -1.0f;
    stack1_5__ = -1.0f;
    stack2_1__ = 322.0f;
    stack3_1__ = 182.0f;
    frame__.stack4_1__ = this__;
    stack4_2__ = frame__.stack4_1__->flashColor;
    frame__.stack5_1__ = this__;
    stack5_2__ = frame__.stack5_1__->flash;
    stack4_2__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_2__, stack5_2__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_11__, stack1_5__, stack2_1__, stack3_1__, stack4_2__);
    frame__.stack0_10__ = Monocle_Draw_get_SpriteBatch();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_End(frame__.stack0_10__);
    frame__.stack0_5__ = this__;
    stack0_0__ = frame__.stack0_5__->flashDrawPlayer;
    if (stack0_0__ == false) goto IL_01d2;
    frame__.stack0_10__ = Monocle_Draw_get_SpriteBatch();
    stack1_4__ = 0;
    frame__.stack2_0__ = *Microsoft_Xna_Framework_Graphics_BlendState_AlphaBlend_REF__;
    frame__.stack3_0__ = *Microsoft_Xna_Framework_Graphics_SamplerState_PointClamp_REF__;
    frame__.stack4_0__ = *Microsoft_Xna_Framework_Graphics_DepthStencilState_Default_REF__;
    frame__.stack5_0__ = *Microsoft_Xna_Framework_Graphics_RasterizerState_CullNone_REF__;
    stack6_0__ = NULL;
    frame__.stack7_0__ = this__;
    frame__.stack7_1__ = frame__.stack7_0__->Camera;
    stack7_2__ = Monocle_Camera_get_Matrix(frame__.stack7_1__);
    memset(&stack7_3__, 0x00, sizeof(System_Nullable_Matrix_));
    System_Nullable_Matrix___ctor__Microsoft_Xna_Framework_Matrix(&stack7_3__, stack7_2__);
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Begin__Microsoft_Xna_Framework_Graphics_SpriteSortMode_Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState_Microsoft_Xna_Framework_Graphics_DepthStencilState_Microsoft_Xna_Framework_Graphics_RasterizerState_Microsoft_Xna_Framework_Graphics_Effect_System_Nullable_Matrix_(frame__.stack0_10__, (Microsoft_Xna_Framework_Graphics_SpriteSortMode)stack1_4__, frame__.stack2_0__, frame__.stack3_0__, frame__.stack4_0__, frame__.stack5_0__, (Microsoft_Xna_Framework_Graphics_Effect*)stack6_0__, stack7_3__);
    frame__.stack0_5__ = this__;
    frame__.stack0_8__ = Monocle_Scene_get_Tracker((Monocle_Scene*)frame__.stack0_5__);
    frame__.stack0_12__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_8__);
    frame__.entity2 = frame__.stack0_12__;
    frame__.stack0_12__ = frame__.entity2;
    if (frame__.stack0_12__ == NULL) goto IL_01c8;
    frame__.stack0_12__ = frame__.entity2;
    stack0_0__ = frame__.stack0_12__->Visible;
    if (stack0_0__ == false) goto IL_01c8;
    frame__.stack0_12__ = frame__.entity2;
    frame__.stack0_12__->vptr0__->Render((Monocle_Entity*)frame__.stack0_12__);
IL_01c8:
    frame__.stack0_10__ = Monocle_Draw_get_SpriteBatch();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_End(frame__.stack0_10__);
IL_01d2:
    frame__.stack0_3__ = Monocle_Engine_get_Instance();
    frame__.stack0_4__ = Microsoft_Xna_Framework_Game_get_GraphicsDevice((Microsoft_Xna_Framework_Game*)frame__.stack0_3__);
    stack1_6__ = NULL;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_SetRenderTarget__Microsoft_Xna_Framework_Graphics_RenderTarget2D(frame__.stack0_4__, (Microsoft_Xna_Framework_Graphics_RenderTarget2D*)stack1_6__);
    frame__.stack0_3__ = Monocle_Engine_get_Instance();
    frame__.stack0_4__ = Microsoft_Xna_Framework_Game_get_GraphicsDevice((Microsoft_Xna_Framework_Game*)frame__.stack0_3__);
    stack1_3__ = Microsoft_Xna_Framework_Color_get_Black();
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_Clear__Microsoft_Xna_Framework_Color(frame__.stack0_4__, stack1_3__);
    frame__.stack0_3__ = Monocle_Engine_get_Instance();
    frame__.stack0_4__ = Microsoft_Xna_Framework_Game_get_GraphicsDevice((Microsoft_Xna_Framework_Game*)frame__.stack0_3__);
    stack1_7__ = Monocle_Engine_get_Viewport();
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_set_Viewport__Microsoft_Xna_Framework_Graphics_Viewport(frame__.stack0_4__, stack1_7__);
    stack0_0__ = *Monocle_Engine_PspLog_REF__;
    if (stack0_0__ != false) goto IL_0215;
    stack0_1__ = 0;
    stack0_2__ = (int64_t)stack0_1__;
    goto IL_021a;
IL_0215:
    stack0_2__ = System_Diagnostics_Stopwatch_GetTimestamp();
IL_021a:
    __p5 = stack0_2__;
    stack0_11__ = 6.0f;
    stack0_13__ = Microsoft_Xna_Framework_Matrix_CreateScale__System_Single(stack0_11__);
    stack1_8__ = *Monocle_Engine_ScreenMatrix_REF__;
    stack0_13__ = Microsoft_Xna_Framework_Matrix_op_Multiply__Microsoft_Xna_Framework_Matrix_Microsoft_Xna_Framework_Matrix(stack0_13__, stack1_8__);
    val = stack0_13__;
    stack0_14__ = &val2;
    memset(stack0_14__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_14__ = &val2;
    stack1_5__ = 320.0f;
    stack2_1__ = 180.0f;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_14__, stack1_5__, stack2_1__);
    stack0_15__ = val2;
    frame__.stack1_2__ = this__;
    stack1_5__ = frame__.stack1_2__->ZoomTarget;
    stack0_15__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack0_15__, stack1_5__);
    val3 = stack0_15__;
    frame__.stack0_5__ = this__;
    stack0_11__ = frame__.stack0_5__->ZoomTarget;
    stack1_5__ = 1.0f;
    if (stack0_11__ != stack1_5__) goto IL_026e;
    stack0_15__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    goto IL_029a;
IL_026e:
    frame__.stack0_5__ = this__;
    stack0_15__ = frame__.stack0_5__->ZoomFocusPoint;
    stack1_9__ = val3;
    stack2_1__ = 2.0f;
    stack1_9__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack1_9__, stack2_1__);
    stack0_15__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_15__, stack1_9__);
    stack1_9__ = val2;
    stack2_2__ = val3;
    stack1_9__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_9__, stack2_2__);
    stack0_15__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_15__, stack1_9__);
    stack1_9__ = val2;
    stack0_15__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_15__, stack1_9__);
IL_029a:
    val4 = stack0_15__;
    frame__.stack0_16__ = *Celeste_GFX_ColorGrades_REF__;
    frame__.stack1_2__ = this__;
    frame__.stack1_10__ = frame__.stack1_2__->lastColorGrade;
    frame__.stack2_3__ = *Celeste_GFX_ColorGrades_REF__;
    frame__.stack3_2__ = Scan_string1665__;
    frame__.stack2_4__ = Monocle_Atlas_get_Item__System_String(frame__.stack2_3__, frame__.stack3_2__);
    frame__.stack0_17__ = Monocle_Atlas_GetOrDefault__System_String_Monocle_MTexture(frame__.stack0_16__, frame__.stack1_10__, frame__.stack2_4__);
    frame__.orDefault = frame__.stack0_17__;
    frame__.stack0_16__ = *Celeste_GFX_ColorGrades_REF__;
    frame__.stack1_2__ = this__;
    frame__.stack1_11__ = frame__.stack1_2__->Session;
    frame__.stack1_10__ = frame__.stack1_11__->ColorGrade;
    frame__.stack2_3__ = *Celeste_GFX_ColorGrades_REF__;
    frame__.stack3_2__ = Scan_string1665__;
    frame__.stack2_4__ = Monocle_Atlas_get_Item__System_String(frame__.stack2_3__, frame__.stack3_2__);
    frame__.stack0_17__ = Monocle_Atlas_GetOrDefault__System_String_Monocle_MTexture(frame__.stack0_16__, frame__.stack1_10__, frame__.stack2_4__);
    frame__.orDefault2 = frame__.stack0_17__;
    frame__.stack0_5__ = this__;
    stack0_11__ = frame__.stack0_5__->colorGradeEase;
    stack1_5__ = 0.0f;
    if (!(stack0_11__ > stack1_5__)) goto IL_0307;
    frame__.stack0_17__ = frame__.orDefault;
    frame__.stack1_12__ = frame__.orDefault2;
    if (frame__.stack0_17__ == frame__.stack1_12__) goto IL_0307;
    frame__.stack0_17__ = frame__.orDefault;
    frame__.stack1_12__ = frame__.orDefault2;
    frame__.stack2_5__ = this__;
    stack2_1__ = frame__.stack2_5__->colorGradeEase;
    Celeste_ColorGrade_Set__Monocle_MTexture_Monocle_MTexture_System_Single(frame__.stack0_17__, frame__.stack1_12__, stack2_1__);
    goto IL_030e;
IL_0307:
    frame__.stack0_17__ = frame__.orDefault2;
    Celeste_ColorGrade_Set__Monocle_MTexture(frame__.stack0_17__);
IL_030e:
    frame__.stack0_5__ = this__;
    stack0_11__ = frame__.stack0_5__->Zoom;
    stack1_5__ = 320.0f;
    frame__.stack2_5__ = this__;
    stack2_1__ = frame__.stack2_5__->ScreenPadding;
    stack3_1__ = 2.0f;
    stack2_1__ = stack2_1__ * stack3_1__;
    stack1_5__ = stack1_5__ - stack2_1__;
    stack2_1__ = 320.0f;
    stack1_5__ = stack1_5__ / stack2_1__;
    stack0_11__ = stack0_11__ * stack1_5__;
    num = stack0_11__;
    stack0_14__ = &val5;
    memset(stack0_14__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_14__ = &val5;
    frame__.stack1_2__ = this__;
    stack1_5__ = frame__.stack1_2__->ScreenPadding;
    frame__.stack2_5__ = this__;
    stack2_1__ = frame__.stack2_5__->ScreenPadding;
    stack3_1__ = 0.5625f;
    stack2_1__ = stack2_1__ * stack3_1__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_14__, stack1_5__, stack2_1__);
    frame__.stack0_18__ = *Celeste_SaveData_Instance_REF__;
    stack0_19__ = &frame__.stack0_18__->Assists;
    stack0_0__ = stack0_19__->MirrorMode;
    if (stack0_0__ == false) goto IL_038f;
    stack0_14__ = &val5;
    stack1_5__ = 0.0f;
    stack2_2__ = val5;
    stack2_1__ = stack2_2__.X;
    stack1_5__ = stack1_5__ - stack2_1__;
    stack0_14__->X = stack1_5__;
    stack0_14__ = &val4;
    stack1_5__ = 160.0f;
    stack2_2__ = val4;
    stack2_1__ = stack2_2__.X;
    stack3_1__ = 160.0f;
    stack2_1__ = stack2_1__ - stack3_1__;
    stack1_5__ = stack1_5__ - stack2_1__;
    stack0_14__->X = stack1_5__;
IL_038f:
    frame__.stack0_10__ = Monocle_Draw_get_SpriteBatch();
    stack1_4__ = 0;
    frame__.stack2_0__ = *Microsoft_Xna_Framework_Graphics_BlendState_AlphaBlend_REF__;
    frame__.stack3_0__ = *Microsoft_Xna_Framework_Graphics_SamplerState_PointClamp_REF__;
    frame__.stack4_0__ = *Microsoft_Xna_Framework_Graphics_DepthStencilState_Default_REF__;
    frame__.stack5_0__ = *Microsoft_Xna_Framework_Graphics_RasterizerState_CullNone_REF__;
    frame__.stack6_1__ = Celeste_ColorGrade_get_Effect();
    stack7_2__ = val;
    memset(&stack7_3__, 0x00, sizeof(System_Nullable_Matrix_));
    System_Nullable_Matrix___ctor__Microsoft_Xna_Framework_Matrix(&stack7_3__, stack7_2__);
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Begin__Microsoft_Xna_Framework_Graphics_SpriteSortMode_Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState_Microsoft_Xna_Framework_Graphics_DepthStencilState_Microsoft_Xna_Framework_Graphics_RasterizerState_Microsoft_Xna_Framework_Graphics_Effect_System_Nullable_Matrix_(frame__.stack0_10__, (Microsoft_Xna_Framework_Graphics_SpriteSortMode)stack1_4__, frame__.stack2_0__, frame__.stack3_0__, frame__.stack4_0__, frame__.stack5_0__, frame__.stack6_1__, stack7_3__);
    frame__.stack0_10__ = Monocle_Draw_get_SpriteBatch();
    frame__.stack1_0__ = *Celeste_GameplayBuffers_Level_REF__;
    frame__.stack1_1__ = Monocle_VirtualRenderTarget_op_Implicit__Monocle_VirtualRenderTarget(frame__.stack1_0__);
    frame__.stack1_13__ = (Microsoft_Xna_Framework_Graphics_Texture2D*)frame__.stack1_1__;
    stack2_2__ = val4;
    stack3_3__ = val5;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_3__);
    frame__.stack3_4__ = *Celeste_GameplayBuffers_Level_REF__;
    stack3_5__ = Monocle_VirtualRenderTarget_get_Bounds(frame__.stack3_4__);
    memset(&stack3_6__, 0x00, sizeof(System_Nullable_Rectangle_));
    System_Nullable_Rectangle___ctor__Microsoft_Xna_Framework_Rectangle(&stack3_6__, stack3_5__);
    stack4_2__ = Microsoft_Xna_Framework_Color_get_White();
    stack5_2__ = 0.0f;
    stack6_2__ = val4;
    stack7_5__ = num;
    frame__.stack8_0__ = *Celeste_SaveData_Instance_REF__;
    stack8_1__ = &frame__.stack8_0__->Assists;
    stack8_2__ = stack8_1__->MirrorMode;
    stack9_0__ = 0;
    stack8_3__ = (uint32_t)stack8_2__ > (uint32_t)stack9_0__;
    stack9_1__ = 0.0f;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector2_System_Nullable_Rectangle__Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single(frame__.stack0_10__, frame__.stack1_13__, stack2_2__, stack3_6__, stack4_2__, stack5_2__, stack6_2__, stack7_5__, (Microsoft_Xna_Framework_Graphics_SpriteEffects)stack8_3__, stack9_1__);
    frame__.stack0_10__ = Monocle_Draw_get_SpriteBatch();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_End(frame__.stack0_10__);
    stack0_0__ = *Monocle_Engine_PspLog_REF__;
    if (stack0_0__ != false) goto IL_0425;
    stack0_1__ = 0;
    stack0_2__ = (int64_t)stack0_1__;
    goto IL_042a;
IL_0425:
    stack0_2__ = System_Diagnostics_Stopwatch_GetTimestamp();
IL_042a:
    __p6 = stack0_2__;
    frame__.stack0_5__ = this__;
    frame__.stack0_20__ = frame__.stack0_5__->Pathfinder;
    if (frame__.stack0_20__ == NULL) goto IL_048d;
    frame__.stack0_5__ = this__;
    frame__.stack0_20__ = frame__.stack0_5__->Pathfinder;
    stack0_0__ = frame__.stack0_20__->DebugRenderEnabled;
    if (stack0_0__ == false) goto IL_048d;
    frame__.stack0_10__ = Monocle_Draw_get_SpriteBatch();
    stack1_4__ = 0;
    frame__.stack2_0__ = *Microsoft_Xna_Framework_Graphics_BlendState_AlphaBlend_REF__;
    frame__.stack3_0__ = *Microsoft_Xna_Framework_Graphics_SamplerState_PointClamp_REF__;
    frame__.stack4_0__ = *Microsoft_Xna_Framework_Graphics_DepthStencilState_Default_REF__;
    frame__.stack5_0__ = *Microsoft_Xna_Framework_Graphics_RasterizerState_CullNone_REF__;
    stack6_0__ = NULL;
    frame__.stack7_0__ = this__;
    frame__.stack7_1__ = frame__.stack7_0__->Camera;
    stack7_2__ = Monocle_Camera_get_Matrix(frame__.stack7_1__);
    stack8_4__ = val;
    stack7_2__ = Microsoft_Xna_Framework_Matrix_op_Multiply__Microsoft_Xna_Framework_Matrix_Microsoft_Xna_Framework_Matrix(stack7_2__, stack8_4__);
    memset(&stack7_3__, 0x00, sizeof(System_Nullable_Matrix_));
    System_Nullable_Matrix___ctor__Microsoft_Xna_Framework_Matrix(&stack7_3__, stack7_2__);
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Begin__Microsoft_Xna_Framework_Graphics_SpriteSortMode_Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState_Microsoft_Xna_Framework_Graphics_DepthStencilState_Microsoft_Xna_Framework_Graphics_RasterizerState_Microsoft_Xna_Framework_Graphics_Effect_System_Nullable_Matrix_(frame__.stack0_10__, (Microsoft_Xna_Framework_Graphics_SpriteSortMode)stack1_4__, frame__.stack2_0__, frame__.stack3_0__, frame__.stack4_0__, frame__.stack5_0__, (Microsoft_Xna_Framework_Graphics_Effect*)stack6_0__, stack7_3__);
    frame__.stack0_5__ = this__;
    frame__.stack0_20__ = frame__.stack0_5__->Pathfinder;
    Celeste_Pathfinder_Render(frame__.stack0_20__);
    frame__.stack0_10__ = Monocle_Draw_get_SpriteBatch();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_End(frame__.stack0_10__);
IL_048d:
    frame__.stack0_5__ = this__;
    stack0_0__ = frame__.stack0_5__->Paused;
    if (stack0_0__ == false) goto IL_049d;
    frame__.stack0_5__ = this__;
    stack0_0__ = frame__.stack0_5__->PauseMainMenuOpen;
    if (stack0_0__ != false) goto IL_04aa;
IL_049d:
    frame__.stack0_5__ = this__;
    stack0_11__ = frame__.stack0_5__->wasPausedTimer;
    stack1_5__ = 1.0f;
    if (!(stack0_11__ < stack1_5__)) goto IL_04be;
IL_04aa:
    frame__.stack0_21__ = *Celeste_Input_MenuJournal_REF__;
    stack0_0__ = Monocle_VirtualButton_get_Check(frame__.stack0_21__);
    if (stack0_0__ == false) goto IL_04be;
    frame__.stack0_5__ = this__;
    stack0_0__ = frame__.stack0_5__->AllowHudHide;
    if (stack0_0__ != false) goto IL_04ca;
IL_04be:
    frame__.stack0_5__ = this__;
    frame__.stack0_22__ = frame__.stack0_5__->HudRenderer;
    frame__.stack1_2__ = this__;
    frame__.stack0_22__->vptr0__->Render__Monocle_Scene((Monocle_Renderer*)frame__.stack0_22__, (Monocle_Scene*)frame__.stack1_2__);
IL_04ca:
    stack0_0__ = *Monocle_Engine_PspLog_REF__;
    if (stack0_0__ != false) goto IL_04d5;
    stack0_1__ = 0;
    stack0_2__ = (int64_t)stack0_1__;
    goto IL_04da;
IL_04d5:
    stack0_2__ = System_Diagnostics_Stopwatch_GetTimestamp();
IL_04da:
    __p7 = stack0_2__;
    frame__.stack0_5__ = this__;
    frame__.stack0_23__ = frame__.stack0_5__->Wipe;
    if (frame__.stack0_23__ == NULL) goto IL_04f0;
    frame__.stack0_5__ = this__;
    frame__.stack0_23__ = frame__.stack0_5__->Wipe;
    frame__.stack1_2__ = this__;
    frame__.stack0_23__->vptr0__->Render__Monocle_Scene((Monocle_Renderer*)frame__.stack0_23__, (Monocle_Scene*)frame__.stack1_2__);
IL_04f0:
    frame__.stack0_5__ = this__;
    frame__.stack0_24__ = frame__.stack0_5__->HiresSnow;
    if (frame__.stack0_24__ == NULL) goto IL_0504;
    frame__.stack0_5__ = this__;
    frame__.stack0_24__ = frame__.stack0_5__->HiresSnow;
    frame__.stack1_2__ = this__;
    frame__.stack0_24__->vptr0__->Render__Monocle_Scene((Monocle_Renderer*)frame__.stack0_24__, (Monocle_Scene*)frame__.stack1_2__);
IL_0504:
    stack0_0__ = *Monocle_Engine_PspLog_REF__;
    if (stack0_0__ != false) goto IL_050f;
    stack0_1__ = 0;
    stack0_2__ = (int64_t)stack0_1__;
    goto IL_0514;
IL_050f:
    stack0_2__ = System_Diagnostics_Stopwatch_GetTimestamp();
IL_0514:
    __p8 = stack0_2__;
    frame__.stack0_25__ = Scan_string3262__;
    stack1_14__ = __p1;
    stack2_6__ = __p0;
    stack1_14__ = stack1_14__ - stack2_6__;
    Monocle_Engine_Prof__System_String_System_Int64(frame__.stack0_25__, stack1_14__);
    frame__.stack0_25__ = Scan_string3263__;
    stack1_14__ = __p2;
    stack2_6__ = __p1;
    stack1_14__ = stack1_14__ - stack2_6__;
    Monocle_Engine_Prof__System_String_System_Int64(frame__.stack0_25__, stack1_14__);
    frame__.stack0_25__ = Scan_string3264__;
    stack1_14__ = __p3;
    stack2_6__ = __p2;
    stack1_14__ = stack1_14__ - stack2_6__;
    Monocle_Engine_Prof__System_String_System_Int64(frame__.stack0_25__, stack1_14__);
    frame__.stack0_25__ = Scan_string3265__;
    stack1_14__ = __p4;
    stack2_6__ = __p3;
    stack1_14__ = stack1_14__ - stack2_6__;
    Monocle_Engine_Prof__System_String_System_Int64(frame__.stack0_25__, stack1_14__);
    frame__.stack0_25__ = Scan_string3266__;
    stack1_14__ = __p5;
    stack2_6__ = __p4;
    stack1_14__ = stack1_14__ - stack2_6__;
    Monocle_Engine_Prof__System_String_System_Int64(frame__.stack0_25__, stack1_14__);
    frame__.stack0_25__ = Scan_string3267__;
    stack1_14__ = __p6;
    stack2_6__ = __p5;
    stack1_14__ = stack1_14__ - stack2_6__;
    Monocle_Engine_Prof__System_String_System_Int64(frame__.stack0_25__, stack1_14__);
    frame__.stack0_25__ = Scan_string3268__;
    stack1_14__ = __p7;
    stack2_6__ = __p6;
    stack1_14__ = stack1_14__ - stack2_6__;
    Monocle_Engine_Prof__System_String_System_Int64(frame__.stack0_25__, stack1_14__);
    frame__.stack0_25__ = Scan_string3269__;
    stack1_14__ = __p8;
    stack2_6__ = __p7;
    stack1_14__ = stack1_14__ - stack2_6__;
    Monocle_Engine_Prof__System_String_System_Int64(frame__.stack0_25__, stack1_14__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Level.AfterRender()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level_AfterRender_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* stack0_0__;
    Monocle_Camera* stack0_1__;
    Celeste_Level* stack1_0__;
} Celeste_Level_AfterRender_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level_AfterRender(Celeste_Level* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level_AfterRender_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Scene_AfterRender((Monocle_Scene*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Camera;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->cameraPreShake;
    Monocle_Camera_set_Position__Microsoft_Xna_Framework_Vector2(frame__.stack0_1__, stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.StartPauseEffects()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level_StartPauseEffects_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    FMOD_Studio_EventInstance* stack0_3__;
    System_String* stack1_0__;
} Celeste_Level_StartPauseEffects_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level_StartPauseEffects(Celeste_Level* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;
    untyped_ptr stack1_1__;
    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level_StartPauseEffects_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_Audio_CurrentMusic_REF__;
    frame__.stack1_0__ = Scan_string1328__;
    stack0_1__ = System_String_op_Equality__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    if (stack0_1__ == false) goto IL_0017;
    stack0_2__ = 1;
    Celeste_Audio_set_PauseMusic__System_Boolean((bool)stack0_2__);
IL_0017:
    stack0_2__ = 1;
    Celeste_Audio_set_PauseGameplaySfx__System_Boolean((bool)stack0_2__);
    frame__.stack0_0__ = Scan_string2129__;
    frame__.stack0_3__ = Celeste_Audio_Play__System_String(frame__.stack0_0__);
    frame__.stack0_3__ = *Celeste_Level_PauseSnapshot_REF__;
    stack1_1__ = NULL;
    stack0_1__ = FMOD_Studio_HandleBase_op_Equality__FMOD_Studio_HandleBase_FMOD_Studio_HandleBase((FMOD_Studio_HandleBase*)frame__.stack0_3__, (FMOD_Studio_HandleBase*)stack1_1__);
    if (stack0_1__ == false) goto IL_0045;
    frame__.stack0_0__ = Scan_string3270__;
    stack1_2__ = 1;
    frame__.stack0_3__ = Celeste_Audio_CreateSnapshot__System_String_System_Boolean(frame__.stack0_0__, (bool)stack1_2__);
    *Celeste_Level_PauseSnapshot_REF__ = frame__.stack0_3__;
IL_0045:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.EndPauseEffects()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level_EndPauseEffects_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_EventInstance* stack0_1__;
} Celeste_Level_EndPauseEffects_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level_EndPauseEffects(Celeste_Level* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    untyped_ptr stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level_EndPauseEffects_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    Celeste_Audio_set_PauseMusic__System_Boolean((bool)stack0_0__);
    stack0_0__ = 0;
    Celeste_Audio_set_PauseGameplaySfx__System_Boolean((bool)stack0_0__);
    frame__.stack0_1__ = *Celeste_Level_PauseSnapshot_REF__;
    Celeste_Audio_ReleaseSnapshot__FMOD_Studio_EventInstance(frame__.stack0_1__);
    stack0_2__ = NULL;
    *Celeste_Level_PauseSnapshot_REF__ = (FMOD_Studio_EventInstance*)stack0_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.Pause(System.Int32,System.Boolean,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level_Pause__System_Int32_System_Boolean_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level___c__DisplayClass153_0* CS___8__locals0;
    Celeste_TextMenu_Item* item6;
    Celeste_Level___c__DisplayClass153_1* CS___8__locals1;
    Celeste_TextMenu_Item* local3__;
    Celeste_Level___c__DisplayClass153_2* CS___8__locals2;
    Celeste_TextMenu_Item* item7;
    Celeste_Level___c__DisplayClass153_3* CS___8__locals3;
    Celeste_Level___c__DisplayClass153_4* CS___8__locals4;
    System_Action* local8__;
    Celeste_Level___c__DisplayClass153_0* stack0_0__;
    Celeste_Level* stack0_1__;
    System_String* stack0_3__;
    FMOD_Studio_EventInstance* stack0_4__;
    Celeste_TextMenu* stack0_5__;
    Celeste_TextMenu_Item* stack0_6__;
    Celeste_SaveData* stack0_7__;
    Celeste_Level___c__DisplayClass153_1* stack0_8__;
    Celeste_Level___c__DisplayClass153_2* stack0_9__;
    Celeste_Player* stack0_12__;
    Monocle_StateMachine* stack0_13__;
    Celeste_Level___c__DisplayClass153_3* stack0_15__;
    Celeste_TextMenu_Button* stack0_16__;
    System_Collections_Generic_List_AreaStats_* stack0_17__;
    Celeste_AreaStats* stack0_18__;
    il2c_arraytype(Celeste_AreaModeStats)* stack0_19__;
    Celeste_AreaModeStats* stack0_20__;
    Celeste_Level___c__DisplayClass153_4* stack0_21__;
    Celeste_Level* stack1_0__;
    Monocle_Tracker* stack1_3__;
    Celeste_Player* stack1_4__;
    Celeste_TextMenu* stack1_5__;
    System_String* stack1_6__;
    Celeste_TextMenu_Header* stack1_7__;
    Celeste_TextMenu_Button* stack1_8__;
    Celeste_TextMenu_Item* stack1_9__;
    Celeste_Level___c__DisplayClass153_0* stack1_10__;
    Celeste_Level___c__DisplayClass153_1* stack1_12__;
    Celeste_Level___c__DisplayClass153_2* stack1_13__;
    Celeste_TextMenu_SubHeader* stack1_14__;
    Celeste_Level___c__DisplayClass153_3* stack1_15__;
    Celeste_Level___c__DisplayClass153_4* stack1_16__;
    System_Action* stack1_17__;
    Celeste_Level___c__DisplayClass153_0* stack2_2__;
    System_Action* stack2_3__;
    Celeste_TextMenu_Item* stack2_4__;
    System_String* stack2_5__;
    Celeste_TextMenu_Button* stack2_6__;
    Celeste_Level___c__DisplayClass153_3* stack2_7__;
    Celeste_TextMenu* stack2_8__;
    Celeste_Level___c__DisplayClass153_0* stack3_0__;
    Celeste_Level___c__DisplayClass153_1* stack3_4__;
    System_Action* stack3_5__;
    Celeste_TextMenu_Item* stack3_6__;
    Celeste_Level___c__DisplayClass153_2* stack3_7__;
    Celeste_Level___c__DisplayClass153_3* stack3_8__;
    Celeste_Level___c__DisplayClass153_4* stack3_9__;
    System_Action* stack4_2__;
} Celeste_Level_Pause__System_Int32_System_Boolean_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level_Pause__System_Int32_System_Boolean_System_Boolean(Celeste_Level* this__, int32_t startIndex, bool minimal, bool quickReset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    Celeste_Celeste_PlayModes stack0_10__;
    untyped_ptr stack0_11__;
    int32_t stack0_14__;
    bool stack1_1__;
    int32_t stack1_2__;
    untyped_ptr stack1_11__;
    int32_t stack2_0__;
    untyped_ptr stack2_1__;
    bool stack3_1__;
    intptr_t stack3_2__;
    untyped_ptr stack3_3__;
    int32_t stack4_0__;
    intptr_t stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level_Pause__System_Int32_System_Boolean_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 57 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_Level___c__DisplayClass153_0);
    Celeste_Level___c__DisplayClass153_0__ctor(frame__.stack0_0__);
    frame__.CS___8__locals0 = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = this__;
    frame__.stack0_0__->__4__this = frame__.stack1_0__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    stack1_1__ = minimal;
    frame__.stack0_0__->minimal = stack1_1__;
    frame__.stack0_1__ = this__;
    stack1_2__ = 1;
    frame__.stack0_1__->wasPaused = (bool)stack1_2__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = this__;
    frame__.stack1_3__ = Monocle_Scene_get_Tracker((Monocle_Scene*)frame__.stack1_0__);
    frame__.stack1_4__ = Monocle_Tracker_GetEntity_Player_(frame__.stack1_3__);
    frame__.stack0_0__->player = frame__.stack1_4__;
    frame__.stack0_1__ = this__;
    stack0_2__ = frame__.stack0_1__->Paused;
    if (stack0_2__ != false) goto IL_003a;
    frame__.stack0_1__ = this__;
    Celeste_Level_StartPauseEffects(frame__.stack0_1__);
IL_003a:
    frame__.stack0_1__ = this__;
    stack1_2__ = 1;
    frame__.stack0_1__->Paused = (bool)stack1_2__;
    stack0_2__ = quickReset;
    if (stack0_2__ == false) goto IL_0066;
    frame__.stack0_3__ = Scan_string2674__;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String(frame__.stack0_3__);
    frame__.stack0_1__ = this__;
    stack1_2__ = 0;
    frame__.stack0_1__->PauseMainMenuOpen = (bool)stack1_2__;
    frame__.stack0_1__ = this__;
    stack1_2__ = 0;
    stack2_0__ = 1;
    frame__.stack3_0__ = frame__.CS___8__locals0;
    stack3_1__ = frame__.stack3_0__->minimal;
    stack4_0__ = 0;
    Celeste_Level_GiveUp__System_Int32_System_Boolean_System_Boolean_System_Boolean(frame__.stack0_1__, stack1_2__, (bool)stack2_0__, stack3_1__, (bool)stack4_0__);
    il2c_return_unlink(&frame__);
IL_0066:
    frame__.stack0_1__ = this__;
    stack1_2__ = 1;
    frame__.stack0_1__->PauseMainMenuOpen = (bool)stack1_2__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_TextMenu);
    Celeste_TextMenu__ctor(frame__.stack1_5__);
    frame__.stack0_0__->menu = frame__.stack1_5__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    stack0_2__ = frame__.stack0_0__->minimal;
    if (stack0_2__ != false) goto IL_009c;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_5__ = frame__.stack0_0__->menu;
    frame__.stack1_6__ = Scan_string3271__;
    stack2_1__ = NULL;
    frame__.stack1_6__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_6__, (Celeste_Language*)stack2_1__);
    frame__.stack1_7__ = il2c_get_uninitialized_object(Celeste_TextMenu_Header);
    Celeste_TextMenu_Header__ctor__System_String(frame__.stack1_7__, frame__.stack1_6__);
    frame__.stack0_5__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item(frame__.stack0_5__, (Celeste_TextMenu_Item*)frame__.stack1_7__);
IL_009c:
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_5__ = frame__.stack0_0__->menu;
    frame__.stack1_6__ = Scan_string3272__;
    stack2_1__ = NULL;
    frame__.stack1_6__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_6__, (Celeste_Language*)stack2_1__);
    frame__.stack1_8__ = il2c_get_uninitialized_object(Celeste_TextMenu_Button);
    Celeste_TextMenu_Button__ctor__System_String(frame__.stack1_8__, frame__.stack1_6__);
    frame__.stack2_2__ = frame__.CS___8__locals0;
    stack3_2__ = (intptr_t)Celeste_Level___c__DisplayClass153_0__Pause_b__0;
    frame__.stack2_3__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_2__, stack3_2__);
    frame__.stack1_9__ = Celeste_TextMenu_Item_Pressed__System_Action((Celeste_TextMenu_Item*)frame__.stack1_8__, frame__.stack2_3__);
    frame__.stack0_5__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item(frame__.stack0_5__, frame__.stack1_9__);
    frame__.stack0_1__ = this__;
    stack0_2__ = frame__.stack0_1__->InCutscene;
    if (stack0_2__ == false) goto IL_0106;
    frame__.stack0_1__ = this__;
    stack0_2__ = frame__.stack0_1__->SkippingCutscene;
    if (stack0_2__ != false) goto IL_0106;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_5__ = frame__.stack0_0__->menu;
    frame__.stack1_6__ = Scan_string3273__;
    stack2_1__ = NULL;
    frame__.stack1_6__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_6__, (Celeste_Language*)stack2_1__);
    frame__.stack1_8__ = il2c_get_uninitialized_object(Celeste_TextMenu_Button);
    Celeste_TextMenu_Button__ctor__System_String(frame__.stack1_8__, frame__.stack1_6__);
    frame__.stack2_2__ = frame__.CS___8__locals0;
    stack3_2__ = (intptr_t)Celeste_Level___c__DisplayClass153_0__Pause_b__1;
    frame__.stack2_3__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_2__, stack3_2__);
    frame__.stack1_9__ = Celeste_TextMenu_Item_Pressed__System_Action((Celeste_TextMenu_Item*)frame__.stack1_8__, frame__.stack2_3__);
    frame__.stack0_5__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item(frame__.stack0_5__, frame__.stack1_9__);
IL_0106:
    frame__.stack0_0__ = frame__.CS___8__locals0;
    stack0_2__ = frame__.stack0_0__->minimal;
    if (stack0_2__ != false) goto IL_0184;
    frame__.stack0_1__ = this__;
    stack0_2__ = frame__.stack0_1__->InCutscene;
    if (stack0_2__ != false) goto IL_0184;
    frame__.stack0_1__ = this__;
    stack0_2__ = frame__.stack0_1__->SkippingCutscene;
    if (stack0_2__ != false) goto IL_0184;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_5__ = frame__.stack0_0__->menu;
    frame__.stack1_6__ = Scan_string3274__;
    stack2_1__ = NULL;
    frame__.stack1_6__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_6__, (Celeste_Language*)stack2_1__);
    frame__.stack1_8__ = il2c_get_uninitialized_object(Celeste_TextMenu_Button);
    Celeste_TextMenu_Button__ctor__System_String(frame__.stack1_8__, frame__.stack1_6__);
    frame__.stack2_2__ = frame__.CS___8__locals0;
    stack3_2__ = (intptr_t)Celeste_Level___c__DisplayClass153_0__Pause_b__4;
    frame__.stack2_3__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_2__, stack3_2__);
    frame__.stack1_9__ = Celeste_TextMenu_Item_Pressed__System_Action((Celeste_TextMenu_Item*)frame__.stack1_8__, frame__.stack2_3__);
    frame__.stack2_4__ = frame__.stack1_9__;
    frame__.item6 = frame__.stack2_4__;
    frame__.stack0_5__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item(frame__.stack0_5__, frame__.stack1_9__);
    frame__.stack0_6__ = frame__.item6;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->CanRetry;
    if (stack1_1__ == false) goto IL_017e;
    frame__.stack1_10__ = frame__.CS___8__locals0;
    frame__.stack1_4__ = frame__.stack1_10__->player;
    if (frame__.stack1_4__ == NULL) goto IL_016e;
    frame__.stack1_10__ = frame__.CS___8__locals0;
    frame__.stack1_4__ = frame__.stack1_10__->player;
    stack1_1__ = Celeste_Player_get_CanRetry(frame__.stack1_4__);
    if (stack1_1__ == false) goto IL_017e;
IL_016e:
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Frozen;
    if (stack1_1__ != false) goto IL_017e;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Completed;
    { stack1_2__ = (int)stack1_1__; goto IL_017f; };
IL_017e:
    stack1_2__ = 1;
IL_017f:
    frame__.stack0_6__->Disabled = (bool)stack1_2__;
IL_0184:
    frame__.stack0_0__ = frame__.CS___8__locals0;
    stack0_2__ = frame__.stack0_0__->minimal;
    if (stack0_2__ != false) goto IL_01e7;
    frame__.stack0_7__ = *Celeste_SaveData_Instance_REF__;
    stack0_2__ = frame__.stack0_7__->AssistMode;
    if (stack0_2__ == false) goto IL_01e7;
    frame__.stack0_8__ = il2c_get_uninitialized_object(Celeste_Level___c__DisplayClass153_1);
    Celeste_Level___c__DisplayClass153_1__ctor(frame__.stack0_8__);
    frame__.CS___8__locals1 = frame__.stack0_8__;
    frame__.stack0_8__ = frame__.CS___8__locals1;
    frame__.stack1_10__ = frame__.CS___8__locals0;
    frame__.stack0_8__->CS___8__locals1 = frame__.stack1_10__;
    frame__.stack0_8__ = frame__.CS___8__locals1;
    stack1_11__ = NULL;
    frame__.stack0_8__->item5 = (Celeste_TextMenu_Item*)stack1_11__;
    frame__.stack0_8__ = frame__.CS___8__locals1;
    frame__.stack0_0__ = frame__.stack0_8__->CS___8__locals1;
    frame__.stack0_5__ = frame__.stack0_0__->menu;
    frame__.stack1_12__ = frame__.CS___8__locals1;
    frame__.stack2_5__ = Scan_string3275__;
    stack3_3__ = NULL;
    frame__.stack2_5__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack2_5__, (Celeste_Language*)stack3_3__);
    frame__.stack2_6__ = il2c_get_uninitialized_object(Celeste_TextMenu_Button);
    Celeste_TextMenu_Button__ctor__System_String(frame__.stack2_6__, frame__.stack2_5__);
    frame__.stack3_4__ = frame__.CS___8__locals1;
    stack4_1__ = (intptr_t)Celeste_Level___c__DisplayClass153_1__Pause_b__5;
    frame__.stack3_5__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack3_4__, stack4_1__);
    frame__.stack2_4__ = Celeste_TextMenu_Item_Pressed__System_Action((Celeste_TextMenu_Item*)frame__.stack2_6__, frame__.stack3_5__);
    frame__.stack3_6__ = frame__.stack2_4__;
    frame__.local3__ = frame__.stack3_6__;
    frame__.stack1_12__->item5 = frame__.stack2_4__;
    frame__.stack1_9__ = frame__.local3__;
    frame__.stack0_5__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item(frame__.stack0_5__, frame__.stack1_9__);
IL_01e7:
    frame__.stack0_0__ = frame__.CS___8__locals0;
    stack0_2__ = frame__.stack0_0__->minimal;
    if (stack0_2__ != false) goto IL_0250;
    frame__.stack0_7__ = *Celeste_SaveData_Instance_REF__;
    stack0_2__ = frame__.stack0_7__->VariantMode;
    if (stack0_2__ == false) goto IL_0250;
    frame__.stack0_9__ = il2c_get_uninitialized_object(Celeste_Level___c__DisplayClass153_2);
    Celeste_Level___c__DisplayClass153_2__ctor(frame__.stack0_9__);
    frame__.CS___8__locals2 = frame__.stack0_9__;
    frame__.stack0_9__ = frame__.CS___8__locals2;
    frame__.stack1_10__ = frame__.CS___8__locals0;
    frame__.stack0_9__->CS___8__locals2 = frame__.stack1_10__;
    frame__.stack0_9__ = frame__.CS___8__locals2;
    stack1_11__ = NULL;
    frame__.stack0_9__->item4 = (Celeste_TextMenu_Item*)stack1_11__;
    frame__.stack0_9__ = frame__.CS___8__locals2;
    frame__.stack0_0__ = frame__.stack0_9__->CS___8__locals2;
    frame__.stack0_5__ = frame__.stack0_0__->menu;
    frame__.stack1_13__ = frame__.CS___8__locals2;
    frame__.stack2_5__ = Scan_string3276__;
    stack3_3__ = NULL;
    frame__.stack2_5__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack2_5__, (Celeste_Language*)stack3_3__);
    frame__.stack2_6__ = il2c_get_uninitialized_object(Celeste_TextMenu_Button);
    Celeste_TextMenu_Button__ctor__System_String(frame__.stack2_6__, frame__.stack2_5__);
    frame__.stack3_7__ = frame__.CS___8__locals2;
    stack4_1__ = (intptr_t)Celeste_Level___c__DisplayClass153_2__Pause_b__6;
    frame__.stack3_5__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack3_7__, stack4_1__);
    frame__.stack2_4__ = Celeste_TextMenu_Item_Pressed__System_Action((Celeste_TextMenu_Item*)frame__.stack2_6__, frame__.stack3_5__);
    frame__.stack3_6__ = frame__.stack2_4__;
    frame__.local3__ = frame__.stack3_6__;
    frame__.stack1_13__->item4 = frame__.stack2_4__;
    frame__.stack1_9__ = frame__.local3__;
    frame__.stack0_5__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item(frame__.stack0_5__, frame__.stack1_9__);
IL_0250:
    frame__.stack0_0__ = frame__.CS___8__locals0;
    stack1_11__ = NULL;
    frame__.stack0_0__->item3 = (Celeste_TextMenu_Item*)stack1_11__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_5__ = frame__.stack0_0__->menu;
    frame__.stack1_10__ = frame__.CS___8__locals0;
    frame__.stack2_5__ = Scan_string3277__;
    stack3_3__ = NULL;
    frame__.stack2_5__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack2_5__, (Celeste_Language*)stack3_3__);
    frame__.stack2_6__ = il2c_get_uninitialized_object(Celeste_TextMenu_Button);
    Celeste_TextMenu_Button__ctor__System_String(frame__.stack2_6__, frame__.stack2_5__);
    frame__.stack3_0__ = frame__.CS___8__locals0;
    stack4_1__ = (intptr_t)Celeste_Level___c__DisplayClass153_0__Pause_b__2;
    frame__.stack3_5__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack3_0__, stack4_1__);
    frame__.stack2_4__ = Celeste_TextMenu_Item_Pressed__System_Action((Celeste_TextMenu_Item*)frame__.stack2_6__, frame__.stack3_5__);
    frame__.stack3_6__ = frame__.stack2_4__;
    frame__.local3__ = frame__.stack3_6__;
    frame__.stack1_10__->item3 = frame__.stack2_4__;
    frame__.stack1_9__ = frame__.local3__;
    frame__.stack0_5__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item(frame__.stack0_5__, frame__.stack1_9__);
    frame__.stack0_0__ = frame__.CS___8__locals0;
    stack0_2__ = frame__.stack0_0__->minimal;
    if (stack0_2__ != false) goto IL_02fc;
    stack0_10__ = *Celeste_Celeste_PlayMode_REF__;
    stack1_2__ = 2;
    if (stack0_10__ == stack1_2__) goto IL_02fc;
    stack0_11__ = NULL;
    frame__.item7 = (Celeste_TextMenu_Item*)stack0_11__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_5__ = frame__.stack0_0__->menu;
    frame__.stack1_6__ = Scan_string3278__;
    stack2_1__ = NULL;
    frame__.stack1_6__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_6__, (Celeste_Language*)stack2_1__);
    frame__.stack1_8__ = il2c_get_uninitialized_object(Celeste_TextMenu_Button);
    Celeste_TextMenu_Button__ctor__System_String(frame__.stack1_8__, frame__.stack1_6__);
    frame__.stack2_2__ = frame__.CS___8__locals0;
    stack3_2__ = (intptr_t)Celeste_Level___c__DisplayClass153_0__Pause_b__7;
    frame__.stack2_3__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_2__, stack3_2__);
    frame__.stack1_9__ = Celeste_TextMenu_Item_Pressed__System_Action((Celeste_TextMenu_Item*)frame__.stack1_8__, frame__.stack2_3__);
    frame__.stack2_4__ = frame__.stack1_9__;
    frame__.item7 = frame__.stack2_4__;
    frame__.stack0_5__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item(frame__.stack0_5__, frame__.stack1_9__);
    frame__.stack0_1__ = this__;
    stack0_2__ = frame__.stack0_1__->SaveQuitDisabled;
    if (stack0_2__ != false) goto IL_02f4;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_12__ = frame__.stack0_0__->player;
    if (frame__.stack0_12__ == NULL) goto IL_02fc;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_12__ = frame__.stack0_0__->player;
    frame__.stack0_13__ = frame__.stack0_12__->StateMachine;
    stack0_14__ = Monocle_StateMachine_get_State(frame__.stack0_13__);
    stack1_2__ = 18;
    if (stack0_14__ != stack1_2__) goto IL_02fc;
IL_02f4:
    frame__.stack0_6__ = frame__.item7;
    stack1_2__ = 1;
    frame__.stack0_6__->Disabled = (bool)stack1_2__;
IL_02fc:
    frame__.stack0_0__ = frame__.CS___8__locals0;
    stack0_2__ = frame__.stack0_0__->minimal;
    if (stack0_2__ != false) goto IL_0477;
    frame__.stack0_15__ = il2c_get_uninitialized_object(Celeste_Level___c__DisplayClass153_3);
    Celeste_Level___c__DisplayClass153_3__ctor(frame__.stack0_15__);
    frame__.CS___8__locals3 = frame__.stack0_15__;
    frame__.stack0_15__ = frame__.CS___8__locals3;
    frame__.stack1_10__ = frame__.CS___8__locals0;
    frame__.stack0_15__->CS___8__locals3 = frame__.stack1_10__;
    frame__.stack0_15__ = frame__.CS___8__locals3;
    frame__.stack0_0__ = frame__.stack0_15__->CS___8__locals3;
    frame__.stack0_5__ = frame__.stack0_0__->menu;
    frame__.stack1_6__ = Scan_string18__;
    stack2_0__ = 1;
    frame__.stack1_14__ = il2c_get_uninitialized_object(Celeste_TextMenu_SubHeader);
    Celeste_TextMenu_SubHeader__ctor__System_String_System_Boolean(frame__.stack1_14__, frame__.stack1_6__, (bool)stack2_0__);
    frame__.stack0_5__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item(frame__.stack0_5__, (Celeste_TextMenu_Item*)frame__.stack1_14__);
    frame__.stack0_15__ = frame__.CS___8__locals3;
    stack1_11__ = NULL;
    frame__.stack0_15__->item2 = (Celeste_TextMenu_Item*)stack1_11__;
    frame__.stack0_15__ = frame__.CS___8__locals3;
    frame__.stack0_0__ = frame__.stack0_15__->CS___8__locals3;
    frame__.stack0_5__ = frame__.stack0_0__->menu;
    frame__.stack1_15__ = frame__.CS___8__locals3;
    frame__.stack2_5__ = Scan_string3279__;
    stack3_3__ = NULL;
    frame__.stack2_5__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack2_5__, (Celeste_Language*)stack3_3__);
    frame__.stack2_6__ = il2c_get_uninitialized_object(Celeste_TextMenu_Button);
    Celeste_TextMenu_Button__ctor__System_String(frame__.stack2_6__, frame__.stack2_5__);
    frame__.stack3_8__ = frame__.CS___8__locals3;
    stack4_1__ = (intptr_t)Celeste_Level___c__DisplayClass153_3__Pause_b__9;
    frame__.stack3_5__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack3_8__, stack4_1__);
    frame__.stack2_4__ = Celeste_TextMenu_Item_Pressed__System_Action((Celeste_TextMenu_Item*)frame__.stack2_6__, frame__.stack3_5__);
    frame__.stack3_6__ = frame__.stack2_4__;
    frame__.local3__ = frame__.stack3_6__;
    frame__.stack1_15__->item2 = frame__.stack2_4__;
    frame__.stack1_9__ = frame__.local3__;
    frame__.stack0_5__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item(frame__.stack0_5__, frame__.stack1_9__);
    frame__.stack0_15__ = frame__.CS___8__locals3;
    frame__.stack0_6__ = frame__.stack0_15__->item2;
    frame__.stack0_16__ = il2c_isinst(frame__.stack0_6__, Celeste_TextMenu_Button);
    frame__.stack1_6__ = Scan_string2674__;
    frame__.stack0_16__->ConfirmSfx = frame__.stack1_6__;
    frame__.stack0_7__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack0_17__ = frame__.stack0_7__->Areas;
    stack1_2__ = 0;
    frame__.stack0_18__ = System_Collections_Generic_List_AreaStats__get_Item__System_Int32(frame__.stack0_17__, stack1_2__);
    frame__.stack0_19__ = frame__.stack0_18__->Modes;
    stack1_2__ = 0;
    frame__.stack0_20__ = il2c_array_item(frame__.stack0_19__, Celeste_AreaModeStats*, stack1_2__);
    stack0_2__ = frame__.stack0_20__->Completed;
    if (stack0_2__ != false) goto IL_03c5;
    frame__.stack0_7__ = *Celeste_SaveData_Instance_REF__;
    stack0_2__ = frame__.stack0_7__->DebugMode;
    if (stack0_2__ != false) goto IL_03c5;
    frame__.stack0_7__ = *Celeste_SaveData_Instance_REF__;
    stack0_2__ = frame__.stack0_7__->CheatMode;
    if (stack0_2__ == false) goto IL_0436;
IL_03c5:
    frame__.stack0_21__ = il2c_get_uninitialized_object(Celeste_Level___c__DisplayClass153_4);
    Celeste_Level___c__DisplayClass153_4__ctor(frame__.stack0_21__);
    frame__.CS___8__locals4 = frame__.stack0_21__;
    frame__.stack0_21__ = frame__.CS___8__locals4;
    frame__.stack1_15__ = frame__.CS___8__locals3;
    frame__.stack0_21__->CS___8__locals4 = frame__.stack1_15__;
    frame__.stack0_21__ = frame__.CS___8__locals4;
    stack1_11__ = NULL;
    frame__.stack0_21__->item = (Celeste_TextMenu_Item*)stack1_11__;
    frame__.stack0_21__ = frame__.CS___8__locals4;
    frame__.stack0_15__ = frame__.stack0_21__->CS___8__locals4;
    frame__.stack0_0__ = frame__.stack0_15__->CS___8__locals3;
    frame__.stack0_5__ = frame__.stack0_0__->menu;
    frame__.stack1_16__ = frame__.CS___8__locals4;
    frame__.stack2_5__ = Scan_string3280__;
    stack3_3__ = NULL;
    frame__.stack2_5__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack2_5__, (Celeste_Language*)stack3_3__);
    frame__.stack2_6__ = il2c_get_uninitialized_object(Celeste_TextMenu_Button);
    Celeste_TextMenu_Button__ctor__System_String(frame__.stack2_6__, frame__.stack2_5__);
    frame__.stack3_9__ = frame__.CS___8__locals4;
    stack4_1__ = (intptr_t)Celeste_Level___c__DisplayClass153_4__Pause_b__11;
    frame__.stack3_5__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack3_9__, stack4_1__);
    frame__.stack2_4__ = Celeste_TextMenu_Item_Pressed__System_Action((Celeste_TextMenu_Item*)frame__.stack2_6__, frame__.stack3_5__);
    frame__.stack3_6__ = frame__.stack2_4__;
    frame__.local3__ = frame__.stack3_6__;
    frame__.stack1_16__->item = frame__.stack2_4__;
    frame__.stack1_9__ = frame__.local3__;
    frame__.stack0_5__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item(frame__.stack0_5__, frame__.stack1_9__);
    frame__.stack0_21__ = frame__.CS___8__locals4;
    frame__.stack0_6__ = frame__.stack0_21__->item;
    frame__.stack0_16__ = il2c_isinst(frame__.stack0_6__, Celeste_TextMenu_Button);
    frame__.stack1_6__ = Scan_string2674__;
    frame__.stack0_16__->ConfirmSfx = frame__.stack1_6__;
IL_0436:
    stack0_10__ = *Celeste_Celeste_PlayMode_REF__;
    stack1_2__ = 2;
    if (stack0_10__ != stack1_2__) goto IL_0477;
    frame__.stack0_15__ = frame__.CS___8__locals3;
    frame__.stack0_0__ = frame__.stack0_15__->CS___8__locals3;
    frame__.stack0_5__ = frame__.stack0_0__->menu;
    frame__.stack1_6__ = Scan_string3281__;
    stack2_1__ = NULL;
    frame__.stack1_6__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_6__, (Celeste_Language*)stack2_1__);
    frame__.stack1_8__ = il2c_get_uninitialized_object(Celeste_TextMenu_Button);
    Celeste_TextMenu_Button__ctor__System_String(frame__.stack1_8__, frame__.stack1_6__);
    frame__.stack2_7__ = frame__.CS___8__locals3;
    frame__.stack2_2__ = frame__.stack2_7__->CS___8__locals3;
    stack3_2__ = (intptr_t)Celeste_Level___c__DisplayClass153_0__Pause_b__10;
    frame__.stack2_3__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_2__, stack3_2__);
    frame__.stack1_9__ = Celeste_TextMenu_Item_Pressed__System_Action((Celeste_TextMenu_Item*)frame__.stack1_8__, frame__.stack2_3__);
    frame__.stack0_5__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item(frame__.stack0_5__, frame__.stack1_9__);
IL_0477:
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_5__ = frame__.stack0_0__->menu;
    frame__.stack1_10__ = frame__.CS___8__locals0;
    frame__.stack1_5__ = frame__.stack1_10__->menu;
    frame__.stack2_2__ = frame__.CS___8__locals0;
    frame__.stack2_8__ = frame__.stack2_2__->menu;
    frame__.stack3_0__ = frame__.CS___8__locals0;
    stack4_1__ = (intptr_t)Celeste_Level___c__DisplayClass153_0__Pause_b__3;
    frame__.stack3_5__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack3_0__, stack4_1__);
    frame__.stack4_2__ = frame__.stack3_5__;
    frame__.local8__ = frame__.stack4_2__;
    frame__.stack2_8__->OnPause = frame__.stack3_5__;
    frame__.stack2_3__ = frame__.local8__;
    frame__.stack3_5__ = frame__.stack2_3__;
    frame__.local8__ = frame__.stack3_5__;
    frame__.stack1_5__->OnCancel = frame__.stack2_3__;
    frame__.stack1_17__ = frame__.local8__;
    frame__.stack0_5__->OnESC = frame__.stack1_17__;
    stack0_14__ = startIndex;
    stack1_2__ = 0;
    if (stack0_14__ <= stack1_2__) goto IL_04be;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_5__ = frame__.stack0_0__->menu;
    stack1_2__ = startIndex;
    frame__.stack0_5__->Selection = stack1_2__;
IL_04be:
    frame__.stack0_1__ = this__;
    frame__.stack1_10__ = frame__.CS___8__locals0;
    frame__.stack1_5__ = frame__.stack1_10__->menu;
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_1__, (Monocle_Entity*)frame__.stack1_5__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.GiveUp(System.Int32,System.Boolean,System.Boolean,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level_GiveUp__System_Int32_System_Boolean_System_Boolean_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level___c__DisplayClass154_0* CS___8__locals0;
    Celeste_ReturnMapHint* local1__;
    System_Action* local2__;
    Celeste_Level___c__DisplayClass154_0* stack0_0__;
    Celeste_Level* stack0_1__;
    Celeste_TextMenu* stack0_3__;
    Celeste_Level* stack1_0__;
    Celeste_Level___c__DisplayClass154_0* stack1_4__;
    Celeste_ReturnMapHint* stack1_5__;
    Celeste_TextMenu* stack1_6__;
    System_String* stack1_9__;
    Celeste_TextMenu_Header* stack1_10__;
    Celeste_TextMenu_Button* stack1_11__;
    Celeste_TextMenu_Item* stack1_12__;
    System_Action* stack1_13__;
    Celeste_ReturnMapHint* stack2_0__;
    Celeste_Level___c__DisplayClass154_0* stack2_4__;
    System_Action* stack2_5__;
    Celeste_ReturnMapHint* stack3_0__;
    System_Action* stack3_3__;
} Celeste_Level_GiveUp__System_Int32_System_Boolean_System_Boolean_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level_GiveUp__System_Int32_System_Boolean_System_Boolean_System_Boolean(Celeste_Level* this__, int32_t returnIndex, bool restartArea, bool minimal, bool showHint)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    bool stack1_1__;
    int32_t stack1_2__;
    untyped_ptr stack1_3__;
    float stack1_7__;
    Microsoft_Xna_Framework_Vector2 stack1_8__;
    float stack2_1__;
    int32_t stack2_2__;
    untyped_ptr stack2_3__;
    intptr_t stack2_6__;
    float stack3_1__;
    intptr_t stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level_GiveUp__System_Int32_System_Boolean_System_Boolean_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 20 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_Level___c__DisplayClass154_0);
    Celeste_Level___c__DisplayClass154_0__ctor(frame__.stack0_0__);
    frame__.CS___8__locals0 = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = this__;
    frame__.stack0_0__->__4__this = frame__.stack1_0__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    stack1_1__ = restartArea;
    frame__.stack0_0__->restartArea = stack1_1__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    stack1_2__ = returnIndex;
    frame__.stack0_0__->returnIndex = stack1_2__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    stack1_1__ = minimal;
    frame__.stack0_0__->minimal = stack1_1__;
    frame__.stack0_1__ = this__;
    stack1_2__ = 1;
    frame__.stack0_1__->Paused = (bool)stack1_2__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    stack1_3__ = NULL;
    frame__.stack0_0__->quickHint = (Celeste_QuickResetHint*)stack1_3__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    stack1_3__ = NULL;
    frame__.stack0_0__->returnHint = (Celeste_ReturnMapHint*)stack1_3__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    stack0_2__ = frame__.stack0_0__->restartArea;
    if (stack0_2__ != false) goto IL_0053;
    frame__.stack0_1__ = this__;
    frame__.stack1_4__ = frame__.CS___8__locals0;
    frame__.stack2_0__ = il2c_get_uninitialized_object(Celeste_ReturnMapHint);
    Celeste_ReturnMapHint__ctor(frame__.stack2_0__);
    frame__.stack3_0__ = frame__.stack2_0__;
    frame__.local1__ = frame__.stack3_0__;
    frame__.stack1_4__->returnHint = frame__.stack2_0__;
    frame__.stack1_5__ = frame__.local1__;
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_1__, (Monocle_Entity*)frame__.stack1_5__);
IL_0053:
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Celeste_TextMenu);
    Celeste_TextMenu__ctor(frame__.stack1_6__);
    frame__.stack0_0__->menu = frame__.stack1_6__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_3__ = frame__.stack0_0__->menu;
    stack1_2__ = 0;
    frame__.stack0_3__->AutoScroll = (bool)stack1_2__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_3__ = frame__.stack0_0__->menu;
    stack1_2__ = Monocle_Engine_get_Width();
    stack1_7__ = (float)stack1_2__;
    stack2_1__ = 2.0f;
    stack1_7__ = stack1_7__ / stack2_1__;
    stack2_2__ = Monocle_Engine_get_Height();
    stack2_1__ = (float)stack2_2__;
    stack3_1__ = 2.0f;
    stack2_1__ = stack2_1__ / stack3_1__;
    stack3_1__ = 100.0f;
    stack2_1__ = stack2_1__ - stack3_1__;
    memset(&stack1_8__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_8__, stack1_7__, stack2_1__);
    frame__.stack0_3__->Position = stack1_8__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_3__ = frame__.stack0_0__->menu;
    frame__.stack1_4__ = frame__.CS___8__locals0;
    stack1_1__ = frame__.stack1_4__->restartArea;
    if (stack1_1__ != false) goto IL_00ad;
    frame__.stack1_9__ = Scan_string3282__;
    goto IL_00b2;
IL_00ad:
    frame__.stack1_9__ = Scan_string3283__;
IL_00b2:
    stack2_3__ = NULL;
    frame__.stack1_9__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_9__, (Celeste_Language*)stack2_3__);
    frame__.stack1_10__ = il2c_get_uninitialized_object(Celeste_TextMenu_Header);
    Celeste_TextMenu_Header__ctor__System_String(frame__.stack1_10__, frame__.stack1_9__);
    frame__.stack0_3__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item(frame__.stack0_3__, (Celeste_TextMenu_Item*)frame__.stack1_10__);
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_3__ = frame__.stack0_0__->menu;
    frame__.stack1_4__ = frame__.CS___8__locals0;
    stack1_1__ = frame__.stack1_4__->restartArea;
    if (stack1_1__ != false) goto IL_00d8;
    frame__.stack1_9__ = Scan_string3284__;
    goto IL_00dd;
IL_00d8:
    frame__.stack1_9__ = Scan_string3285__;
IL_00dd:
    stack2_3__ = NULL;
    frame__.stack1_9__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_9__, (Celeste_Language*)stack2_3__);
    frame__.stack1_11__ = il2c_get_uninitialized_object(Celeste_TextMenu_Button);
    Celeste_TextMenu_Button__ctor__System_String(frame__.stack1_11__, frame__.stack1_9__);
    frame__.stack2_4__ = frame__.CS___8__locals0;
    stack3_2__ = (intptr_t)Celeste_Level___c__DisplayClass154_0__GiveUp_b__0;
    frame__.stack2_5__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_4__, stack3_2__);
    frame__.stack1_12__ = Celeste_TextMenu_Item_Pressed__System_Action((Celeste_TextMenu_Item*)frame__.stack1_11__, frame__.stack2_5__);
    frame__.stack0_3__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item(frame__.stack0_3__, frame__.stack1_12__);
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_3__ = frame__.stack0_0__->menu;
    frame__.stack1_4__ = frame__.CS___8__locals0;
    stack1_1__ = frame__.stack1_4__->restartArea;
    if (stack1_1__ != false) goto IL_0114;
    frame__.stack1_9__ = Scan_string3286__;
    goto IL_0119;
IL_0114:
    frame__.stack1_9__ = Scan_string3287__;
IL_0119:
    stack2_3__ = NULL;
    frame__.stack1_9__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_9__, (Celeste_Language*)stack2_3__);
    frame__.stack1_11__ = il2c_get_uninitialized_object(Celeste_TextMenu_Button);
    Celeste_TextMenu_Button__ctor__System_String(frame__.stack1_11__, frame__.stack1_9__);
    frame__.stack2_4__ = frame__.CS___8__locals0;
    stack3_2__ = (intptr_t)Celeste_Level___c__DisplayClass154_0__GiveUp_b__1;
    frame__.stack2_5__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_4__, stack3_2__);
    frame__.stack1_12__ = Celeste_TextMenu_Item_Pressed__System_Action((Celeste_TextMenu_Item*)frame__.stack1_11__, frame__.stack2_5__);
    frame__.stack0_3__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item(frame__.stack0_3__, frame__.stack1_12__);
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_3__ = frame__.stack0_0__->menu;
    frame__.stack1_4__ = frame__.CS___8__locals0;
    frame__.stack1_6__ = frame__.stack1_4__->menu;
    frame__.stack2_4__ = frame__.CS___8__locals0;
    stack3_2__ = (intptr_t)Celeste_Level___c__DisplayClass154_0__GiveUp_b__2;
    frame__.stack2_5__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_4__, stack3_2__);
    frame__.stack3_3__ = frame__.stack2_5__;
    frame__.local2__ = frame__.stack3_3__;
    frame__.stack1_6__->OnESC = frame__.stack2_5__;
    frame__.stack1_13__ = frame__.local2__;
    frame__.stack0_3__->OnPause = frame__.stack1_13__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_3__ = frame__.stack0_0__->menu;
    frame__.stack1_4__ = frame__.CS___8__locals0;
    stack2_6__ = (intptr_t)Celeste_Level___c__DisplayClass154_0__GiveUp_b__3;
    frame__.stack1_13__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_4__, stack2_6__);
    frame__.stack0_3__->OnCancel = frame__.stack1_13__;
    frame__.stack0_1__ = this__;
    frame__.stack1_4__ = frame__.CS___8__locals0;
    frame__.stack1_6__ = frame__.stack1_4__->menu;
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_1__, (Monocle_Entity*)frame__.stack1_6__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.Options(System.Int32,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level_Options__System_Int32_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level___c__DisplayClass155_0* CS___8__locals0;
    System_Action* local1__;
    Celeste_Level___c__DisplayClass155_0* stack0_0__;
    Celeste_Level* stack0_1__;
    Celeste_TextMenu* stack0_2__;
    Celeste_Level* stack1_0__;
    Celeste_TextMenu* stack1_3__;
    Celeste_Level___c__DisplayClass155_0* stack1_4__;
    System_Action* stack1_5__;
    FMOD_Studio_EventInstance* stack2_0__;
    Celeste_Level___c__DisplayClass155_0* stack2_1__;
    System_Action* stack2_2__;
    System_Action* stack3_1__;
} Celeste_Level_Options__System_Int32_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level_Options__System_Int32_System_Boolean(Celeste_Level* this__, int32_t returnIndex, bool minimal)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    bool stack1_2__;
    intptr_t stack2_3__;
    intptr_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level_Options__System_Int32_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_Level___c__DisplayClass155_0);
    Celeste_Level___c__DisplayClass155_0__ctor(frame__.stack0_0__);
    frame__.CS___8__locals0 = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = this__;
    frame__.stack0_0__->__4__this = frame__.stack1_0__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    stack1_1__ = returnIndex;
    frame__.stack0_0__->returnIndex = stack1_1__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    stack1_2__ = minimal;
    frame__.stack0_0__->minimal = stack1_2__;
    frame__.stack0_1__ = this__;
    stack1_1__ = 1;
    frame__.stack0_1__->Paused = (bool)stack1_1__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->AllowHudHide;
    frame__.stack0_0__->oldAllowHudHide = stack1_2__;
    frame__.stack0_1__ = this__;
    stack1_1__ = 0;
    frame__.stack0_1__->AllowHudHide = (bool)stack1_1__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    stack1_1__ = 1;
    frame__.stack2_0__ = *Celeste_Level_PauseSnapshot_REF__;
    frame__.stack1_3__ = Celeste_MenuOptions_Create__System_Boolean_FMOD_Studio_EventInstance((bool)stack1_1__, frame__.stack2_0__);
    frame__.stack0_0__->options = frame__.stack1_3__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_2__ = frame__.stack0_0__->options;
    frame__.stack1_4__ = frame__.CS___8__locals0;
    frame__.stack1_3__ = frame__.stack1_4__->options;
    frame__.stack2_1__ = frame__.CS___8__locals0;
    stack3_0__ = (intptr_t)Celeste_Level___c__DisplayClass155_0__Options_b__0;
    frame__.stack2_2__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_1__, stack3_0__);
    frame__.stack3_1__ = frame__.stack2_2__;
    frame__.local1__ = frame__.stack3_1__;
    frame__.stack1_3__->OnCancel = frame__.stack2_2__;
    frame__.stack1_5__ = frame__.local1__;
    frame__.stack0_2__->OnESC = frame__.stack1_5__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_2__ = frame__.stack0_0__->options;
    frame__.stack1_4__ = frame__.CS___8__locals0;
    stack2_3__ = (intptr_t)Celeste_Level___c__DisplayClass155_0__Options_b__1;
    frame__.stack1_5__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_4__, stack2_3__);
    frame__.stack0_2__->OnPause = frame__.stack1_5__;
    frame__.stack0_1__ = this__;
    frame__.stack1_4__ = frame__.CS___8__locals0;
    frame__.stack1_3__ = frame__.stack1_4__->options;
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_1__, (Monocle_Entity*)frame__.stack1_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.SaveFromOptions()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level_SaveFromOptions_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level__SaveFromOptions_d__156* stack0_1__;
} Celeste_Level_SaveFromOptions_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_Level_SaveFromOptions(Celeste_Level* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level_SaveFromOptions_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_Level__SaveFromOptions_d__156);
    Celeste_Level__SaveFromOptions_d__156__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_Level__SaveFromOptions_d__156, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.Level.AssistMode(System.Int32,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level_AssistMode__System_Int32_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level___c__DisplayClass157_0* CS___8__locals0;
    Celeste_TextMenu_Option_Int32_* option;
    System_Action* local2__;
    Celeste_Level___c__DisplayClass157_0* stack0_0__;
    Celeste_Level* stack0_1__;
    Celeste_TextMenu* stack0_2__;
    Celeste_Session* stack0_3__;
    Celeste_TextMenu_Option_Int32_* stack0_6__;
    Celeste_Level* stack1_0__;
    Celeste_TextMenu* stack1_3__;
    System_String* stack1_4__;
    Celeste_TextMenu_Header* stack1_5__;
    Celeste_TextMenu_Slider* stack1_6__;
    Celeste_TextMenu_Option_Int32_* stack1_7__;
    Celeste_TextMenu_OnOff* stack1_8__;
    Celeste_TextMenu_Option_Boolean_* stack1_9__;
    Celeste_Level___c__DisplayClass157_0* stack1_10__;
    System_Action* stack1_11__;
    System_Func_Int32_String_* stack2_1__;
    Celeste_Level___c* stack2_2__;
    System_Action_Int32_* stack2_3__;
    Celeste_SaveData* stack2_4__;
    System_Action_Boolean_* stack2_7__;
    Celeste_Level___c__DisplayClass157_0* stack2_8__;
    Celeste_TextMenu_Option_Int32_* stack2_9__;
    System_Action* stack2_10__;
    System_Func_Int32_String_* stack3_0__;
    System_Action_Int32_* stack3_3__;
    System_Action_Boolean_* stack3_4__;
    System_Action* stack3_5__;
    Celeste_SaveData* stack5_0__;
} Celeste_Level_AssistMode__System_Int32_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level_AssistMode__System_Int32_System_Boolean(Celeste_Level* this__, int32_t returnIndex, bool minimal)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_AreaKey* stack0_4__;
    int32_t stack0_5__;
    int32_t stack1_1__;
    bool stack1_2__;
    untyped_ptr stack2_0__;
    Celeste_Assists* stack2_5__;
    bool stack2_6__;
    intptr_t stack2_11__;
    intptr_t stack3_1__;
    int32_t stack3_2__;
    int32_t stack4_0__;
    Celeste_Assists* stack5_1__;
    int32_t stack5_2__;
    Celeste_Assists_DashModes stack5_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level_AssistMode__System_Int32_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 31 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_Level___c__DisplayClass157_0);
    Celeste_Level___c__DisplayClass157_0__ctor(frame__.stack0_0__);
    frame__.CS___8__locals0 = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = this__;
    frame__.stack0_0__->__4__this = frame__.stack1_0__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    stack1_1__ = returnIndex;
    frame__.stack0_0__->returnIndex = stack1_1__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    stack1_2__ = minimal;
    frame__.stack0_0__->minimal = stack1_2__;
    frame__.stack0_1__ = this__;
    stack1_1__ = 1;
    frame__.stack0_1__->Paused = (bool)stack1_1__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Celeste_TextMenu);
    Celeste_TextMenu__ctor(frame__.stack1_3__);
    frame__.stack0_0__->menu = frame__.stack1_3__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_2__ = frame__.stack0_0__->menu;
    frame__.stack1_4__ = Scan_string3288__;
    stack2_0__ = NULL;
    frame__.stack1_4__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_4__, (Celeste_Language*)stack2_0__);
    frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_TextMenu_Header);
    Celeste_TextMenu_Header__ctor__System_String(frame__.stack1_5__, frame__.stack1_4__);
    frame__.stack0_2__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item(frame__.stack0_2__, (Celeste_TextMenu_Item*)frame__.stack1_5__);
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_2__ = frame__.stack0_0__->menu;
    frame__.stack1_4__ = Scan_string3289__;
    stack2_0__ = NULL;
    frame__.stack1_4__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_4__, (Celeste_Language*)stack2_0__);
    frame__.stack2_1__ = *Celeste_Level___c___9__157_0_REF__;
    frame__.stack3_0__ = frame__.stack2_1__;
    if (frame__.stack3_0__ != NULL) goto IL_0079;
    frame__.stack2_2__ = *Celeste_Level___c___9_REF__;
    stack3_1__ = (intptr_t)Celeste_Level___c__AssistMode_b__157_0__System_Int32;
    frame__.stack2_1__ = il2c_new_delegate(System_Func_Int32_String_, (System_Object*)frame__.stack2_2__, stack3_1__);
    frame__.stack3_0__ = frame__.stack2_1__;
    *Celeste_Level___c___9__157_0_REF__ = frame__.stack3_0__;
IL_0079:
    stack3_2__ = 5;
    stack4_0__ = 10;
    frame__.stack5_0__ = *Celeste_SaveData_Instance_REF__;
    stack5_1__ = &frame__.stack5_0__->Assists;
    stack5_2__ = stack5_1__->GameSpeed;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Celeste_TextMenu_Slider);
    Celeste_TextMenu_Slider__ctor__System_String_System_Func_Int32_String__System_Int32_System_Int32_System_Int32(frame__.stack1_6__, frame__.stack1_4__, frame__.stack2_1__, stack3_2__, stack4_0__, stack5_2__);
    frame__.stack2_3__ = *Celeste_Level___c___9__157_1_REF__;
    frame__.stack3_3__ = frame__.stack2_3__;
    if (frame__.stack3_3__ != NULL) goto IL_00af;
    frame__.stack2_2__ = *Celeste_Level___c___9_REF__;
    stack3_1__ = (intptr_t)Celeste_Level___c__AssistMode_b__157_1__System_Int32;
    frame__.stack2_3__ = il2c_new_delegate(System_Action_Int32_, (System_Object*)frame__.stack2_2__, stack3_1__);
    frame__.stack3_3__ = frame__.stack2_3__;
    *Celeste_Level___c___9__157_1_REF__ = frame__.stack3_3__;
IL_00af:
    frame__.stack1_7__ = Celeste_TextMenu_Option_Int32__Change__System_Action_Int32_((Celeste_TextMenu_Option_Int32_*)frame__.stack1_6__, frame__.stack2_3__);
    frame__.stack0_2__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item(frame__.stack0_2__, (Celeste_TextMenu_Item*)frame__.stack1_7__);
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_2__ = frame__.stack0_0__->menu;
    frame__.stack1_4__ = Scan_string3290__;
    stack2_0__ = NULL;
    frame__.stack1_4__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_4__, (Celeste_Language*)stack2_0__);
    frame__.stack2_4__ = *Celeste_SaveData_Instance_REF__;
    stack2_5__ = &frame__.stack2_4__->Assists;
    stack2_6__ = stack2_5__->InfiniteStamina;
    frame__.stack1_8__ = il2c_get_uninitialized_object(Celeste_TextMenu_OnOff);
    Celeste_TextMenu_OnOff__ctor__System_String_System_Boolean(frame__.stack1_8__, frame__.stack1_4__, stack2_6__);
    frame__.stack2_7__ = *Celeste_Level___c___9__157_2_REF__;
    frame__.stack3_4__ = frame__.stack2_7__;
    if (frame__.stack3_4__ != NULL) goto IL_00fe;
    frame__.stack2_2__ = *Celeste_Level___c___9_REF__;
    stack3_1__ = (intptr_t)Celeste_Level___c__AssistMode_b__157_2__System_Boolean;
    frame__.stack2_7__ = il2c_new_delegate(System_Action_Boolean_, (System_Object*)frame__.stack2_2__, stack3_1__);
    frame__.stack3_4__ = frame__.stack2_7__;
    *Celeste_Level___c___9__157_2_REF__ = frame__.stack3_4__;
IL_00fe:
    frame__.stack1_9__ = Celeste_TextMenu_Option_Boolean__Change__System_Action_Boolean_((Celeste_TextMenu_Option_Boolean_*)frame__.stack1_8__, frame__.stack2_7__);
    frame__.stack0_2__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item(frame__.stack0_2__, (Celeste_TextMenu_Item*)frame__.stack1_9__);
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_2__ = frame__.stack0_0__->menu;
    frame__.stack1_4__ = Scan_string3291__;
    stack2_0__ = NULL;
    frame__.stack1_4__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_4__, (Celeste_Language*)stack2_0__);
    frame__.stack2_1__ = *Celeste_Level___c___9__157_3_REF__;
    frame__.stack3_0__ = frame__.stack2_1__;
    if (frame__.stack3_0__ != NULL) goto IL_0139;
    frame__.stack2_2__ = *Celeste_Level___c___9_REF__;
    stack3_1__ = (intptr_t)Celeste_Level___c__AssistMode_b__157_3__System_Int32;
    frame__.stack2_1__ = il2c_new_delegate(System_Func_Int32_String_, (System_Object*)frame__.stack2_2__, stack3_1__);
    frame__.stack3_0__ = frame__.stack2_1__;
    *Celeste_Level___c___9__157_3_REF__ = frame__.stack3_0__;
IL_0139:
    stack3_2__ = 0;
    stack4_0__ = 2;
    frame__.stack5_0__ = *Celeste_SaveData_Instance_REF__;
    stack5_1__ = &frame__.stack5_0__->Assists;
    stack5_3__ = stack5_1__->DashMode;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Celeste_TextMenu_Slider);
    Celeste_TextMenu_Slider__ctor__System_String_System_Func_Int32_String__System_Int32_System_Int32_System_Int32(frame__.stack1_6__, frame__.stack1_4__, frame__.stack2_1__, stack3_2__, stack4_0__, (int32_t)stack5_3__);
    frame__.stack2_8__ = frame__.CS___8__locals0;
    stack3_1__ = (intptr_t)Celeste_Level___c__DisplayClass157_0__AssistMode_b__4__System_Int32;
    frame__.stack2_3__ = il2c_new_delegate(System_Action_Int32_, (System_Object*)frame__.stack2_8__, stack3_1__);
    frame__.stack1_7__ = Celeste_TextMenu_Option_Int32__Change__System_Action_Int32_((Celeste_TextMenu_Option_Int32_*)frame__.stack1_6__, frame__.stack2_3__);
    frame__.stack2_9__ = frame__.stack1_7__;
    frame__.option = frame__.stack2_9__;
    frame__.stack0_2__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item(frame__.stack0_2__, (Celeste_TextMenu_Item*)frame__.stack1_7__);
    frame__.stack0_1__ = this__;
    frame__.stack0_3__ = frame__.stack0_1__->Session;
    stack0_4__ = &frame__.stack0_3__->Area;
    stack0_5__ = stack0_4__->ID;
    if (stack0_5__ != 0) goto IL_0181;
    frame__.stack0_6__ = frame__.option;
    stack1_1__ = 1;
    frame__.stack0_6__->Disabled = (bool)stack1_1__;
IL_0181:
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_2__ = frame__.stack0_0__->menu;
    frame__.stack1_4__ = Scan_string3292__;
    stack2_0__ = NULL;
    frame__.stack1_4__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_4__, (Celeste_Language*)stack2_0__);
    frame__.stack2_4__ = *Celeste_SaveData_Instance_REF__;
    stack2_5__ = &frame__.stack2_4__->Assists;
    stack2_6__ = stack2_5__->DashAssist;
    frame__.stack1_8__ = il2c_get_uninitialized_object(Celeste_TextMenu_OnOff);
    Celeste_TextMenu_OnOff__ctor__System_String_System_Boolean(frame__.stack1_8__, frame__.stack1_4__, stack2_6__);
    frame__.stack2_7__ = *Celeste_Level___c___9__157_5_REF__;
    frame__.stack3_4__ = frame__.stack2_7__;
    if (frame__.stack3_4__ != NULL) goto IL_01c5;
    frame__.stack2_2__ = *Celeste_Level___c___9_REF__;
    stack3_1__ = (intptr_t)Celeste_Level___c__AssistMode_b__157_5__System_Boolean;
    frame__.stack2_7__ = il2c_new_delegate(System_Action_Boolean_, (System_Object*)frame__.stack2_2__, stack3_1__);
    frame__.stack3_4__ = frame__.stack2_7__;
    *Celeste_Level___c___9__157_5_REF__ = frame__.stack3_4__;
IL_01c5:
    frame__.stack1_9__ = Celeste_TextMenu_Option_Boolean__Change__System_Action_Boolean_((Celeste_TextMenu_Option_Boolean_*)frame__.stack1_8__, frame__.stack2_7__);
    frame__.stack0_2__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item(frame__.stack0_2__, (Celeste_TextMenu_Item*)frame__.stack1_9__);
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_2__ = frame__.stack0_0__->menu;
    frame__.stack1_4__ = Scan_string3293__;
    stack2_0__ = NULL;
    frame__.stack1_4__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_4__, (Celeste_Language*)stack2_0__);
    frame__.stack2_4__ = *Celeste_SaveData_Instance_REF__;
    stack2_5__ = &frame__.stack2_4__->Assists;
    stack2_6__ = stack2_5__->Invincible;
    frame__.stack1_8__ = il2c_get_uninitialized_object(Celeste_TextMenu_OnOff);
    Celeste_TextMenu_OnOff__ctor__System_String_System_Boolean(frame__.stack1_8__, frame__.stack1_4__, stack2_6__);
    frame__.stack2_7__ = *Celeste_Level___c___9__157_6_REF__;
    frame__.stack3_4__ = frame__.stack2_7__;
    if (frame__.stack3_4__ != NULL) goto IL_0214;
    frame__.stack2_2__ = *Celeste_Level___c___9_REF__;
    stack3_1__ = (intptr_t)Celeste_Level___c__AssistMode_b__157_6__System_Boolean;
    frame__.stack2_7__ = il2c_new_delegate(System_Action_Boolean_, (System_Object*)frame__.stack2_2__, stack3_1__);
    frame__.stack3_4__ = frame__.stack2_7__;
    *Celeste_Level___c___9__157_6_REF__ = frame__.stack3_4__;
IL_0214:
    frame__.stack1_9__ = Celeste_TextMenu_Option_Boolean__Change__System_Action_Boolean_((Celeste_TextMenu_Option_Boolean_*)frame__.stack1_8__, frame__.stack2_7__);
    frame__.stack0_2__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item(frame__.stack0_2__, (Celeste_TextMenu_Item*)frame__.stack1_9__);
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_2__ = frame__.stack0_0__->menu;
    frame__.stack1_10__ = frame__.CS___8__locals0;
    frame__.stack1_3__ = frame__.stack1_10__->menu;
    frame__.stack2_8__ = frame__.CS___8__locals0;
    stack3_1__ = (intptr_t)Celeste_Level___c__DisplayClass157_0__AssistMode_b__7;
    frame__.stack2_10__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_8__, stack3_1__);
    frame__.stack3_5__ = frame__.stack2_10__;
    frame__.local2__ = frame__.stack3_5__;
    frame__.stack1_3__->OnCancel = frame__.stack2_10__;
    frame__.stack1_11__ = frame__.local2__;
    frame__.stack0_2__->OnESC = frame__.stack1_11__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_2__ = frame__.stack0_0__->menu;
    frame__.stack1_10__ = frame__.CS___8__locals0;
    stack2_11__ = (intptr_t)Celeste_Level___c__DisplayClass157_0__AssistMode_b__8;
    frame__.stack1_11__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_10__, stack2_11__);
    frame__.stack0_2__->OnPause = frame__.stack1_11__;
    frame__.stack0_1__ = this__;
    frame__.stack1_10__ = frame__.CS___8__locals0;
    frame__.stack1_3__ = frame__.stack1_10__->menu;
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_1__, (Monocle_Entity*)frame__.stack1_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.VariantMode(System.Int32,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level_VariantMode__System_Int32_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level___c__DisplayClass158_0* CS___8__locals0;
    Celeste_TextMenu_Option_Int32_* option;
    Celeste_TextMenu_Slider* local2__;
    System_Action* local3__;
    Celeste_Level___c__DisplayClass158_0* stack0_0__;
    Celeste_Level* stack0_1__;
    Celeste_TextMenu* stack0_2__;
    Celeste_TextMenu_Slider* stack0_3__;
    Celeste_TextMenu_Option_Int32_* stack0_4__;
    Celeste_Session* stack0_5__;
    Celeste_Level* stack1_0__;
    Celeste_TextMenu* stack1_3__;
    System_String* stack1_4__;
    Celeste_TextMenu_Header* stack1_5__;
    Celeste_TextMenu_SubHeader* stack1_6__;
    Celeste_Level___c__DisplayClass158_0* stack1_7__;
    Celeste_TextMenu_Slider* stack1_8__;
    System_Action_Int32_* stack1_9__;
    Celeste_TextMenu_OnOff* stack1_10__;
    Celeste_TextMenu_Option_Boolean_* stack1_11__;
    Celeste_TextMenu_Option_Int32_* stack1_12__;
    System_Action* stack1_13__;
    System_String* stack2_2__;
    Celeste_TextMenu_Slider* stack2_3__;
    Celeste_SaveData* stack2_5__;
    System_Action_Boolean_* stack2_8__;
    Celeste_Level___c* stack2_9__;
    Celeste_Level___c__DisplayClass158_0* stack2_10__;
    System_Func_Int32_String_* stack2_11__;
    System_Action_Int32_* stack2_12__;
    Celeste_TextMenu_Option_Int32_* stack2_13__;
    System_Action* stack2_14__;
    System_Func_Int32_String_* stack3_1__;
    Celeste_Level___c* stack3_2__;
    Celeste_TextMenu_Slider* stack3_3__;
    System_Action_Boolean_* stack3_4__;
    System_Action* stack3_7__;
    System_Func_Int32_String_* stack4_0__;
    Celeste_SaveData* stack5_1__;
    Celeste_SaveData* stack6_0__;
} Celeste_Level_VariantMode__System_Int32_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level_VariantMode__System_Int32_System_Boolean(Celeste_Level* this__, int32_t returnIndex, bool minimal)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_AreaKey* stack0_6__;
    int32_t stack0_7__;
    int32_t stack1_1__;
    bool stack1_2__;
    untyped_ptr stack2_0__;
    int32_t stack2_1__;
    intptr_t stack2_4__;
    Celeste_Assists* stack2_6__;
    bool stack2_7__;
    untyped_ptr stack3_0__;
    intptr_t stack3_5__;
    int32_t stack3_6__;
    intptr_t stack4_1__;
    int32_t stack4_2__;
    int32_t stack5_0__;
    Celeste_Assists* stack5_2__;
    Celeste_Assists_DashModes stack5_3__;
    Celeste_Assists* stack6_1__;
    int32_t stack6_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level_VariantMode__System_Int32_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 40 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_Level___c__DisplayClass158_0);
    Celeste_Level___c__DisplayClass158_0__ctor(frame__.stack0_0__);
    frame__.CS___8__locals0 = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = this__;
    frame__.stack0_0__->__4__this = frame__.stack1_0__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    stack1_1__ = returnIndex;
    frame__.stack0_0__->returnIndex = stack1_1__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    stack1_2__ = minimal;
    frame__.stack0_0__->minimal = stack1_2__;
    frame__.stack0_1__ = this__;
    stack1_1__ = 1;
    frame__.stack0_1__->Paused = (bool)stack1_1__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Celeste_TextMenu);
    Celeste_TextMenu__ctor(frame__.stack1_3__);
    frame__.stack0_0__->menu = frame__.stack1_3__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_2__ = frame__.stack0_0__->menu;
    frame__.stack1_4__ = Scan_string3294__;
    stack2_0__ = NULL;
    frame__.stack1_4__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_4__, (Celeste_Language*)stack2_0__);
    frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_TextMenu_Header);
    Celeste_TextMenu_Header__ctor__System_String(frame__.stack1_5__, frame__.stack1_4__);
    frame__.stack0_2__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item(frame__.stack0_2__, (Celeste_TextMenu_Item*)frame__.stack1_5__);
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_2__ = frame__.stack0_0__->menu;
    frame__.stack1_4__ = Scan_string3295__;
    stack2_0__ = NULL;
    frame__.stack1_4__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_4__, (Celeste_Language*)stack2_0__);
    stack2_1__ = 1;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Celeste_TextMenu_SubHeader);
    Celeste_TextMenu_SubHeader__ctor__System_String_System_Boolean(frame__.stack1_6__, frame__.stack1_4__, (bool)stack2_1__);
    frame__.stack0_2__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item(frame__.stack0_2__, (Celeste_TextMenu_Item*)frame__.stack1_6__);
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_2__ = frame__.stack0_0__->menu;
    frame__.stack1_7__ = frame__.CS___8__locals0;
    frame__.stack2_2__ = Scan_string3289__;
    stack3_0__ = NULL;
    frame__.stack2_2__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack2_2__, (Celeste_Language*)stack3_0__);
    frame__.stack3_1__ = *Celeste_Level___c___9__158_0_REF__;
    frame__.stack4_0__ = frame__.stack3_1__;
    if (frame__.stack4_0__ != NULL) goto IL_0097;
    frame__.stack3_2__ = *Celeste_Level___c___9_REF__;
    stack4_1__ = (intptr_t)Celeste_Level___c__VariantMode_b__158_0__System_Int32;
    frame__.stack3_1__ = il2c_new_delegate(System_Func_Int32_String_, (System_Object*)frame__.stack3_2__, stack4_1__);
    frame__.stack4_0__ = frame__.stack3_1__;
    *Celeste_Level___c___9__158_0_REF__ = frame__.stack4_0__;
IL_0097:
    stack4_2__ = 5;
    stack5_0__ = 16;
    frame__.stack6_0__ = *Celeste_SaveData_Instance_REF__;
    stack6_1__ = &frame__.stack6_0__->Assists;
    stack6_2__ = stack6_1__->GameSpeed;
    frame__.stack2_3__ = il2c_get_uninitialized_object(Celeste_TextMenu_Slider);
    Celeste_TextMenu_Slider__ctor__System_String_System_Func_Int32_String__System_Int32_System_Int32_System_Int32(frame__.stack2_3__, frame__.stack2_2__, frame__.stack3_1__, stack4_2__, stack5_0__, stack6_2__);
    frame__.stack3_3__ = frame__.stack2_3__;
    frame__.local2__ = frame__.stack3_3__;
    frame__.stack1_7__->speed = frame__.stack2_3__;
    frame__.stack1_8__ = frame__.local2__;
    frame__.stack0_2__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item(frame__.stack0_2__, (Celeste_TextMenu_Item*)frame__.stack1_8__);
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_3__ = frame__.stack0_0__->speed;
    frame__.stack1_7__ = frame__.CS___8__locals0;
    stack2_4__ = (intptr_t)Celeste_Level___c__DisplayClass158_0__VariantMode_b__1__System_Int32;
    frame__.stack1_9__ = il2c_new_delegate(System_Action_Int32_, (System_Object*)frame__.stack1_7__, stack2_4__);
    frame__.stack0_4__ = Celeste_TextMenu_Option_Int32__Change__System_Action_Int32_((Celeste_TextMenu_Option_Int32_*)frame__.stack0_3__, frame__.stack1_9__);
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_2__ = frame__.stack0_0__->menu;
    frame__.stack1_4__ = Scan_string3296__;
    stack2_0__ = NULL;
    frame__.stack1_4__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_4__, (Celeste_Language*)stack2_0__);
    frame__.stack2_5__ = *Celeste_SaveData_Instance_REF__;
    stack2_6__ = &frame__.stack2_5__->Assists;
    stack2_7__ = stack2_6__->MirrorMode;
    frame__.stack1_10__ = il2c_get_uninitialized_object(Celeste_TextMenu_OnOff);
    Celeste_TextMenu_OnOff__ctor__System_String_System_Boolean(frame__.stack1_10__, frame__.stack1_4__, stack2_7__);
    frame__.stack2_8__ = *Celeste_Level___c___9__158_2_REF__;
    frame__.stack3_4__ = frame__.stack2_8__;
    if (frame__.stack3_4__ != NULL) goto IL_0118;
    frame__.stack2_9__ = *Celeste_Level___c___9_REF__;
    stack3_5__ = (intptr_t)Celeste_Level___c__VariantMode_b__158_2__System_Boolean;
    frame__.stack2_8__ = il2c_new_delegate(System_Action_Boolean_, (System_Object*)frame__.stack2_9__, stack3_5__);
    frame__.stack3_4__ = frame__.stack2_8__;
    *Celeste_Level___c___9__158_2_REF__ = frame__.stack3_4__;
IL_0118:
    frame__.stack1_11__ = Celeste_TextMenu_Option_Boolean__Change__System_Action_Boolean_((Celeste_TextMenu_Option_Boolean_*)frame__.stack1_10__, frame__.stack2_8__);
    frame__.stack0_2__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item(frame__.stack0_2__, (Celeste_TextMenu_Item*)frame__.stack1_11__);
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_2__ = frame__.stack0_0__->menu;
    frame__.stack1_4__ = Scan_string3297__;
    stack2_0__ = NULL;
    frame__.stack1_4__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_4__, (Celeste_Language*)stack2_0__);
    frame__.stack2_5__ = *Celeste_SaveData_Instance_REF__;
    stack2_6__ = &frame__.stack2_5__->Assists;
    stack2_7__ = stack2_6__->ThreeSixtyDashing;
    frame__.stack1_10__ = il2c_get_uninitialized_object(Celeste_TextMenu_OnOff);
    Celeste_TextMenu_OnOff__ctor__System_String_System_Boolean(frame__.stack1_10__, frame__.stack1_4__, stack2_7__);
    frame__.stack2_8__ = *Celeste_Level___c___9__158_3_REF__;
    frame__.stack3_4__ = frame__.stack2_8__;
    if (frame__.stack3_4__ != NULL) goto IL_0167;
    frame__.stack2_9__ = *Celeste_Level___c___9_REF__;
    stack3_5__ = (intptr_t)Celeste_Level___c__VariantMode_b__158_3__System_Boolean;
    frame__.stack2_8__ = il2c_new_delegate(System_Action_Boolean_, (System_Object*)frame__.stack2_9__, stack3_5__);
    frame__.stack3_4__ = frame__.stack2_8__;
    *Celeste_Level___c___9__158_3_REF__ = frame__.stack3_4__;
IL_0167:
    frame__.stack1_11__ = Celeste_TextMenu_Option_Boolean__Change__System_Action_Boolean_((Celeste_TextMenu_Option_Boolean_*)frame__.stack1_10__, frame__.stack2_8__);
    frame__.stack0_2__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item(frame__.stack0_2__, (Celeste_TextMenu_Item*)frame__.stack1_11__);
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_2__ = frame__.stack0_0__->menu;
    frame__.stack1_4__ = Scan_string3298__;
    stack2_0__ = NULL;
    frame__.stack1_4__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_4__, (Celeste_Language*)stack2_0__);
    frame__.stack2_5__ = *Celeste_SaveData_Instance_REF__;
    stack2_6__ = &frame__.stack2_5__->Assists;
    stack2_7__ = stack2_6__->InvisibleMotion;
    frame__.stack1_10__ = il2c_get_uninitialized_object(Celeste_TextMenu_OnOff);
    Celeste_TextMenu_OnOff__ctor__System_String_System_Boolean(frame__.stack1_10__, frame__.stack1_4__, stack2_7__);
    frame__.stack2_8__ = *Celeste_Level___c___9__158_4_REF__;
    frame__.stack3_4__ = frame__.stack2_8__;
    if (frame__.stack3_4__ != NULL) goto IL_01b6;
    frame__.stack2_9__ = *Celeste_Level___c___9_REF__;
    stack3_5__ = (intptr_t)Celeste_Level___c__VariantMode_b__158_4__System_Boolean;
    frame__.stack2_8__ = il2c_new_delegate(System_Action_Boolean_, (System_Object*)frame__.stack2_9__, stack3_5__);
    frame__.stack3_4__ = frame__.stack2_8__;
    *Celeste_Level___c___9__158_4_REF__ = frame__.stack3_4__;
IL_01b6:
    frame__.stack1_11__ = Celeste_TextMenu_Option_Boolean__Change__System_Action_Boolean_((Celeste_TextMenu_Option_Boolean_*)frame__.stack1_10__, frame__.stack2_8__);
    frame__.stack0_2__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item(frame__.stack0_2__, (Celeste_TextMenu_Item*)frame__.stack1_11__);
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_2__ = frame__.stack0_0__->menu;
    frame__.stack1_4__ = Scan_string3299__;
    stack2_0__ = NULL;
    frame__.stack1_4__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_4__, (Celeste_Language*)stack2_0__);
    frame__.stack2_5__ = *Celeste_SaveData_Instance_REF__;
    stack2_6__ = &frame__.stack2_5__->Assists;
    stack2_7__ = stack2_6__->NoGrabbing;
    frame__.stack1_10__ = il2c_get_uninitialized_object(Celeste_TextMenu_OnOff);
    Celeste_TextMenu_OnOff__ctor__System_String_System_Boolean(frame__.stack1_10__, frame__.stack1_4__, stack2_7__);
    frame__.stack2_8__ = *Celeste_Level___c___9__158_5_REF__;
    frame__.stack3_4__ = frame__.stack2_8__;
    if (frame__.stack3_4__ != NULL) goto IL_0205;
    frame__.stack2_9__ = *Celeste_Level___c___9_REF__;
    stack3_5__ = (intptr_t)Celeste_Level___c__VariantMode_b__158_5__System_Boolean;
    frame__.stack2_8__ = il2c_new_delegate(System_Action_Boolean_, (System_Object*)frame__.stack2_9__, stack3_5__);
    frame__.stack3_4__ = frame__.stack2_8__;
    *Celeste_Level___c___9__158_5_REF__ = frame__.stack3_4__;
IL_0205:
    frame__.stack1_11__ = Celeste_TextMenu_Option_Boolean__Change__System_Action_Boolean_((Celeste_TextMenu_Option_Boolean_*)frame__.stack1_10__, frame__.stack2_8__);
    frame__.stack0_2__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item(frame__.stack0_2__, (Celeste_TextMenu_Item*)frame__.stack1_11__);
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_2__ = frame__.stack0_0__->menu;
    frame__.stack1_4__ = Scan_string3300__;
    stack2_0__ = NULL;
    frame__.stack1_4__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_4__, (Celeste_Language*)stack2_0__);
    frame__.stack2_5__ = *Celeste_SaveData_Instance_REF__;
    stack2_6__ = &frame__.stack2_5__->Assists;
    stack2_7__ = stack2_6__->LowFriction;
    frame__.stack1_10__ = il2c_get_uninitialized_object(Celeste_TextMenu_OnOff);
    Celeste_TextMenu_OnOff__ctor__System_String_System_Boolean(frame__.stack1_10__, frame__.stack1_4__, stack2_7__);
    frame__.stack2_8__ = *Celeste_Level___c___9__158_6_REF__;
    frame__.stack3_4__ = frame__.stack2_8__;
    if (frame__.stack3_4__ != NULL) goto IL_0254;
    frame__.stack2_9__ = *Celeste_Level___c___9_REF__;
    stack3_5__ = (intptr_t)Celeste_Level___c__VariantMode_b__158_6__System_Boolean;
    frame__.stack2_8__ = il2c_new_delegate(System_Action_Boolean_, (System_Object*)frame__.stack2_9__, stack3_5__);
    frame__.stack3_4__ = frame__.stack2_8__;
    *Celeste_Level___c___9__158_6_REF__ = frame__.stack3_4__;
IL_0254:
    frame__.stack1_11__ = Celeste_TextMenu_Option_Boolean__Change__System_Action_Boolean_((Celeste_TextMenu_Option_Boolean_*)frame__.stack1_10__, frame__.stack2_8__);
    frame__.stack0_2__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item(frame__.stack0_2__, (Celeste_TextMenu_Item*)frame__.stack1_11__);
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_2__ = frame__.stack0_0__->menu;
    frame__.stack1_4__ = Scan_string3301__;
    stack2_0__ = NULL;
    frame__.stack1_4__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_4__, (Celeste_Language*)stack2_0__);
    frame__.stack2_5__ = *Celeste_SaveData_Instance_REF__;
    stack2_6__ = &frame__.stack2_5__->Assists;
    stack2_7__ = stack2_6__->SuperDashing;
    frame__.stack1_10__ = il2c_get_uninitialized_object(Celeste_TextMenu_OnOff);
    Celeste_TextMenu_OnOff__ctor__System_String_System_Boolean(frame__.stack1_10__, frame__.stack1_4__, stack2_7__);
    frame__.stack2_8__ = *Celeste_Level___c___9__158_7_REF__;
    frame__.stack3_4__ = frame__.stack2_8__;
    if (frame__.stack3_4__ != NULL) goto IL_02a3;
    frame__.stack2_9__ = *Celeste_Level___c___9_REF__;
    stack3_5__ = (intptr_t)Celeste_Level___c__VariantMode_b__158_7__System_Boolean;
    frame__.stack2_8__ = il2c_new_delegate(System_Action_Boolean_, (System_Object*)frame__.stack2_9__, stack3_5__);
    frame__.stack3_4__ = frame__.stack2_8__;
    *Celeste_Level___c___9__158_7_REF__ = frame__.stack3_4__;
IL_02a3:
    frame__.stack1_11__ = Celeste_TextMenu_Option_Boolean__Change__System_Action_Boolean_((Celeste_TextMenu_Option_Boolean_*)frame__.stack1_10__, frame__.stack2_8__);
    frame__.stack0_2__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item(frame__.stack0_2__, (Celeste_TextMenu_Item*)frame__.stack1_11__);
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_2__ = frame__.stack0_0__->menu;
    frame__.stack1_4__ = Scan_string3302__;
    stack2_0__ = NULL;
    frame__.stack1_4__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_4__, (Celeste_Language*)stack2_0__);
    frame__.stack2_5__ = *Celeste_SaveData_Instance_REF__;
    stack2_6__ = &frame__.stack2_5__->Assists;
    stack2_7__ = stack2_6__->Hiccups;
    frame__.stack1_10__ = il2c_get_uninitialized_object(Celeste_TextMenu_OnOff);
    Celeste_TextMenu_OnOff__ctor__System_String_System_Boolean(frame__.stack1_10__, frame__.stack1_4__, stack2_7__);
    frame__.stack2_8__ = *Celeste_Level___c___9__158_8_REF__;
    frame__.stack3_4__ = frame__.stack2_8__;
    if (frame__.stack3_4__ != NULL) goto IL_02f2;
    frame__.stack2_9__ = *Celeste_Level___c___9_REF__;
    stack3_5__ = (intptr_t)Celeste_Level___c__VariantMode_b__158_8__System_Boolean;
    frame__.stack2_8__ = il2c_new_delegate(System_Action_Boolean_, (System_Object*)frame__.stack2_9__, stack3_5__);
    frame__.stack3_4__ = frame__.stack2_8__;
    *Celeste_Level___c___9__158_8_REF__ = frame__.stack3_4__;
IL_02f2:
    frame__.stack1_11__ = Celeste_TextMenu_Option_Boolean__Change__System_Action_Boolean_((Celeste_TextMenu_Option_Boolean_*)frame__.stack1_10__, frame__.stack2_8__);
    frame__.stack0_2__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item(frame__.stack0_2__, (Celeste_TextMenu_Item*)frame__.stack1_11__);
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_2__ = frame__.stack0_0__->menu;
    frame__.stack1_4__ = Scan_string3303__;
    stack2_0__ = NULL;
    frame__.stack1_4__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_4__, (Celeste_Language*)stack2_0__);
    frame__.stack2_5__ = *Celeste_SaveData_Instance_REF__;
    stack2_6__ = &frame__.stack2_5__->Assists;
    stack2_7__ = stack2_6__->PlayAsBadeline;
    frame__.stack1_10__ = il2c_get_uninitialized_object(Celeste_TextMenu_OnOff);
    Celeste_TextMenu_OnOff__ctor__System_String_System_Boolean(frame__.stack1_10__, frame__.stack1_4__, stack2_7__);
    frame__.stack2_10__ = frame__.CS___8__locals0;
    stack3_5__ = (intptr_t)Celeste_Level___c__DisplayClass158_0__VariantMode_b__9__System_Boolean;
    frame__.stack2_8__ = il2c_new_delegate(System_Action_Boolean_, (System_Object*)frame__.stack2_10__, stack3_5__);
    frame__.stack1_11__ = Celeste_TextMenu_Option_Boolean__Change__System_Action_Boolean_((Celeste_TextMenu_Option_Boolean_*)frame__.stack1_10__, frame__.stack2_8__);
    frame__.stack0_2__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item(frame__.stack0_2__, (Celeste_TextMenu_Item*)frame__.stack1_11__);
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_2__ = frame__.stack0_0__->menu;
    frame__.stack1_4__ = Scan_string3304__;
    stack2_0__ = NULL;
    frame__.stack1_4__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_4__, (Celeste_Language*)stack2_0__);
    stack2_1__ = 1;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Celeste_TextMenu_SubHeader);
    Celeste_TextMenu_SubHeader__ctor__System_String_System_Boolean(frame__.stack1_6__, frame__.stack1_4__, (bool)stack2_1__);
    frame__.stack0_2__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item(frame__.stack0_2__, (Celeste_TextMenu_Item*)frame__.stack1_6__);
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_2__ = frame__.stack0_0__->menu;
    frame__.stack1_4__ = Scan_string3290__;
    stack2_0__ = NULL;
    frame__.stack1_4__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_4__, (Celeste_Language*)stack2_0__);
    frame__.stack2_5__ = *Celeste_SaveData_Instance_REF__;
    stack2_6__ = &frame__.stack2_5__->Assists;
    stack2_7__ = stack2_6__->InfiniteStamina;
    frame__.stack1_10__ = il2c_get_uninitialized_object(Celeste_TextMenu_OnOff);
    Celeste_TextMenu_OnOff__ctor__System_String_System_Boolean(frame__.stack1_10__, frame__.stack1_4__, stack2_7__);
    frame__.stack2_8__ = *Celeste_Level___c___9__158_10_REF__;
    frame__.stack3_4__ = frame__.stack2_8__;
    if (frame__.stack3_4__ != NULL) goto IL_039a;
    frame__.stack2_9__ = *Celeste_Level___c___9_REF__;
    stack3_5__ = (intptr_t)Celeste_Level___c__VariantMode_b__158_10__System_Boolean;
    frame__.stack2_8__ = il2c_new_delegate(System_Action_Boolean_, (System_Object*)frame__.stack2_9__, stack3_5__);
    frame__.stack3_4__ = frame__.stack2_8__;
    *Celeste_Level___c___9__158_10_REF__ = frame__.stack3_4__;
IL_039a:
    frame__.stack1_11__ = Celeste_TextMenu_Option_Boolean__Change__System_Action_Boolean_((Celeste_TextMenu_Option_Boolean_*)frame__.stack1_10__, frame__.stack2_8__);
    frame__.stack0_2__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item(frame__.stack0_2__, (Celeste_TextMenu_Item*)frame__.stack1_11__);
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_2__ = frame__.stack0_0__->menu;
    frame__.stack1_4__ = Scan_string3291__;
    stack2_0__ = NULL;
    frame__.stack1_4__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_4__, (Celeste_Language*)stack2_0__);
    frame__.stack2_11__ = *Celeste_Level___c___9__158_11_REF__;
    frame__.stack3_1__ = frame__.stack2_11__;
    if (frame__.stack3_1__ != NULL) goto IL_03d5;
    frame__.stack2_9__ = *Celeste_Level___c___9_REF__;
    stack3_5__ = (intptr_t)Celeste_Level___c__VariantMode_b__158_11__System_Int32;
    frame__.stack2_11__ = il2c_new_delegate(System_Func_Int32_String_, (System_Object*)frame__.stack2_9__, stack3_5__);
    frame__.stack3_1__ = frame__.stack2_11__;
    *Celeste_Level___c___9__158_11_REF__ = frame__.stack3_1__;
IL_03d5:
    stack3_6__ = 0;
    stack4_2__ = 2;
    frame__.stack5_1__ = *Celeste_SaveData_Instance_REF__;
    stack5_2__ = &frame__.stack5_1__->Assists;
    stack5_3__ = stack5_2__->DashMode;
    frame__.stack1_8__ = il2c_get_uninitialized_object(Celeste_TextMenu_Slider);
    Celeste_TextMenu_Slider__ctor__System_String_System_Func_Int32_String__System_Int32_System_Int32_System_Int32(frame__.stack1_8__, frame__.stack1_4__, frame__.stack2_11__, stack3_6__, stack4_2__, (int32_t)stack5_3__);
    frame__.stack2_10__ = frame__.CS___8__locals0;
    stack3_5__ = (intptr_t)Celeste_Level___c__DisplayClass158_0__VariantMode_b__12__System_Int32;
    frame__.stack2_12__ = il2c_new_delegate(System_Action_Int32_, (System_Object*)frame__.stack2_10__, stack3_5__);
    frame__.stack1_12__ = Celeste_TextMenu_Option_Int32__Change__System_Action_Int32_((Celeste_TextMenu_Option_Int32_*)frame__.stack1_8__, frame__.stack2_12__);
    frame__.stack2_13__ = frame__.stack1_12__;
    frame__.option = frame__.stack2_13__;
    frame__.stack0_2__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item(frame__.stack0_2__, (Celeste_TextMenu_Item*)frame__.stack1_12__);
    frame__.stack0_1__ = this__;
    frame__.stack0_5__ = frame__.stack0_1__->Session;
    stack0_6__ = &frame__.stack0_5__->Area;
    stack0_7__ = stack0_6__->ID;
    if (stack0_7__ != 0) goto IL_041d;
    frame__.stack0_4__ = frame__.option;
    stack1_1__ = 1;
    frame__.stack0_4__->Disabled = (bool)stack1_1__;
IL_041d:
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_2__ = frame__.stack0_0__->menu;
    frame__.stack1_4__ = Scan_string3292__;
    stack2_0__ = NULL;
    frame__.stack1_4__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_4__, (Celeste_Language*)stack2_0__);
    frame__.stack2_5__ = *Celeste_SaveData_Instance_REF__;
    stack2_6__ = &frame__.stack2_5__->Assists;
    stack2_7__ = stack2_6__->DashAssist;
    frame__.stack1_10__ = il2c_get_uninitialized_object(Celeste_TextMenu_OnOff);
    Celeste_TextMenu_OnOff__ctor__System_String_System_Boolean(frame__.stack1_10__, frame__.stack1_4__, stack2_7__);
    frame__.stack2_8__ = *Celeste_Level___c___9__158_13_REF__;
    frame__.stack3_4__ = frame__.stack2_8__;
    if (frame__.stack3_4__ != NULL) goto IL_0461;
    frame__.stack2_9__ = *Celeste_Level___c___9_REF__;
    stack3_5__ = (intptr_t)Celeste_Level___c__VariantMode_b__158_13__System_Boolean;
    frame__.stack2_8__ = il2c_new_delegate(System_Action_Boolean_, (System_Object*)frame__.stack2_9__, stack3_5__);
    frame__.stack3_4__ = frame__.stack2_8__;
    *Celeste_Level___c___9__158_13_REF__ = frame__.stack3_4__;
IL_0461:
    frame__.stack1_11__ = Celeste_TextMenu_Option_Boolean__Change__System_Action_Boolean_((Celeste_TextMenu_Option_Boolean_*)frame__.stack1_10__, frame__.stack2_8__);
    frame__.stack0_2__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item(frame__.stack0_2__, (Celeste_TextMenu_Item*)frame__.stack1_11__);
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_2__ = frame__.stack0_0__->menu;
    frame__.stack1_4__ = Scan_string3293__;
    stack2_0__ = NULL;
    frame__.stack1_4__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_4__, (Celeste_Language*)stack2_0__);
    frame__.stack2_5__ = *Celeste_SaveData_Instance_REF__;
    stack2_6__ = &frame__.stack2_5__->Assists;
    stack2_7__ = stack2_6__->Invincible;
    frame__.stack1_10__ = il2c_get_uninitialized_object(Celeste_TextMenu_OnOff);
    Celeste_TextMenu_OnOff__ctor__System_String_System_Boolean(frame__.stack1_10__, frame__.stack1_4__, stack2_7__);
    frame__.stack2_8__ = *Celeste_Level___c___9__158_14_REF__;
    frame__.stack3_4__ = frame__.stack2_8__;
    if (frame__.stack3_4__ != NULL) goto IL_04b0;
    frame__.stack2_9__ = *Celeste_Level___c___9_REF__;
    stack3_5__ = (intptr_t)Celeste_Level___c__VariantMode_b__158_14__System_Boolean;
    frame__.stack2_8__ = il2c_new_delegate(System_Action_Boolean_, (System_Object*)frame__.stack2_9__, stack3_5__);
    frame__.stack3_4__ = frame__.stack2_8__;
    *Celeste_Level___c___9__158_14_REF__ = frame__.stack3_4__;
IL_04b0:
    frame__.stack1_11__ = Celeste_TextMenu_Option_Boolean__Change__System_Action_Boolean_((Celeste_TextMenu_Option_Boolean_*)frame__.stack1_10__, frame__.stack2_8__);
    frame__.stack0_2__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item(frame__.stack0_2__, (Celeste_TextMenu_Item*)frame__.stack1_11__);
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_2__ = frame__.stack0_0__->menu;
    frame__.stack1_7__ = frame__.CS___8__locals0;
    frame__.stack1_3__ = frame__.stack1_7__->menu;
    frame__.stack2_10__ = frame__.CS___8__locals0;
    stack3_5__ = (intptr_t)Celeste_Level___c__DisplayClass158_0__VariantMode_b__15;
    frame__.stack2_14__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_10__, stack3_5__);
    frame__.stack3_7__ = frame__.stack2_14__;
    frame__.local3__ = frame__.stack3_7__;
    frame__.stack1_3__->OnCancel = frame__.stack2_14__;
    frame__.stack1_13__ = frame__.local3__;
    frame__.stack0_2__->OnESC = frame__.stack1_13__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_2__ = frame__.stack0_0__->menu;
    frame__.stack1_7__ = frame__.CS___8__locals0;
    stack2_4__ = (intptr_t)Celeste_Level___c__DisplayClass158_0__VariantMode_b__16;
    frame__.stack1_13__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_7__, stack2_4__);
    frame__.stack0_2__->OnPause = frame__.stack1_13__;
    frame__.stack0_1__ = this__;
    frame__.stack1_7__ = frame__.CS___8__locals0;
    frame__.stack1_3__ = frame__.stack1_7__->menu;
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_1__, (Monocle_Entity*)frame__.stack1_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.SnapColorGrade(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level_SnapColorGrade__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* stack0_0__;
    Celeste_Session* stack0_1__;
    System_String* stack0_2__;
    System_String* stack1_0__;
} Celeste_Level_SnapColorGrade__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level_SnapColorGrade__System_String(Celeste_Level* this__, System_String* next)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level_SnapColorGrade__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Session;
    frame__.stack0_2__ = frame__.stack0_1__->ColorGrade;
    frame__.stack1_0__ = next;
    stack0_3__ = System_String_op_Inequality__System_String_System_String(frame__.stack0_2__, frame__.stack1_0__);
    if (stack0_3__ == false) goto IL_003c;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = next;
    frame__.stack0_0__->lastColorGrade = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->colorGradeEase = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.0f;
    frame__.stack0_0__->colorGradeEaseSpeed = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Session;
    frame__.stack1_0__ = next;
    frame__.stack0_1__->ColorGrade = frame__.stack1_0__;
IL_003c:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.NextColorGrade(System.String,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level_NextColorGrade__System_String_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* stack0_0__;
    Celeste_Session* stack0_1__;
    System_String* stack0_2__;
    System_String* stack1_0__;
} Celeste_Level_NextColorGrade__System_String_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level_NextColorGrade__System_String_System_Single(Celeste_Level* this__, System_String* next, float speed)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level_NextColorGrade__System_String_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Session;
    frame__.stack0_2__ = frame__.stack0_1__->ColorGrade;
    frame__.stack1_0__ = next;
    stack0_3__ = System_String_op_Inequality__System_String_System_String(frame__.stack0_2__, frame__.stack1_0__);
    if (stack0_3__ == false) goto IL_0031;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->colorGradeEase = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = speed;
    frame__.stack0_0__->colorGradeEaseSpeed = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Session;
    frame__.stack1_0__ = next;
    frame__.stack0_1__->ColorGrade = frame__.stack1_0__;
IL_0031:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.Shake(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level_Shake__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Settings* stack0_0__;
    Celeste_Level* stack0_2__;
    Celeste_Level* stack1_1__;
} Celeste_Level_Shake__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level_Shake__System_Single(Celeste_Level* this__, float time)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_ScreenshakeAmount stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_2__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level_Shake__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_Settings_Instance_REF__;
    stack0_1__ = frame__.stack0_0__->ScreenShake;
    if (stack0_1__ == 0) goto IL_0029;
    frame__.stack0_2__ = this__;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_2__->shakeDirection = stack1_0__;
    frame__.stack0_2__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->shakeTimer;
    stack2_0__ = time;
    stack1_2__ = System_Math_Max__System_Single_System_Single(stack1_2__, stack2_0__);
    frame__.stack0_2__->shakeTimer = stack1_2__;
IL_0029:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.StopShake()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level_StopShake_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* stack0_0__;
} Celeste_Level_StopShake_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level_StopShake(Celeste_Level* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level_StopShake_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0.0f;
    frame__.stack0_0__->shakeTimer = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.DirectionalShake(Microsoft.Xna.Framework.Vector2,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level_DirectionalShake__Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Settings* stack0_0__;
    Celeste_Level* stack0_2__;
    Celeste_Level* stack1_2__;
} Celeste_Level_DirectionalShake__Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level_DirectionalShake__Microsoft_Xna_Framework_Vector2_System_Single(Celeste_Level* this__, Microsoft_Xna_Framework_Vector2 dir, float time)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_ScreenshakeAmount stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack1_1__;
    float stack1_3__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level_DirectionalShake__Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_Settings_Instance_REF__;
    stack0_1__ = frame__.stack0_0__->ScreenShake;
    if (stack0_1__ == 0) goto IL_0031;
    frame__.stack0_2__ = this__;
    stack1_0__ = dir;
    stack1_0__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack1_0__);
    frame__.stack0_2__->shakeDirection = stack1_0__;
    frame__.stack0_2__ = this__;
    stack1_1__ = 0;
    frame__.stack0_2__->lastDirectionalShake = stack1_1__;
    frame__.stack0_2__ = this__;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->shakeTimer;
    stack2_0__ = time;
    stack1_3__ = System_Math_Max__System_Single_System_Single(stack1_3__, stack2_0__);
    frame__.stack0_2__->shakeTimer = stack1_3__;
IL_0031:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.Flash(Microsoft.Xna.Framework.Color,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level_Flash__Microsoft_Xna_Framework_Color_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Settings* stack0_0__;
    Celeste_Level* stack0_2__;
} Celeste_Level_Flash__Microsoft_Xna_Framework_Color_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level_Flash__Microsoft_Xna_Framework_Color_System_Boolean(Celeste_Level* this__, Microsoft_Xna_Framework_Color color, bool drawPlayerOver)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack1_0__;
    bool stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Color stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level_Flash__Microsoft_Xna_Framework_Color_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_Settings_Instance_REF__;
    stack0_1__ = frame__.stack0_0__->DisableFlashes;
    if (stack0_1__ != false) goto IL_002c;
    frame__.stack0_2__ = this__;
    stack1_0__ = 1;
    frame__.stack0_2__->doFlash = (bool)stack1_0__;
    frame__.stack0_2__ = this__;
    stack1_1__ = drawPlayerOver;
    frame__.stack0_2__->flashDrawPlayer = stack1_1__;
    frame__.stack0_2__ = this__;
    stack1_2__ = 1.0f;
    frame__.stack0_2__->flash = stack1_2__;
    frame__.stack0_2__ = this__;
    stack1_3__ = color;
    frame__.stack0_2__->flashColor = stack1_3__;
IL_002c:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.ZoomSnap(Microsoft.Xna.Framework.Vector2,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level_ZoomSnap__Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* stack0_0__;
    Celeste_Level* stack1_1__;
} Celeste_Level_ZoomSnap__Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level_ZoomSnap__Microsoft_Xna_Framework_Vector2_System_Single(Celeste_Level* this__, Microsoft_Xna_Framework_Vector2 screenSpaceFocusPoint, float zoom)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float local0__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_2__;
    float stack2_0__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level_ZoomSnap__Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = screenSpaceFocusPoint;
    frame__.stack0_0__->ZoomFocusPoint = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack2_0__ = zoom;
    stack3_0__ = stack2_0__;
    local0__ = stack3_0__;
    frame__.stack1_1__->Zoom = stack2_0__;
    stack1_2__ = local0__;
    frame__.stack0_0__->ZoomTarget = stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.ZoomTo(Microsoft.Xna.Framework.Vector2,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level_ZoomTo__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level__ZoomTo_d__166* stack0_1__;
    Celeste_Level__ZoomTo_d__166* stack1_0__;
    Celeste_Level* stack2_0__;
} Celeste_Level_ZoomTo__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_Level_ZoomTo__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(Celeste_Level* this__, Microsoft_Xna_Framework_Vector2 screenSpaceFocusPoint, float zoom, float duration)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level_ZoomTo__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_Level__ZoomTo_d__166);
    Celeste_Level__ZoomTo_d__166__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = screenSpaceFocusPoint;
    frame__.stack1_0__->screenSpaceFocusPoint = stack2_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_2__ = zoom;
    frame__.stack1_0__->zoom = stack2_2__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_2__ = duration;
    frame__.stack1_0__->duration = stack2_2__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_Level__ZoomTo_d__166, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.Level.ZoomAcross(Microsoft.Xna.Framework.Vector2,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level_ZoomAcross__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level__ZoomAcross_d__167* stack0_1__;
    Celeste_Level__ZoomAcross_d__167* stack1_0__;
    Celeste_Level* stack2_0__;
} Celeste_Level_ZoomAcross__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_Level_ZoomAcross__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(Celeste_Level* this__, Microsoft_Xna_Framework_Vector2 screenSpaceFocusPoint, float zoom, float duration)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level_ZoomAcross__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_Level__ZoomAcross_d__167);
    Celeste_Level__ZoomAcross_d__167__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = screenSpaceFocusPoint;
    frame__.stack1_0__->screenSpaceFocusPoint = stack2_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_2__ = zoom;
    frame__.stack1_0__->zoom = stack2_2__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_2__ = duration;
    frame__.stack1_0__->duration = stack2_2__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_Level__ZoomAcross_d__167, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.Level.ZoomBack(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level_ZoomBack__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level__ZoomBack_d__168* stack0_1__;
    Celeste_Level__ZoomBack_d__168* stack1_0__;
    Celeste_Level* stack2_0__;
} Celeste_Level_ZoomBack__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_Level_ZoomBack__System_Single(Celeste_Level* this__, float duration)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level_ZoomBack__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_Level__ZoomBack_d__168);
    Celeste_Level__ZoomBack_d__168__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = duration;
    frame__.stack1_0__->duration = stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_Level__ZoomBack_d__168, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.Level.ResetZoom()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level_ResetZoom_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* stack0_0__;
} Celeste_Level_ResetZoom_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level_ResetZoom(Celeste_Level* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level_ResetZoom_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    frame__.stack0_0__->Zoom = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    frame__.stack0_0__->ZoomTarget = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 320.0f;
    stack2_0__ = 180.0f;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_0__, stack2_0__);
    stack2_0__ = 2.0f;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_0__);
    frame__.stack0_0__->ZoomFocusPoint = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.DoScreenWipe(System.Boolean,System.Action,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level_DoScreenWipe__System_Boolean_System_Action_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HiresSnow* local0__;
    Celeste_Level* stack0_0__;
    Celeste_Session* stack0_1__;
    Celeste_AreaData* stack0_2__;
    Celeste_HiresSnow* stack0_4__;
    Celeste_Level* stack1_0__;
    Celeste_HiresSnow* stack1_1__;
    Celeste_ScreenWipe* stack1_3__;
    Celeste_HiresSnow* stack2_2__;
    System_Action* stack3_0__;
    Celeste_HiresSnow* stack3_1__;
} Celeste_Level_DoScreenWipe__System_Boolean_System_Action_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level_DoScreenWipe__System_Boolean_System_Action_System_Boolean(Celeste_Level* this__, bool wipeIn, System_Action* onComplete, bool hiresSnow)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    float stack1_2__;
    bool stack2_0__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level_DoScreenWipe__System_Boolean_System_Action_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Session;
    frame__.stack0_2__ = Celeste_AreaData_Get__Celeste_Session(frame__.stack0_1__);
    frame__.stack1_0__ = this__;
    stack2_0__ = wipeIn;
    frame__.stack3_0__ = onComplete;
    Celeste_AreaData_DoScreenWipe__Monocle_Scene_System_Boolean_System_Action(frame__.stack0_2__, (Monocle_Scene*)frame__.stack1_0__, stack2_0__, frame__.stack3_0__);
    stack0_3__ = hiresSnow;
    if (stack0_3__ == false) goto IL_0050;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack2_1__ = 0.45f;
    frame__.stack2_2__ = il2c_get_uninitialized_object(Celeste_HiresSnow);
    Celeste_HiresSnow__ctor__System_Single(frame__.stack2_2__, stack2_1__);
    frame__.stack3_1__ = frame__.stack2_2__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_0__->HiresSnow = frame__.stack2_2__;
    frame__.stack1_1__ = frame__.local0__;
    Monocle_Scene_Add__Monocle_Renderer((Monocle_Scene*)frame__.stack0_0__, (Monocle_Renderer*)frame__.stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->HiresSnow;
    stack1_2__ = 0.0f;
    frame__.stack0_4__->Alpha = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->HiresSnow;
    frame__.stack1_0__ = this__;
    frame__.stack1_3__ = frame__.stack1_0__->Wipe;
    frame__.stack0_4__->AttachAlphaTo = frame__.stack1_3__;
IL_0050:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.InsideCamera(Microsoft.Xna.Framework.Vector2,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level_InsideCamera__Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* stack1_0__;
    Monocle_Camera* stack1_1__;
} Celeste_Level_InsideCamera__Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Level_InsideCamera__Microsoft_Xna_Framework_Vector2_System_Single(Celeste_Level* this__, Microsoft_Xna_Framework_Vector2 position, float expand)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_0__;
    float stack0_1__;
    int32_t stack0_2__;
    float stack1_2__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level_InsideCamera__Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = position;
    stack0_1__ = stack0_0__.X;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Camera;
    stack1_2__ = Monocle_Camera_get_Left(frame__.stack1_1__);
    stack2_0__ = expand;
    stack1_2__ = stack1_2__ - stack2_0__;
    if (!(stack0_1__ >= stack1_2__)) goto IL_0055;
    stack0_0__ = position;
    stack0_1__ = stack0_0__.X;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Camera;
    stack1_2__ = Monocle_Camera_get_Right(frame__.stack1_1__);
    stack2_0__ = expand;
    stack1_2__ = stack1_2__ + stack2_0__;
    if (!(stack0_1__ < stack1_2__)) goto IL_0055;
    stack0_0__ = position;
    stack0_1__ = stack0_0__.Y;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Camera;
    stack1_2__ = Monocle_Camera_get_Top(frame__.stack1_1__);
    stack2_0__ = expand;
    stack1_2__ = stack1_2__ - stack2_0__;
    if (!(stack0_1__ >= stack1_2__)) goto IL_0055;
    stack0_0__ = position;
    stack0_1__ = stack0_0__.Y;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Camera;
    stack1_2__ = Monocle_Camera_get_Bottom(frame__.stack1_1__);
    stack2_0__ = expand;
    stack1_2__ = stack1_2__ + stack2_0__;
    stack0_2__ = ((float)stack0_1__ < (float)stack1_2__);
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_0055:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.Level.EnforceBounds(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level_EnforceBounds__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TheoCrystal* entity;
    Celeste_Level* stack0_0__;
    Monocle_Coroutine* stack0_3__;
    Celeste_Player* stack0_5__;
    Celeste_Session* stack0_7__;
    Celeste_MapData* stack0_8__;
    Monocle_Tracker* stack0_10__;
    Celeste_TheoCrystal* stack0_11__;
    Celeste_Holdable* stack0_13__;
    Celeste_SaveData* stack0_14__;
    FMOD_Studio_EventInstance* stack0_16__;
    Celeste_LevelData* stack0_17__;
    Celeste_PlayerDeadBody* stack0_18__;
    Celeste_Level* stack1_0__;
    Monocle_Camera* stack1_1__;
    Celeste_Player* stack1_5__;
    System_String* stack1_7__;
    Celeste_Level* stack2_0__;
    Monocle_Camera* stack2_1__;
    Celeste_Player* stack2_4__;
} Celeste_Level_EnforceBounds__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level_EnforceBounds__Celeste_Player(Celeste_Level* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    /* Port (PSP) perf: EnforceBounds fast path. While comfortably inside the level bounds with
     * normal camera lock there is nothing to change; skip Camera, Bounds property chain and the
     * per-update Tracker.GetEntity<TheoCrystal>() lookup (only needed near the right edge). */
    if (this__->transition != NULL) return;
    if (this__->CameraLockMode == 0 && player != NULL && player->baseField7__ != NULL &&
        (void*)player->baseField7__->vptr0__ == (void*)&Monocle_Hitbox_VTABLE__) {
        Celeste_LevelData* cel_ld = this__->Session != NULL ? Celeste_Session_get_LevelData(this__->Session) : NULL;
        if (cel_ld != NULL) {
            Monocle_Hitbox* cel_hb = (Monocle_Hitbox*)player->baseField7__;
            Microsoft_Xna_Framework_Rectangle cel_b = cel_ld->Bounds;
            float cel_l = player->Position.X + cel_hb->Position.X;
            float cel_r = cel_l + cel_hb->width;
            float cel_t = player->Position.Y + cel_hb->Position.Y;
            float cel_cy = cel_t + cel_hb->height * 0.5f;
            float cel_bot = cel_t + cel_hb->height;
            if (cel_l >= (float)cel_b.X && cel_r <= (float)(cel_b.X + cel_b.Width - 1) &&
                cel_cy >= (float)cel_b.Y && cel_bot <= (float)(cel_b.Y + cel_b.Height))
                return;
        }
    }

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);
    Microsoft_Xna_Framework_Rectangle val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Rectangle stack0_1__;
    Microsoft_Xna_Framework_Rectangle* stack0_2__;
    Celeste_Level_CameraLockModes stack0_4__;
    float stack0_6__;
    bool stack0_9__;
    int32_t stack0_12__;
    Celeste_Assists* stack0_15__;
    float stack1_2__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Rectangle* stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_6__;
    float stack2_2__;
    int32_t stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack2_5__;
    untyped_ptr stack2_6__;
    int32_t stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    float stack3_2__;
    int32_t stack4_0__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level_EnforceBounds__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 20 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_Level_get_Bounds(frame__.stack0_0__);
    bounds = stack0_1__;
    stack0_2__ = &val;
    memset(stack0_2__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    stack0_2__ = &val;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Camera;
    stack1_2__ = Monocle_Camera_get_Left(frame__.stack1_1__);
    stack1_3__ = (int32_t)stack1_2__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->Camera;
    stack2_2__ = Monocle_Camera_get_Top(frame__.stack2_1__);
    stack2_3__ = (int32_t)stack2_2__;
    stack3_0__ = 320;
    stack4_0__ = 180;
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(stack0_2__, stack1_3__, stack2_3__, stack3_0__, stack4_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->transition;
    if (frame__.stack0_3__ == NULL) goto IL_0041;
    il2c_return_unlink(&frame__);
IL_0041:
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->CameraLockMode;
    stack1_3__ = 2;
    if (stack0_4__ != stack1_3__) goto IL_0073;
    frame__.stack0_5__ = player;
    stack0_6__ = Monocle_Entity_get_Left((Monocle_Entity*)frame__.stack0_5__);
    stack1_4__ = &val;
    stack1_3__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack1_4__);
    stack1_2__ = (float)stack1_3__;
    if (!(stack0_6__ < stack1_2__)) goto IL_0073;
    frame__.stack0_5__ = player;
    stack1_4__ = &val;
    stack1_3__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack1_4__);
    stack1_2__ = (float)stack1_3__;
    Monocle_Entity_set_Left__System_Single((Monocle_Entity*)frame__.stack0_5__, stack1_2__);
    frame__.stack0_5__ = player;
    Celeste_Player_OnBoundsH(frame__.stack0_5__);
    goto IL_0118;
IL_0073:
    frame__.stack0_5__ = player;
    stack0_6__ = Monocle_Entity_get_Left((Monocle_Entity*)frame__.stack0_5__);
    stack1_4__ = &bounds;
    stack1_3__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack1_4__);
    stack1_2__ = (float)stack1_3__;
    if (!(stack0_6__ < stack1_2__)) goto IL_0118;
    frame__.stack0_5__ = player;
    stack0_6__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack0_5__);
    stack1_4__ = &bounds;
    stack1_3__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack1_4__);
    stack1_2__ = (float)stack1_3__;
    if (!(stack0_6__ >= stack1_2__)) goto IL_0104;
    frame__.stack0_5__ = player;
    stack0_6__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack0_5__);
    stack1_4__ = &bounds;
    stack1_3__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack1_4__);
    stack1_2__ = (float)stack1_3__;
    if (!(stack0_6__ < stack1_2__)) goto IL_0104;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->Session;
    frame__.stack0_8__ = Celeste_Session_get_MapData(frame__.stack0_7__);
    frame__.stack1_0__ = this__;
    frame__.stack2_4__ = player;
    stack2_5__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack2_4__);
    stack3_1__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack4_1__ = -8.0f;
    stack3_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_1__, stack4_1__);
    stack2_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_5__, stack3_1__);
    stack0_9__ = Celeste_MapData_CanTransitionTo__Celeste_Level_Microsoft_Xna_Framework_Vector2(frame__.stack0_8__, frame__.stack1_0__, stack2_5__);
    if (stack0_9__ == false) goto IL_0104;
    frame__.stack0_5__ = player;
    Celeste_Player_BeforeSideTransition(frame__.stack0_5__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = player;
    stack1_6__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_5__);
    stack2_5__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack3_2__ = -8.0f;
    stack2_5__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_5__, stack3_2__);
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_5__);
    stack2_5__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack2_5__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack2_5__);
    Celeste_Level_NextLevel__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_6__, stack2_5__);
    il2c_return_unlink(&frame__);
IL_0104:
    frame__.stack0_5__ = player;
    stack1_4__ = &bounds;
    stack1_3__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack1_4__);
    stack1_2__ = (float)stack1_3__;
    Monocle_Entity_set_Left__System_Single((Monocle_Entity*)frame__.stack0_5__, stack1_2__);
    frame__.stack0_5__ = player;
    Celeste_Player_OnBoundsH(frame__.stack0_5__);
IL_0118:
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = Monocle_Scene_get_Tracker((Monocle_Scene*)frame__.stack0_0__);
    frame__.stack0_11__ = Monocle_Tracker_GetEntity_TheoCrystal_(frame__.stack0_10__);
    frame__.entity = frame__.stack0_11__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->CameraLockMode;
    stack1_3__ = 2;
    if (stack0_4__ != stack1_3__) goto IL_0168;
    frame__.stack0_5__ = player;
    stack0_6__ = Monocle_Entity_get_Right((Monocle_Entity*)frame__.stack0_5__);
    stack1_4__ = &val;
    stack1_3__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack1_4__);
    stack1_2__ = (float)stack1_3__;
    if (!(stack0_6__ > stack1_2__)) goto IL_0168;
    stack0_2__ = &val;
    stack0_12__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack0_2__);
    stack1_4__ = &bounds;
    stack1_3__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack1_4__);
    stack2_3__ = 4;
    stack1_3__ = stack1_3__ - stack2_3__;
    if (stack0_12__ >= stack1_3__) goto IL_0168;
    frame__.stack0_5__ = player;
    stack1_4__ = &val;
    stack1_3__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack1_4__);
    stack1_2__ = (float)stack1_3__;
    Monocle_Entity_set_Right__System_Single((Monocle_Entity*)frame__.stack0_5__, stack1_2__);
    frame__.stack0_5__ = player;
    Celeste_Player_OnBoundsH(frame__.stack0_5__);
    goto IL_0247;
IL_0168:
    frame__.stack0_11__ = frame__.entity;
    if (frame__.stack0_11__ == NULL) goto IL_01a7;
    frame__.stack0_5__ = player;
    frame__.stack0_13__ = Celeste_Player_get_Holding(frame__.stack0_5__);
    if (frame__.stack0_13__ == NULL) goto IL_0180;
    frame__.stack0_5__ = player;
    frame__.stack0_13__ = Celeste_Player_get_Holding(frame__.stack0_5__);
    stack0_9__ = Celeste_Holdable_get_IsHeld(frame__.stack0_13__);
    if (stack0_9__ != false) goto IL_01a7;
IL_0180:
    frame__.stack0_5__ = player;
    stack0_6__ = Monocle_Entity_get_Right((Monocle_Entity*)frame__.stack0_5__);
    stack1_4__ = &bounds;
    stack1_3__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack1_4__);
    stack2_3__ = 1;
    stack1_3__ = stack1_3__ - stack2_3__;
    stack1_2__ = (float)stack1_3__;
    if (!(stack0_6__ > stack1_2__)) goto IL_01a7;
    frame__.stack0_5__ = player;
    stack1_4__ = &bounds;
    stack1_3__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack1_4__);
    stack2_3__ = 1;
    stack1_3__ = stack1_3__ - stack2_3__;
    stack1_2__ = (float)stack1_3__;
    Monocle_Entity_set_Right__System_Single((Monocle_Entity*)frame__.stack0_5__, stack1_2__);
    goto IL_0247;
IL_01a7:
    frame__.stack0_5__ = player;
    stack0_6__ = Monocle_Entity_get_Right((Monocle_Entity*)frame__.stack0_5__);
    stack1_4__ = &bounds;
    stack1_3__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack1_4__);
    stack1_2__ = (float)stack1_3__;
    if (!(stack0_6__ > stack1_2__)) goto IL_0247;
    frame__.stack0_5__ = player;
    stack0_6__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack0_5__);
    stack1_4__ = &bounds;
    stack1_3__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack1_4__);
    stack1_2__ = (float)stack1_3__;
    if (!(stack0_6__ >= stack1_2__)) goto IL_0233;
    frame__.stack0_5__ = player;
    stack0_6__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack0_5__);
    stack1_4__ = &bounds;
    stack1_3__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack1_4__);
    stack1_2__ = (float)stack1_3__;
    if (!(stack0_6__ < stack1_2__)) goto IL_0233;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->Session;
    frame__.stack0_8__ = Celeste_Session_get_MapData(frame__.stack0_7__);
    frame__.stack1_0__ = this__;
    frame__.stack2_4__ = player;
    stack2_5__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack2_4__);
    stack3_1__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack4_1__ = 8.0f;
    stack3_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_1__, stack4_1__);
    stack2_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_5__, stack3_1__);
    stack0_9__ = Celeste_MapData_CanTransitionTo__Celeste_Level_Microsoft_Xna_Framework_Vector2(frame__.stack0_8__, frame__.stack1_0__, stack2_5__);
    if (stack0_9__ == false) goto IL_0233;
    frame__.stack0_5__ = player;
    Celeste_Player_BeforeSideTransition(frame__.stack0_5__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = player;
    stack1_6__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_5__);
    stack2_5__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack3_2__ = 8.0f;
    stack2_5__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_5__, stack3_2__);
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_5__);
    stack2_5__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    Celeste_Level_NextLevel__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_6__, stack2_5__);
    il2c_return_unlink(&frame__);
IL_0233:
    frame__.stack0_5__ = player;
    stack1_4__ = &bounds;
    stack1_3__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack1_4__);
    stack1_2__ = (float)stack1_3__;
    Monocle_Entity_set_Right__System_Single((Monocle_Entity*)frame__.stack0_5__, stack1_2__);
    frame__.stack0_5__ = player;
    Celeste_Player_OnBoundsH(frame__.stack0_5__);
IL_0247:
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->CameraLockMode;
    if (stack0_4__ == 0) goto IL_0278;
    frame__.stack0_5__ = player;
    stack0_6__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack0_5__);
    stack1_4__ = &val;
    stack1_3__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack1_4__);
    stack1_2__ = (float)stack1_3__;
    if (!(stack0_6__ < stack1_2__)) goto IL_0278;
    frame__.stack0_5__ = player;
    stack1_4__ = &val;
    stack1_3__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack1_4__);
    stack1_2__ = (float)stack1_3__;
    Monocle_Entity_set_Top__System_Single((Monocle_Entity*)frame__.stack0_5__, stack1_2__);
    frame__.stack0_5__ = player;
    Celeste_Player_OnBoundsV(frame__.stack0_5__);
    goto IL_0313;
IL_0278:
    frame__.stack0_5__ = player;
    stack0_6__ = Monocle_Entity_get_CenterY((Monocle_Entity*)frame__.stack0_5__);
    stack1_4__ = &bounds;
    stack1_3__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack1_4__);
    stack1_2__ = (float)stack1_3__;
    if (!(stack0_6__ < stack1_2__)) goto IL_0313;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->Session;
    frame__.stack0_8__ = Celeste_Session_get_MapData(frame__.stack0_7__);
    frame__.stack1_0__ = this__;
    frame__.stack2_4__ = player;
    stack2_5__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack2_4__);
    stack3_1__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack4_1__ = 12.0f;
    stack3_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_1__, stack4_1__);
    stack2_5__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_5__, stack3_1__);
    stack0_9__ = Celeste_MapData_CanTransitionTo__Celeste_Level_Microsoft_Xna_Framework_Vector2(frame__.stack0_8__, frame__.stack1_0__, stack2_5__);
    if (stack0_9__ == false) goto IL_02e9;
    frame__.stack0_5__ = player;
    Celeste_Player_BeforeUpTransition(frame__.stack0_5__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = player;
    stack1_6__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_5__);
    stack2_5__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack3_2__ = 12.0f;
    stack2_5__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_5__, stack3_2__);
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_5__);
    stack2_5__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack2_5__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack2_5__);
    Celeste_Level_NextLevel__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_6__, stack2_5__);
    il2c_return_unlink(&frame__);
IL_02e9:
    frame__.stack0_5__ = player;
    stack0_6__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack0_5__);
    stack1_4__ = &bounds;
    stack1_3__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack1_4__);
    stack2_3__ = 24;
    stack1_3__ = stack1_3__ - stack2_3__;
    stack1_2__ = (float)stack1_3__;
    if (!(stack0_6__ < stack1_2__)) goto IL_0313;
    frame__.stack0_5__ = player;
    stack1_4__ = &bounds;
    stack1_3__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack1_4__);
    stack2_3__ = 24;
    stack1_3__ = stack1_3__ - stack2_3__;
    stack1_2__ = (float)stack1_3__;
    Monocle_Entity_set_Top__System_Single((Monocle_Entity*)frame__.stack0_5__, stack1_2__);
    frame__.stack0_5__ = player;
    Celeste_Player_OnBoundsV(frame__.stack0_5__);
IL_0313:
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->CameraLockMode;
    if (stack0_4__ == 0) goto IL_037e;
    stack0_2__ = &val;
    stack0_12__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack0_2__);
    stack1_4__ = &bounds;
    stack1_3__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack1_4__);
    stack2_3__ = 4;
    stack1_3__ = stack1_3__ - stack2_3__;
    if (stack0_12__ >= stack1_3__) goto IL_037e;
    frame__.stack0_5__ = player;
    stack0_6__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack0_5__);
    stack1_4__ = &val;
    stack1_3__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack1_4__);
    stack1_2__ = (float)stack1_3__;
    if (!(stack0_6__ > stack1_2__)) goto IL_037e;
    frame__.stack0_14__ = *Celeste_SaveData_Instance_REF__;
    stack0_15__ = &frame__.stack0_14__->Assists;
    stack0_9__ = stack0_15__->Invincible;
    if (stack0_9__ == false) goto IL_036f;
    frame__.stack0_5__ = player;
    frame__.stack1_7__ = Scan_string3016__;
    stack2_6__ = NULL;
    stack3_2__ = 0.0f;
    frame__.stack0_16__ = Celeste_Player_Play__System_String_System_String_System_Single(frame__.stack0_5__, frame__.stack1_7__, (System_String*)stack2_6__, stack3_2__);
    frame__.stack0_5__ = player;
    stack1_4__ = &val;
    stack1_3__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack1_4__);
    stack1_2__ = (float)stack1_3__;
    Celeste_Player_Bounce__System_Single(frame__.stack0_5__, stack1_2__);
    il2c_return_unlink(&frame__);
IL_036f:
    frame__.stack0_5__ = player;
    stack1_6__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack2_3__ = 0;
    stack3_0__ = 1;
    frame__.stack0_18__ = Celeste_Player_Die__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean(frame__.stack0_5__, stack1_6__, (bool)stack2_3__, (bool)stack3_0__);
    il2c_return_unlink(&frame__);
IL_037e:
    frame__.stack0_5__ = player;
    stack0_6__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack0_5__);
    stack1_4__ = &bounds;
    stack1_3__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack1_4__);
    stack1_2__ = (float)stack1_3__;
    if (!(stack0_6__ > stack1_2__)) goto IL_0421;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->Session;
    frame__.stack0_8__ = Celeste_Session_get_MapData(frame__.stack0_7__);
    frame__.stack1_0__ = this__;
    frame__.stack2_4__ = player;
    stack2_5__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack2_4__);
    stack3_1__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack4_1__ = 12.0f;
    stack3_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_1__, stack4_1__);
    stack2_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_5__, stack3_1__);
    stack0_9__ = Celeste_MapData_CanTransitionTo__Celeste_Level_Microsoft_Xna_Framework_Vector2(frame__.stack0_8__, frame__.stack1_0__, stack2_5__);
    if (stack0_9__ == false) goto IL_0421;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->Session;
    frame__.stack0_17__ = Celeste_Session_get_LevelData(frame__.stack0_7__);
    stack0_9__ = frame__.stack0_17__->DisableDownTransition;
    if (stack0_9__ != false) goto IL_0421;
    frame__.stack0_5__ = player;
    frame__.stack1_5__ = player;
    stack1_6__ = frame__.stack1_5__->Position;
    stack2_5__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack3_2__ = 4.0f;
    stack2_5__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_5__, stack3_2__);
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_5__);
    stack0_9__ = Monocle_Entity_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_5__, stack1_6__);
    if (stack0_9__ != false) goto IL_0483;
    frame__.stack0_5__ = player;
    Celeste_Player_BeforeDownTransition(frame__.stack0_5__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = player;
    stack1_6__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_5__);
    stack2_5__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack3_2__ = 12.0f;
    stack2_5__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_5__, stack3_2__);
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_5__);
    stack2_5__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    Celeste_Level_NextLevel__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_6__, stack2_5__);
    il2c_return_unlink(&frame__);
IL_0421:
    frame__.stack0_5__ = player;
    stack0_6__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack0_5__);
    stack1_4__ = &bounds;
    stack1_3__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack1_4__);
    stack1_2__ = (float)stack1_3__;
    if (!(stack0_6__ > stack1_2__)) goto IL_0463;
    frame__.stack0_14__ = *Celeste_SaveData_Instance_REF__;
    stack0_15__ = &frame__.stack0_14__->Assists;
    stack0_9__ = stack0_15__->Invincible;
    if (stack0_9__ == false) goto IL_0463;
    frame__.stack0_5__ = player;
    frame__.stack1_7__ = Scan_string3016__;
    stack2_6__ = NULL;
    stack3_2__ = 0.0f;
    frame__.stack0_16__ = Celeste_Player_Play__System_String_System_String_System_Single(frame__.stack0_5__, frame__.stack1_7__, (System_String*)stack2_6__, stack3_2__);
    frame__.stack0_5__ = player;
    stack1_4__ = &bounds;
    stack1_3__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack1_4__);
    stack1_2__ = (float)stack1_3__;
    Celeste_Player_Bounce__System_Single(frame__.stack0_5__, stack1_2__);
    il2c_return_unlink(&frame__);
IL_0463:
    frame__.stack0_5__ = player;
    stack0_6__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack0_5__);
    stack1_4__ = &bounds;
    stack1_3__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack1_4__);
    stack2_3__ = 4;
    stack1_3__ = stack1_3__ + stack2_3__;
    stack1_2__ = (float)stack1_3__;
    if (!(stack0_6__ > stack1_2__)) goto IL_0483;
    frame__.stack0_5__ = player;
    stack1_6__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack2_3__ = 0;
    stack3_0__ = 1;
    frame__.stack0_18__ = Celeste_Player_Die__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean(frame__.stack0_5__, stack1_6__, (bool)stack2_3__, (bool)stack3_0__);
IL_0483:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.IsInBounds(Monocle.Entity)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level_IsInBounds__Monocle_Entity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Level_IsInBounds__Monocle_Entity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Level_IsInBounds__Monocle_Entity(Celeste_Level* this__, Monocle_Entity* entity)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level_IsInBounds__Monocle_Entity_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string3305__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Level.IsInBounds(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level_IsInBounds__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Level_IsInBounds__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Level_IsInBounds__Microsoft_Xna_Framework_Vector2(Celeste_Level* this__, Microsoft_Xna_Framework_Vector2 position)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level_IsInBounds__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string3306__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Level.IsInBounds(Microsoft.Xna.Framework.Vector2,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level_IsInBounds__Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* stack0_0__;
} Celeste_Level_IsInBounds__Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Level_IsInBounds__Microsoft_Xna_Framework_Vector2_System_Single(Celeste_Level* this__, Microsoft_Xna_Framework_Vector2 position, float pad)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Rectangle stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_2__;
    float stack0_3__;
    int32_t stack0_4__;
    Microsoft_Xna_Framework_Rectangle* stack1_0__;
    int32_t stack1_1__;
    float stack1_2__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level_IsInBounds__Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_Level_get_Bounds(frame__.stack0_0__);
    bounds = stack0_1__;
    stack0_2__ = position;
    stack0_3__ = stack0_2__.X;
    stack1_0__ = &bounds;
    stack1_1__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack1_0__);
    stack1_2__ = (float)stack1_1__;
    stack2_0__ = pad;
    stack1_2__ = stack1_2__ - stack2_0__;
    if (!(stack0_3__ >= stack1_2__)) goto IL_0050;
    stack0_2__ = position;
    stack0_3__ = stack0_2__.Y;
    stack1_0__ = &bounds;
    stack1_1__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack1_0__);
    stack1_2__ = (float)stack1_1__;
    stack2_0__ = pad;
    stack1_2__ = stack1_2__ - stack2_0__;
    if (!(stack0_3__ >= stack1_2__)) goto IL_0050;
    stack0_2__ = position;
    stack0_3__ = stack0_2__.X;
    stack1_0__ = &bounds;
    stack1_1__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack1_0__);
    stack1_2__ = (float)stack1_1__;
    stack2_0__ = pad;
    stack1_2__ = stack1_2__ + stack2_0__;
    if (!(stack0_3__ < stack1_2__)) goto IL_0050;
    stack0_2__ = position;
    stack0_3__ = stack0_2__.Y;
    stack1_0__ = &bounds;
    stack1_1__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack1_0__);
    stack1_2__ = (float)stack1_1__;
    stack2_0__ = pad;
    stack1_2__ = stack1_2__ + stack2_0__;
    stack0_4__ = ((float)stack0_3__ < (float)stack1_2__);
    il2c_return_unlink_with_value(&frame__, (bool)stack0_4__);
IL_0050:
    stack0_4__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_4__);
}

///////////////////////////////////////
// [3] Celeste.Level.IsInBounds(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level_IsInBounds__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* stack0_2__;
} Celeste_Level_IsInBounds__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Level_IsInBounds__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Celeste_Level* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 dirPad)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    float num2 = 0.0f;
    float num3 = 0.0f;
    float num4 = 0.0f;
    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_0__;
    float stack0_1__;
    Microsoft_Xna_Framework_Rectangle stack0_3__;
    int32_t stack0_4__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Rectangle* stack1_2__;
    int32_t stack1_3__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level_IsInBounds__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = dirPad;
    stack0_1__ = stack0_0__.X;
    stack1_0__ = 0.0f;
    stack0_1__ = System_Math_Max__System_Single_System_Single(stack0_1__, stack1_0__);
    num = stack0_1__;
    stack0_1__ = 0.0f;
    stack1_1__ = dirPad;
    stack1_0__ = stack1_1__.X;
    stack0_1__ = stack0_1__ - stack1_0__;
    stack1_0__ = 0.0f;
    stack0_1__ = System_Math_Max__System_Single_System_Single(stack0_1__, stack1_0__);
    num2 = stack0_1__;
    stack0_0__ = dirPad;
    stack0_1__ = stack0_0__.Y;
    stack1_0__ = 0.0f;
    stack0_1__ = System_Math_Max__System_Single_System_Single(stack0_1__, stack1_0__);
    num3 = stack0_1__;
    stack0_1__ = 0.0f;
    stack1_1__ = dirPad;
    stack1_0__ = stack1_1__.Y;
    stack0_1__ = stack0_1__ - stack1_0__;
    stack1_0__ = 0.0f;
    stack0_1__ = System_Math_Max__System_Single_System_Single(stack0_1__, stack1_0__);
    num4 = stack0_1__;
    frame__.stack0_2__ = this__;
    stack0_3__ = Celeste_Level_get_Bounds(frame__.stack0_2__);
    bounds = stack0_3__;
    stack0_0__ = position;
    stack0_1__ = stack0_0__.X;
    stack1_2__ = &bounds;
    stack1_3__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack1_2__);
    stack1_0__ = (float)stack1_3__;
    stack2_0__ = num;
    stack1_0__ = stack1_0__ + stack2_0__;
    if (!(stack0_1__ >= stack1_0__)) goto IL_00a1;
    stack0_0__ = position;
    stack0_1__ = stack0_0__.Y;
    stack1_2__ = &bounds;
    stack1_3__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack1_2__);
    stack1_0__ = (float)stack1_3__;
    stack2_0__ = num3;
    stack1_0__ = stack1_0__ + stack2_0__;
    if (!(stack0_1__ >= stack1_0__)) goto IL_00a1;
    stack0_0__ = position;
    stack0_1__ = stack0_0__.X;
    stack1_2__ = &bounds;
    stack1_3__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack1_2__);
    stack1_0__ = (float)stack1_3__;
    stack2_0__ = num2;
    stack1_0__ = stack1_0__ - stack2_0__;
    if (!(stack0_1__ < stack1_0__)) goto IL_00a1;
    stack0_0__ = position;
    stack0_1__ = stack0_0__.Y;
    stack1_2__ = &bounds;
    stack1_3__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack1_2__);
    stack1_0__ = (float)stack1_3__;
    stack2_0__ = num4;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack0_4__ = ((float)stack0_1__ < (float)stack1_0__);
    il2c_return_unlink_with_value(&frame__, (bool)stack0_4__);
IL_00a1:
    stack0_4__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_4__);
}

///////////////////////////////////////
// [3] Celeste.Level.IsInCamera(Microsoft.Xna.Framework.Vector2,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level_IsInCamera__Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* stack1_0__;
    Monocle_Camera* stack1_1__;
    Celeste_Level* stack2_0__;
    Monocle_Camera* stack2_1__;
} Celeste_Level_IsInCamera__Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Level_IsInCamera__Microsoft_Xna_Framework_Vector2_System_Single(Celeste_Level* this__, Microsoft_Xna_Framework_Vector2 position, float pad)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Rectangle val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Rectangle* stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack0_1__;
    float stack0_2__;
    int32_t stack0_3__;
    float stack1_2__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Rectangle* stack1_4__;
    float stack2_2__;
    int32_t stack2_3__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level_IsInCamera__Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &val;
    memset(stack0_0__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    stack0_0__ = &val;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Camera;
    stack1_2__ = Monocle_Camera_get_X(frame__.stack1_1__);
    stack1_3__ = (int32_t)stack1_2__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->Camera;
    stack2_2__ = Monocle_Camera_get_Y(frame__.stack2_1__);
    stack2_3__ = (int32_t)stack2_2__;
    stack3_0__ = 320;
    stack4_0__ = 180;
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(stack0_0__, stack1_3__, stack2_3__, stack3_0__, stack4_0__);
    stack0_1__ = position;
    stack0_2__ = stack0_1__.X;
    stack1_4__ = &val;
    stack1_3__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack1_4__);
    stack1_2__ = (float)stack1_3__;
    stack2_2__ = pad;
    stack1_2__ = stack1_2__ - stack2_2__;
    if (!(stack0_2__ >= stack1_2__)) goto IL_007a;
    stack0_1__ = position;
    stack0_2__ = stack0_1__.Y;
    stack1_4__ = &val;
    stack1_3__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack1_4__);
    stack1_2__ = (float)stack1_3__;
    stack2_2__ = pad;
    stack1_2__ = stack1_2__ - stack2_2__;
    if (!(stack0_2__ >= stack1_2__)) goto IL_007a;
    stack0_1__ = position;
    stack0_2__ = stack0_1__.X;
    stack1_4__ = &val;
    stack1_3__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack1_4__);
    stack1_2__ = (float)stack1_3__;
    stack2_2__ = pad;
    stack1_2__ = stack1_2__ + stack2_2__;
    if (!(stack0_2__ < stack1_2__)) goto IL_007a;
    stack0_1__ = position;
    stack0_2__ = stack0_1__.Y;
    stack1_4__ = &val;
    stack1_3__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack1_4__);
    stack1_2__ = (float)stack1_3__;
    stack2_2__ = pad;
    stack1_2__ = stack1_2__ + stack2_2__;
    stack0_3__ = ((float)stack0_2__ < (float)stack1_2__);
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_007a:
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.Level.StartCutscene(System.Action(Level),System.Boolean,System.Boolean,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level_StartCutscene__System_Action_Level__System_Boolean_System_Boolean_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* stack0_0__;
    System_Action_Level_* stack1_2__;
} Celeste_Level_StartCutscene__System_Action_Level__System_Boolean_System_Boolean_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level_StartCutscene__System_Action_Level__System_Boolean_System_Boolean_System_Boolean(Celeste_Level* this__, System_Action_Level_* onSkip, bool fadeInOnSkip, bool endingChapterAfterCutscene, bool resetZoomOnSkip)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level_StartCutscene__System_Action_Level__System_Boolean_System_Boolean_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = endingChapterAfterCutscene;
    frame__.stack0_0__->endingChapterAfterCutscene = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    frame__.stack0_0__->InCutscene = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = onSkip;
    frame__.stack0_0__->onCutsceneSkip = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = fadeInOnSkip;
    frame__.stack0_0__->onCutsceneSkipFadeIn = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = resetZoomOnSkip;
    frame__.stack0_0__->onCutsceneSkipResetZoom = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.CancelCutscene()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level_CancelCutscene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* stack0_0__;
} Celeste_Level_CancelCutscene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level_CancelCutscene(Celeste_Level* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level_CancelCutscene_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->InCutscene = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->SkippingCutscene = (bool)stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.SkipCutscene()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Level_SkipCutscene_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_Level_SkipCutscene_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level_SkipCutscene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Entity_* list;
    Monocle_Entity* entity;
    Celeste_Level* stack0_0__;
    System_String* stack0_3__;
    System_Collections_Generic_List_Entity_* stack0_4__;
    Monocle_Tracker* stack0_5__;
    Monocle_Entity* stack0_8__;
    Monocle_Entity* stack1_1__;
    Celeste_Level* stack1_2__;
    System_Collections_IEnumerator* stack1_3__;
    Monocle_Coroutine* stack1_4__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_6___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_6___value_ptr__;
} Celeste_Level_SkipCutscene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level_SkipCutscene(Celeste_Level* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    bool stack0_2__;
    System_Collections_Generic_List_Entity__Enumerator stack0_6__;
    memset(&stack0_6__, 0, sizeof stack0_6__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_7__;
    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level_SkipCutscene_EXECUTION_FRAME__ frame__ =
        { NULL, 11, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_6___value_ptr__ = &stack0_6__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->SkippingCutscene = (bool)stack1_0__;
    stack0_1__ = 1.0f;
    *Monocle_Engine_TimeRate_REF__ = stack0_1__;
    stack0_1__ = 0.0f;
    Celeste_Distort_set_Anxiety__System_Single(stack0_1__);
    stack0_1__ = 1.0f;
    Celeste_Distort_set_GameRate__System_Single(stack0_1__);
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->endingChapterAfterCutscene;
    if (stack0_2__ == false) goto IL_0038;
    frame__.stack0_3__ = Scan_string1100__;
    stack1_0__ = 1;
    Celeste_Audio_BusStopAll__System_String_System_Boolean(frame__.stack0_3__, (bool)stack1_0__);
IL_0038:
    frame__.stack0_4__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Entity_);
    System_Collections_Generic_List_Entity___ctor(frame__.stack0_4__);
    frame__.list = frame__.stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = Monocle_Scene_get_Tracker((Monocle_Scene*)frame__.stack0_0__);
    frame__.stack0_4__ = Monocle_Tracker_GetEntities_Textbox_(frame__.stack0_5__);
    stack0_6__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_4__);
    local1__ = stack0_6__;
    il2c_try(nest0, Celeste_Level_SkipCutscene_ExceptionFilter0__)
    {
        goto IL_0060;
    IL_0051:
        stack0_7__ = &local1__;
        frame__.stack0_8__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_7__);
        frame__.entity = frame__.stack0_8__;
        frame__.stack0_4__ = frame__.list;
        frame__.stack1_1__ = frame__.entity;
        System_Collections_Generic_List_Entity__Add__Monocle_Entity(frame__.stack0_4__, frame__.stack1_1__);
    IL_0060:
        stack0_7__ = &local1__;
        stack0_2__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_7__);
        if (stack0_2__ != false) goto IL_0051;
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
        il2c_leave_bind(nest0, 0, IL_0079);
    }
    il2c_end_try(nest0);
IL_0079:
    frame__.stack0_4__ = frame__.list;
    stack0_6__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_4__);
    local1__ = stack0_6__;
    il2c_try(nest0, Celeste_Level_SkipCutscene_ExceptionFilter1__)
    {
        goto IL_008e;
    IL_0082:
        stack0_7__ = &local1__;
        frame__.stack0_8__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_7__);
        Monocle_Entity_RemoveSelf(frame__.stack0_8__);
    IL_008e:
        stack0_7__ = &local1__;
        stack0_2__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_7__);
        if (stack0_2__ != false) goto IL_0082;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_7__ = &local1__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_7__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_00a7);
    }
    il2c_end_try(nest0);
IL_00a7:
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = Celeste_Level_SkipCutsceneRoutine(frame__.stack1_2__);
    stack2_0__ = 1;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_4__, frame__.stack1_3__, (bool)stack2_0__);
    frame__.stack0_0__->skipCoroutine = frame__.stack1_4__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.SkipCutsceneRoutine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level_SkipCutsceneRoutine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level__SkipCutsceneRoutine_d__181* stack0_1__;
    Celeste_Level__SkipCutsceneRoutine_d__181* stack1_0__;
    Celeste_Level* stack2_0__;
} Celeste_Level_SkipCutsceneRoutine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_Level_SkipCutsceneRoutine(Celeste_Level* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level_SkipCutsceneRoutine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_Level__SkipCutsceneRoutine_d__181);
    Celeste_Level__SkipCutsceneRoutine_d__181__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_Level__SkipCutsceneRoutine_d__181, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.Level.EndCutscene()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level_EndCutscene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* stack0_0__;
} Celeste_Level_EndCutscene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level_EndCutscene(Celeste_Level* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level_EndCutscene_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->SkippingCutscene;
    if (stack0_1__ != false) goto IL_000f;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->InCutscene = (bool)stack1_0__;
IL_000f:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.NextLevel(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level_NextLevel__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level___c__DisplayClass183_0* CS___8__locals0;
    Celeste_Level___c__DisplayClass183_0* stack0_0__;
    Celeste_Level* stack0_1__;
    Celeste_Level* stack1_0__;
    Celeste_Level___c__DisplayClass183_0* stack1_2__;
    System_Action* stack1_3__;
} Celeste_Level_NextLevel__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level_NextLevel__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Celeste_Level* this__, Microsoft_Xna_Framework_Vector2 at, Microsoft_Xna_Framework_Vector2 dir)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    intptr_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level_NextLevel__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_Level___c__DisplayClass183_0);
    Celeste_Level___c__DisplayClass183_0__ctor(frame__.stack0_0__);
    frame__.CS___8__locals0 = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = this__;
    frame__.stack0_0__->__4__this = frame__.stack1_0__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    stack1_1__ = at;
    frame__.stack0_0__->at = stack1_1__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    stack1_1__ = dir;
    frame__.stack0_0__->dir = stack1_1__;
    frame__.stack0_1__ = this__;
    frame__.stack1_2__ = frame__.CS___8__locals0;
    stack2_0__ = (intptr_t)Celeste_Level___c__DisplayClass183_0__NextLevel_b__0;
    frame__.stack1_3__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_2__, stack2_0__);
    Monocle_Scene_add_OnEndOfFrame__System_Action((Monocle_Scene*)frame__.stack0_1__, frame__.stack1_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.RegisterAreaComplete()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Level_RegisterAreaComplete_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_Level_RegisterAreaComplete_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level_RegisterAreaComplete_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    System_Collections_Generic_List_Strawberry_* list;
    Celeste_Follower* follower;
    Celeste_Level* stack0_0__;
    Monocle_Tracker* stack0_4__;
    Celeste_Player* stack0_5__;
    System_Collections_Generic_List_Strawberry_* stack0_6__;
    Celeste_Leader* stack0_7__;
    System_Collections_Generic_List_Follower_* stack0_8__;
    Celeste_SaveData* stack0_10__;
    Celeste_Follower* stack0_11__;
    Monocle_Entity* stack0_12__;
    Celeste_Strawberry* stack0_13__;
    Celeste_Level* stack1_1__;
    Celeste_Session* stack1_2__;
    Celeste_Follower* stack1_3__;
    Monocle_Entity* stack1_4__;
    Celeste_Strawberry* stack1_5__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local2___type__;
    const System_Collections_Generic_List_Follower__Enumerator* local2___value_ptr__;
    const IL2C_RUNTIME_TYPE local4___type__;
    const System_Collections_Generic_List_Strawberry__Enumerator* local4___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_9___type__;
    const System_Collections_Generic_List_Follower__Enumerator* stack0_9___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_14___type__;
    const System_Collections_Generic_List_Strawberry__Enumerator* stack0_14___value_ptr__;
} Celeste_Level_RegisterAreaComplete_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level_RegisterAreaComplete(Celeste_Level* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Follower__Enumerator local2__;
    memset((void*)&local2__, 0x00, sizeof local2__);
    volatile System_Collections_Generic_List_Strawberry__Enumerator local4__;
    memset((void*)&local4__, 0x00, sizeof local4__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    System_Collections_Generic_List_Follower__Enumerator* stack0_2__;
    System_Collections_Generic_List_Strawberry__Enumerator* stack0_3__;
    System_Collections_Generic_List_Follower__Enumerator stack0_9__;
    memset(&stack0_9__, 0, sizeof stack0_9__);
    System_Collections_Generic_List_Strawberry__Enumerator stack0_14__;
    memset(&stack0_14__, 0, sizeof stack0_14__);
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level_RegisterAreaComplete_EXECUTION_FRAME__ frame__ =
        { NULL, 18, 4, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Follower__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Strawberry__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Follower__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Strawberry__Enumerator), NULL };
    frame__.local2___value_ptr__ = &local2__;
    frame__.local4___value_ptr__ = &local4__;
    frame__.stack0_9___value_ptr__ = &stack0_9__;
    frame__.stack0_14___value_ptr__ = &stack0_14__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Completed;
    if (stack0_1__ == false) goto IL_0009;
    il2c_return_unlink(&frame__);
IL_0009:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = Monocle_Scene_get_Tracker((Monocle_Scene*)frame__.stack0_0__);
    frame__.stack0_5__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_4__);
    frame__.entity = frame__.stack0_5__;
    frame__.stack0_5__ = frame__.entity;
    if (frame__.stack0_5__ == NULL) goto IL_00a2;
    frame__.stack0_6__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Strawberry_);
    System_Collections_Generic_List_Strawberry___ctor(frame__.stack0_6__);
    frame__.list = frame__.stack0_6__;
    frame__.stack0_5__ = frame__.entity;
    frame__.stack0_7__ = frame__.stack0_5__->Leader;
    frame__.stack0_8__ = frame__.stack0_7__->Followers;
    stack0_9__ = System_Collections_Generic_List_Follower__GetEnumerator(frame__.stack0_8__);
    local2__ = stack0_9__;
    il2c_try(nest0, Celeste_Level_RegisterAreaComplete_ExceptionFilter0__)
    {
        goto IL_005a;
    IL_0034:
        stack0_2__ = &local2__;
        frame__.stack0_11__ = System_Collections_Generic_List_Follower__Enumerator_get_Current(stack0_2__);
        frame__.follower = frame__.stack0_11__;
        frame__.stack0_11__ = frame__.follower;
        frame__.stack0_12__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_11__);
        frame__.stack0_13__ = il2c_isinst(frame__.stack0_12__, Celeste_Strawberry);
        if (frame__.stack0_13__ == NULL) goto IL_005a;
        frame__.stack0_6__ = frame__.list;
        frame__.stack1_3__ = frame__.follower;
        frame__.stack1_4__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack1_3__);
        frame__.stack1_5__ = il2c_isinst(frame__.stack1_4__, Celeste_Strawberry);
        System_Collections_Generic_List_Strawberry__Add__Celeste_Strawberry(frame__.stack0_6__, frame__.stack1_5__);
    IL_005a:
        stack0_2__ = &local2__;
        stack0_1__ = System_Collections_Generic_List_Follower__Enumerator_MoveNext(stack0_2__);
        if (stack0_1__ != false) goto IL_0034;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_2__ = &local2__;
        System_Collections_Generic_List_Follower__Enumerator_Dispose(stack0_2__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0073);
    }
    il2c_end_try(nest0);
IL_0073:
    frame__.stack0_6__ = frame__.list;
    stack0_14__ = System_Collections_Generic_List_Strawberry__GetEnumerator(frame__.stack0_6__);
    local4__ = stack0_14__;
    il2c_try(nest0, Celeste_Level_RegisterAreaComplete_ExceptionFilter1__)
    {
        goto IL_0089;
    IL_007d:
        stack0_3__ = &local4__;
        frame__.stack0_13__ = System_Collections_Generic_List_Strawberry__Enumerator_get_Current(stack0_3__);
        Celeste_Strawberry_OnCollect(frame__.stack0_13__);
    IL_0089:
        stack0_3__ = &local4__;
        stack0_1__ = System_Collections_Generic_List_Strawberry__Enumerator_MoveNext(stack0_3__);
        if (stack0_1__ != false) goto IL_007d;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local4__;
        System_Collections_Generic_List_Strawberry__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_00a2);
    }
    il2c_end_try(nest0);
IL_00a2:
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->Completed = (bool)stack1_0__;
    frame__.stack0_10__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->Session;
    Celeste_SaveData_RegisterCompletion__Celeste_Session(frame__.stack0_10__, frame__.stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.CompleteArea(System.Boolean,System.Boolean,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level_CompleteArea__System_Boolean_System_Boolean_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Action* action;
    Celeste_Player* entity;
    Celeste_Level* stack0_0__;
    Celeste_Session* stack0_1__;
    Celeste_AreaData* stack0_2__;
    System_Action* stack0_5__;
    Monocle_Tracker* stack0_6__;
    Celeste_Player* stack0_7__;
    Celeste_SpotlightWipe* stack0_9__;
    System_String* stack0_10__;
    Celeste_FadeWipe* stack0_12__;
    Celeste_Level* stack1_3__;
    Monocle_Camera* stack1_4__;
    System_Action* stack2_1__;
} Celeste_Level_CompleteArea__System_Boolean_System_Boolean_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_ScreenWipe* Celeste_Level_CompleteArea__System_Boolean_System_Boolean_System_Boolean(Celeste_Level* this__, bool spotlightWipe, bool skipScreenWipe, bool skipCompleteScreen)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    int32_t stack0_4__;
    Microsoft_Xna_Framework_Vector2 stack0_8__;
    untyped_ptr stack0_11__;
    int32_t stack1_0__;
    bool stack1_1__;
    intptr_t stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    float stack1_6__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level_CompleteArea__System_Boolean_System_Boolean_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 14 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_Level_RegisterAreaComplete(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->PauseLock = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Session;
    frame__.stack0_2__ = Celeste_AreaData_Get__Celeste_Session(frame__.stack0_1__);
    stack0_3__ = frame__.stack0_2__->Interlude;
    stack1_1__ = skipCompleteScreen;
    stack0_4__ = stack0_3__ | stack1_1__;
    if (stack0_4__ == 0) goto IL_002f;
    frame__.stack0_0__ = this__;
    stack1_2__ = (intptr_t)Celeste_Level__CompleteArea_b__185_1;
    frame__.stack0_5__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack0_0__, stack1_2__);
    goto IL_003b;
IL_002f:
    frame__.stack0_0__ = this__;
    stack1_2__ = (intptr_t)Celeste_Level__CompleteArea_b__185_0;
    frame__.stack0_5__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack0_0__, stack1_2__);
IL_003b:
    frame__.action = frame__.stack0_5__;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->SkippingCutscene;
    if (stack0_3__ != false) goto IL_009a;
    stack0_3__ = skipScreenWipe;
    if (stack0_3__ != false) goto IL_009a;
    stack0_3__ = spotlightWipe;
    if (stack0_3__ == false) goto IL_0091;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = Monocle_Scene_get_Tracker((Monocle_Scene*)frame__.stack0_0__);
    frame__.stack0_7__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_6__);
    frame__.entity = frame__.stack0_7__;
    frame__.stack0_7__ = frame__.entity;
    if (frame__.stack0_7__ == NULL) goto IL_0088;
    frame__.stack0_7__ = frame__.entity;
    stack0_8__ = frame__.stack0_7__->Position;
    frame__.stack1_3__ = this__;
    frame__.stack1_4__ = frame__.stack1_3__->Camera;
    stack1_5__ = Monocle_Camera_get_Position(frame__.stack1_4__);
    stack0_8__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_8__, stack1_5__);
    stack1_6__ = 0.0f;
    stack2_0__ = 8.0f;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_6__, stack2_0__);
    stack0_8__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_8__, stack1_5__);
    *Celeste_SpotlightWipe_FocusPoint_REF__ = stack0_8__;
IL_0088:
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack2_1__ = frame__.action;
    frame__.stack0_9__ = il2c_get_uninitialized_object(Celeste_SpotlightWipe);
    Celeste_SpotlightWipe__ctor__Monocle_Scene_System_Boolean_System_Action(frame__.stack0_9__, (Monocle_Scene*)frame__.stack0_0__, (bool)stack1_0__, frame__.stack2_1__);
    il2c_return_unlink_with_objref(&frame__, (Celeste_ScreenWipe*)frame__.stack0_9__);
IL_0091:
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack2_1__ = frame__.action;
    frame__.stack0_12__ = il2c_get_uninitialized_object(Celeste_FadeWipe);
    Celeste_FadeWipe__ctor__Monocle_Scene_System_Boolean_System_Action(frame__.stack0_12__, (Monocle_Scene*)frame__.stack0_0__, (bool)stack1_0__, frame__.stack2_1__);
    il2c_return_unlink_with_objref(&frame__, (Celeste_ScreenWipe*)frame__.stack0_12__);
IL_009a:
    frame__.stack0_10__ = Scan_string1100__;
    stack1_0__ = 1;
    Celeste_Audio_BusStopAll__System_String_System_Boolean(frame__.stack0_10__, (bool)stack1_0__);
    frame__.stack0_5__ = frame__.action;
    System_Action_Invoke(frame__.stack0_5__);
    stack0_11__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (Celeste_ScreenWipe*)stack0_11__);
}

///////////////////////////////////////
// [3] Celeste.Level..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* stack0_0__;
} Celeste_Level__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level__ctor(Celeste_Level* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Color stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->AllowHudHide = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.65f;
    frame__.stack0_0__->NextTransitionDuration = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = Microsoft_Xna_Framework_Color_get_Black();
    frame__.stack0_0__->BackgroundColor = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack0_0__->flashColor = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.0f;
    frame__.stack0_0__->Zoom = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.0f;
    frame__.stack0_0__->ZoomTarget = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.0f;
    frame__.stack0_0__->colorGradeEaseSpeed = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->CanRetry = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->updateHair = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    Monocle_Scene__ctor((Monocle_Scene*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level..cctor()

//-------------------
// [3-2] Function body:

void Celeste_Level__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = -1;
    Celeste_Level_AssistSpeedSnapshotValue = stack0_0__;
    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.Level.<CompleteArea>b__185_0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level__CompleteArea_b__185_0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LevelExit* stack0_1__;
    Celeste_Level* stack1_0__;
    Celeste_Session* stack1_1__;
} Celeste_Level__CompleteArea_b__185_0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level__CompleteArea_b__185_0(Celeste_Level* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    untyped_ptr stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level__CompleteArea_b__185_0_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 4;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Session;
    stack2_0__ = NULL;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_LevelExit);
    Celeste_LevelExit__ctor__Celeste_LevelExit_Mode_Celeste_Session_Celeste_HiresSnow(frame__.stack0_1__, (Celeste_LevelExit_Mode)stack0_0__, frame__.stack1_1__, (Celeste_HiresSnow*)stack2_0__);
    Monocle_Engine_set_Scene__Monocle_Scene((Monocle_Scene*)frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.<CompleteArea>b__185_1()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level__CompleteArea_b__185_1_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LevelExit* stack0_1__;
    Celeste_Level* stack1_0__;
    Celeste_Session* stack1_1__;
    Celeste_Level* stack2_0__;
    Celeste_HiresSnow* stack2_1__;
} Celeste_Level__CompleteArea_b__185_1_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level__CompleteArea_b__185_1(Celeste_Level* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level__CompleteArea_b__185_1_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 5;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Session;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->HiresSnow;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_LevelExit);
    Celeste_LevelExit__ctor__Celeste_LevelExit_Mode_Celeste_Session_Celeste_HiresSnow(frame__.stack0_1__, (Celeste_LevelExit_Mode)stack0_0__, frame__.stack1_1__, frame__.stack2_1__);
    Monocle_Engine_set_Scene__Monocle_Scene((Monocle_Scene*)frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Level_VTABLE_DECL__ Celeste_Level_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*))Celeste_Level_AfterRender,
    (void (*)(void*))Monocle_Scene_AfterUpdate,
    (void (*)(void*))Celeste_Level_BeforeRender,
    (void (*)(void*))Monocle_Scene_BeforeUpdate,
    (void (*)(void*))Celeste_Level_Begin,
    (void (*)(void*))Celeste_Level_End,
    (void (*)(void*))Monocle_Scene_GainFocus,
    (void (*)(void*))Monocle_Scene_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Scene_HandleGraphicsReset,
    (void (*)(void*))Monocle_Scene_LoseFocus,
    (void (*)(void*))Celeste_Level_Render,
    (void (*)(void*))Celeste_Level_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_Level_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Level, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Scene_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Entity)
System_Collections_Generic_IEnumerable_Entity__VTABLE_DECL__ Celeste_Level_System_Collections_Generic_IEnumerable_Entity__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Level, System_Collections_Generic_IEnumerable_Entity_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Entity_* (*)(void*))Monocle_Scene_GetEnumerator,
};

// [7-13] VTable for Celeste.IOverlayHandler
Celeste_IOverlayHandler_VTABLE_DECL__ Celeste_Level_Celeste_IOverlayHandler_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Level, Celeste_IOverlayHandler),
    .get_Overlay = (Celeste_Overlay* (*)(void*))Celeste_Level_get_Overlay,
    .set_Overlay__Celeste_Overlay = (void (*)(void*, Celeste_Overlay*))Celeste_Level_set_Overlay__Celeste_Overlay,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Level, "Celeste.Level", IL2C_TYPE_REFERENCE, sizeof(Celeste_Level), Monocle_Scene, 44, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Level, Session)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Level, System_Nullable_Vector2_, StartPosition)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Level, Celeste_Player_IntroTypes, LastIntroType)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Level, SolidsData)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Level, BgData)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Level, Wipe)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Level, transition)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Level, saving)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Level, FormationBackdrop)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Level, SolidTiles)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Level, BgTiles)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Level, Microsoft_Xna_Framework_Color, BackgroundColor)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Level, Background)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Level, Foreground)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Level, GameplayRenderer)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Level, HudRenderer)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Level, Lighting)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Level, Displacement)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Level, Bloom)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Level, FgTilesLightMask)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Level, Particles)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Level, ParticlesBG)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Level, ParticlesFG)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Level, HiresSnow)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Level, strawberriesDisplay)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Level, windController)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Level, Camera)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Level, Celeste_Level_CameraLockModes, CameraLockMode)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Level, Microsoft_Xna_Framework_Vector2, CameraOffset)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Level, Microsoft_Xna_Framework_Vector2, shakeDirection)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Level, Microsoft_Xna_Framework_Vector2, cameraPreShake)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Level, Microsoft_Xna_Framework_Color, flashColor)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Level, Microsoft_Xna_Framework_Vector2, ZoomFocusPoint)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Level, lastColorGrade)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Level, Microsoft_Xna_Framework_Vector2, Wind)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Level, skipCoroutine)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Level, onCutsceneSkip)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Level, Pathfinder)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Level, RetryPlayerCorpse)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Level, HiccupRandom)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Level, Celeste_Session_CoreModes, coreMode)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Level, Microsoft_Xna_Framework_Vector2, _ShakeVector_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Level, _Overlay_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Level, System_Nullable_Rectangle_, _PreviousBounds_k__BackingField)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Level, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Level, System_Collections_Generic_IEnumerable_Entity_)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Level, Celeste_IOverlayHandler)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Level

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Level.ConditionBlockModes

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Enum)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Level_ConditionBlockModes, "Celeste.Level+ConditionBlockModes", IL2C_TYPE_INTEGER, sizeof(Celeste_Level_ConditionBlockModes), System_Enum, 0, 0)
    (uintptr_t)3,
    (uintptr_t)(intptr_t)(0), (uintptr_t)"Key",
    (uintptr_t)(intptr_t)(1), (uintptr_t)"Button",
    (uintptr_t)(intptr_t)(2), (uintptr_t)"Strawberry",
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Level

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Level.<>c

extern Celeste_Level___c** Celeste_Level___c___9_HANDLER__(void);
/* public static readonly */ #define Celeste_Level___c___9_REF__ (Celeste_Level___c___9_HANDLER__())

extern System_Action** Celeste_Level___c___9__153_12_HANDLER__(void);
/* public static */ #define Celeste_Level___c___9__153_12_REF__ (Celeste_Level___c___9__153_12_HANDLER__())

extern System_Func_Int32_String_** Celeste_Level___c___9__157_0_HANDLER__(void);
/* public static */ #define Celeste_Level___c___9__157_0_REF__ (Celeste_Level___c___9__157_0_HANDLER__())

extern System_Action_Int32_** Celeste_Level___c___9__157_1_HANDLER__(void);
/* public static */ #define Celeste_Level___c___9__157_1_REF__ (Celeste_Level___c___9__157_1_HANDLER__())

extern System_Action_Boolean_** Celeste_Level___c___9__157_2_HANDLER__(void);
/* public static */ #define Celeste_Level___c___9__157_2_REF__ (Celeste_Level___c___9__157_2_HANDLER__())

extern System_Func_Int32_String_** Celeste_Level___c___9__157_3_HANDLER__(void);
/* public static */ #define Celeste_Level___c___9__157_3_REF__ (Celeste_Level___c___9__157_3_HANDLER__())

extern System_Action_Boolean_** Celeste_Level___c___9__157_5_HANDLER__(void);
/* public static */ #define Celeste_Level___c___9__157_5_REF__ (Celeste_Level___c___9__157_5_HANDLER__())

extern System_Action_Boolean_** Celeste_Level___c___9__157_6_HANDLER__(void);
/* public static */ #define Celeste_Level___c___9__157_6_REF__ (Celeste_Level___c___9__157_6_HANDLER__())

extern System_Func_Int32_String_** Celeste_Level___c___9__158_0_HANDLER__(void);
/* public static */ #define Celeste_Level___c___9__158_0_REF__ (Celeste_Level___c___9__158_0_HANDLER__())

extern System_Action_Boolean_** Celeste_Level___c___9__158_2_HANDLER__(void);
/* public static */ #define Celeste_Level___c___9__158_2_REF__ (Celeste_Level___c___9__158_2_HANDLER__())

extern System_Action_Boolean_** Celeste_Level___c___9__158_3_HANDLER__(void);
/* public static */ #define Celeste_Level___c___9__158_3_REF__ (Celeste_Level___c___9__158_3_HANDLER__())

extern System_Action_Boolean_** Celeste_Level___c___9__158_4_HANDLER__(void);
/* public static */ #define Celeste_Level___c___9__158_4_REF__ (Celeste_Level___c___9__158_4_HANDLER__())

extern System_Action_Boolean_** Celeste_Level___c___9__158_5_HANDLER__(void);
/* public static */ #define Celeste_Level___c___9__158_5_REF__ (Celeste_Level___c___9__158_5_HANDLER__())

extern System_Action_Boolean_** Celeste_Level___c___9__158_6_HANDLER__(void);
/* public static */ #define Celeste_Level___c___9__158_6_REF__ (Celeste_Level___c___9__158_6_HANDLER__())

extern System_Action_Boolean_** Celeste_Level___c___9__158_7_HANDLER__(void);
/* public static */ #define Celeste_Level___c___9__158_7_REF__ (Celeste_Level___c___9__158_7_HANDLER__())

extern System_Action_Boolean_** Celeste_Level___c___9__158_8_HANDLER__(void);
/* public static */ #define Celeste_Level___c___9__158_8_REF__ (Celeste_Level___c___9__158_8_HANDLER__())

extern System_Action_Boolean_** Celeste_Level___c___9__158_10_HANDLER__(void);
/* public static */ #define Celeste_Level___c___9__158_10_REF__ (Celeste_Level___c___9__158_10_HANDLER__())

extern System_Func_Int32_String_** Celeste_Level___c___9__158_11_HANDLER__(void);
/* public static */ #define Celeste_Level___c___9__158_11_REF__ (Celeste_Level___c___9__158_11_HANDLER__())

extern System_Action_Boolean_** Celeste_Level___c___9__158_13_HANDLER__(void);
/* public static */ #define Celeste_Level___c___9__158_13_REF__ (Celeste_Level___c___9__158_13_HANDLER__())

extern System_Action_Boolean_** Celeste_Level___c___9__158_14_HANDLER__(void);
/* public static */ #define Celeste_Level___c___9__158_14_REF__ (Celeste_Level___c___9__158_14_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Level.<>c

static void Celeste_Level___c__cctor(void);
extern /* public sealed */ void Celeste_Level___c__ctor(Celeste_Level___c* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_Level___c_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_Level___c_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level___c* __9;
    System_Action* __9__153_12;
    System_Func_Int32_String_* __9__157_0;
    System_Action_Int32_* __9__157_1;
    System_Action_Boolean_* __9__157_2;
    System_Func_Int32_String_* __9__157_3;
    System_Action_Boolean_* __9__157_5;
    System_Action_Boolean_* __9__157_6;
    System_Func_Int32_String_* __9__158_0;
    System_Action_Boolean_* __9__158_2;
    System_Action_Boolean_* __9__158_3;
    System_Action_Boolean_* __9__158_4;
    System_Action_Boolean_* __9__158_5;
    System_Action_Boolean_* __9__158_6;
    System_Action_Boolean_* __9__158_7;
    System_Action_Boolean_* __9__158_8;
    System_Action_Boolean_* __9__158_10;
    System_Func_Int32_String_* __9__158_11;
    System_Action_Boolean_* __9__158_13;
    System_Action_Boolean_* __9__158_14;
} Celeste_Level___c_STATIC_FIELDS__ = { NULL, 20, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_Level___c__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_Level___c_TYPE_INITIALIZER_INFORMATION__, &Celeste_Level___c_STATIC_FIELDS__, Celeste_Level___c__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Celeste_Level___c** Celeste_Level___c___9_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Level___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Level___c__TryIntialize__();
    }
    return &Celeste_Level___c_STATIC_FIELDS__.__9;
}

System_Action** Celeste_Level___c___9__153_12_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Level___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Level___c__TryIntialize__();
    }
    return &Celeste_Level___c_STATIC_FIELDS__.__9__153_12;
}

System_Func_Int32_String_** Celeste_Level___c___9__157_0_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Level___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Level___c__TryIntialize__();
    }
    return &Celeste_Level___c_STATIC_FIELDS__.__9__157_0;
}

System_Action_Int32_** Celeste_Level___c___9__157_1_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Level___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Level___c__TryIntialize__();
    }
    return &Celeste_Level___c_STATIC_FIELDS__.__9__157_1;
}

System_Action_Boolean_** Celeste_Level___c___9__157_2_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Level___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Level___c__TryIntialize__();
    }
    return &Celeste_Level___c_STATIC_FIELDS__.__9__157_2;
}

System_Func_Int32_String_** Celeste_Level___c___9__157_3_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Level___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Level___c__TryIntialize__();
    }
    return &Celeste_Level___c_STATIC_FIELDS__.__9__157_3;
}

System_Action_Boolean_** Celeste_Level___c___9__157_5_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Level___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Level___c__TryIntialize__();
    }
    return &Celeste_Level___c_STATIC_FIELDS__.__9__157_5;
}

System_Action_Boolean_** Celeste_Level___c___9__157_6_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Level___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Level___c__TryIntialize__();
    }
    return &Celeste_Level___c_STATIC_FIELDS__.__9__157_6;
}

System_Func_Int32_String_** Celeste_Level___c___9__158_0_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Level___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Level___c__TryIntialize__();
    }
    return &Celeste_Level___c_STATIC_FIELDS__.__9__158_0;
}

System_Action_Boolean_** Celeste_Level___c___9__158_2_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Level___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Level___c__TryIntialize__();
    }
    return &Celeste_Level___c_STATIC_FIELDS__.__9__158_2;
}

System_Action_Boolean_** Celeste_Level___c___9__158_3_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Level___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Level___c__TryIntialize__();
    }
    return &Celeste_Level___c_STATIC_FIELDS__.__9__158_3;
}

System_Action_Boolean_** Celeste_Level___c___9__158_4_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Level___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Level___c__TryIntialize__();
    }
    return &Celeste_Level___c_STATIC_FIELDS__.__9__158_4;
}

System_Action_Boolean_** Celeste_Level___c___9__158_5_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Level___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Level___c__TryIntialize__();
    }
    return &Celeste_Level___c_STATIC_FIELDS__.__9__158_5;
}

System_Action_Boolean_** Celeste_Level___c___9__158_6_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Level___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Level___c__TryIntialize__();
    }
    return &Celeste_Level___c_STATIC_FIELDS__.__9__158_6;
}

System_Action_Boolean_** Celeste_Level___c___9__158_7_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Level___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Level___c__TryIntialize__();
    }
    return &Celeste_Level___c_STATIC_FIELDS__.__9__158_7;
}

System_Action_Boolean_** Celeste_Level___c___9__158_8_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Level___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Level___c__TryIntialize__();
    }
    return &Celeste_Level___c_STATIC_FIELDS__.__9__158_8;
}

System_Action_Boolean_** Celeste_Level___c___9__158_10_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Level___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Level___c__TryIntialize__();
    }
    return &Celeste_Level___c_STATIC_FIELDS__.__9__158_10;
}

System_Func_Int32_String_** Celeste_Level___c___9__158_11_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Level___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Level___c__TryIntialize__();
    }
    return &Celeste_Level___c_STATIC_FIELDS__.__9__158_11;
}

System_Action_Boolean_** Celeste_Level___c___9__158_13_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Level___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Level___c__TryIntialize__();
    }
    return &Celeste_Level___c_STATIC_FIELDS__.__9__158_13;
}

System_Action_Boolean_** Celeste_Level___c___9__158_14_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Level___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Level___c__TryIntialize__();
    }
    return &Celeste_Level___c_STATIC_FIELDS__.__9__158_14;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Level.<>c

///////////////////////////////////////
// [3] Celeste.Level.<>c..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level___c__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level___c* stack0_0__;
} Celeste_Level___c__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level___c__cctor(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level___c__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_Level___c);
    Celeste_Level___c__ctor(frame__.stack0_0__);
    Celeste_Level___c_STATIC_FIELDS__.__9 = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.<>c..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level___c__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level___c* stack0_0__;
} Celeste_Level___c__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level___c__ctor(Celeste_Level___c* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level___c__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.<>c.<Pause>b__153_12()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level___c__Pause_b__153_12_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Session* stack0_2__;
} Celeste_Level___c__Pause_b__153_12_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level___c__Pause_b__153_12(Celeste_Level___c* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    Celeste_AreaKey stack0_1__;
    int32_t stack1_0__;
    untyped_ptr stack1_1__;
    untyped_ptr stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level___c__Pause_b__153_12_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    stack1_0__ = 0;
    memset(&stack0_1__, 0x00, sizeof(Celeste_AreaKey));
    Celeste_AreaKey__ctor__System_Int32_Celeste_AreaMode(&stack0_1__, stack0_0__, (Celeste_AreaMode)stack1_0__);
    stack1_1__ = NULL;
    stack2_0__ = NULL;
    frame__.stack0_2__ = il2c_get_uninitialized_object(Celeste_Session);
    Celeste_Session__ctor__Celeste_AreaKey_System_String_Celeste_AreaStats(frame__.stack0_2__, stack0_1__, (System_String*)stack1_1__, (Celeste_AreaStats*)stack2_0__);
    stack1_0__ = 0;
    Celeste_LevelEnter_Go__Celeste_Session_System_Boolean(frame__.stack0_2__, (bool)stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.<>c.<AssistMode>b__157_0(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level___c__AssistMode_b__157_0__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_2__;
    System_String* stack1_1__;
} Celeste_Level___c__AssistMode_b__157_0__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Celeste_Level___c__AssistMode_b__157_0__System_Int32(Celeste_Level___c* this__, int32_t i)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t* stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level___c__AssistMode_b__157_0__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = i;
    stack1_0__ = 10;
    stack0_0__ = stack0_0__ * stack1_0__;
    local0__ = stack0_0__;
    stack0_1__ = &local0__;
    frame__.stack0_2__ = System_Int32_ToString(stack0_1__);
    frame__.stack1_1__ = Scan_string227__;
    frame__.stack0_2__ = System_String_Concat__System_String_System_String(frame__.stack0_2__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.Level.<>c.<AssistMode>b__157_1(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level___c__AssistMode_b__157_1__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SaveData* stack0_0__;
} Celeste_Level___c__AssistMode_b__157_1__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level___c__AssistMode_b__157_1__System_Int32(Celeste_Level___c* this__, int32_t i)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Assists* stack0_1__;
    int32_t stack0_2__;
    float stack0_3__;
    int32_t stack1_0__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level___c__AssistMode_b__157_1__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_SaveData_Instance_REF__;
    stack0_1__ = &frame__.stack0_0__->Assists;
    stack1_0__ = i;
    stack0_1__->GameSpeed = stack1_0__;
    frame__.stack0_0__ = *Celeste_SaveData_Instance_REF__;
    stack0_1__ = &frame__.stack0_0__->Assists;
    stack0_2__ = stack0_1__->GameSpeed;
    stack0_3__ = (float)stack0_2__;
    stack1_1__ = 10.0f;
    stack0_3__ = stack0_3__ / stack1_1__;
    *Monocle_Engine_TimeRateB_REF__ = stack0_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.<>c.<AssistMode>b__157_2(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level___c__AssistMode_b__157_2__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SaveData* stack0_0__;
} Celeste_Level___c__AssistMode_b__157_2__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level___c__AssistMode_b__157_2__System_Boolean(Celeste_Level___c* this__, bool on)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Assists* stack0_1__;
    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level___c__AssistMode_b__157_2__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_SaveData_Instance_REF__;
    stack0_1__ = &frame__.stack0_0__->Assists;
    stack1_0__ = on;
    stack0_1__->InfiniteStamina = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.<>c.<AssistMode>b__157_3(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level___c__AssistMode_b__157_3__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* local0__;
    System_String* stack0_1__;
} Celeste_Level___c__AssistMode_b__157_3__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Celeste_Level___c__AssistMode_b__157_3__System_Int32(Celeste_Level___c* this__, int32_t i)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_0__;
    untyped_ptr stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level___c__AssistMode_b__157_3__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = i;
    if (stack0_0__ == 0) goto IL_0009;
    stack0_0__ = i;
    stack1_0__ = 1;
    if (stack0_0__ == stack1_0__) goto IL_0017;
    goto IL_0025;
IL_0009:
    frame__.stack0_1__ = Scan_string3307__;
    stack1_1__ = NULL;
    frame__.stack0_1__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack0_1__, (Celeste_Language*)stack1_1__);
    frame__.local0__ = frame__.stack0_1__;
    goto IL_0031;
IL_0017:
    frame__.stack0_1__ = Scan_string3308__;
    stack1_1__ = NULL;
    frame__.stack0_1__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack0_1__, (Celeste_Language*)stack1_1__);
    frame__.local0__ = frame__.stack0_1__;
    goto IL_0031;
IL_0025:
    frame__.stack0_1__ = Scan_string3309__;
    stack1_1__ = NULL;
    frame__.stack0_1__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack0_1__, (Celeste_Language*)stack1_1__);
    frame__.local0__ = frame__.stack0_1__;
IL_0031:
    frame__.stack0_1__ = frame__.local0__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Level.<>c.<AssistMode>b__157_5(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level___c__AssistMode_b__157_5__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SaveData* stack0_0__;
} Celeste_Level___c__AssistMode_b__157_5__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level___c__AssistMode_b__157_5__System_Boolean(Celeste_Level___c* this__, bool on)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Assists* stack0_1__;
    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level___c__AssistMode_b__157_5__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_SaveData_Instance_REF__;
    stack0_1__ = &frame__.stack0_0__->Assists;
    stack1_0__ = on;
    stack0_1__->DashAssist = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.<>c.<AssistMode>b__157_6(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level___c__AssistMode_b__157_6__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SaveData* stack0_0__;
} Celeste_Level___c__AssistMode_b__157_6__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level___c__AssistMode_b__157_6__System_Boolean(Celeste_Level___c* this__, bool on)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Assists* stack0_1__;
    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level___c__AssistMode_b__157_6__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_SaveData_Instance_REF__;
    stack0_1__ = &frame__.stack0_0__->Assists;
    stack1_0__ = on;
    stack0_1__->Invincible = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.<>c.<VariantMode>b__158_0(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level___c__VariantMode_b__158_0__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_2__;
    System_String* stack1_1__;
} Celeste_Level___c__VariantMode_b__158_0__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Celeste_Level___c__VariantMode_b__158_0__System_Int32(Celeste_Level___c* this__, int32_t i)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t* stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level___c__VariantMode_b__158_0__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = i;
    stack1_0__ = 10;
    stack0_0__ = stack0_0__ * stack1_0__;
    local0__ = stack0_0__;
    stack0_1__ = &local0__;
    frame__.stack0_2__ = System_Int32_ToString(stack0_1__);
    frame__.stack1_1__ = Scan_string227__;
    frame__.stack0_2__ = System_String_Concat__System_String_System_String(frame__.stack0_2__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.Level.<>c.<VariantMode>b__158_2(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level___c__VariantMode_b__158_2__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SaveData* stack0_0__;
    Monocle_VirtualIntegerAxis* stack0_2__;
    Monocle_VirtualJoystick* stack1_1__;
    Monocle_VirtualJoystick* stack2_0__;
} Celeste_Level___c__VariantMode_b__158_2__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level___c__VariantMode_b__158_2__System_Boolean(Celeste_Level___c* this__, bool on)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool local0__ = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Assists* stack0_1__;
    bool stack1_0__;
    bool stack2_1__;
    bool stack3_0__;
    bool stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level___c__VariantMode_b__158_2__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_SaveData_Instance_REF__;
    stack0_1__ = &frame__.stack0_0__->Assists;
    stack1_0__ = on;
    stack0_1__->MirrorMode = stack1_0__;
    frame__.stack0_2__ = *Celeste_Input_MoveX_REF__;
    frame__.stack1_1__ = *Celeste_Input_Aim_REF__;
    frame__.stack2_0__ = *Celeste_Input_Feather_REF__;
    stack3_0__ = on;
    stack4_0__ = stack3_0__;
    local0__ = stack4_0__;
    frame__.stack2_0__->InvertedX = stack3_0__;
    stack2_1__ = local0__;
    stack3_0__ = stack2_1__;
    local0__ = stack3_0__;
    frame__.stack1_1__->InvertedX = stack2_1__;
    stack1_0__ = local0__;
    frame__.stack0_2__->Inverted = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.<>c.<VariantMode>b__158_3(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level___c__VariantMode_b__158_3__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SaveData* stack0_0__;
} Celeste_Level___c__VariantMode_b__158_3__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level___c__VariantMode_b__158_3__System_Boolean(Celeste_Level___c* this__, bool on)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Assists* stack0_1__;
    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level___c__VariantMode_b__158_3__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_SaveData_Instance_REF__;
    stack0_1__ = &frame__.stack0_0__->Assists;
    stack1_0__ = on;
    stack0_1__->ThreeSixtyDashing = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.<>c.<VariantMode>b__158_4(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level___c__VariantMode_b__158_4__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SaveData* stack0_0__;
} Celeste_Level___c__VariantMode_b__158_4__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level___c__VariantMode_b__158_4__System_Boolean(Celeste_Level___c* this__, bool on)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Assists* stack0_1__;
    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level___c__VariantMode_b__158_4__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_SaveData_Instance_REF__;
    stack0_1__ = &frame__.stack0_0__->Assists;
    stack1_0__ = on;
    stack0_1__->InvisibleMotion = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.<>c.<VariantMode>b__158_5(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level___c__VariantMode_b__158_5__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SaveData* stack0_0__;
} Celeste_Level___c__VariantMode_b__158_5__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level___c__VariantMode_b__158_5__System_Boolean(Celeste_Level___c* this__, bool on)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Assists* stack0_1__;
    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level___c__VariantMode_b__158_5__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_SaveData_Instance_REF__;
    stack0_1__ = &frame__.stack0_0__->Assists;
    stack1_0__ = on;
    stack0_1__->NoGrabbing = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.<>c.<VariantMode>b__158_6(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level___c__VariantMode_b__158_6__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SaveData* stack0_0__;
} Celeste_Level___c__VariantMode_b__158_6__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level___c__VariantMode_b__158_6__System_Boolean(Celeste_Level___c* this__, bool on)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Assists* stack0_1__;
    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level___c__VariantMode_b__158_6__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_SaveData_Instance_REF__;
    stack0_1__ = &frame__.stack0_0__->Assists;
    stack1_0__ = on;
    stack0_1__->LowFriction = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.<>c.<VariantMode>b__158_7(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level___c__VariantMode_b__158_7__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SaveData* stack0_0__;
} Celeste_Level___c__VariantMode_b__158_7__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level___c__VariantMode_b__158_7__System_Boolean(Celeste_Level___c* this__, bool on)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Assists* stack0_1__;
    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level___c__VariantMode_b__158_7__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_SaveData_Instance_REF__;
    stack0_1__ = &frame__.stack0_0__->Assists;
    stack1_0__ = on;
    stack0_1__->SuperDashing = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.<>c.<VariantMode>b__158_8(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level___c__VariantMode_b__158_8__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SaveData* stack0_0__;
} Celeste_Level___c__VariantMode_b__158_8__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level___c__VariantMode_b__158_8__System_Boolean(Celeste_Level___c* this__, bool on)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Assists* stack0_1__;
    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level___c__VariantMode_b__158_8__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_SaveData_Instance_REF__;
    stack0_1__ = &frame__.stack0_0__->Assists;
    stack1_0__ = on;
    stack0_1__->Hiccups = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.<>c.<VariantMode>b__158_10(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level___c__VariantMode_b__158_10__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SaveData* stack0_0__;
} Celeste_Level___c__VariantMode_b__158_10__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level___c__VariantMode_b__158_10__System_Boolean(Celeste_Level___c* this__, bool on)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Assists* stack0_1__;
    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level___c__VariantMode_b__158_10__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_SaveData_Instance_REF__;
    stack0_1__ = &frame__.stack0_0__->Assists;
    stack1_0__ = on;
    stack0_1__->InfiniteStamina = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.<>c.<VariantMode>b__158_11(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level___c__VariantMode_b__158_11__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* local0__;
    System_String* stack0_1__;
} Celeste_Level___c__VariantMode_b__158_11__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Celeste_Level___c__VariantMode_b__158_11__System_Int32(Celeste_Level___c* this__, int32_t i)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_0__;
    untyped_ptr stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level___c__VariantMode_b__158_11__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = i;
    if (stack0_0__ == 0) goto IL_0009;
    stack0_0__ = i;
    stack1_0__ = 1;
    if (stack0_0__ == stack1_0__) goto IL_0017;
    goto IL_0025;
IL_0009:
    frame__.stack0_1__ = Scan_string3307__;
    stack1_1__ = NULL;
    frame__.stack0_1__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack0_1__, (Celeste_Language*)stack1_1__);
    frame__.local0__ = frame__.stack0_1__;
    goto IL_0031;
IL_0017:
    frame__.stack0_1__ = Scan_string3308__;
    stack1_1__ = NULL;
    frame__.stack0_1__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack0_1__, (Celeste_Language*)stack1_1__);
    frame__.local0__ = frame__.stack0_1__;
    goto IL_0031;
IL_0025:
    frame__.stack0_1__ = Scan_string3309__;
    stack1_1__ = NULL;
    frame__.stack0_1__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack0_1__, (Celeste_Language*)stack1_1__);
    frame__.local0__ = frame__.stack0_1__;
IL_0031:
    frame__.stack0_1__ = frame__.local0__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Level.<>c.<VariantMode>b__158_13(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level___c__VariantMode_b__158_13__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SaveData* stack0_0__;
} Celeste_Level___c__VariantMode_b__158_13__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level___c__VariantMode_b__158_13__System_Boolean(Celeste_Level___c* this__, bool on)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Assists* stack0_1__;
    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level___c__VariantMode_b__158_13__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_SaveData_Instance_REF__;
    stack0_1__ = &frame__.stack0_0__->Assists;
    stack1_0__ = on;
    stack0_1__->DashAssist = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.<>c.<VariantMode>b__158_14(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level___c__VariantMode_b__158_14__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SaveData* stack0_0__;
} Celeste_Level___c__VariantMode_b__158_14__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level___c__VariantMode_b__158_14__System_Boolean(Celeste_Level___c* this__, bool on)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Assists* stack0_1__;
    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level___c__VariantMode_b__158_14__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_SaveData_Instance_REF__;
    stack0_1__ = &frame__.stack0_0__->Assists;
    stack1_0__ = on;
    stack0_1__->Invincible = stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Level___c, "Celeste.Level+<>c", IL2C_TYPE_REFERENCE, sizeof(Celeste_Level___c), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Level

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Level.<>c__DisplayClass138_0

extern /* public sealed */ void Celeste_Level___c__DisplayClass138_0__ctor(Celeste_Level___c__DisplayClass138_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Level.<>c__DisplayClass138_0

///////////////////////////////////////
// [3] Celeste.Level.<>c__DisplayClass138_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level___c__DisplayClass138_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level___c__DisplayClass138_0* stack0_0__;
} Celeste_Level___c__DisplayClass138_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level___c__DisplayClass138_0__ctor(Celeste_Level___c__DisplayClass138_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level___c__DisplayClass138_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.<>c__DisplayClass138_0.<TransitionRoutine>b__0(Monocle.Component)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level___c__DisplayClass138_0__TransitionRoutine_b__0__Monocle_Component_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level___c__DisplayClass138_0* stack0_0__;
    System_Collections_Generic_List_Component_* stack0_1__;
    Monocle_Component* stack1_0__;
} Celeste_Level___c__DisplayClass138_0__TransitionRoutine_b__0__Monocle_Component_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Level___c__DisplayClass138_0__TransitionRoutine_b__0__Monocle_Component(Celeste_Level___c__DisplayClass138_0* this__, Monocle_Component* c)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level___c__DisplayClass138_0__TransitionRoutine_b__0__Monocle_Component_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->transitionOut;
    frame__.stack1_0__ = c;
    stack0_2__ = System_Collections_Generic_List_Component__Contains__Monocle_Component(frame__.stack0_1__, frame__.stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Level___c__DisplayClass138_0, "Celeste.Level+<>c__DisplayClass138_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_Level___c__DisplayClass138_0), System_Object, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Level___c__DisplayClass138_0, transitionOut)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Level

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Level.<>c__DisplayClass153_0

extern /* public sealed */ void Celeste_Level___c__DisplayClass153_0__ctor(Celeste_Level___c__DisplayClass153_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Level.<>c__DisplayClass153_0

///////////////////////////////////////
// [3] Celeste.Level.<>c__DisplayClass153_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level___c__DisplayClass153_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level___c__DisplayClass153_0* stack0_0__;
} Celeste_Level___c__DisplayClass153_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level___c__DisplayClass153_0__ctor(Celeste_Level___c__DisplayClass153_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level___c__DisplayClass153_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.<>c__DisplayClass153_0.<Pause>b__0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level___c__DisplayClass153_0__Pause_b__0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level___c__DisplayClass153_0* stack0_0__;
    Celeste_TextMenu* stack0_1__;
    System_Action* stack0_2__;
} Celeste_Level___c__DisplayClass153_0__Pause_b__0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level___c__DisplayClass153_0__Pause_b__0(Celeste_Level___c__DisplayClass153_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level___c__DisplayClass153_0__Pause_b__0_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->menu;
    frame__.stack0_2__ = frame__.stack0_1__->OnCancel;
    System_Action_Invoke(frame__.stack0_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.<>c__DisplayClass153_0.<Pause>b__1()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level___c__DisplayClass153_0__Pause_b__1_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level___c__DisplayClass153_0* stack0_0__;
    Celeste_Level* stack0_1__;
    Celeste_TextMenu* stack0_2__;
} Celeste_Level___c__DisplayClass153_0__Pause_b__1_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level___c__DisplayClass153_0__Pause_b__1(Celeste_Level___c__DisplayClass153_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level___c__DisplayClass153_0__Pause_b__1_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    Celeste_Level_SkipCutscene(frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    stack1_0__ = 0;
    frame__.stack0_1__->Paused = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    stack1_0__ = 0;
    frame__.stack0_1__->PauseMainMenuOpen = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->menu;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.<>c__DisplayClass153_0.<Pause>b__4()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Level___c__DisplayClass153_0__Pause_b__4_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level___c__DisplayClass153_0__Pause_b__4_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LevelEndingHook* component;
    Celeste_Level___c__DisplayClass153_0* stack0_0__;
    Celeste_Player* stack0_1__;
    Celeste_Level* stack0_4__;
    Monocle_Tracker* stack0_5__;
    System_Collections_Generic_List_Component_* stack0_6__;
    Celeste_TextMenu* stack0_9__;
    Monocle_Component* stack0_10__;
    Celeste_LevelEndingHook* stack0_11__;
    System_Action* stack0_12__;
    Celeste_Level___c__DisplayClass153_0* stack1_0__;
    Celeste_Level* stack1_1__;
    Celeste_Player* stack1_3__;
    Celeste_PlayerDeadBody* stack1_4__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_Component__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_7___type__;
    const System_Collections_Generic_List_Component__Enumerator* stack0_7___value_ptr__;
} Celeste_Level___c__DisplayClass153_0__Pause_b__4_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level___c__DisplayClass153_0__Pause_b__4(Celeste_Level___c__DisplayClass153_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile bool local0__ = false;
    volatile System_Collections_Generic_List_Component__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    float stack0_3__;
    System_Collections_Generic_List_Component__Enumerator stack0_7__;
    memset(&stack0_7__, 0, sizeof stack0_7__);
    System_Collections_Generic_List_Component__Enumerator* stack0_8__;
    bool stack1_2__;
    int32_t stack1_5__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level___c__DisplayClass153_0__Pause_b__4_EXECUTION_FRAME__ frame__ =
        { NULL, 14, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Component__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Component__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_7___value_ptr__ = &stack0_7__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->player;
    if (frame__.stack0_1__ == NULL) goto IL_00c1;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->player;
    stack0_2__ = Celeste_Player_get_Dead(frame__.stack0_1__);
    if (stack0_2__ != false) goto IL_00c1;
    stack0_3__ = 1.0f;
    *Monocle_Engine_TimeRate_REF__ = stack0_3__;
    stack0_3__ = 1.0f;
    Celeste_Distort_set_GameRate__System_Single(stack0_3__);
    stack0_3__ = 0.0f;
    Celeste_Distort_set_Anxiety__System_Single(stack0_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->__4__this;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->__4__this;
    stack2_0__ = 0;
    stack3_0__ = stack2_0__;
    local0__ = (bool)stack3_0__;
    frame__.stack1_1__->SkippingCutscene = (bool)stack2_0__;
    stack1_2__ = local0__;
    frame__.stack0_4__->InCutscene = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->__4__this;
    frame__.stack1_0__ = this__;
    frame__.stack1_3__ = frame__.stack1_0__->player;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack3_0__ = 1;
    stack4_0__ = 1;
    frame__.stack1_4__ = Celeste_Player_Die__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean(frame__.stack1_3__, stack2_1__, (bool)stack3_0__, (bool)stack4_0__);
    frame__.stack0_4__->RetryPlayerCorpse = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->__4__this;
    frame__.stack0_5__ = Monocle_Scene_get_Tracker((Monocle_Scene*)frame__.stack0_4__);
    frame__.stack0_6__ = Monocle_Tracker_GetComponents_LevelEndingHook_(frame__.stack0_5__);
    stack0_7__ = System_Collections_Generic_List_Component__GetEnumerator(frame__.stack0_6__);
    local1__ = stack0_7__;
    il2c_try(nest0, Celeste_Level___c__DisplayClass153_0__Pause_b__4_ExceptionFilter0__)
    {
        goto IL_00a8;
    IL_0088:
        stack0_8__ = &local1__;
        frame__.stack0_10__ = System_Collections_Generic_List_Component__Enumerator_get_Current(stack0_8__);
        frame__.stack0_11__ = il2c_castclass(frame__.stack0_10__, Celeste_LevelEndingHook);
        frame__.component = frame__.stack0_11__;
        frame__.stack0_11__ = frame__.component;
        frame__.stack0_12__ = frame__.stack0_11__->OnEnd;
        if (frame__.stack0_12__ == NULL) goto IL_00a8;
        frame__.stack0_11__ = frame__.component;
        frame__.stack0_12__ = frame__.stack0_11__->OnEnd;
        System_Action_Invoke(frame__.stack0_12__);
    IL_00a8:
        stack0_8__ = &local1__;
        stack0_2__ = System_Collections_Generic_List_Component__Enumerator_MoveNext(stack0_8__);
        if (stack0_2__ != false) goto IL_0088;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_8__ = &local1__;
        System_Collections_Generic_List_Component__Enumerator_Dispose(stack0_8__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00c1);
    }
    il2c_end_try(nest0);
IL_00c1:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->__4__this;
    stack1_5__ = 0;
    frame__.stack0_4__->Paused = (bool)stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->__4__this;
    stack1_5__ = 0;
    frame__.stack0_4__->PauseMainMenuOpen = (bool)stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->__4__this;
    Celeste_Level_EndPauseEffects(frame__.stack0_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->menu;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_9__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.<>c__DisplayClass153_0.<Pause>b__2()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level___c__DisplayClass153_0__Pause_b__2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level___c__DisplayClass153_0* stack0_0__;
    Celeste_TextMenu* stack0_1__;
    Celeste_Level* stack0_2__;
    Celeste_Level___c__DisplayClass153_0* stack1_1__;
    Celeste_TextMenu* stack1_2__;
    Celeste_Level___c__DisplayClass153_0* stack2_0__;
    Celeste_TextMenu_Item* stack2_1__;
} Celeste_Level___c__DisplayClass153_0__Pause_b__2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level___c__DisplayClass153_0__Pause_b__2(Celeste_Level___c__DisplayClass153_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    bool stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level___c__DisplayClass153_0__Pause_b__2_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->menu;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->__4__this;
    stack1_0__ = 0;
    frame__.stack0_2__->PauseMainMenuOpen = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->__4__this;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->menu;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->item3;
    stack1_0__ = Celeste_TextMenu_IndexOf__Celeste_TextMenu_Item(frame__.stack1_2__, frame__.stack2_1__);
    frame__.stack2_0__ = this__;
    stack2_2__ = frame__.stack2_0__->minimal;
    Celeste_Level_Options__System_Int32_System_Boolean(frame__.stack0_2__, stack1_0__, stack2_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.<>c__DisplayClass153_0.<Pause>b__7()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Level___c__DisplayClass153_0__Pause_b__7_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level___c__DisplayClass153_0__Pause_b__7_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LevelEndingHook* component2;
    Celeste_Level___c__DisplayClass153_0* stack0_0__;
    Celeste_TextMenu* stack0_1__;
    System_String* stack0_5__;
    Celeste_Level* stack0_6__;
    Celeste_Session* stack0_7__;
    Celeste_SaveData* stack0_8__;
    Monocle_Tracker* stack0_9__;
    System_Collections_Generic_List_Component_* stack0_10__;
    Monocle_Component* stack0_13__;
    Celeste_LevelEndingHook* stack0_14__;
    System_Action* stack0_15__;
    Celeste_Session* stack1_1__;
    Celeste_Level___c__DisplayClass153_0* stack1_2__;
    Celeste_Level* stack1_3__;
    Celeste_Level___c__DisplayClass153_0* stack2_1__;
    System_Action* stack2_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Component__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_11___type__;
    const System_Collections_Generic_List_Component__Enumerator* stack0_11___value_ptr__;
} Celeste_Level___c__DisplayClass153_0__Pause_b__7_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level___c__DisplayClass153_0__Pause_b__7(Celeste_Level___c__DisplayClass153_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Component__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_2__;
    untyped_ptr stack0_3__;
    bool stack0_4__;
    System_Collections_Generic_List_Component__Enumerator stack0_11__;
    memset(&stack0_11__, 0, sizeof stack0_11__);
    System_Collections_Generic_List_Component__Enumerator* stack0_12__;
    int32_t stack1_0__;
    Celeste_AreaKey stack1_4__;
    int32_t stack2_0__;
    intptr_t stack3_0__;
    int32_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level___c__DisplayClass153_0__Pause_b__7_EXECUTION_FRAME__ frame__ =
        { NULL, 17, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Component__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Component__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_11___value_ptr__ = &stack0_11__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->menu;
    stack1_0__ = 0;
    frame__.stack0_1__->Focused = (bool)stack1_0__;
    stack0_2__ = 1.0f;
    *Monocle_Engine_TimeRate_REF__ = stack0_2__;
    stack0_3__ = NULL;
    stack1_0__ = 1;
    stack2_0__ = 1;
    stack0_4__ = Celeste_Audio_SetMusic__System_String_System_Boolean_System_Boolean((System_String*)stack0_3__, (bool)stack1_0__, (bool)stack2_0__);
    frame__.stack0_5__ = Scan_string1100__;
    stack1_0__ = 1;
    Celeste_Audio_BusStopAll__System_String_System_Boolean(frame__.stack0_5__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->__4__this;
    frame__.stack0_7__ = frame__.stack0_6__->Session;
    stack1_0__ = 1;
    frame__.stack0_7__->InArea = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->__4__this;
    frame__.stack0_7__ = frame__.stack0_6__->Session;
    frame__.stack1_1__ = frame__.stack0_7__;
    stack1_0__ = frame__.stack1_1__->Deaths;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_7__->Deaths = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->__4__this;
    frame__.stack0_7__ = frame__.stack0_6__->Session;
    frame__.stack1_1__ = frame__.stack0_7__;
    stack1_0__ = frame__.stack1_1__->DeathsInCurrentLevel;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_7__->DeathsInCurrentLevel = stack1_0__;
    frame__.stack0_8__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->__4__this;
    frame__.stack1_1__ = frame__.stack1_3__->Session;
    stack1_4__ = frame__.stack1_1__->Area;
    Celeste_SaveData_AddDeath__Celeste_AreaKey(frame__.stack0_8__, stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->__4__this;
    stack1_0__ = 0;
    frame__.stack2_1__ = this__;
    stack3_0__ = (intptr_t)Celeste_Level___c__DisplayClass153_0__Pause_b__8;
    frame__.stack2_2__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_1__, stack3_0__);
    stack3_1__ = 1;
    Celeste_Level_DoScreenWipe__System_Boolean_System_Action_System_Boolean(frame__.stack0_6__, (bool)stack1_0__, frame__.stack2_2__, (bool)stack3_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->__4__this;
    frame__.stack0_9__ = Monocle_Scene_get_Tracker((Monocle_Scene*)frame__.stack0_6__);
    frame__.stack0_10__ = Monocle_Tracker_GetComponents_LevelEndingHook_(frame__.stack0_9__);
    stack0_11__ = System_Collections_Generic_List_Component__GetEnumerator(frame__.stack0_10__);
    local0__ = stack0_11__;
    il2c_try(nest0, Celeste_Level___c__DisplayClass153_0__Pause_b__7_ExceptionFilter0__)
    {
        goto IL_00d6;
    IL_00b6:
        stack0_12__ = &local0__;
        frame__.stack0_13__ = System_Collections_Generic_List_Component__Enumerator_get_Current(stack0_12__);
        frame__.stack0_14__ = il2c_castclass(frame__.stack0_13__, Celeste_LevelEndingHook);
        frame__.component2 = frame__.stack0_14__;
        frame__.stack0_14__ = frame__.component2;
        frame__.stack0_15__ = frame__.stack0_14__->OnEnd;
        if (frame__.stack0_15__ == NULL) goto IL_00d6;
        frame__.stack0_14__ = frame__.component2;
        frame__.stack0_15__ = frame__.stack0_14__->OnEnd;
        System_Action_Invoke(frame__.stack0_15__);
    IL_00d6:
        stack0_12__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_Component__Enumerator_MoveNext(stack0_12__);
        if (stack0_4__ != false) goto IL_00b6;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_12__ = &local0__;
        System_Collections_Generic_List_Component__Enumerator_Dispose(stack0_12__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00ef);
    }
    il2c_end_try(nest0);
IL_00ef:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.<>c__DisplayClass153_0.<Pause>b__8()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level___c__DisplayClass153_0__Pause_b__8_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LevelExit* stack0_1__;
    Celeste_Level___c__DisplayClass153_0* stack1_0__;
    Celeste_Level* stack1_1__;
    Celeste_Session* stack1_2__;
    Celeste_Level___c__DisplayClass153_0* stack2_0__;
    Celeste_Level* stack2_1__;
    Celeste_HiresSnow* stack2_2__;
} Celeste_Level___c__DisplayClass153_0__Pause_b__8_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level___c__DisplayClass153_0__Pause_b__8(Celeste_Level___c__DisplayClass153_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level___c__DisplayClass153_0__Pause_b__8_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->__4__this;
    frame__.stack1_2__ = frame__.stack1_1__->Session;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->__4__this;
    frame__.stack2_2__ = frame__.stack2_1__->HiresSnow;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_LevelExit);
    Celeste_LevelExit__ctor__Celeste_LevelExit_Mode_Celeste_Session_Celeste_HiresSnow(frame__.stack0_1__, (Celeste_LevelExit_Mode)stack0_0__, frame__.stack1_2__, frame__.stack2_2__);
    Monocle_Engine_set_Scene__Monocle_Scene((Monocle_Scene*)frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.<>c__DisplayClass153_0.<Pause>b__10()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level___c__DisplayClass153_0__Pause_b__10_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level___c__DisplayClass153_0* stack0_0__;
    Celeste_Level* stack0_1__;
    Celeste_TextMenu* stack0_4__;
    System_Action* stack2_1__;
    Celeste_Level___c* stack2_2__;
    System_Action* stack3_0__;
} Celeste_Level___c__DisplayClass153_0__Pause_b__10_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level___c__DisplayClass153_0__Pause_b__10(Celeste_Level___c__DisplayClass153_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack0_2__;
    bool stack0_3__;
    int32_t stack1_0__;
    int32_t stack2_0__;
    intptr_t stack3_1__;
    int32_t stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level___c__DisplayClass153_0__Pause_b__10_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    Celeste_Level_EndPauseEffects(frame__.stack0_1__);
    stack0_2__ = NULL;
    stack1_0__ = 1;
    stack2_0__ = 1;
    stack0_3__ = Celeste_Audio_SetMusic__System_String_System_Boolean_System_Boolean((System_String*)stack0_2__, (bool)stack1_0__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->menu;
    stack1_0__ = 0;
    frame__.stack0_4__->Focused = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    stack1_0__ = 0;
    frame__.stack2_1__ = *Celeste_Level___c___9__153_12_REF__;
    frame__.stack3_0__ = frame__.stack2_1__;
    if (frame__.stack3_0__ != NULL) goto IL_0046;
    frame__.stack2_2__ = *Celeste_Level___c___9_REF__;
    stack3_1__ = (intptr_t)Celeste_Level___c__Pause_b__153_12;
    frame__.stack2_1__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_2__, stack3_1__);
    frame__.stack3_0__ = frame__.stack2_1__;
    *Celeste_Level___c___9__153_12_REF__ = frame__.stack3_0__;
IL_0046:
    stack3_2__ = 0;
    Celeste_Level_DoScreenWipe__System_Boolean_System_Action_System_Boolean(frame__.stack0_1__, (bool)stack1_0__, frame__.stack2_1__, (bool)stack3_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.<>c__DisplayClass153_0.<Pause>b__3()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level___c__DisplayClass153_0__Pause_b__3_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level___c__DisplayClass153_0* stack0_0__;
    Celeste_Level* stack0_1__;
    Celeste_TextMenu* stack0_2__;
    System_String* stack0_3__;
    FMOD_Studio_EventInstance* stack0_4__;
} Celeste_Level___c__DisplayClass153_0__Pause_b__3_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level___c__DisplayClass153_0__Pause_b__3(Celeste_Level___c__DisplayClass153_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level___c__DisplayClass153_0__Pause_b__3_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    stack1_0__ = 0;
    frame__.stack0_1__->PauseMainMenuOpen = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->menu;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    stack1_0__ = 0;
    frame__.stack0_1__->Paused = (bool)stack1_0__;
    frame__.stack0_3__ = Scan_string2133__;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String(frame__.stack0_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    stack1_1__ = 0.15f;
    frame__.stack0_1__->unpauseTimer = stack1_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Level___c__DisplayClass153_0, "Celeste.Level+<>c__DisplayClass153_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_Level___c__DisplayClass153_0), System_Object, 4, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Level___c__DisplayClass153_0, menu)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Level___c__DisplayClass153_0, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Level___c__DisplayClass153_0, player)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Level___c__DisplayClass153_0, item3)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Level

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Level.<>c__DisplayClass153_1

extern /* public sealed */ void Celeste_Level___c__DisplayClass153_1__ctor(Celeste_Level___c__DisplayClass153_1* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Level.<>c__DisplayClass153_1

///////////////////////////////////////
// [3] Celeste.Level.<>c__DisplayClass153_1..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level___c__DisplayClass153_1__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level___c__DisplayClass153_1* stack0_0__;
} Celeste_Level___c__DisplayClass153_1__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level___c__DisplayClass153_1__ctor(Celeste_Level___c__DisplayClass153_1* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level___c__DisplayClass153_1__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.<>c__DisplayClass153_1.<Pause>b__5()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level___c__DisplayClass153_1__Pause_b__5_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level___c__DisplayClass153_1* stack0_0__;
    Celeste_Level___c__DisplayClass153_0* stack0_1__;
    Celeste_TextMenu* stack0_2__;
    Celeste_Level* stack0_3__;
    Celeste_Level___c__DisplayClass153_1* stack1_1__;
    Celeste_Level___c__DisplayClass153_0* stack1_2__;
    Celeste_TextMenu* stack1_3__;
    Celeste_Level___c__DisplayClass153_1* stack2_0__;
    Celeste_TextMenu_Item* stack2_1__;
    Celeste_Level___c__DisplayClass153_0* stack2_2__;
} Celeste_Level___c__DisplayClass153_1__Pause_b__5_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level___c__DisplayClass153_1__Pause_b__5(Celeste_Level___c__DisplayClass153_1* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    bool stack2_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level___c__DisplayClass153_1__Pause_b__5_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->CS___8__locals1;
    frame__.stack0_2__ = frame__.stack0_1__->menu;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->CS___8__locals1;
    frame__.stack0_3__ = frame__.stack0_1__->__4__this;
    stack1_0__ = 0;
    frame__.stack0_3__->PauseMainMenuOpen = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->CS___8__locals1;
    frame__.stack0_3__ = frame__.stack0_1__->__4__this;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->CS___8__locals1;
    frame__.stack1_3__ = frame__.stack1_2__->menu;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->item5;
    stack1_0__ = Celeste_TextMenu_IndexOf__Celeste_TextMenu_Item(frame__.stack1_3__, frame__.stack2_1__);
    frame__.stack2_0__ = this__;
    frame__.stack2_2__ = frame__.stack2_0__->CS___8__locals1;
    stack2_3__ = frame__.stack2_2__->minimal;
    Celeste_Level_AssistMode__System_Int32_System_Boolean(frame__.stack0_3__, stack1_0__, stack2_3__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Level___c__DisplayClass153_1, "Celeste.Level+<>c__DisplayClass153_1", IL2C_TYPE_REFERENCE, sizeof(Celeste_Level___c__DisplayClass153_1), System_Object, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Level___c__DisplayClass153_1, item5)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Level___c__DisplayClass153_1, CS___8__locals1)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Level

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Level.<>c__DisplayClass153_2

extern /* public sealed */ void Celeste_Level___c__DisplayClass153_2__ctor(Celeste_Level___c__DisplayClass153_2* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Level.<>c__DisplayClass153_2

///////////////////////////////////////
// [3] Celeste.Level.<>c__DisplayClass153_2..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level___c__DisplayClass153_2__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level___c__DisplayClass153_2* stack0_0__;
} Celeste_Level___c__DisplayClass153_2__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level___c__DisplayClass153_2__ctor(Celeste_Level___c__DisplayClass153_2* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level___c__DisplayClass153_2__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.<>c__DisplayClass153_2.<Pause>b__6()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level___c__DisplayClass153_2__Pause_b__6_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level___c__DisplayClass153_2* stack0_0__;
    Celeste_Level___c__DisplayClass153_0* stack0_1__;
    Celeste_TextMenu* stack0_2__;
    Celeste_Level* stack0_3__;
    Celeste_Level___c__DisplayClass153_2* stack1_1__;
    Celeste_Level___c__DisplayClass153_0* stack1_2__;
    Celeste_TextMenu* stack1_3__;
    Celeste_Level___c__DisplayClass153_2* stack2_0__;
    Celeste_TextMenu_Item* stack2_1__;
    Celeste_Level___c__DisplayClass153_0* stack2_2__;
} Celeste_Level___c__DisplayClass153_2__Pause_b__6_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level___c__DisplayClass153_2__Pause_b__6(Celeste_Level___c__DisplayClass153_2* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    bool stack2_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level___c__DisplayClass153_2__Pause_b__6_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->CS___8__locals2;
    frame__.stack0_2__ = frame__.stack0_1__->menu;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->CS___8__locals2;
    frame__.stack0_3__ = frame__.stack0_1__->__4__this;
    stack1_0__ = 0;
    frame__.stack0_3__->PauseMainMenuOpen = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->CS___8__locals2;
    frame__.stack0_3__ = frame__.stack0_1__->__4__this;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->CS___8__locals2;
    frame__.stack1_3__ = frame__.stack1_2__->menu;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->item4;
    stack1_0__ = Celeste_TextMenu_IndexOf__Celeste_TextMenu_Item(frame__.stack1_3__, frame__.stack2_1__);
    frame__.stack2_0__ = this__;
    frame__.stack2_2__ = frame__.stack2_0__->CS___8__locals2;
    stack2_3__ = frame__.stack2_2__->minimal;
    Celeste_Level_VariantMode__System_Int32_System_Boolean(frame__.stack0_3__, stack1_0__, stack2_3__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Level___c__DisplayClass153_2, "Celeste.Level+<>c__DisplayClass153_2", IL2C_TYPE_REFERENCE, sizeof(Celeste_Level___c__DisplayClass153_2), System_Object, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Level___c__DisplayClass153_2, item4)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Level___c__DisplayClass153_2, CS___8__locals2)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Level

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Level.<>c__DisplayClass153_3

extern /* public sealed */ void Celeste_Level___c__DisplayClass153_3__ctor(Celeste_Level___c__DisplayClass153_3* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Level.<>c__DisplayClass153_3

///////////////////////////////////////
// [3] Celeste.Level.<>c__DisplayClass153_3..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level___c__DisplayClass153_3__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level___c__DisplayClass153_3* stack0_0__;
} Celeste_Level___c__DisplayClass153_3__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level___c__DisplayClass153_3__ctor(Celeste_Level___c__DisplayClass153_3* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level___c__DisplayClass153_3__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.<>c__DisplayClass153_3.<Pause>b__9()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level___c__DisplayClass153_3__Pause_b__9_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level___c__DisplayClass153_3* stack0_0__;
    Celeste_Level___c__DisplayClass153_0* stack0_1__;
    Celeste_Level* stack0_2__;
    Celeste_TextMenu* stack0_3__;
    Celeste_Level___c__DisplayClass153_3* stack1_1__;
    Celeste_Level___c__DisplayClass153_0* stack1_2__;
    Celeste_TextMenu* stack1_3__;
    Celeste_Level___c__DisplayClass153_3* stack2_0__;
    Celeste_TextMenu_Item* stack2_1__;
    Celeste_Level___c__DisplayClass153_3* stack3_0__;
    Celeste_Level___c__DisplayClass153_0* stack3_1__;
} Celeste_Level___c__DisplayClass153_3__Pause_b__9_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level___c__DisplayClass153_3__Pause_b__9(Celeste_Level___c__DisplayClass153_3* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_2__;
    bool stack3_2__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level___c__DisplayClass153_3__Pause_b__9_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->CS___8__locals3;
    frame__.stack0_2__ = frame__.stack0_1__->__4__this;
    stack1_0__ = 0;
    frame__.stack0_2__->PauseMainMenuOpen = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->CS___8__locals3;
    frame__.stack0_3__ = frame__.stack0_1__->menu;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->CS___8__locals3;
    frame__.stack0_2__ = frame__.stack0_1__->__4__this;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->CS___8__locals3;
    frame__.stack1_3__ = frame__.stack1_2__->menu;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->item2;
    stack1_0__ = Celeste_TextMenu_IndexOf__Celeste_TextMenu_Item(frame__.stack1_3__, frame__.stack2_1__);
    stack2_2__ = 1;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->CS___8__locals3;
    stack3_2__ = frame__.stack3_1__->minimal;
    stack4_0__ = 1;
    Celeste_Level_GiveUp__System_Int32_System_Boolean_System_Boolean_System_Boolean(frame__.stack0_2__, stack1_0__, (bool)stack2_2__, stack3_2__, (bool)stack4_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Level___c__DisplayClass153_3, "Celeste.Level+<>c__DisplayClass153_3", IL2C_TYPE_REFERENCE, sizeof(Celeste_Level___c__DisplayClass153_3), System_Object, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Level___c__DisplayClass153_3, item2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Level___c__DisplayClass153_3, CS___8__locals3)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Level

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Level.<>c__DisplayClass153_4

extern /* public sealed */ void Celeste_Level___c__DisplayClass153_4__ctor(Celeste_Level___c__DisplayClass153_4* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Level.<>c__DisplayClass153_4

///////////////////////////////////////
// [3] Celeste.Level.<>c__DisplayClass153_4..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level___c__DisplayClass153_4__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level___c__DisplayClass153_4* stack0_0__;
} Celeste_Level___c__DisplayClass153_4__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level___c__DisplayClass153_4__ctor(Celeste_Level___c__DisplayClass153_4* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level___c__DisplayClass153_4__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.<>c__DisplayClass153_4.<Pause>b__11()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level___c__DisplayClass153_4__Pause_b__11_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level___c__DisplayClass153_4* stack0_0__;
    Celeste_Level___c__DisplayClass153_3* stack0_1__;
    Celeste_Level___c__DisplayClass153_0* stack0_2__;
    Celeste_Level* stack0_3__;
    Celeste_TextMenu* stack0_4__;
    Celeste_Level___c__DisplayClass153_4* stack1_1__;
    Celeste_Level___c__DisplayClass153_3* stack1_2__;
    Celeste_Level___c__DisplayClass153_0* stack1_3__;
    Celeste_TextMenu* stack1_4__;
    Celeste_Level___c__DisplayClass153_4* stack2_0__;
    Celeste_TextMenu_Item* stack2_1__;
    Celeste_Level___c__DisplayClass153_4* stack3_0__;
    Celeste_Level___c__DisplayClass153_3* stack3_1__;
    Celeste_Level___c__DisplayClass153_0* stack3_2__;
} Celeste_Level___c__DisplayClass153_4__Pause_b__11_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level___c__DisplayClass153_4__Pause_b__11(Celeste_Level___c__DisplayClass153_4* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_2__;
    bool stack3_3__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level___c__DisplayClass153_4__Pause_b__11_EXECUTION_FRAME__ frame__ =
        { NULL, 14 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->CS___8__locals4;
    frame__.stack0_2__ = frame__.stack0_1__->CS___8__locals3;
    frame__.stack0_3__ = frame__.stack0_2__->__4__this;
    stack1_0__ = 0;
    frame__.stack0_3__->PauseMainMenuOpen = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->CS___8__locals4;
    frame__.stack0_2__ = frame__.stack0_1__->CS___8__locals3;
    frame__.stack0_4__ = frame__.stack0_2__->menu;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->CS___8__locals4;
    frame__.stack0_2__ = frame__.stack0_1__->CS___8__locals3;
    frame__.stack0_3__ = frame__.stack0_2__->__4__this;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->CS___8__locals4;
    frame__.stack1_3__ = frame__.stack1_2__->CS___8__locals3;
    frame__.stack1_4__ = frame__.stack1_3__->menu;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->item;
    stack1_0__ = Celeste_TextMenu_IndexOf__Celeste_TextMenu_Item(frame__.stack1_4__, frame__.stack2_1__);
    stack2_2__ = 0;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->CS___8__locals4;
    frame__.stack3_2__ = frame__.stack3_1__->CS___8__locals3;
    stack3_3__ = frame__.stack3_2__->minimal;
    stack4_0__ = 0;
    Celeste_Level_GiveUp__System_Int32_System_Boolean_System_Boolean_System_Boolean(frame__.stack0_3__, stack1_0__, (bool)stack2_2__, stack3_3__, (bool)stack4_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Level___c__DisplayClass153_4, "Celeste.Level+<>c__DisplayClass153_4", IL2C_TYPE_REFERENCE, sizeof(Celeste_Level___c__DisplayClass153_4), System_Object, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Level___c__DisplayClass153_4, item)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Level___c__DisplayClass153_4, CS___8__locals4)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Level

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Level.<>c__DisplayClass154_0

extern /* public sealed */ void Celeste_Level___c__DisplayClass154_0__ctor(Celeste_Level___c__DisplayClass154_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Level.<>c__DisplayClass154_0

///////////////////////////////////////
// [3] Celeste.Level.<>c__DisplayClass154_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level___c__DisplayClass154_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level___c__DisplayClass154_0* stack0_0__;
} Celeste_Level___c__DisplayClass154_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level___c__DisplayClass154_0__ctor(Celeste_Level___c__DisplayClass154_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level___c__DisplayClass154_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.<>c__DisplayClass154_0.<GiveUp>b__0()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Level___c__DisplayClass154_0__GiveUp_b__0_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level___c__DisplayClass154_0__GiveUp_b__0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LevelEndingHook* component;
    Celeste_Level___c__DisplayClass154_0* stack0_1__;
    Celeste_TextMenu* stack0_2__;
    Celeste_Level* stack0_3__;
    Celeste_Session* stack0_4__;
    System_String* stack0_7__;
    Monocle_Tracker* stack0_9__;
    System_Collections_Generic_List_Component_* stack0_10__;
    Monocle_Component* stack0_12__;
    Celeste_LevelEndingHook* stack0_13__;
    System_Action* stack0_14__;
    Celeste_Level___c__DisplayClass154_0* stack2_1__;
    System_Action* stack2_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Component__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_11___type__;
    const System_Collections_Generic_List_Component__Enumerator* stack0_11___value_ptr__;
} Celeste_Level___c__DisplayClass154_0__GiveUp_b__0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level___c__DisplayClass154_0__GiveUp_b__0(Celeste_Level___c__DisplayClass154_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Component__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    untyped_ptr stack0_5__;
    bool stack0_6__;
    System_Collections_Generic_List_Component__Enumerator* stack0_8__;
    System_Collections_Generic_List_Component__Enumerator stack0_11__;
    memset(&stack0_11__, 0, sizeof stack0_11__);
    int32_t stack1_0__;
    int32_t stack2_0__;
    intptr_t stack3_0__;
    int32_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level___c__DisplayClass154_0__GiveUp_b__0_EXECUTION_FRAME__ frame__ =
        { NULL, 13, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Component__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Component__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_11___value_ptr__ = &stack0_11__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 1.0f;
    *Monocle_Engine_TimeRate_REF__ = stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->menu;
    stack1_0__ = 0;
    frame__.stack0_2__->Focused = (bool)stack1_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_3__ = frame__.stack0_1__->__4__this;
    frame__.stack0_4__ = frame__.stack0_3__->Session;
    stack1_0__ = 0;
    frame__.stack0_4__->InArea = (bool)stack1_0__;
    stack0_5__ = NULL;
    stack1_0__ = 1;
    stack2_0__ = 1;
    stack0_6__ = Celeste_Audio_SetMusic__System_String_System_Boolean_System_Boolean((System_String*)stack0_5__, (bool)stack1_0__, (bool)stack2_0__);
    frame__.stack0_7__ = Scan_string1100__;
    stack1_0__ = 1;
    Celeste_Audio_BusStopAll__System_String_System_Boolean(frame__.stack0_7__, (bool)stack1_0__);
    frame__.stack0_1__ = this__;
    stack0_6__ = frame__.stack0_1__->restartArea;
    if (stack0_6__ == false) goto IL_005e;
    frame__.stack0_1__ = this__;
    frame__.stack0_3__ = frame__.stack0_1__->__4__this;
    stack1_0__ = 0;
    frame__.stack2_1__ = this__;
    stack3_0__ = (intptr_t)Celeste_Level___c__DisplayClass154_0__GiveUp_b__4;
    frame__.stack2_2__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_1__, stack3_0__);
    stack3_1__ = 0;
    Celeste_Level_DoScreenWipe__System_Boolean_System_Action_System_Boolean(frame__.stack0_3__, (bool)stack1_0__, frame__.stack2_2__, (bool)stack3_1__);
    goto IL_0077;
IL_005e:
    frame__.stack0_1__ = this__;
    frame__.stack0_3__ = frame__.stack0_1__->__4__this;
    stack1_0__ = 0;
    frame__.stack2_1__ = this__;
    stack3_0__ = (intptr_t)Celeste_Level___c__DisplayClass154_0__GiveUp_b__5;
    frame__.stack2_2__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_1__, stack3_0__);
    stack3_1__ = 1;
    Celeste_Level_DoScreenWipe__System_Boolean_System_Action_System_Boolean(frame__.stack0_3__, (bool)stack1_0__, frame__.stack2_2__, (bool)stack3_1__);
IL_0077:
    frame__.stack0_1__ = this__;
    frame__.stack0_3__ = frame__.stack0_1__->__4__this;
    frame__.stack0_9__ = Monocle_Scene_get_Tracker((Monocle_Scene*)frame__.stack0_3__);
    frame__.stack0_10__ = Monocle_Tracker_GetComponents_LevelEndingHook_(frame__.stack0_9__);
    stack0_11__ = System_Collections_Generic_List_Component__GetEnumerator(frame__.stack0_10__);
    local0__ = stack0_11__;
    il2c_try(nest0, Celeste_Level___c__DisplayClass154_0__GiveUp_b__0_ExceptionFilter0__)
    {
        goto IL_00af;
    IL_008f:
        stack0_8__ = &local0__;
        frame__.stack0_12__ = System_Collections_Generic_List_Component__Enumerator_get_Current(stack0_8__);
        frame__.stack0_13__ = il2c_castclass(frame__.stack0_12__, Celeste_LevelEndingHook);
        frame__.component = frame__.stack0_13__;
        frame__.stack0_13__ = frame__.component;
        frame__.stack0_14__ = frame__.stack0_13__->OnEnd;
        if (frame__.stack0_14__ == NULL) goto IL_00af;
        frame__.stack0_13__ = frame__.component;
        frame__.stack0_14__ = frame__.stack0_13__->OnEnd;
        System_Action_Invoke(frame__.stack0_14__);
    IL_00af:
        stack0_8__ = &local0__;
        stack0_6__ = System_Collections_Generic_List_Component__Enumerator_MoveNext(stack0_8__);
        if (stack0_6__ != false) goto IL_008f;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_8__ = &local0__;
        System_Collections_Generic_List_Component__Enumerator_Dispose(stack0_8__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00c8);
    }
    il2c_end_try(nest0);
IL_00c8:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.<>c__DisplayClass154_0.<GiveUp>b__4()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level___c__DisplayClass154_0__GiveUp_b__4_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LevelExit* stack0_1__;
    Celeste_Level___c__DisplayClass154_0* stack1_0__;
    Celeste_Level* stack1_1__;
    Celeste_Session* stack1_2__;
} Celeste_Level___c__DisplayClass154_0__GiveUp_b__4_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level___c__DisplayClass154_0__GiveUp_b__4(Celeste_Level___c__DisplayClass154_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    untyped_ptr stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level___c__DisplayClass154_0__GiveUp_b__4_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 2;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->__4__this;
    frame__.stack1_2__ = frame__.stack1_1__->Session;
    stack2_0__ = NULL;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_LevelExit);
    Celeste_LevelExit__ctor__Celeste_LevelExit_Mode_Celeste_Session_Celeste_HiresSnow(frame__.stack0_1__, (Celeste_LevelExit_Mode)stack0_0__, frame__.stack1_2__, (Celeste_HiresSnow*)stack2_0__);
    Monocle_Engine_set_Scene__Monocle_Scene((Monocle_Scene*)frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.<>c__DisplayClass154_0.<GiveUp>b__5()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level___c__DisplayClass154_0__GiveUp_b__5_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LevelExit* stack0_1__;
    Celeste_Level___c__DisplayClass154_0* stack1_0__;
    Celeste_Level* stack1_1__;
    Celeste_Session* stack1_2__;
    Celeste_Level___c__DisplayClass154_0* stack2_0__;
    Celeste_Level* stack2_1__;
    Celeste_HiresSnow* stack2_2__;
} Celeste_Level___c__DisplayClass154_0__GiveUp_b__5_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level___c__DisplayClass154_0__GiveUp_b__5(Celeste_Level___c__DisplayClass154_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level___c__DisplayClass154_0__GiveUp_b__5_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 1;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->__4__this;
    frame__.stack1_2__ = frame__.stack1_1__->Session;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->__4__this;
    frame__.stack2_2__ = frame__.stack2_1__->HiresSnow;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_LevelExit);
    Celeste_LevelExit__ctor__Celeste_LevelExit_Mode_Celeste_Session_Celeste_HiresSnow(frame__.stack0_1__, (Celeste_LevelExit_Mode)stack0_0__, frame__.stack1_2__, frame__.stack2_2__);
    Monocle_Engine_set_Scene__Monocle_Scene((Monocle_Scene*)frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.<>c__DisplayClass154_0.<GiveUp>b__1()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level___c__DisplayClass154_0__GiveUp_b__1_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level___c__DisplayClass154_0* stack0_0__;
    Celeste_TextMenu* stack0_1__;
    System_Action* stack0_2__;
} Celeste_Level___c__DisplayClass154_0__GiveUp_b__1_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level___c__DisplayClass154_0__GiveUp_b__1(Celeste_Level___c__DisplayClass154_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level___c__DisplayClass154_0__GiveUp_b__1_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->menu;
    frame__.stack0_2__ = frame__.stack0_1__->OnCancel;
    System_Action_Invoke(frame__.stack0_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.<>c__DisplayClass154_0.<GiveUp>b__2()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level___c__DisplayClass154_0__GiveUp_b__2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level___c__DisplayClass154_0* stack0_0__;
    Celeste_TextMenu* stack0_1__;
    Celeste_QuickResetHint* stack0_2__;
    Celeste_ReturnMapHint* stack0_3__;
    Celeste_Level* stack0_4__;
    System_String* stack0_5__;
    FMOD_Studio_EventInstance* stack0_6__;
} Celeste_Level___c__DisplayClass154_0__GiveUp_b__2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level___c__DisplayClass154_0__GiveUp_b__2(Celeste_Level___c__DisplayClass154_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level___c__DisplayClass154_0__GiveUp_b__2_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->menu;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->quickHint;
    if (frame__.stack0_2__ == NULL) goto IL_001e;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->quickHint;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_2__);
IL_001e:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->returnHint;
    if (frame__.stack0_3__ == NULL) goto IL_0031;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->returnHint;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_3__);
IL_0031:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->__4__this;
    stack1_0__ = 0;
    frame__.stack0_4__->Paused = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->__4__this;
    stack1_1__ = 0.15f;
    frame__.stack0_4__->unpauseTimer = stack1_1__;
    frame__.stack0_5__ = Scan_string2133__;
    frame__.stack0_6__ = Celeste_Audio_Play__System_String(frame__.stack0_5__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.<>c__DisplayClass154_0.<GiveUp>b__3()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level___c__DisplayClass154_0__GiveUp_b__3_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    FMOD_Studio_EventInstance* stack0_1__;
    Celeste_Level___c__DisplayClass154_0* stack0_2__;
    Celeste_TextMenu* stack0_3__;
    Celeste_QuickResetHint* stack0_4__;
    Celeste_ReturnMapHint* stack0_5__;
    Celeste_Level* stack0_6__;
    Celeste_Level___c__DisplayClass154_0* stack1_0__;
    Celeste_Level___c__DisplayClass154_0* stack2_0__;
} Celeste_Level___c__DisplayClass154_0__GiveUp_b__3_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level___c__DisplayClass154_0__GiveUp_b__3(Celeste_Level___c__DisplayClass154_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    bool stack2_1__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level___c__DisplayClass154_0__GiveUp_b__3_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string3310__;
    frame__.stack0_1__ = Celeste_Audio_Play__System_String(frame__.stack0_0__);
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->menu;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_3__);
    frame__.stack0_2__ = this__;
    frame__.stack0_4__ = frame__.stack0_2__->quickHint;
    if (frame__.stack0_4__ == NULL) goto IL_0029;
    frame__.stack0_2__ = this__;
    frame__.stack0_4__ = frame__.stack0_2__->quickHint;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_4__);
IL_0029:
    frame__.stack0_2__ = this__;
    frame__.stack0_5__ = frame__.stack0_2__->returnHint;
    if (frame__.stack0_5__ == NULL) goto IL_003c;
    frame__.stack0_2__ = this__;
    frame__.stack0_5__ = frame__.stack0_2__->returnHint;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_5__);
IL_003c:
    frame__.stack0_2__ = this__;
    frame__.stack0_6__ = frame__.stack0_2__->__4__this;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->returnIndex;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->minimal;
    stack3_0__ = 0;
    Celeste_Level_Pause__System_Int32_System_Boolean_System_Boolean(frame__.stack0_6__, stack1_1__, stack2_1__, (bool)stack3_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Level___c__DisplayClass154_0, "Celeste.Level+<>c__DisplayClass154_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_Level___c__DisplayClass154_0), System_Object, 4, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Level___c__DisplayClass154_0, menu)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Level___c__DisplayClass154_0, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Level___c__DisplayClass154_0, quickHint)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Level___c__DisplayClass154_0, returnHint)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Level

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Level.<>c__DisplayClass155_0

extern /* public sealed */ void Celeste_Level___c__DisplayClass155_0__ctor(Celeste_Level___c__DisplayClass155_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Level.<>c__DisplayClass155_0

///////////////////////////////////////
// [3] Celeste.Level.<>c__DisplayClass155_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level___c__DisplayClass155_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level___c__DisplayClass155_0* stack0_0__;
} Celeste_Level___c__DisplayClass155_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level___c__DisplayClass155_0__ctor(Celeste_Level___c__DisplayClass155_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level___c__DisplayClass155_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.<>c__DisplayClass155_0.<Options>b__0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level___c__DisplayClass155_0__Options_b__0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    FMOD_Studio_EventInstance* stack0_1__;
    Celeste_Level___c__DisplayClass155_0* stack0_2__;
    Celeste_Level* stack0_3__;
    Celeste_TextMenu* stack0_4__;
    Celeste_Level___c__DisplayClass155_0* stack1_0__;
    Celeste_Level* stack1_2__;
    System_Collections_IEnumerator* stack1_3__;
    Celeste_Level___c__DisplayClass155_0* stack2_0__;
    System_Action* stack2_1__;
} Celeste_Level___c__DisplayClass155_0__Options_b__0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level___c__DisplayClass155_0__Options_b__0(Celeste_Level___c__DisplayClass155_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_1__;
    intptr_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level___c__DisplayClass155_0__Options_b__0_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string3310__;
    frame__.stack0_1__ = Celeste_Audio_Play__System_String(frame__.stack0_0__);
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->__4__this;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->oldAllowHudHide;
    frame__.stack0_3__->AllowHudHide = stack1_1__;
    frame__.stack0_2__ = this__;
    frame__.stack0_4__ = frame__.stack0_2__->options;
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = frame__.stack1_0__->__4__this;
    frame__.stack1_3__ = Celeste_Level_SaveFromOptions(frame__.stack1_2__);
    frame__.stack2_0__ = this__;
    stack3_0__ = (intptr_t)Celeste_Level___c__DisplayClass155_0__Options_b__2;
    frame__.stack2_1__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_0__, stack3_0__);
    Celeste_TextMenu_CloseAndRun__System_Collections_IEnumerator_System_Action(frame__.stack0_4__, frame__.stack1_3__, frame__.stack2_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.<>c__DisplayClass155_0.<Options>b__2()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level___c__DisplayClass155_0__Options_b__2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level___c__DisplayClass155_0* stack0_0__;
    Celeste_Level* stack0_1__;
    Celeste_Level___c__DisplayClass155_0* stack1_0__;
    Celeste_Level___c__DisplayClass155_0* stack2_0__;
} Celeste_Level___c__DisplayClass155_0__Options_b__2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level___c__DisplayClass155_0__Options_b__2(Celeste_Level___c__DisplayClass155_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    bool stack2_1__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level___c__DisplayClass155_0__Options_b__2_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->returnIndex;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->minimal;
    stack3_0__ = 0;
    Celeste_Level_Pause__System_Int32_System_Boolean_System_Boolean(frame__.stack0_1__, stack1_1__, stack2_1__, (bool)stack3_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.<>c__DisplayClass155_0.<Options>b__1()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level___c__DisplayClass155_0__Options_b__1_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    FMOD_Studio_EventInstance* stack0_1__;
    Celeste_Level___c__DisplayClass155_0* stack0_2__;
    Celeste_TextMenu* stack0_3__;
    Celeste_Level___c__DisplayClass155_0* stack1_0__;
    Celeste_Level* stack1_1__;
    System_Collections_IEnumerator* stack1_2__;
    Celeste_Level___c__DisplayClass155_0* stack2_0__;
    System_Action* stack2_1__;
} Celeste_Level___c__DisplayClass155_0__Options_b__1_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level___c__DisplayClass155_0__Options_b__1(Celeste_Level___c__DisplayClass155_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    intptr_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level___c__DisplayClass155_0__Options_b__1_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string3310__;
    frame__.stack0_1__ = Celeste_Audio_Play__System_String(frame__.stack0_0__);
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->options;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->__4__this;
    frame__.stack1_2__ = Celeste_Level_SaveFromOptions(frame__.stack1_1__);
    frame__.stack2_0__ = this__;
    stack3_0__ = (intptr_t)Celeste_Level___c__DisplayClass155_0__Options_b__3;
    frame__.stack2_1__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_0__, stack3_0__);
    Celeste_TextMenu_CloseAndRun__System_Collections_IEnumerator_System_Action(frame__.stack0_3__, frame__.stack1_2__, frame__.stack2_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.<>c__DisplayClass155_0.<Options>b__3()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level___c__DisplayClass155_0__Options_b__3_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level___c__DisplayClass155_0* stack0_0__;
    Celeste_Level* stack0_1__;
    Celeste_Level___c__DisplayClass155_0* stack1_0__;
} Celeste_Level___c__DisplayClass155_0__Options_b__3_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level___c__DisplayClass155_0__Options_b__3(Celeste_Level___c__DisplayClass155_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_1__;
    int32_t stack1_2__;
    float stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level___c__DisplayClass155_0__Options_b__3_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->oldAllowHudHide;
    frame__.stack0_1__->AllowHudHide = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    stack1_2__ = 0;
    frame__.stack0_1__->Paused = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    stack1_3__ = 0.15f;
    frame__.stack0_1__->unpauseTimer = stack1_3__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Level___c__DisplayClass155_0, "Celeste.Level+<>c__DisplayClass155_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_Level___c__DisplayClass155_0), System_Object, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Level___c__DisplayClass155_0, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Level___c__DisplayClass155_0, options)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Level

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Level.<>c__DisplayClass157_0

extern /* public sealed */ void Celeste_Level___c__DisplayClass157_0__ctor(Celeste_Level___c__DisplayClass157_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Level.<>c__DisplayClass157_0

///////////////////////////////////////
// [3] Celeste.Level.<>c__DisplayClass157_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level___c__DisplayClass157_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level___c__DisplayClass157_0* stack0_0__;
} Celeste_Level___c__DisplayClass157_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level___c__DisplayClass157_0__ctor(Celeste_Level___c__DisplayClass157_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level___c__DisplayClass157_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.<>c__DisplayClass157_0.<AssistMode>b__4(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level___c__DisplayClass157_0__AssistMode_b__4__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_SaveData* stack0_0__;
    Celeste_Level___c__DisplayClass157_0* stack0_2__;
    Celeste_Level* stack0_3__;
    Monocle_Tracker* stack0_4__;
    Celeste_Player* stack0_5__;
    Celeste_Player* stack1_1__;
    Celeste_Player* stack2_0__;
} Celeste_Level___c__DisplayClass157_0__AssistMode_b__4__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level___c__DisplayClass157_0__AssistMode_b__4__System_Int32(Celeste_Level___c__DisplayClass157_0* this__, int32_t on)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Assists* stack0_1__;
    int32_t stack1_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level___c__DisplayClass157_0__AssistMode_b__4__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_SaveData_Instance_REF__;
    stack0_1__ = &frame__.stack0_0__->Assists;
    stack1_0__ = on;
    stack0_1__->DashMode = (Celeste_Assists_DashModes)stack1_0__;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->__4__this;
    frame__.stack0_4__ = Monocle_Scene_get_Tracker((Monocle_Scene*)frame__.stack0_3__);
    frame__.stack0_5__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_4__);
    frame__.entity = frame__.stack0_5__;
    frame__.stack0_5__ = frame__.entity;
    if (frame__.stack0_5__ == NULL) goto IL_003b;
    frame__.stack0_5__ = frame__.entity;
    frame__.stack1_1__ = frame__.entity;
    stack1_0__ = frame__.stack1_1__->Dashes;
    frame__.stack2_0__ = frame__.entity;
    stack2_1__ = Celeste_Player_get_MaxDashes(frame__.stack2_0__);
    stack1_0__ = System_Math_Min__System_Int32_System_Int32(stack1_0__, stack2_1__);
    frame__.stack0_5__->Dashes = stack1_0__;
IL_003b:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.<>c__DisplayClass157_0.<AssistMode>b__7()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level___c__DisplayClass157_0__AssistMode_b__7_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    FMOD_Studio_EventInstance* stack0_1__;
    Celeste_Level___c__DisplayClass157_0* stack0_2__;
    Celeste_Level* stack0_3__;
    Celeste_TextMenu* stack0_4__;
    Celeste_Level___c__DisplayClass157_0* stack1_0__;
    Celeste_Level___c__DisplayClass157_0* stack2_0__;
} Celeste_Level___c__DisplayClass157_0__AssistMode_b__7_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level___c__DisplayClass157_0__AssistMode_b__7(Celeste_Level___c__DisplayClass157_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    bool stack2_1__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level___c__DisplayClass157_0__AssistMode_b__7_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string3310__;
    frame__.stack0_1__ = Celeste_Audio_Play__System_String(frame__.stack0_0__);
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->__4__this;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->returnIndex;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->minimal;
    stack3_0__ = 0;
    Celeste_Level_Pause__System_Int32_System_Boolean_System_Boolean(frame__.stack0_3__, stack1_1__, stack2_1__, (bool)stack3_0__);
    frame__.stack0_2__ = this__;
    frame__.stack0_4__ = frame__.stack0_2__->menu;
    Celeste_TextMenu_Close(frame__.stack0_4__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.<>c__DisplayClass157_0.<AssistMode>b__8()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level___c__DisplayClass157_0__AssistMode_b__8_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    FMOD_Studio_EventInstance* stack0_1__;
    Celeste_Level___c__DisplayClass157_0* stack0_2__;
    Celeste_Level* stack0_3__;
    Celeste_TextMenu* stack0_4__;
} Celeste_Level___c__DisplayClass157_0__AssistMode_b__8_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level___c__DisplayClass157_0__AssistMode_b__8(Celeste_Level___c__DisplayClass157_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level___c__DisplayClass157_0__AssistMode_b__8_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string3310__;
    frame__.stack0_1__ = Celeste_Audio_Play__System_String(frame__.stack0_0__);
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->__4__this;
    stack1_0__ = 0;
    frame__.stack0_3__->Paused = (bool)stack1_0__;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->__4__this;
    stack1_1__ = 0.15f;
    frame__.stack0_3__->unpauseTimer = stack1_1__;
    frame__.stack0_2__ = this__;
    frame__.stack0_4__ = frame__.stack0_2__->menu;
    Celeste_TextMenu_Close(frame__.stack0_4__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Level___c__DisplayClass157_0, "Celeste.Level+<>c__DisplayClass157_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_Level___c__DisplayClass157_0), System_Object, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Level___c__DisplayClass157_0, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Level___c__DisplayClass157_0, menu)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Level

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Level.<>c__DisplayClass158_0

extern /* public sealed */ void Celeste_Level___c__DisplayClass158_0__ctor(Celeste_Level___c__DisplayClass158_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Level.<>c__DisplayClass158_0

///////////////////////////////////////
// [3] Celeste.Level.<>c__DisplayClass158_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level___c__DisplayClass158_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level___c__DisplayClass158_0* stack0_0__;
} Celeste_Level___c__DisplayClass158_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level___c__DisplayClass158_0__ctor(Celeste_Level___c__DisplayClass158_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level___c__DisplayClass158_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.<>c__DisplayClass158_0.<VariantMode>b__1(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level___c__DisplayClass158_0__VariantMode_b__1__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level___c__DisplayClass158_0* stack0_1__;
    Celeste_TextMenu_Slider* stack0_2__;
    System_Collections_Generic_List_Tuple_String_Int32__* stack0_3__;
    System_Tuple_String_Int32_* stack0_4__;
    Celeste_SaveData* stack0_5__;
    Celeste_Level___c__DisplayClass158_0* stack1_1__;
    Celeste_TextMenu_Slider* stack1_2__;
} Celeste_Level___c__DisplayClass158_0__VariantMode_b__1__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level___c__DisplayClass158_0__VariantMode_b__1__System_Int32(Celeste_Level___c__DisplayClass158_0* this__, int32_t i)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    Celeste_Assists* stack0_6__;
    float stack0_7__;
    int32_t stack1_0__;
    float stack1_3__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level___c__DisplayClass158_0__VariantMode_b__1__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = i;
    local0__ = stack0_0__;
    stack0_0__ = local0__;
    stack1_0__ = 10;
    if (stack0_0__ <= stack1_0__) goto IL_0033;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->speed;
    frame__.stack0_3__ = frame__.stack0_2__->Values;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->speed;
    stack1_0__ = frame__.stack1_2__->PreviousIndex;
    frame__.stack0_4__ = System_Collections_Generic_List_Tuple_String_Int32___get_Item__System_Int32(frame__.stack0_3__, stack1_0__);
    stack0_0__ = System_Tuple_String_Int32__get_Item2(frame__.stack0_4__);
    stack1_0__ = local0__;
    if (stack0_0__ <= stack1_0__) goto IL_002f;
    stack0_0__ = local0__;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ - stack1_0__;
    goto IL_0032;
IL_002f:
    stack0_0__ = local0__;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
IL_0032:
    local0__ = stack0_0__;
IL_0033:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->speed;
    stack1_0__ = local0__;
    stack2_0__ = 5;
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack0_2__->Index = stack1_0__;
    frame__.stack0_5__ = *Celeste_SaveData_Instance_REF__;
    stack0_6__ = &frame__.stack0_5__->Assists;
    stack1_0__ = local0__;
    stack0_6__->GameSpeed = stack1_0__;
    frame__.stack0_5__ = *Celeste_SaveData_Instance_REF__;
    stack0_6__ = &frame__.stack0_5__->Assists;
    stack0_0__ = stack0_6__->GameSpeed;
    stack0_7__ = (float)stack0_0__;
    stack1_3__ = 10.0f;
    stack0_7__ = stack0_7__ / stack1_3__;
    *Monocle_Engine_TimeRateB_REF__ = stack0_7__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.<>c__DisplayClass158_0.<VariantMode>b__9(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level___c__DisplayClass158_0__VariantMode_b__9__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity2;
    Celeste_SaveData* stack0_0__;
    Celeste_Level___c__DisplayClass158_0* stack0_2__;
    Celeste_Level* stack0_3__;
    Monocle_Tracker* stack0_4__;
    Celeste_Player* stack0_5__;
} Celeste_Level___c__DisplayClass158_0__VariantMode_b__9__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level___c__DisplayClass158_0__VariantMode_b__9__System_Boolean(Celeste_Level___c__DisplayClass158_0* this__, bool on)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Celeste_PlayerSpriteMode mode;
    memset(&mode, 0x00, sizeof mode);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Assists* stack0_1__;
    bool stack0_6__;
    Celeste_PlayerSpriteMode stack0_7__;
    int32_t stack0_8__;
    bool stack1_0__;
    Celeste_PlayerSpriteMode stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level___c__DisplayClass158_0__VariantMode_b__9__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_SaveData_Instance_REF__;
    stack0_1__ = &frame__.stack0_0__->Assists;
    stack1_0__ = on;
    stack0_1__->PlayAsBadeline = stack1_0__;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->__4__this;
    frame__.stack0_4__ = Monocle_Scene_get_Tracker((Monocle_Scene*)frame__.stack0_3__);
    frame__.stack0_5__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_4__);
    frame__.entity2 = frame__.stack0_5__;
    frame__.stack0_5__ = frame__.entity2;
    if (frame__.stack0_5__ == NULL) goto IL_0056;
    frame__.stack0_0__ = *Celeste_SaveData_Instance_REF__;
    stack0_1__ = &frame__.stack0_0__->Assists;
    stack0_6__ = stack0_1__->PlayAsBadeline;
    if (stack0_6__ != false) goto IL_003d;
    frame__.stack0_5__ = frame__.entity2;
    stack0_7__ = frame__.stack0_5__->DefaultSpriteMode;
    { stack0_8__ = (int32_t)stack0_7__; goto IL_003e; };
IL_003d:
    stack0_8__ = 3;
IL_003e:
    mode = (Celeste_PlayerSpriteMode)stack0_8__;
    frame__.stack0_5__ = frame__.entity2;
    stack0_6__ = frame__.stack0_5__->Active;
    if (stack0_6__ == false) goto IL_004f;
    frame__.stack0_5__ = frame__.entity2;
    stack1_1__ = mode;
    Celeste_Player_ResetSpriteNextFrame__Celeste_PlayerSpriteMode(frame__.stack0_5__, stack1_1__);
    il2c_return_unlink(&frame__);
IL_004f:
    frame__.stack0_5__ = frame__.entity2;
    stack1_1__ = mode;
    Celeste_Player_ResetSprite__Celeste_PlayerSpriteMode(frame__.stack0_5__, stack1_1__);
IL_0056:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.<>c__DisplayClass158_0.<VariantMode>b__12(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level___c__DisplayClass158_0__VariantMode_b__12__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_SaveData* stack0_0__;
    Celeste_Level___c__DisplayClass158_0* stack0_2__;
    Celeste_Level* stack0_3__;
    Monocle_Tracker* stack0_4__;
    Celeste_Player* stack0_5__;
    Celeste_Player* stack1_1__;
    Celeste_Player* stack2_0__;
} Celeste_Level___c__DisplayClass158_0__VariantMode_b__12__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level___c__DisplayClass158_0__VariantMode_b__12__System_Int32(Celeste_Level___c__DisplayClass158_0* this__, int32_t on)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Assists* stack0_1__;
    int32_t stack1_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level___c__DisplayClass158_0__VariantMode_b__12__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_SaveData_Instance_REF__;
    stack0_1__ = &frame__.stack0_0__->Assists;
    stack1_0__ = on;
    stack0_1__->DashMode = (Celeste_Assists_DashModes)stack1_0__;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->__4__this;
    frame__.stack0_4__ = Monocle_Scene_get_Tracker((Monocle_Scene*)frame__.stack0_3__);
    frame__.stack0_5__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_4__);
    frame__.entity = frame__.stack0_5__;
    frame__.stack0_5__ = frame__.entity;
    if (frame__.stack0_5__ == NULL) goto IL_003b;
    frame__.stack0_5__ = frame__.entity;
    frame__.stack1_1__ = frame__.entity;
    stack1_0__ = frame__.stack1_1__->Dashes;
    frame__.stack2_0__ = frame__.entity;
    stack2_1__ = Celeste_Player_get_MaxDashes(frame__.stack2_0__);
    stack1_0__ = System_Math_Min__System_Int32_System_Int32(stack1_0__, stack2_1__);
    frame__.stack0_5__->Dashes = stack1_0__;
IL_003b:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.<>c__DisplayClass158_0.<VariantMode>b__15()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level___c__DisplayClass158_0__VariantMode_b__15_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    FMOD_Studio_EventInstance* stack0_1__;
    Celeste_Level___c__DisplayClass158_0* stack0_2__;
    Celeste_Level* stack0_3__;
    Celeste_TextMenu* stack0_4__;
    Celeste_Level___c__DisplayClass158_0* stack1_0__;
    Celeste_Level___c__DisplayClass158_0* stack2_0__;
} Celeste_Level___c__DisplayClass158_0__VariantMode_b__15_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level___c__DisplayClass158_0__VariantMode_b__15(Celeste_Level___c__DisplayClass158_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    bool stack2_1__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level___c__DisplayClass158_0__VariantMode_b__15_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string3310__;
    frame__.stack0_1__ = Celeste_Audio_Play__System_String(frame__.stack0_0__);
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->__4__this;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->returnIndex;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->minimal;
    stack3_0__ = 0;
    Celeste_Level_Pause__System_Int32_System_Boolean_System_Boolean(frame__.stack0_3__, stack1_1__, stack2_1__, (bool)stack3_0__);
    frame__.stack0_2__ = this__;
    frame__.stack0_4__ = frame__.stack0_2__->menu;
    Celeste_TextMenu_Close(frame__.stack0_4__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.<>c__DisplayClass158_0.<VariantMode>b__16()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level___c__DisplayClass158_0__VariantMode_b__16_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    FMOD_Studio_EventInstance* stack0_1__;
    Celeste_Level___c__DisplayClass158_0* stack0_2__;
    Celeste_Level* stack0_3__;
    Celeste_TextMenu* stack0_4__;
} Celeste_Level___c__DisplayClass158_0__VariantMode_b__16_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level___c__DisplayClass158_0__VariantMode_b__16(Celeste_Level___c__DisplayClass158_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level___c__DisplayClass158_0__VariantMode_b__16_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string3310__;
    frame__.stack0_1__ = Celeste_Audio_Play__System_String(frame__.stack0_0__);
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->__4__this;
    stack1_0__ = 0;
    frame__.stack0_3__->Paused = (bool)stack1_0__;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->__4__this;
    stack1_1__ = 0.15f;
    frame__.stack0_3__->unpauseTimer = stack1_1__;
    frame__.stack0_2__ = this__;
    frame__.stack0_4__ = frame__.stack0_2__->menu;
    Celeste_TextMenu_Close(frame__.stack0_4__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Level___c__DisplayClass158_0, "Celeste.Level+<>c__DisplayClass158_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_Level___c__DisplayClass158_0), System_Object, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Level___c__DisplayClass158_0, speed)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Level___c__DisplayClass158_0, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Level___c__DisplayClass158_0, menu)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Level

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Level.<>c__DisplayClass183_0

extern /* public sealed */ void Celeste_Level___c__DisplayClass183_0__ctor(Celeste_Level___c__DisplayClass183_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Level.<>c__DisplayClass183_0

///////////////////////////////////////
// [3] Celeste.Level.<>c__DisplayClass183_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level___c__DisplayClass183_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level___c__DisplayClass183_0* stack0_0__;
} Celeste_Level___c__DisplayClass183_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level___c__DisplayClass183_0__ctor(Celeste_Level___c__DisplayClass183_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level___c__DisplayClass183_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Level.<>c__DisplayClass183_0.<NextLevel>b__0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level___c__DisplayClass183_0__NextLevel_b__0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level___c__DisplayClass183_0* stack0_1__;
    Celeste_Level* stack0_2__;
    Celeste_Level___c__DisplayClass183_0* stack1_0__;
    Celeste_Level* stack1_1__;
    Celeste_Session* stack1_2__;
    Celeste_MapData* stack1_3__;
    Celeste_LevelData* stack1_4__;
    Celeste_Level___c__DisplayClass183_0* stack2_0__;
} Celeste_Level___c__DisplayClass183_0__NextLevel_b__0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level___c__DisplayClass183_0__NextLevel_b__0(Celeste_Level___c__DisplayClass183_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level___c__DisplayClass183_0__NextLevel_b__0_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 1.0f;
    *Monocle_Engine_TimeRate_REF__ = stack0_0__;
    stack0_0__ = 0.0f;
    Celeste_Distort_set_Anxiety__System_Single(stack0_0__);
    stack0_0__ = 1.0f;
    Celeste_Distort_set_GameRate__System_Single(stack0_0__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->__4__this;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->__4__this;
    frame__.stack1_2__ = frame__.stack1_1__->Session;
    frame__.stack1_3__ = Celeste_Session_get_MapData(frame__.stack1_2__);
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->at;
    frame__.stack1_4__ = Celeste_MapData_GetAt__Microsoft_Xna_Framework_Vector2(frame__.stack1_3__, stack2_1__);
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->dir;
    Celeste_Level_TransitionTo__Celeste_LevelData_Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, frame__.stack1_4__, stack2_1__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Level___c__DisplayClass183_0, "Celeste.Level+<>c__DisplayClass183_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_Level___c__DisplayClass183_0), System_Object, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Level___c__DisplayClass183_0, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Level___c__DisplayClass183_0, Microsoft_Xna_Framework_Vector2, at)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Level___c__DisplayClass183_0, Microsoft_Xna_Framework_Vector2, dir)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Level

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Level.<SaveFromOptions>d__156

extern /* public sealed */ void Celeste_Level__SaveFromOptions_d__156__ctor__System_Int32(Celeste_Level__SaveFromOptions_d__156* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Level__SaveFromOptions_d__156_System_IDisposable_Dispose(Celeste_Level__SaveFromOptions_d__156* this__);
extern /* private sealed */ System_Object* Celeste_Level__SaveFromOptions_d__156_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Level__SaveFromOptions_d__156* this__);
extern /* private sealed */ void Celeste_Level__SaveFromOptions_d__156_System_Collections_IEnumerator_Reset(Celeste_Level__SaveFromOptions_d__156* this__);
extern /* private sealed */ System_Object* Celeste_Level__SaveFromOptions_d__156_System_Collections_IEnumerator_get_Current(Celeste_Level__SaveFromOptions_d__156* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Level.<SaveFromOptions>d__156

///////////////////////////////////////
// [3] Celeste.Level.<SaveFromOptions>d__156..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level__SaveFromOptions_d__156__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level__SaveFromOptions_d__156* stack0_0__;
} Celeste_Level__SaveFromOptions_d__156__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level__SaveFromOptions_d__156__ctor__System_Int32(Celeste_Level__SaveFromOptions_d__156* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level__SaveFromOptions_d__156__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.Level.<SaveFromOptions>d__156.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_Level__SaveFromOptions_d__156_System_IDisposable_Dispose(Celeste_Level__SaveFromOptions_d__156* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.Level.<SaveFromOptions>d__156.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level__SaveFromOptions_d__156_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level__SaveFromOptions_d__156* stack0_0__;
} Celeste_Level__SaveFromOptions_d__156_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Level__SaveFromOptions_d__156_MoveNext(Celeste_Level__SaveFromOptions_d__156* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_2__;
    int32_t stack1_0__;
    untyped_ptr stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level__SaveFromOptions_d__156_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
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
    stack0_1__ = 0;
    stack1_0__ = 1;
    Celeste_UserIO_SaveHandler__System_Boolean_System_Boolean((bool)stack0_1__, (bool)stack1_0__);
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
    stack0_2__ = Celeste_UserIO_get_Saving();
    if (stack0_2__ != false) goto IL_0020;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Level.<SaveFromOptions>d__156.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level__SaveFromOptions_d__156_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level__SaveFromOptions_d__156* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Level__SaveFromOptions_d__156_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Level__SaveFromOptions_d__156_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Level__SaveFromOptions_d__156* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level__SaveFromOptions_d__156_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Level.<SaveFromOptions>d__156.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level__SaveFromOptions_d__156_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_Level__SaveFromOptions_d__156_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level__SaveFromOptions_d__156_System_Collections_IEnumerator_Reset(Celeste_Level__SaveFromOptions_d__156* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level__SaveFromOptions_d__156_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Level.<SaveFromOptions>d__156.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level__SaveFromOptions_d__156_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level__SaveFromOptions_d__156* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Level__SaveFromOptions_d__156_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Level__SaveFromOptions_d__156_System_Collections_IEnumerator_get_Current(Celeste_Level__SaveFromOptions_d__156* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level__SaveFromOptions_d__156_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_Level__SaveFromOptions_d__156_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Level__SaveFromOptions_d__156, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_Level__SaveFromOptions_d__156_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_Level__SaveFromOptions_d__156_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Level__SaveFromOptions_d__156, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_Level__SaveFromOptions_d__156_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_Level__SaveFromOptions_d__156_MoveNext,
    .Reset = (void (*)(void*))Celeste_Level__SaveFromOptions_d__156_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_Level__SaveFromOptions_d__156_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Level__SaveFromOptions_d__156, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_Level__SaveFromOptions_d__156_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Level__SaveFromOptions_d__156, "Celeste.Level+<SaveFromOptions>d__156", IL2C_TYPE_REFERENCE, sizeof(Celeste_Level__SaveFromOptions_d__156), System_Object, 1, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Level__SaveFromOptions_d__156, __2__current)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Level__SaveFromOptions_d__156, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Level__SaveFromOptions_d__156, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Level__SaveFromOptions_d__156, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Level

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Level.<SavingRoutine>d__145

extern /* public sealed */ void Celeste_Level__SavingRoutine_d__145__ctor__System_Int32(Celeste_Level__SavingRoutine_d__145* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Level__SavingRoutine_d__145_System_IDisposable_Dispose(Celeste_Level__SavingRoutine_d__145* this__);
extern /* private sealed */ System_Object* Celeste_Level__SavingRoutine_d__145_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Level__SavingRoutine_d__145* this__);
extern /* private sealed */ void Celeste_Level__SavingRoutine_d__145_System_Collections_IEnumerator_Reset(Celeste_Level__SavingRoutine_d__145* this__);
extern /* private sealed */ System_Object* Celeste_Level__SavingRoutine_d__145_System_Collections_IEnumerator_get_Current(Celeste_Level__SavingRoutine_d__145* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Level.<SavingRoutine>d__145

///////////////////////////////////////
// [3] Celeste.Level.<SavingRoutine>d__145..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level__SavingRoutine_d__145__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level__SavingRoutine_d__145* stack0_0__;
} Celeste_Level__SavingRoutine_d__145__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level__SavingRoutine_d__145__ctor__System_Int32(Celeste_Level__SavingRoutine_d__145* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level__SavingRoutine_d__145__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.Level.<SavingRoutine>d__145.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_Level__SavingRoutine_d__145_System_IDisposable_Dispose(Celeste_Level__SavingRoutine_d__145* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.Level.<SavingRoutine>d__145.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level__SavingRoutine_d__145_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* local1__;
    Celeste_Level__SavingRoutine_d__145* stack0_0__;
    Celeste_Level* stack0_2__;
} Celeste_Level__SavingRoutine_d__145_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Level__SavingRoutine_d__145_MoveNext(Celeste_Level__SavingRoutine_d__145* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_3__;
    int32_t stack1_0__;
    untyped_ptr stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level__SavingRoutine_d__145_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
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
    stack0_1__ = 1;
    stack1_0__ = 0;
    Celeste_UserIO_SaveHandler__System_Boolean_System_Boolean((bool)stack0_1__, (bool)stack1_0__);
    goto IL_003e;
IL_0027:
    frame__.stack0_0__ = this__;
    stack1_1__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0037:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_003e:
    stack0_3__ = Celeste_UserIO_get_Saving();
    if (stack0_3__ != false) goto IL_0027;
    frame__.stack0_2__ = frame__.local1__;
    stack1_1__ = NULL;
    frame__.stack0_2__->saving = (Monocle_Coroutine*)stack1_1__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Level.<SavingRoutine>d__145.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level__SavingRoutine_d__145_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level__SavingRoutine_d__145* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Level__SavingRoutine_d__145_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Level__SavingRoutine_d__145_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Level__SavingRoutine_d__145* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level__SavingRoutine_d__145_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Level.<SavingRoutine>d__145.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level__SavingRoutine_d__145_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_Level__SavingRoutine_d__145_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level__SavingRoutine_d__145_System_Collections_IEnumerator_Reset(Celeste_Level__SavingRoutine_d__145* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level__SavingRoutine_d__145_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Level.<SavingRoutine>d__145.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level__SavingRoutine_d__145_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level__SavingRoutine_d__145* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Level__SavingRoutine_d__145_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Level__SavingRoutine_d__145_System_Collections_IEnumerator_get_Current(Celeste_Level__SavingRoutine_d__145* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level__SavingRoutine_d__145_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_Level__SavingRoutine_d__145_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Level__SavingRoutine_d__145, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_Level__SavingRoutine_d__145_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_Level__SavingRoutine_d__145_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Level__SavingRoutine_d__145, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_Level__SavingRoutine_d__145_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_Level__SavingRoutine_d__145_MoveNext,
    .Reset = (void (*)(void*))Celeste_Level__SavingRoutine_d__145_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_Level__SavingRoutine_d__145_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Level__SavingRoutine_d__145, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_Level__SavingRoutine_d__145_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Level__SavingRoutine_d__145, "Celeste.Level+<SavingRoutine>d__145", IL2C_TYPE_REFERENCE, sizeof(Celeste_Level__SavingRoutine_d__145), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Level__SavingRoutine_d__145, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Level__SavingRoutine_d__145, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Level__SavingRoutine_d__145, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Level__SavingRoutine_d__145, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Level__SavingRoutine_d__145, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Level

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Level.<SkipCutsceneRoutine>d__181

extern /* public sealed */ void Celeste_Level__SkipCutsceneRoutine_d__181__ctor__System_Int32(Celeste_Level__SkipCutsceneRoutine_d__181* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Level__SkipCutsceneRoutine_d__181_System_IDisposable_Dispose(Celeste_Level__SkipCutsceneRoutine_d__181* this__);
extern /* private sealed */ System_Object* Celeste_Level__SkipCutsceneRoutine_d__181_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Level__SkipCutsceneRoutine_d__181* this__);
extern /* private sealed */ void Celeste_Level__SkipCutsceneRoutine_d__181_System_Collections_IEnumerator_Reset(Celeste_Level__SkipCutsceneRoutine_d__181* this__);
extern /* private sealed */ System_Object* Celeste_Level__SkipCutsceneRoutine_d__181_System_Collections_IEnumerator_get_Current(Celeste_Level__SkipCutsceneRoutine_d__181* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Level.<SkipCutsceneRoutine>d__181

///////////////////////////////////////
// [3] Celeste.Level.<SkipCutsceneRoutine>d__181..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level__SkipCutsceneRoutine_d__181__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level__SkipCutsceneRoutine_d__181* stack0_0__;
} Celeste_Level__SkipCutsceneRoutine_d__181__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level__SkipCutsceneRoutine_d__181__ctor__System_Int32(Celeste_Level__SkipCutsceneRoutine_d__181* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level__SkipCutsceneRoutine_d__181__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.Level.<SkipCutsceneRoutine>d__181.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_Level__SkipCutsceneRoutine_d__181_System_IDisposable_Dispose(Celeste_Level__SkipCutsceneRoutine_d__181* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.Level.<SkipCutsceneRoutine>d__181.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level__SkipCutsceneRoutine_d__181_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* local1__;
    Celeste_FadeWipe* fadeWipe;
    Celeste_GameplayStats* gameplayStats;
    Celeste_FadeWipe* fadeWipe2;
    Celeste_Level__SkipCutsceneRoutine_d__181* stack0_0__;
    Celeste_Level* stack0_2__;
    Celeste_FadeWipe* stack0_3__;
    System_Action_Level_* stack0_4__;
    Celeste_TotalStrawberriesDisplay* stack0_5__;
    Monocle_EntityList* stack0_7__;
    Celeste_GameplayStats* stack0_8__;
    Monocle_RendererList* stack0_9__;
    Celeste_FadeWipe* stack1_2__;
    System_Collections_IEnumerator* stack1_3__;
    Celeste_Level* stack1_4__;
} Celeste_Level__SkipCutsceneRoutine_d__181_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Level__SkipCutsceneRoutine_d__181_MoveNext(Celeste_Level__SkipCutsceneRoutine_d__181* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_6__;
    int32_t stack1_0__;
    float stack1_1__;
    untyped_ptr stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level__SkipCutsceneRoutine_d__181_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0022;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0052;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00dc;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    stack2_0__ = NULL;
    frame__.stack0_3__ = il2c_get_uninitialized_object(Celeste_FadeWipe);
    Celeste_FadeWipe__ctor__Monocle_Scene_System_Boolean_System_Action(frame__.stack0_3__, (Monocle_Scene*)frame__.stack0_2__, (bool)stack1_0__, (System_Action*)stack2_0__);
    frame__.fadeWipe = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.fadeWipe;
    stack1_1__ = 0.25f;
    frame__.stack0_3__->Duration = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.fadeWipe;
    frame__.stack1_3__ = Celeste_ScreenWipe_Wait((Celeste_ScreenWipe*)frame__.stack1_2__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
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
    frame__.stack0_4__ = frame__.stack0_2__->onCutsceneSkip;
    frame__.stack1_4__ = frame__.local1__;
    System_Action_Level__Invoke__Celeste_Level(frame__.stack0_4__, frame__.stack1_4__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->strawberriesDisplay;
    stack1_1__ = 0.0f;
    frame__.stack0_5__->DrawLerp = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_6__ = frame__.stack0_2__->onCutsceneSkipResetZoom;
    if (stack0_6__ == false) goto IL_0083;
    frame__.stack0_2__ = frame__.local1__;
    Celeste_Level_ResetZoom(frame__.stack0_2__);
IL_0083:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = Monocle_Scene_get_Entities((Monocle_Scene*)frame__.stack0_2__);
    frame__.stack0_8__ = Monocle_EntityList_FindFirst_GameplayStats_(frame__.stack0_7__);
    frame__.gameplayStats = frame__.stack0_8__;
    frame__.stack0_8__ = frame__.gameplayStats;
    if (frame__.stack0_8__ == NULL) goto IL_009d;
    frame__.stack0_8__ = frame__.gameplayStats;
    stack1_1__ = 0.0f;
    frame__.stack0_8__->DrawLerp = stack1_1__;
IL_009d:
    frame__.stack0_2__ = frame__.local1__;
    stack0_6__ = frame__.stack0_2__->onCutsceneSkipFadeIn;
    if (stack0_6__ == false) goto IL_00e3;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    stack2_0__ = NULL;
    frame__.stack0_3__ = il2c_get_uninitialized_object(Celeste_FadeWipe);
    Celeste_FadeWipe__ctor__Monocle_Scene_System_Boolean_System_Action(frame__.stack0_3__, (Monocle_Scene*)frame__.stack0_2__, (bool)stack1_0__, (System_Action*)stack2_0__);
    frame__.fadeWipe2 = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.fadeWipe2;
    stack1_1__ = 0.25f;
    frame__.stack0_3__->Duration = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = Monocle_Scene_get_RendererList((Monocle_Scene*)frame__.stack0_2__);
    Monocle_RendererList_UpdateLists(frame__.stack0_9__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.fadeWipe2;
    frame__.stack1_3__ = Celeste_ScreenWipe_Wait((Celeste_ScreenWipe*)frame__.stack1_2__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00dc:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_00e3:
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->SkippingCutscene = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    Celeste_Level_EndCutscene(frame__.stack0_2__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Level.<SkipCutsceneRoutine>d__181.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level__SkipCutsceneRoutine_d__181_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level__SkipCutsceneRoutine_d__181* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Level__SkipCutsceneRoutine_d__181_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Level__SkipCutsceneRoutine_d__181_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Level__SkipCutsceneRoutine_d__181* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level__SkipCutsceneRoutine_d__181_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Level.<SkipCutsceneRoutine>d__181.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level__SkipCutsceneRoutine_d__181_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_Level__SkipCutsceneRoutine_d__181_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level__SkipCutsceneRoutine_d__181_System_Collections_IEnumerator_Reset(Celeste_Level__SkipCutsceneRoutine_d__181* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level__SkipCutsceneRoutine_d__181_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Level.<SkipCutsceneRoutine>d__181.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level__SkipCutsceneRoutine_d__181_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level__SkipCutsceneRoutine_d__181* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Level__SkipCutsceneRoutine_d__181_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Level__SkipCutsceneRoutine_d__181_System_Collections_IEnumerator_get_Current(Celeste_Level__SkipCutsceneRoutine_d__181* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level__SkipCutsceneRoutine_d__181_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_Level__SkipCutsceneRoutine_d__181_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Level__SkipCutsceneRoutine_d__181, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_Level__SkipCutsceneRoutine_d__181_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_Level__SkipCutsceneRoutine_d__181_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Level__SkipCutsceneRoutine_d__181, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_Level__SkipCutsceneRoutine_d__181_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_Level__SkipCutsceneRoutine_d__181_MoveNext,
    .Reset = (void (*)(void*))Celeste_Level__SkipCutsceneRoutine_d__181_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_Level__SkipCutsceneRoutine_d__181_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Level__SkipCutsceneRoutine_d__181, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_Level__SkipCutsceneRoutine_d__181_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Level__SkipCutsceneRoutine_d__181, "Celeste.Level+<SkipCutsceneRoutine>d__181", IL2C_TYPE_REFERENCE, sizeof(Celeste_Level__SkipCutsceneRoutine_d__181), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Level__SkipCutsceneRoutine_d__181, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Level__SkipCutsceneRoutine_d__181, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Level__SkipCutsceneRoutine_d__181, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Level__SkipCutsceneRoutine_d__181, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Level__SkipCutsceneRoutine_d__181, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Level

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Level.<TransitionRoutine>d__138

extern /* public sealed */ void Celeste_Level__TransitionRoutine_d__138__ctor__System_Int32(Celeste_Level__TransitionRoutine_d__138* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Level__TransitionRoutine_d__138_System_IDisposable_Dispose(Celeste_Level__TransitionRoutine_d__138* this__);
extern /* private sealed */ System_Object* Celeste_Level__TransitionRoutine_d__138_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Level__TransitionRoutine_d__138* this__);
extern /* private sealed */ void Celeste_Level__TransitionRoutine_d__138_System_Collections_IEnumerator_Reset(Celeste_Level__TransitionRoutine_d__138* this__);
extern /* private sealed */ System_Object* Celeste_Level__TransitionRoutine_d__138_System_Collections_IEnumerator_get_Current(Celeste_Level__TransitionRoutine_d__138* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Level.<TransitionRoutine>d__138

///////////////////////////////////////
// [3] Celeste.Level.<TransitionRoutine>d__138..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level__TransitionRoutine_d__138__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level__TransitionRoutine_d__138* stack0_0__;
} Celeste_Level__TransitionRoutine_d__138__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level__TransitionRoutine_d__138__ctor__System_Int32(Celeste_Level__TransitionRoutine_d__138* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level__TransitionRoutine_d__138__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.Level.<TransitionRoutine>d__138.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_Level__TransitionRoutine_d__138_System_IDisposable_Dispose(Celeste_Level__TransitionRoutine_d__138* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.Level.<TransitionRoutine>d__138.MoveNext()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Level__TransitionRoutine_d__138_MoveNext_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_Level__TransitionRoutine_d__138_MoveNext_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_Level__TransitionRoutine_d__138_MoveNext_ExceptionFilter2__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_Level__TransitionRoutine_d__138_MoveNext_ExceptionFilter3__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_Level__TransitionRoutine_d__138_MoveNext_ExceptionFilter4__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_Level__TransitionRoutine_d__138_MoveNext_ExceptionFilter5__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_Level__TransitionRoutine_d__138_MoveNext_ExceptionFilter6__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level__TransitionRoutine_d__138_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* local1__;
    Celeste_SoundSource* component;
    Monocle_Entity* item;
    Celeste_TransitionListener* item2;
    Celeste_TransitionListener* item3;
    Celeste_TransitionListener* item4;
    Celeste_TransitionListener* item5;
    Celeste_TransitionListener* item6;
    Celeste_Level__TransitionRoutine_d__138* stack0_0__;
    Celeste_Level* stack0_2__;
    Celeste_Level___c__DisplayClass138_0* stack0_5__;
    Celeste_Player* stack0_6__;
    Monocle_Tracker* stack0_7__;
    System_Collections_Generic_List_Component_* stack0_8__;
    Celeste_LightingRenderer* stack0_10__;
    Monocle_Camera* stack0_13__;
    Monocle_EntityList* stack0_14__;
    Monocle_ParticleSystem* stack0_17__;
    Celeste_RespawnTargetTrigger* stack0_18__;
    System_String* stack0_20__;
    FMOD_Studio_EventInstance* stack0_21__;
    Celeste_Session* stack0_22__;
    Monocle_Component* stack0_23__;
    Celeste_SoundSource* stack0_24__;
    Celeste_TransitionListener* stack0_26__;
    System_Action_Single_* stack0_27__;
    System_Action* stack0_28__;
    Celeste_LevelData* stack0_29__;
    System_Collections_Generic_List_Entity_* stack0_31__;
    Monocle_Entity* stack0_33__;
    Celeste_WindController* stack0_34__;
    Celeste_Level___c__DisplayClass138_0* stack1_1__;
    Celeste_Level* stack1_2__;
    Monocle_Tracker* stack1_3__;
    Celeste_Player* stack1_4__;
    System_Collections_Generic_List_Entity_* stack1_5__;
    System_Collections_Generic_List_Component_* stack1_6__;
    Celeste_LightingRenderer* stack1_7__;
    Celeste_Level__TransitionRoutine_d__138* stack1_9__;
    Celeste_RespawnTargetTrigger* stack1_12__;
    Celeste_Session* stack1_15__;
    Celeste_LevelData* stack1_16__;
    System_Collections_Generic_List_Vector2_* stack1_17__;
    System_String* stack1_20__;
    System_Predicate_Component_* stack1_21__;
    Monocle_Camera* stack1_22__;
    Monocle_Entity* stack1_25__;
    Celeste_WindTrigger* stack1_26__;
    Monocle_BitTag* stack2_0__;
    Celeste_Level__TransitionRoutine_d__138* stack2_2__;
    Celeste_Level* stack2_5__;
    Monocle_Tracker* stack2_6__;
    System_Collections_Generic_List_Entity_* stack2_7__;
    Celeste_Player* stack2_9__;
    Celeste_Session* stack2_10__;
    Monocle_BitTag* stack3_0__;
    Monocle_Ease_Easer* stack3_3__;
    Celeste_Level__TransitionRoutine_d__138* stack3_4__;
    Celeste_Level* stack4_1__;
    Celeste_Level__TransitionRoutine_d__138* stack4_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local6___type__;
    const System_Collections_Generic_List_Component__Enumerator* local6___value_ptr__;
    const IL2C_RUNTIME_TYPE local9___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local9___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_9___type__;
    const System_Collections_Generic_List_Component__Enumerator* stack0_9___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_32___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_32___value_ptr__;
} Celeste_Level__TransitionRoutine_d__138_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Level__TransitionRoutine_d__138_MoveNext(Celeste_Level__TransitionRoutine_d__138* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t local0__ = 0;
    volatile Microsoft_Xna_Framework_Vector2 dirPad;
    memset((void*)&dirPad, 0x00, sizeof dirPad);
    volatile Microsoft_Xna_Framework_Vector2 position;
    memset((void*)&position, 0x00, sizeof position);
    volatile Microsoft_Xna_Framework_Rectangle bounds2;
    memset((void*)&bounds2, 0x00, sizeof bounds2);
    volatile Microsoft_Xna_Framework_Vector2 to;
    memset((void*)&to, 0x00, sizeof to);
    volatile System_Collections_Generic_List_Component__Enumerator local6__;
    memset((void*)&local6__, 0x00, sizeof local6__);
    volatile Microsoft_Xna_Framework_Rectangle bounds;
    memset((void*)&bounds, 0x00, sizeof bounds);
    volatile System_Collections_Generic_List_Entity__Enumerator local9__;
    memset((void*)&local9__, 0x00, sizeof local9__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Collections_Generic_List_Component__Enumerator* stack0_3__;
    System_Collections_Generic_List_Entity__Enumerator* stack0_4__;
    System_Collections_Generic_List_Component__Enumerator stack0_9__;
    memset(&stack0_9__, 0, sizeof stack0_9__);
    float stack0_11__;
    bool stack0_12__;
    Microsoft_Xna_Framework_Rectangle stack0_15__;
    Microsoft_Xna_Framework_Rectangle* stack0_16__;
    Microsoft_Xna_Framework_Vector2 stack0_19__;
    Microsoft_Xna_Framework_Vector2* stack0_25__;
    float* stack0_30__;
    System_Collections_Generic_List_Entity__Enumerator stack0_32__;
    memset(&stack0_32__, 0, sizeof stack0_32__);
    int32_t stack1_0__;
    float stack1_8__;
    Microsoft_Xna_Framework_Vector2 stack1_10__;
    Microsoft_Xna_Framework_Rectangle stack1_11__;
    untyped_ptr stack1_13__;
    bool stack1_14__;
    System_Nullable_Vector2_ stack1_18__;
    System_Nullable_Rectangle_ stack1_19__;
    Microsoft_Xna_Framework_Rectangle* stack1_23__;
    float* stack1_24__;
    Celeste_WindController_Patterns stack1_27__;
    int32_t stack2_1__;
    float stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    intptr_t stack2_8__;
    int32_t stack3_1__;
    float stack3_2__;
    Microsoft_Xna_Framework_Vector2 stack3_5__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level__TransitionRoutine_d__138_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 60, 4, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Component__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Component__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local6___value_ptr__ = &local6__;
    frame__.local9___value_ptr__ = &local9__;
    frame__.stack0_9___value_ptr__ = &stack0_9__;
    frame__.stack0_32___value_ptr__ = &stack0_32__;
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_0427;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0489;
    if ((uint32_t)stack0_1__ == 3u) goto IL_0660;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0026:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(Celeste_Level___c__DisplayClass138_0);
    Celeste_Level___c__DisplayClass138_0__ctor(frame__.stack1_1__);
    frame__.stack0_0__->__8__1 = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_3__ = Monocle_Scene_get_Tracker((Monocle_Scene*)frame__.stack1_2__);
    frame__.stack1_4__ = Monocle_Tracker_GetEntity_Player_(frame__.stack1_3__);
    frame__.stack0_0__->_player_5__2 = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack2_0__ = *Celeste_Tags_Persistent_REF__;
    stack2_1__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack2_0__);
    frame__.stack3_0__ = *Celeste_Tags_Global_REF__;
    stack3_1__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack3_0__);
    stack2_1__ = stack2_1__ | stack3_1__;
    frame__.stack1_5__ = Monocle_Scene_GetEntitiesExcludingTagMask__System_Int32((Monocle_Scene*)frame__.stack1_2__, stack2_1__);
    frame__.stack0_0__->_toRemove_5__3 = frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->__8__1;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_3__ = Monocle_Scene_get_Tracker((Monocle_Scene*)frame__.stack1_2__);
    frame__.stack1_6__ = Monocle_Tracker_GetComponentsCopy_TransitionListener_(frame__.stack1_3__);
    frame__.stack0_5__->transitionOut = frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->_player_5__2;
    Celeste_Player_CleanUpTriggers(frame__.stack0_6__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = Monocle_Scene_get_Tracker((Monocle_Scene*)frame__.stack0_2__);
    frame__.stack0_8__ = Monocle_Tracker_GetComponents_SoundSource_(frame__.stack0_7__);
    stack0_9__ = System_Collections_Generic_List_Component__GetEnumerator(frame__.stack0_8__);
    local6__ = stack0_9__;
    il2c_try(nest0, Celeste_Level__TransitionRoutine_d__138_MoveNext_ExceptionFilter0__)
    {
        goto IL_00bf;
    IL_009f:
        stack0_3__ = &local6__;
        frame__.stack0_23__ = System_Collections_Generic_List_Component__Enumerator_get_Current(stack0_3__);
        frame__.stack0_24__ = il2c_castclass(frame__.stack0_23__, Celeste_SoundSource);
        frame__.component = frame__.stack0_24__;
        frame__.stack0_24__ = frame__.component;
        stack0_12__ = frame__.stack0_24__->DisposeOnTransition;
        if (stack0_12__ == false) goto IL_00bf;
        frame__.stack0_24__ = frame__.component;
        stack1_0__ = 1;
        frame__.stack0_24__ = Celeste_SoundSource_Stop__System_Boolean(frame__.stack0_24__, (bool)stack1_0__);
    IL_00bf:
        stack0_3__ = &local6__;
        stack0_12__ = System_Collections_Generic_List_Component__Enumerator_MoveNext(stack0_3__);
        if (stack0_12__ != false) goto IL_009f;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local6__;
        System_Collections_Generic_List_Component__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00d8);
    }
    il2c_end_try(nest0);
IL_00d8:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_2__ = frame__.local1__;
    stack1_11__ = Celeste_Level_get_Bounds(frame__.stack1_2__);
    memset(&stack1_19__, 0x00, sizeof(System_Nullable_Rectangle_));
    System_Nullable_Rectangle___ctor__Microsoft_Xna_Framework_Rectangle(&stack1_19__, stack1_11__);
    Celeste_Level_set_PreviousBounds__System_Nullable_Rectangle_(frame__.stack0_2__, stack1_19__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_22__ = frame__.stack0_2__->Session;
    frame__.stack1_9__ = this__;
    frame__.stack1_16__ = frame__.stack1_9__->next;
    frame__.stack1_20__ = frame__.stack1_16__->Name;
    frame__.stack0_22__->Level = frame__.stack1_20__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_22__ = frame__.stack0_2__->Session;
    stack1_0__ = 0;
    frame__.stack0_22__->FirstLevel = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_22__ = frame__.stack0_2__->Session;
    stack1_0__ = 0;
    frame__.stack0_22__->DeathsInCurrentLevel = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    stack2_1__ = 0;
    Celeste_Level_LoadLevel__Celeste_Player_IntroTypes_System_Boolean(frame__.stack0_2__, (Celeste_Player_IntroTypes)stack1_0__, (bool)stack2_1__);
    frame__.stack0_21__ = Celeste_Audio_get_CurrentAmbienceEventInstance();
    frame__.stack1_20__ = Scan_string3312__;
    frame__.stack2_5__ = frame__.local1__;
    frame__.stack2_6__ = Monocle_Scene_get_Tracker((Monocle_Scene*)frame__.stack2_5__);
    frame__.stack2_7__ = Monocle_Tracker_GetEntities_WallBooster_(frame__.stack2_6__);
    stack2_1__ = System_Collections_Generic_List_Entity__get_Count(frame__.stack2_7__);
    stack3_1__ = 0;
    stack2_1__ = (int32_t)stack2_1__ > (int32_t)stack3_1__;
    stack2_3__ = (float)stack2_1__;
    Celeste_Audio_SetParameter__FMOD_Studio_EventInstance_System_String_System_Single(frame__.stack0_21__, frame__.stack1_20__, stack2_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_3__ = Monocle_Scene_get_Tracker((Monocle_Scene*)frame__.stack1_2__);
    frame__.stack1_6__ = Monocle_Tracker_GetComponentsCopy_TransitionListener_(frame__.stack1_3__);
    frame__.stack0_0__->_transitionIn_5__4 = frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->_transitionIn_5__4;
    frame__.stack1_9__ = this__;
    frame__.stack1_1__ = frame__.stack1_9__->__8__1;
    stack2_8__ = (intptr_t)Celeste_Level___c__DisplayClass138_0__TransitionRoutine_b__0__Monocle_Component;
    frame__.stack1_21__ = il2c_new_delegate(System_Predicate_Component_, (System_Object*)frame__.stack1_1__, stack2_8__);
    stack0_1__ = System_Collections_Generic_List_Component__RemoveAll__System_Predicate_Component_(frame__.stack0_8__, frame__.stack1_21__);
    frame__.stack0_0__ = this__;
    stack1_8__ = 0.0f;
    frame__.stack0_0__->_cameraAt_5__5 = stack1_8__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_22__ = frame__.stack1_2__->Camera;
    stack1_10__ = Monocle_Camera_get_Position(frame__.stack1_22__);
    frame__.stack0_0__->_cameraFrom_5__6 = stack1_10__;
    frame__.stack0_0__ = this__;
    stack0_19__ = frame__.stack0_0__->direction;
    stack1_8__ = 4.0f;
    stack0_19__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_19__, stack1_8__);
    dirPad = stack0_19__;
    frame__.stack0_0__ = this__;
    stack0_19__ = frame__.stack0_0__->direction;
    stack1_10__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack0_12__ = Microsoft_Xna_Framework_Vector2_op_Equality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_19__, stack1_10__);
    if (stack0_12__ == false) goto IL_01c0;
    frame__.stack0_0__ = this__;
    stack0_19__ = frame__.stack0_0__->direction;
    stack1_8__ = 12.0f;
    stack0_19__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_19__, stack1_8__);
    dirPad = stack0_19__;
IL_01c0:
    frame__.stack0_0__ = this__;
    frame__.stack1_9__ = this__;
    frame__.stack1_4__ = frame__.stack1_9__->_player_5__2;
    stack1_10__ = frame__.stack1_4__->Position;
    frame__.stack0_0__->_playerTo_5__7 = stack1_10__;
    goto IL_0204;
IL_01d3:
    frame__.stack0_0__ = this__;
    stack0_25__ = &frame__.stack0_0__->_playerTo_5__7;
    stack0_11__ = stack0_25__->Y;
    frame__.stack1_2__ = frame__.local1__;
    stack1_11__ = Celeste_Level_get_Bounds(frame__.stack1_2__);
    bounds = stack1_11__;
    stack1_23__ = &bounds;
    stack1_0__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack1_23__);
    stack1_8__ = (float)stack1_0__;
    if (!(stack0_11__ >= stack1_8__)) goto IL_022f;
    frame__.stack0_0__ = this__;
    stack0_25__ = &frame__.stack0_0__->_playerTo_5__7;
    stack0_30__ = &stack0_25__->Y;
    stack1_24__ = stack0_30__;
    stack1_8__ = *stack1_24__;
    stack2_3__ = 1.0f;
    stack1_8__ = stack1_8__ - stack2_3__;
    *stack0_30__ = stack1_8__;
IL_0204:
    frame__.stack0_0__ = this__;
    stack0_25__ = &frame__.stack0_0__->direction;
    stack0_11__ = stack0_25__->X;
    stack1_8__ = 0.0f;
    if (stack0_11__ != stack1_8__) goto IL_01d3;
    goto IL_022f;
IL_0218:
    frame__.stack0_0__ = this__;
    frame__.stack1_9__ = this__;
    stack1_10__ = frame__.stack1_9__->_playerTo_5__7;
    frame__.stack2_2__ = this__;
    stack2_4__ = frame__.stack2_2__->direction;
    stack1_10__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_10__, stack2_4__);
    frame__.stack0_0__->_playerTo_5__7 = stack1_10__;
IL_022f:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_9__ = this__;
    stack1_10__ = frame__.stack1_9__->_playerTo_5__7;
    stack2_4__ = dirPad;
    stack0_12__ = Celeste_Level_IsInBounds__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_10__, stack2_4__);
    if (stack0_12__ == false) goto IL_0218;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack2_2__ = this__;
    frame__.stack2_9__ = frame__.stack2_2__->_player_5__2;
    frame__.stack3_4__ = this__;
    stack3_5__ = frame__.stack3_4__->_playerTo_5__7;
    stack1_10__ = Celeste_Level_GetFullCameraTargetAt__Celeste_Player_Microsoft_Xna_Framework_Vector2(frame__.stack1_2__, frame__.stack2_9__, stack3_5__);
    frame__.stack0_0__->_cameraTo_5__8 = stack1_10__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->_player_5__2;
    stack0_19__ = frame__.stack0_6__->Position;
    position = stack0_19__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->_player_5__2;
    frame__.stack1_9__ = this__;
    stack1_10__ = frame__.stack1_9__->_playerTo_5__7;
    frame__.stack0_6__->Position = stack1_10__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->_player_5__2;
    frame__.stack0_31__ = Monocle_Entity_CollideAll_WindTrigger_((Monocle_Entity*)frame__.stack0_6__);
    stack0_32__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_31__);
    local9__ = stack0_32__;
    il2c_try(nest0, Celeste_Level__TransitionRoutine_d__138_MoveNext_ExceptionFilter1__)
    {
        goto IL_02b8;
    IL_0287:
        stack0_4__ = &local9__;
        frame__.stack0_33__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_4__);
        frame__.item = frame__.stack0_33__;
        frame__.stack0_0__ = this__;
        frame__.stack0_31__ = frame__.stack0_0__->_toRemove_5__3;
        frame__.stack1_25__ = frame__.item;
        stack0_12__ = System_Collections_Generic_List_Entity__Contains__Monocle_Entity(frame__.stack0_31__, frame__.stack1_25__);
        if (stack0_12__ != false) goto IL_02b8;
        frame__.stack0_2__ = frame__.local1__;
        frame__.stack0_34__ = frame__.stack0_2__->windController;
        frame__.stack1_25__ = frame__.item;
        frame__.stack1_26__ = il2c_isinst(frame__.stack1_25__, Celeste_WindTrigger);
        stack1_27__ = frame__.stack1_26__->Pattern;
        Celeste_WindController_SetPattern__Celeste_WindController_Patterns(frame__.stack0_34__, stack1_27__);
        il2c_leave(nest0, 4);
    IL_02b8:
        stack0_4__ = &local9__;
        stack0_12__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_4__);
        if (stack0_12__ != false) goto IL_0287;
        il2c_leave(nest0, 4);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local9__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 4, IL_02d1);
    }
    il2c_end_try(nest0);
IL_02d1:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_34__ = frame__.stack0_2__->windController;
    Celeste_WindController_SetStartPattern(frame__.stack0_34__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->_player_5__2;
    stack1_10__ = position;
    frame__.stack0_6__->Position = stack1_10__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->__8__1;
    frame__.stack0_8__ = frame__.stack0_5__->transitionOut;
    stack0_9__ = System_Collections_Generic_List_Component__GetEnumerator(frame__.stack0_8__);
    local6__ = stack0_9__;
    il2c_try(nest0, Celeste_Level__TransitionRoutine_d__138_MoveNext_ExceptionFilter2__)
    {
        goto IL_031f;
    IL_02fc:
        stack0_3__ = &local6__;
        frame__.stack0_23__ = System_Collections_Generic_List_Component__Enumerator_get_Current(stack0_3__);
        frame__.stack0_26__ = il2c_castclass(frame__.stack0_23__, Celeste_TransitionListener);
        frame__.item2 = frame__.stack0_26__;
        frame__.stack0_26__ = frame__.item2;
        frame__.stack0_28__ = frame__.stack0_26__->OnOutBegin;
        if (frame__.stack0_28__ == NULL) goto IL_031f;
        frame__.stack0_26__ = frame__.item2;
        frame__.stack0_28__ = frame__.stack0_26__->OnOutBegin;
        System_Action_Invoke(frame__.stack0_28__);
    IL_031f:
        stack0_3__ = &local6__;
        stack0_12__ = System_Collections_Generic_List_Component__Enumerator_MoveNext(stack0_3__);
        if (stack0_12__ != false) goto IL_02fc;
        il2c_leave(nest0, 5);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local6__;
        System_Collections_Generic_List_Component__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 5, IL_0338);
    }
    il2c_end_try(nest0);
IL_0338:
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->_transitionIn_5__4;
    stack0_9__ = System_Collections_Generic_List_Component__GetEnumerator(frame__.stack0_8__);
    local6__ = stack0_9__;
    il2c_try(nest0, Celeste_Level__TransitionRoutine_d__138_MoveNext_ExceptionFilter3__)
    {
        goto IL_036a;
    IL_0347:
        stack0_3__ = &local6__;
        frame__.stack0_23__ = System_Collections_Generic_List_Component__Enumerator_get_Current(stack0_3__);
        frame__.stack0_26__ = il2c_castclass(frame__.stack0_23__, Celeste_TransitionListener);
        frame__.item3 = frame__.stack0_26__;
        frame__.stack0_26__ = frame__.item3;
        frame__.stack0_28__ = frame__.stack0_26__->OnInBegin;
        if (frame__.stack0_28__ == NULL) goto IL_036a;
        frame__.stack0_26__ = frame__.item3;
        frame__.stack0_28__ = frame__.stack0_26__->OnInBegin;
        System_Action_Invoke(frame__.stack0_28__);
    IL_036a:
        stack0_3__ = &local6__;
        stack0_12__ = System_Collections_Generic_List_Component__Enumerator_MoveNext(stack0_3__);
        if (stack0_12__ != false) goto IL_0347;
        il2c_leave(nest0, 6);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local6__;
        System_Collections_Generic_List_Component__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 6, IL_0383);
    }
    il2c_end_try(nest0);
IL_0383:
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_7__ = frame__.stack1_2__->Lighting;
    stack1_8__ = frame__.stack1_7__->Alpha;
    frame__.stack0_0__->_lightingStart_5__9 = stack1_8__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.local1__;
    stack1_14__ = frame__.stack1_2__->DarkRoom;
    if (stack1_14__ != false) goto IL_03b1;
    frame__.stack1_2__ = frame__.local1__;
    stack1_8__ = frame__.stack1_2__->BaseLightingAlpha;
    frame__.stack2_5__ = frame__.local1__;
    frame__.stack2_10__ = frame__.stack2_5__->Session;
    stack2_3__ = frame__.stack2_10__->LightingAlphaAdd;
    stack1_8__ = stack1_8__ + stack2_3__;
    goto IL_03bc;
IL_03b1:
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_15__ = frame__.stack1_2__->Session;
    stack1_8__ = frame__.stack1_15__->DarkRoomAlpha;
IL_03bc:
    frame__.stack0_0__->_lightingEnd_5__10 = stack1_8__;
    frame__.stack0_0__ = this__;
    frame__.stack1_9__ = this__;
    stack1_8__ = frame__.stack1_9__->_lightingStart_5__9;
    frame__.stack2_5__ = frame__.local1__;
    frame__.stack2_10__ = frame__.stack2_5__->Session;
    stack2_3__ = frame__.stack2_10__->DarkRoomAlpha;
    if (stack1_8__ >= stack2_3__) goto IL_03ed;
    frame__.stack1_9__ = this__;
    stack1_8__ = frame__.stack1_9__->_lightingEnd_5__10;
    frame__.stack2_5__ = frame__.local1__;
    frame__.stack2_10__ = frame__.stack2_5__->Session;
    stack2_3__ = frame__.stack2_10__->DarkRoomAlpha;
    stack1_0__ = !((float)stack1_8__ >= (float)stack2_3__);
    stack2_1__ = 0;
    stack1_0__ = (int32_t)stack1_0__ == (int32_t)stack2_1__;
    goto IL_03ee;
IL_03ed:
    stack1_0__ = 1;
IL_03ee:
    frame__.stack0_0__->_lightingWait_5__11 = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_11__ = frame__.stack0_0__->_lightingEnd_5__10;
    frame__.stack1_9__ = this__;
    stack1_8__ = frame__.stack1_9__->_lightingStart_5__9;
    stack0_1__ = ((float)stack0_11__ > (float)stack1_8__);
    frame__.stack1_9__ = this__;
    stack1_14__ = frame__.stack1_9__->_lightingWait_5__11;
    stack0_1__ = stack0_1__ & stack1_14__;
    if (stack0_1__ == 0) goto IL_046d;
    frame__.stack0_20__ = Scan_string3313__;
    frame__.stack0_21__ = Celeste_Audio_Play__System_String(frame__.stack0_20__);
    goto IL_045a;
IL_0417:
    frame__.stack0_0__ = this__;
    stack1_13__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_13__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0427:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = frame__.stack0_2__->Lighting;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_7__ = frame__.stack1_2__->Lighting;
    stack1_8__ = frame__.stack1_7__->Alpha;
    frame__.stack2_2__ = this__;
    stack2_3__ = frame__.stack2_2__->_lightingEnd_5__10;
    stack3_2__ = 2.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_2__ = stack3_2__ * stack4_0__;
    stack1_8__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_8__, stack2_3__, stack3_2__);
    frame__.stack0_10__->Alpha = stack1_8__;
IL_045a:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = frame__.stack0_2__->Lighting;
    stack0_11__ = frame__.stack0_10__->Alpha;
    frame__.stack1_9__ = this__;
    stack1_8__ = frame__.stack1_9__->_lightingEnd_5__10;
    if (stack0_11__ != stack1_8__) goto IL_0417;
IL_046d:
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->_cameraFinished_5__12 = (bool)stack1_0__;
    goto IL_0600;
IL_0479:
    frame__.stack0_0__ = this__;
    stack1_13__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_13__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0489:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_12__ = frame__.stack0_0__->_cameraFinished_5__12;
    if (stack0_12__ != false) goto IL_0600;
    frame__.stack0_0__ = this__;
    frame__.stack1_9__ = this__;
    stack1_8__ = frame__.stack1_9__->_cameraAt_5__5;
    stack2_3__ = 1.0f;
    stack3_2__ = Monocle_Engine_get_DeltaTime();
    frame__.stack4_1__ = frame__.local1__;
    stack4_0__ = frame__.stack4_1__->NextTransitionDuration;
    stack3_2__ = stack3_2__ / stack4_0__;
    stack1_8__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_8__, stack2_3__, stack3_2__);
    frame__.stack0_0__->_cameraAt_5__5 = stack1_8__;
    frame__.stack0_0__ = this__;
    stack0_11__ = frame__.stack0_0__->_cameraAt_5__5;
    stack1_8__ = 0.9f;
    if (!(stack0_11__ > stack1_8__)) goto IL_04dd;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_13__ = frame__.stack0_2__->Camera;
    frame__.stack1_9__ = this__;
    stack1_10__ = frame__.stack1_9__->_cameraTo_5__8;
    Monocle_Camera_set_Position__Microsoft_Xna_Framework_Vector2(frame__.stack0_13__, stack1_10__);
    goto IL_0509;
IL_04dd:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_13__ = frame__.stack0_2__->Camera;
    frame__.stack1_9__ = this__;
    stack1_10__ = frame__.stack1_9__->_cameraFrom_5__6;
    frame__.stack2_2__ = this__;
    stack2_4__ = frame__.stack2_2__->_cameraTo_5__8;
    frame__.stack3_3__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack4_2__ = this__;
    stack4_0__ = frame__.stack4_2__->_cameraAt_5__5;
    stack3_2__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_3__, stack4_0__);
    stack1_10__ = Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_10__, stack2_4__, stack3_2__);
    Monocle_Camera_set_Position__Microsoft_Xna_Framework_Vector2(frame__.stack0_13__, stack1_10__);
IL_0509:
    frame__.stack0_0__ = this__;
    stack0_12__ = frame__.stack0_0__->_lightingWait_5__11;
    if (stack0_12__ != false) goto IL_0545;
    frame__.stack0_0__ = this__;
    stack0_11__ = frame__.stack0_0__->_lightingStart_5__9;
    frame__.stack1_9__ = this__;
    stack1_8__ = frame__.stack1_9__->_lightingEnd_5__10;
    if (!(stack0_11__ < stack1_8__)) goto IL_0545;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = frame__.stack0_2__->Lighting;
    frame__.stack1_9__ = this__;
    stack1_8__ = frame__.stack1_9__->_lightingStart_5__9;
    frame__.stack2_2__ = this__;
    stack2_3__ = frame__.stack2_2__->_lightingEnd_5__10;
    frame__.stack3_4__ = this__;
    stack3_2__ = frame__.stack3_4__->_lightingStart_5__9;
    stack2_3__ = stack2_3__ - stack3_2__;
    frame__.stack3_4__ = this__;
    stack3_2__ = frame__.stack3_4__->_cameraAt_5__5;
    stack2_3__ = stack2_3__ * stack3_2__;
    stack1_8__ = stack1_8__ + stack2_3__;
    frame__.stack0_10__->Alpha = stack1_8__;
IL_0545:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->__8__1;
    frame__.stack0_8__ = frame__.stack0_5__->transitionOut;
    stack0_9__ = System_Collections_Generic_List_Component__GetEnumerator(frame__.stack0_8__);
    local6__ = stack0_9__;
    il2c_try(nest0, Celeste_Level__TransitionRoutine_d__138_MoveNext_ExceptionFilter4__)
    {
        goto IL_0582;
    IL_0559:
        stack0_3__ = &local6__;
        frame__.stack0_23__ = System_Collections_Generic_List_Component__Enumerator_get_Current(stack0_3__);
        frame__.stack0_26__ = il2c_castclass(frame__.stack0_23__, Celeste_TransitionListener);
        frame__.item4 = frame__.stack0_26__;
        frame__.stack0_26__ = frame__.item4;
        frame__.stack0_27__ = frame__.stack0_26__->OnOut;
        if (frame__.stack0_27__ == NULL) goto IL_0582;
        frame__.stack0_26__ = frame__.item4;
        frame__.stack0_27__ = frame__.stack0_26__->OnOut;
        frame__.stack1_9__ = this__;
        stack1_8__ = frame__.stack1_9__->_cameraAt_5__5;
        System_Action_Single__Invoke__System_Single(frame__.stack0_27__, stack1_8__);
    IL_0582:
        stack0_3__ = &local6__;
        stack0_12__ = System_Collections_Generic_List_Component__Enumerator_MoveNext(stack0_3__);
        if (stack0_12__ != false) goto IL_0559;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local6__;
        System_Collections_Generic_List_Component__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_059b);
    }
    il2c_end_try(nest0);
IL_059b:
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->_transitionIn_5__4;
    stack0_9__ = System_Collections_Generic_List_Component__GetEnumerator(frame__.stack0_8__);
    local6__ = stack0_9__;
    il2c_try(nest0, Celeste_Level__TransitionRoutine_d__138_MoveNext_ExceptionFilter5__)
    {
        goto IL_05d3;
    IL_05aa:
        stack0_3__ = &local6__;
        frame__.stack0_23__ = System_Collections_Generic_List_Component__Enumerator_get_Current(stack0_3__);
        frame__.stack0_26__ = il2c_castclass(frame__.stack0_23__, Celeste_TransitionListener);
        frame__.item5 = frame__.stack0_26__;
        frame__.stack0_26__ = frame__.item5;
        frame__.stack0_27__ = frame__.stack0_26__->OnIn;
        if (frame__.stack0_27__ == NULL) goto IL_05d3;
        frame__.stack0_26__ = frame__.item5;
        frame__.stack0_27__ = frame__.stack0_26__->OnIn;
        frame__.stack1_9__ = this__;
        stack1_8__ = frame__.stack1_9__->_cameraAt_5__5;
        System_Action_Single__Invoke__System_Single(frame__.stack0_27__, stack1_8__);
    IL_05d3:
        stack0_3__ = &local6__;
        stack0_12__ = System_Collections_Generic_List_Component__Enumerator_MoveNext(stack0_3__);
        if (stack0_12__ != false) goto IL_05aa;
        il2c_leave(nest0, 3);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local6__;
        System_Collections_Generic_List_Component__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 3, IL_05ec);
    }
    il2c_end_try(nest0);
IL_05ec:
    frame__.stack0_0__ = this__;
    stack0_11__ = frame__.stack0_0__->_cameraAt_5__5;
    stack1_8__ = 1.0f;
    if (!(stack0_11__ >= stack1_8__)) goto IL_0600;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->_cameraFinished_5__12 = (bool)stack1_0__;
IL_0600:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->_player_5__2;
    frame__.stack1_9__ = this__;
    stack1_10__ = frame__.stack1_9__->_playerTo_5__7;
    frame__.stack2_2__ = this__;
    stack2_4__ = frame__.stack2_2__->direction;
    stack0_12__ = Celeste_Player_TransitionTo__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_6__, stack1_10__, stack2_4__);
    if (stack0_12__ == false) goto IL_0479;
    frame__.stack0_0__ = this__;
    stack0_11__ = frame__.stack0_0__->_cameraAt_5__5;
    stack1_8__ = 1.0f;
    if (stack0_11__ < stack1_8__) goto IL_0479;
    frame__.stack0_0__ = this__;
    stack0_11__ = frame__.stack0_0__->_lightingEnd_5__10;
    frame__.stack1_9__ = this__;
    stack1_8__ = frame__.stack1_9__->_lightingStart_5__9;
    stack0_1__ = ((float)stack0_11__ < (float)stack1_8__);
    frame__.stack1_9__ = this__;
    stack1_14__ = frame__.stack1_9__->_lightingWait_5__11;
    stack0_1__ = stack0_1__ & stack1_14__;
    if (stack0_1__ == 0) goto IL_06a6;
    frame__.stack0_20__ = Scan_string3311__;
    frame__.stack0_21__ = Celeste_Audio_Play__System_String(frame__.stack0_20__);
    goto IL_0693;
IL_0650:
    frame__.stack0_0__ = this__;
    stack1_13__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_13__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0660:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = frame__.stack0_2__->Lighting;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_7__ = frame__.stack1_2__->Lighting;
    stack1_8__ = frame__.stack1_7__->Alpha;
    frame__.stack2_2__ = this__;
    stack2_3__ = frame__.stack2_2__->_lightingEnd_5__10;
    stack3_2__ = 2.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_2__ = stack3_2__ * stack4_0__;
    stack1_8__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_8__, stack2_3__, stack3_2__);
    frame__.stack0_10__->Alpha = stack1_8__;
IL_0693:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = frame__.stack0_2__->Lighting;
    stack0_11__ = frame__.stack0_10__->Alpha;
    frame__.stack1_9__ = this__;
    stack1_8__ = frame__.stack1_9__->_lightingEnd_5__10;
    if (stack0_11__ != stack1_8__) goto IL_0650;
IL_06a6:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_9__ = this__;
    frame__.stack1_5__ = frame__.stack1_9__->_toRemove_5__3;
    Celeste_Level_UnloadEntities__System_Collections_Generic_List_Entity_(frame__.stack0_2__, frame__.stack1_5__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_14__ = Monocle_Scene_get_Entities((Monocle_Scene*)frame__.stack0_2__);
    Monocle_EntityList_UpdateLists(frame__.stack0_14__);
    frame__.stack0_2__ = frame__.local1__;
    stack0_15__ = Celeste_Level_get_Bounds(frame__.stack0_2__);
    bounds2 = stack0_15__;
    stack0_16__ = &bounds2;
    stack1_0__ = 16;
    stack2_1__ = 16;
    Microsoft_Xna_Framework_Rectangle_Inflate__System_Int32_System_Int32(stack0_16__, stack1_0__, stack2_1__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_17__ = frame__.stack0_2__->Particles;
    stack1_11__ = bounds2;
    stack2_1__ = 0;
    Monocle_ParticleSystem_ClearRect__Microsoft_Xna_Framework_Rectangle_System_Boolean(frame__.stack0_17__, stack1_11__, (bool)stack2_1__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_17__ = frame__.stack0_2__->ParticlesBG;
    stack1_11__ = bounds2;
    stack2_1__ = 0;
    Monocle_ParticleSystem_ClearRect__Microsoft_Xna_Framework_Rectangle_System_Boolean(frame__.stack0_17__, stack1_11__, (bool)stack2_1__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_17__ = frame__.stack0_2__->ParticlesFG;
    stack1_11__ = bounds2;
    stack2_1__ = 0;
    Monocle_ParticleSystem_ClearRect__Microsoft_Xna_Framework_Rectangle_System_Boolean(frame__.stack0_17__, stack1_11__, (bool)stack2_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->_player_5__2;
    frame__.stack0_18__ = Monocle_Entity_CollideFirst_RespawnTargetTrigger_((Monocle_Entity*)frame__.stack0_6__);
    frame__.stack1_12__ = frame__.stack0_18__;
    if (frame__.stack1_12__ != NULL) goto IL_0716;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->_player_5__2;
    stack0_19__ = frame__.stack0_6__->Position;
    goto IL_071b;
IL_0716:
    stack0_19__ = frame__.stack0_18__->Target;
IL_071b:
    to = stack0_19__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_22__ = frame__.stack0_2__->Session;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_15__ = frame__.stack1_2__->Session;
    frame__.stack1_16__ = Celeste_Session_get_LevelData(frame__.stack1_15__);
    frame__.stack1_17__ = frame__.stack1_16__->Spawns;
    stack2_4__ = to;
    stack1_10__ = Monocle_Calc_ClosestTo__System_Collections_Generic_List_Vector2__Microsoft_Xna_Framework_Vector2(frame__.stack1_17__, stack2_4__);
    memset(&stack1_18__, 0x00, sizeof(System_Nullable_Vector2_));
    System_Nullable_Vector2___ctor__Microsoft_Xna_Framework_Vector2(&stack1_18__, stack1_10__);
    frame__.stack0_22__->RespawnPoint = stack1_18__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->_player_5__2;
    Celeste_Player_OnTransition(frame__.stack0_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->_transitionIn_5__4;
    stack0_9__ = System_Collections_Generic_List_Component__GetEnumerator(frame__.stack0_8__);
    local6__ = stack0_9__;
    il2c_try(nest0, Celeste_Level__TransitionRoutine_d__138_MoveNext_ExceptionFilter6__)
    {
        goto IL_0781;
    IL_075e:
        stack0_3__ = &local6__;
        frame__.stack0_23__ = System_Collections_Generic_List_Component__Enumerator_get_Current(stack0_3__);
        frame__.stack0_26__ = il2c_castclass(frame__.stack0_23__, Celeste_TransitionListener);
        frame__.item6 = frame__.stack0_26__;
        frame__.stack0_26__ = frame__.item6;
        frame__.stack0_28__ = frame__.stack0_26__->OnInEnd;
        if (frame__.stack0_28__ == NULL) goto IL_0781;
        frame__.stack0_26__ = frame__.item6;
        frame__.stack0_28__ = frame__.stack0_26__->OnInEnd;
        System_Action_Invoke(frame__.stack0_28__);
    IL_0781:
        stack0_3__ = &local6__;
        stack0_12__ = System_Collections_Generic_List_Component__Enumerator_MoveNext(stack0_3__);
        if (stack0_12__ != false) goto IL_075e;
        il2c_leave(nest0, 2);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local6__;
        System_Collections_Generic_List_Component__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 2, IL_079a);
    }
    il2c_end_try(nest0);
IL_079a:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_22__ = frame__.stack0_2__->Session;
    frame__.stack0_29__ = Celeste_Session_get_LevelData(frame__.stack0_22__);
    stack0_12__ = frame__.stack0_29__->DelayAltMusic;
    if (stack0_12__ == false) goto IL_07c6;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_22__ = frame__.stack0_2__->Session;
    frame__.stack0_29__ = Celeste_Session_get_LevelData(frame__.stack0_22__);
    frame__.stack0_20__ = frame__.stack0_29__->AltMusic;
    frame__.stack0_20__ = Celeste_SFX_EventnameByHandle__System_String(frame__.stack0_20__);
    Celeste_Audio_SetAltMusic__System_String(frame__.stack0_20__);
IL_07c6:
    frame__.stack0_2__ = frame__.local1__;
    stack1_8__ = 0.65f;
    frame__.stack0_2__->NextTransitionDuration = stack1_8__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_13__ = NULL;
    frame__.stack0_2__->transition = (Monocle_Coroutine*)stack1_13__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Level.<TransitionRoutine>d__138.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level__TransitionRoutine_d__138_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level__TransitionRoutine_d__138* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Level__TransitionRoutine_d__138_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Level__TransitionRoutine_d__138_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Level__TransitionRoutine_d__138* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level__TransitionRoutine_d__138_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Level.<TransitionRoutine>d__138.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level__TransitionRoutine_d__138_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_Level__TransitionRoutine_d__138_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level__TransitionRoutine_d__138_System_Collections_IEnumerator_Reset(Celeste_Level__TransitionRoutine_d__138* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level__TransitionRoutine_d__138_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Level.<TransitionRoutine>d__138.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level__TransitionRoutine_d__138_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level__TransitionRoutine_d__138* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Level__TransitionRoutine_d__138_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Level__TransitionRoutine_d__138_System_Collections_IEnumerator_get_Current(Celeste_Level__TransitionRoutine_d__138* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level__TransitionRoutine_d__138_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_Level__TransitionRoutine_d__138_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Level__TransitionRoutine_d__138, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_Level__TransitionRoutine_d__138_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_Level__TransitionRoutine_d__138_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Level__TransitionRoutine_d__138, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_Level__TransitionRoutine_d__138_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_Level__TransitionRoutine_d__138_MoveNext,
    .Reset = (void (*)(void*))Celeste_Level__TransitionRoutine_d__138_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_Level__TransitionRoutine_d__138_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Level__TransitionRoutine_d__138, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_Level__TransitionRoutine_d__138_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Level__TransitionRoutine_d__138, "Celeste.Level+<TransitionRoutine>d__138", IL2C_TYPE_REFERENCE, sizeof(Celeste_Level__TransitionRoutine_d__138), System_Object, 11, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Level__TransitionRoutine_d__138, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Level__TransitionRoutine_d__138, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Level__TransitionRoutine_d__138, next)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Level__TransitionRoutine_d__138, Microsoft_Xna_Framework_Vector2, direction)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Level__TransitionRoutine_d__138, __8__1)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Level__TransitionRoutine_d__138, _player_5__2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Level__TransitionRoutine_d__138, _toRemove_5__3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Level__TransitionRoutine_d__138, _transitionIn_5__4)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Level__TransitionRoutine_d__138, Microsoft_Xna_Framework_Vector2, _cameraFrom_5__6)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Level__TransitionRoutine_d__138, Microsoft_Xna_Framework_Vector2, _playerTo_5__7)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Level__TransitionRoutine_d__138, Microsoft_Xna_Framework_Vector2, _cameraTo_5__8)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Level__TransitionRoutine_d__138, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Level__TransitionRoutine_d__138, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Level__TransitionRoutine_d__138, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Level

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Level.<ZoomAcross>d__167

extern /* public sealed */ void Celeste_Level__ZoomAcross_d__167__ctor__System_Int32(Celeste_Level__ZoomAcross_d__167* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Level__ZoomAcross_d__167_System_IDisposable_Dispose(Celeste_Level__ZoomAcross_d__167* this__);
extern /* private sealed */ System_Object* Celeste_Level__ZoomAcross_d__167_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Level__ZoomAcross_d__167* this__);
extern /* private sealed */ void Celeste_Level__ZoomAcross_d__167_System_Collections_IEnumerator_Reset(Celeste_Level__ZoomAcross_d__167* this__);
extern /* private sealed */ System_Object* Celeste_Level__ZoomAcross_d__167_System_Collections_IEnumerator_get_Current(Celeste_Level__ZoomAcross_d__167* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Level.<ZoomAcross>d__167

///////////////////////////////////////
// [3] Celeste.Level.<ZoomAcross>d__167..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level__ZoomAcross_d__167__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level__ZoomAcross_d__167* stack0_0__;
} Celeste_Level__ZoomAcross_d__167__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level__ZoomAcross_d__167__ctor__System_Int32(Celeste_Level__ZoomAcross_d__167* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level__ZoomAcross_d__167__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.Level.<ZoomAcross>d__167.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_Level__ZoomAcross_d__167_System_IDisposable_Dispose(Celeste_Level__ZoomAcross_d__167* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.Level.<ZoomAcross>d__167.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level__ZoomAcross_d__167_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* local1__;
    Celeste_Level__ZoomAcross_d__167* stack0_0__;
    Celeste_Level* stack0_2__;
    Monocle_Ease_Easer* stack0_4__;
    Celeste_Level* stack1_1__;
    Celeste_Level__ZoomAcross_d__167* stack1_4__;
    Celeste_Level__ZoomAcross_d__167* stack2_1__;
    Celeste_Level__ZoomAcross_d__167* stack3_0__;
} Celeste_Level__ZoomAcross_d__167_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Level__ZoomAcross_d__167_MoveNext(Celeste_Level__ZoomAcross_d__167* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    float num = 0.0f;
    float local3__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_3__;
    int32_t stack1_0__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    untyped_ptr stack1_5__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack3_1__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level__ZoomAcross_d__167_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if (stack0_1__ == 0) goto IL_001a;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_00b2;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_2__ = frame__.stack1_1__->Zoom;
    frame__.stack0_0__->_fromZoom_5__2 = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_3__ = frame__.stack1_1__->ZoomFocusPoint;
    frame__.stack0_0__->_fromFocus_5__3 = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.0f;
    frame__.stack0_0__->_p_5__4 = stack1_2__;
    goto IL_00d2;
IL_0049:
    frame__.stack0_4__ = *Monocle_Ease_SineInOut_REF__;
    frame__.stack1_4__ = this__;
    stack1_2__ = frame__.stack1_4__->_p_5__4;
    stack2_0__ = 0.0f;
    stack3_1__ = 1.0f;
    stack1_2__ = Microsoft_Xna_Framework_MathHelper_Clamp__System_Single_System_Single_System_Single(stack1_2__, stack2_0__, stack3_1__);
    stack0_3__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack0_4__, stack1_2__);
    num = stack0_3__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->_fromZoom_5__2;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->zoom;
    stack4_0__ = num;
    stack2_0__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack2_0__, stack3_1__, stack4_0__);
    stack3_1__ = stack2_0__;
    local3__ = stack3_1__;
    frame__.stack1_1__->ZoomTarget = stack2_0__;
    stack1_2__ = local3__;
    frame__.stack0_2__->Zoom = stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_4__ = this__;
    stack1_3__ = frame__.stack1_4__->_fromFocus_5__3;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->screenSpaceFocusPoint;
    stack3_1__ = num;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_3__, stack2_2__, stack3_1__);
    frame__.stack0_2__->ZoomFocusPoint = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_5__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00b2:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack1_2__ = frame__.stack1_4__->_p_5__4;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->duration;
    stack2_0__ = stack2_0__ / stack3_1__;
    stack1_2__ = stack1_2__ + stack2_0__;
    frame__.stack0_0__->_p_5__4 = stack1_2__;
IL_00d2:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->_p_5__4;
    stack1_2__ = 1.0f;
    if (stack0_3__ < stack1_2__) goto IL_0049;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_2__ = frame__.stack1_1__->ZoomTarget;
    frame__.stack0_2__->Zoom = stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_4__ = this__;
    stack1_3__ = frame__.stack1_4__->screenSpaceFocusPoint;
    frame__.stack0_2__->ZoomFocusPoint = stack1_3__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Level.<ZoomAcross>d__167.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level__ZoomAcross_d__167_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level__ZoomAcross_d__167* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Level__ZoomAcross_d__167_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Level__ZoomAcross_d__167_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Level__ZoomAcross_d__167* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level__ZoomAcross_d__167_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Level.<ZoomAcross>d__167.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level__ZoomAcross_d__167_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_Level__ZoomAcross_d__167_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level__ZoomAcross_d__167_System_Collections_IEnumerator_Reset(Celeste_Level__ZoomAcross_d__167* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level__ZoomAcross_d__167_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Level.<ZoomAcross>d__167.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level__ZoomAcross_d__167_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level__ZoomAcross_d__167* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Level__ZoomAcross_d__167_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Level__ZoomAcross_d__167_System_Collections_IEnumerator_get_Current(Celeste_Level__ZoomAcross_d__167* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level__ZoomAcross_d__167_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_Level__ZoomAcross_d__167_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Level__ZoomAcross_d__167, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_Level__ZoomAcross_d__167_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_Level__ZoomAcross_d__167_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Level__ZoomAcross_d__167, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_Level__ZoomAcross_d__167_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_Level__ZoomAcross_d__167_MoveNext,
    .Reset = (void (*)(void*))Celeste_Level__ZoomAcross_d__167_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_Level__ZoomAcross_d__167_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Level__ZoomAcross_d__167, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_Level__ZoomAcross_d__167_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Level__ZoomAcross_d__167, "Celeste.Level+<ZoomAcross>d__167", IL2C_TYPE_REFERENCE, sizeof(Celeste_Level__ZoomAcross_d__167), System_Object, 4, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Level__ZoomAcross_d__167, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Level__ZoomAcross_d__167, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Level__ZoomAcross_d__167, Microsoft_Xna_Framework_Vector2, screenSpaceFocusPoint)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Level__ZoomAcross_d__167, Microsoft_Xna_Framework_Vector2, _fromFocus_5__3)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Level__ZoomAcross_d__167, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Level__ZoomAcross_d__167, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Level__ZoomAcross_d__167, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Level

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Level.<ZoomBack>d__168

extern /* public sealed */ void Celeste_Level__ZoomBack_d__168__ctor__System_Int32(Celeste_Level__ZoomBack_d__168* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Level__ZoomBack_d__168_System_IDisposable_Dispose(Celeste_Level__ZoomBack_d__168* this__);
extern /* private sealed */ System_Object* Celeste_Level__ZoomBack_d__168_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Level__ZoomBack_d__168* this__);
extern /* private sealed */ void Celeste_Level__ZoomBack_d__168_System_Collections_IEnumerator_Reset(Celeste_Level__ZoomBack_d__168* this__);
extern /* private sealed */ System_Object* Celeste_Level__ZoomBack_d__168_System_Collections_IEnumerator_get_Current(Celeste_Level__ZoomBack_d__168* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Level.<ZoomBack>d__168

///////////////////////////////////////
// [3] Celeste.Level.<ZoomBack>d__168..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level__ZoomBack_d__168__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level__ZoomBack_d__168* stack0_0__;
} Celeste_Level__ZoomBack_d__168__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level__ZoomBack_d__168__ctor__System_Int32(Celeste_Level__ZoomBack_d__168* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level__ZoomBack_d__168__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.Level.<ZoomBack>d__168.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_Level__ZoomBack_d__168_System_IDisposable_Dispose(Celeste_Level__ZoomBack_d__168* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.Level.<ZoomBack>d__168.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level__ZoomBack_d__168_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* local1__;
    Celeste_Level__ZoomBack_d__168* stack0_0__;
    Celeste_Level* stack0_2__;
    Celeste_Level* stack1_1__;
    Celeste_Level__ZoomBack_d__168* stack1_3__;
    Celeste_Level__ZoomBack_d__168* stack2_1__;
    Celeste_Level__ZoomBack_d__168* stack3_0__;
    Monocle_Ease_Easer* stack3_2__;
    Celeste_Level__ZoomBack_d__168* stack4_0__;
} Celeste_Level__ZoomBack_d__168_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Level__ZoomBack_d__168_MoveNext(Celeste_Level__ZoomBack_d__168* this__)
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
    float stack1_2__;
    untyped_ptr stack1_4__;
    float stack2_0__;
    float stack3_1__;
    float stack4_1__;
    float stack5_0__;
    float stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level__ZoomBack_d__168_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if (stack0_1__ == 0) goto IL_0017;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_0088;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_2__ = frame__.stack1_1__->Zoom;
    frame__.stack0_0__->_from_5__2 = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1.0f;
    frame__.stack0_0__->_to_5__3 = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.0f;
    frame__.stack0_0__->_p_5__4 = stack1_2__;
    goto IL_00a8;
IL_0042:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = this__;
    stack1_2__ = frame__.stack1_3__->_from_5__2;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->_to_5__3;
    frame__.stack3_2__ = *Monocle_Ease_SineInOut_REF__;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->_p_5__4;
    stack5_0__ = 0.0f;
    stack6_0__ = 1.0f;
    stack4_1__ = Microsoft_Xna_Framework_MathHelper_Clamp__System_Single_System_Single_System_Single(stack4_1__, stack5_0__, stack6_0__);
    stack3_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_2__, stack4_1__);
    stack1_2__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack1_2__, stack2_0__, stack3_1__);
    frame__.stack0_2__->Zoom = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_4__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0088:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_2__ = frame__.stack1_3__->_p_5__4;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->duration;
    stack2_0__ = stack2_0__ / stack3_1__;
    stack1_2__ = stack1_2__ + stack2_0__;
    frame__.stack0_0__->_p_5__4 = stack1_2__;
IL_00a8:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->_p_5__4;
    stack1_2__ = 1.0f;
    if (stack0_3__ < stack1_2__) goto IL_0042;
    frame__.stack0_2__ = frame__.local1__;
    Celeste_Level_ResetZoom(frame__.stack0_2__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Level.<ZoomBack>d__168.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level__ZoomBack_d__168_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level__ZoomBack_d__168* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Level__ZoomBack_d__168_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Level__ZoomBack_d__168_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Level__ZoomBack_d__168* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level__ZoomBack_d__168_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Level.<ZoomBack>d__168.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level__ZoomBack_d__168_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_Level__ZoomBack_d__168_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level__ZoomBack_d__168_System_Collections_IEnumerator_Reset(Celeste_Level__ZoomBack_d__168* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level__ZoomBack_d__168_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Level.<ZoomBack>d__168.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level__ZoomBack_d__168_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level__ZoomBack_d__168* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Level__ZoomBack_d__168_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Level__ZoomBack_d__168_System_Collections_IEnumerator_get_Current(Celeste_Level__ZoomBack_d__168* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level__ZoomBack_d__168_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_Level__ZoomBack_d__168_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Level__ZoomBack_d__168, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_Level__ZoomBack_d__168_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_Level__ZoomBack_d__168_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Level__ZoomBack_d__168, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_Level__ZoomBack_d__168_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_Level__ZoomBack_d__168_MoveNext,
    .Reset = (void (*)(void*))Celeste_Level__ZoomBack_d__168_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_Level__ZoomBack_d__168_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Level__ZoomBack_d__168, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_Level__ZoomBack_d__168_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Level__ZoomBack_d__168, "Celeste.Level+<ZoomBack>d__168", IL2C_TYPE_REFERENCE, sizeof(Celeste_Level__ZoomBack_d__168), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Level__ZoomBack_d__168, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Level__ZoomBack_d__168, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Level__ZoomBack_d__168, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Level__ZoomBack_d__168, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Level__ZoomBack_d__168, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Level

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Level.<ZoomTo>d__166

extern /* public sealed */ void Celeste_Level__ZoomTo_d__166__ctor__System_Int32(Celeste_Level__ZoomTo_d__166* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Level__ZoomTo_d__166_System_IDisposable_Dispose(Celeste_Level__ZoomTo_d__166* this__);
extern /* private sealed */ System_Object* Celeste_Level__ZoomTo_d__166_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Level__ZoomTo_d__166* this__);
extern /* private sealed */ void Celeste_Level__ZoomTo_d__166_System_Collections_IEnumerator_Reset(Celeste_Level__ZoomTo_d__166* this__);
extern /* private sealed */ System_Object* Celeste_Level__ZoomTo_d__166_System_Collections_IEnumerator_get_Current(Celeste_Level__ZoomTo_d__166* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Level.<ZoomTo>d__166

///////////////////////////////////////
// [3] Celeste.Level.<ZoomTo>d__166..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level__ZoomTo_d__166__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level__ZoomTo_d__166* stack0_0__;
} Celeste_Level__ZoomTo_d__166__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level__ZoomTo_d__166__ctor__System_Int32(Celeste_Level__ZoomTo_d__166* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level__ZoomTo_d__166__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.Level.<ZoomTo>d__166.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_Level__ZoomTo_d__166_System_IDisposable_Dispose(Celeste_Level__ZoomTo_d__166* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.Level.<ZoomTo>d__166.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level__ZoomTo_d__166_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* local1__;
    Celeste_Level__ZoomTo_d__166* stack0_0__;
    Celeste_Level* stack0_2__;
    Celeste_Level__ZoomTo_d__166* stack1_1__;
    Celeste_Level* stack1_4__;
    Celeste_Level* stack2_1__;
    Celeste_Level__ZoomTo_d__166* stack3_0__;
    Monocle_Ease_Easer* stack3_2__;
    Celeste_Level__ZoomTo_d__166* stack4_0__;
} Celeste_Level__ZoomTo_d__166_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Level__ZoomTo_d__166_MoveNext(Celeste_Level__ZoomTo_d__166* this__)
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
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack1_3__;
    untyped_ptr stack1_5__;
    float stack2_0__;
    float stack3_1__;
    float stack4_1__;
    float stack5_0__;
    float stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level__ZoomTo_d__166_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if (stack0_1__ == 0) goto IL_001a;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_0098;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->screenSpaceFocusPoint;
    frame__.stack0_2__->ZoomFocusPoint = stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = this__;
    stack1_3__ = frame__.stack1_1__->zoom;
    frame__.stack0_2__->ZoomTarget = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = frame__.local1__;
    stack1_3__ = frame__.stack1_4__->Zoom;
    frame__.stack0_0__->_from_5__2 = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.0f;
    frame__.stack0_0__->_p_5__3 = stack1_3__;
    goto IL_00b8;
IL_0052:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = this__;
    stack1_3__ = frame__.stack1_1__->_from_5__2;
    frame__.stack2_1__ = frame__.local1__;
    stack2_0__ = frame__.stack2_1__->ZoomTarget;
    frame__.stack3_2__ = *Monocle_Ease_SineInOut_REF__;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->_p_5__3;
    stack5_0__ = 0.0f;
    stack6_0__ = 1.0f;
    stack4_1__ = Microsoft_Xna_Framework_MathHelper_Clamp__System_Single_System_Single_System_Single(stack4_1__, stack5_0__, stack6_0__);
    stack3_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_2__, stack4_1__);
    stack1_3__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack1_3__, stack2_0__, stack3_1__);
    frame__.stack0_2__->Zoom = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_5__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0098:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_3__ = frame__.stack1_1__->_p_5__3;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->duration;
    stack2_0__ = stack2_0__ / stack3_1__;
    stack1_3__ = stack1_3__ + stack2_0__;
    frame__.stack0_0__->_p_5__3 = stack1_3__;
IL_00b8:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->_p_5__3;
    stack1_3__ = 1.0f;
    if (stack0_3__ < stack1_3__) goto IL_0052;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_4__ = frame__.local1__;
    stack1_3__ = frame__.stack1_4__->ZoomTarget;
    frame__.stack0_2__->Zoom = stack1_3__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Level.<ZoomTo>d__166.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level__ZoomTo_d__166_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level__ZoomTo_d__166* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Level__ZoomTo_d__166_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Level__ZoomTo_d__166_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Level__ZoomTo_d__166* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level__ZoomTo_d__166_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Level.<ZoomTo>d__166.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level__ZoomTo_d__166_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_Level__ZoomTo_d__166_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Level__ZoomTo_d__166_System_Collections_IEnumerator_Reset(Celeste_Level__ZoomTo_d__166* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level__ZoomTo_d__166_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Level.<ZoomTo>d__166.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Level__ZoomTo_d__166_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level__ZoomTo_d__166* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Level__ZoomTo_d__166_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Level__ZoomTo_d__166_System_Collections_IEnumerator_get_Current(Celeste_Level__ZoomTo_d__166* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Level__ZoomTo_d__166_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_Level__ZoomTo_d__166_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Level__ZoomTo_d__166, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_Level__ZoomTo_d__166_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_Level__ZoomTo_d__166_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Level__ZoomTo_d__166, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_Level__ZoomTo_d__166_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_Level__ZoomTo_d__166_MoveNext,
    .Reset = (void (*)(void*))Celeste_Level__ZoomTo_d__166_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_Level__ZoomTo_d__166_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Level__ZoomTo_d__166, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_Level__ZoomTo_d__166_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Level__ZoomTo_d__166, "Celeste.Level+<ZoomTo>d__166", IL2C_TYPE_REFERENCE, sizeof(Celeste_Level__ZoomTo_d__166), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Level__ZoomTo_d__166, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Level__ZoomTo_d__166, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Level__ZoomTo_d__166, Microsoft_Xna_Framework_Vector2, screenSpaceFocusPoint)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Level__ZoomTo_d__166, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Level__ZoomTo_d__166, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Level__ZoomTo_d__166, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
