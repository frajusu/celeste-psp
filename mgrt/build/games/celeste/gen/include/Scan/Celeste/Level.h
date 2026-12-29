// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public enum */ typedef int32_t Celeste_Level_CameraLockModes;
/* public class */ typedef struct Celeste_Level Celeste_Level;
/* private enum */ typedef int32_t Celeste_Level_ConditionBlockModes;
/* private sealed class */ typedef struct Celeste_Level___c Celeste_Level___c;
/* private sealed class */ typedef struct Celeste_Level___c__DisplayClass138_0 Celeste_Level___c__DisplayClass138_0;
/* private sealed class */ typedef struct Celeste_Level___c__DisplayClass153_0 Celeste_Level___c__DisplayClass153_0;
/* private sealed class */ typedef struct Celeste_Level___c__DisplayClass153_1 Celeste_Level___c__DisplayClass153_1;
/* private sealed class */ typedef struct Celeste_Level___c__DisplayClass153_2 Celeste_Level___c__DisplayClass153_2;
/* private sealed class */ typedef struct Celeste_Level___c__DisplayClass153_3 Celeste_Level___c__DisplayClass153_3;
/* private sealed class */ typedef struct Celeste_Level___c__DisplayClass153_4 Celeste_Level___c__DisplayClass153_4;
/* private sealed class */ typedef struct Celeste_Level___c__DisplayClass154_0 Celeste_Level___c__DisplayClass154_0;
/* private sealed class */ typedef struct Celeste_Level___c__DisplayClass155_0 Celeste_Level___c__DisplayClass155_0;
/* private sealed class */ typedef struct Celeste_Level___c__DisplayClass157_0 Celeste_Level___c__DisplayClass157_0;
/* private sealed class */ typedef struct Celeste_Level___c__DisplayClass158_0 Celeste_Level___c__DisplayClass158_0;
/* private sealed class */ typedef struct Celeste_Level___c__DisplayClass183_0 Celeste_Level___c__DisplayClass183_0;
/* private sealed class */ typedef struct Celeste_Level__SaveFromOptions_d__156 Celeste_Level__SaveFromOptions_d__156;
/* private sealed class */ typedef struct Celeste_Level__SavingRoutine_d__145 Celeste_Level__SavingRoutine_d__145;
/* private sealed class */ typedef struct Celeste_Level__SkipCutsceneRoutine_d__181 Celeste_Level__SkipCutsceneRoutine_d__181;
/* private sealed class */ typedef struct Celeste_Level__TransitionRoutine_d__138 Celeste_Level__TransitionRoutine_d__138;
/* private sealed class */ typedef struct Celeste_Level__ZoomAcross_d__167 Celeste_Level__ZoomAcross_d__167;
/* private sealed class */ typedef struct Celeste_Level__ZoomBack_d__168 Celeste_Level__ZoomBack_d__168;
/* private sealed class */ typedef struct Celeste_Level__ZoomTo_d__166 Celeste_Level__ZoomTo_d__166;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Enum_VTABLE_DECL__ Celeste_Level_CameraLockModes_VTABLE_DECL__;
typedef const struct Monocle_Scene_VTABLE_DECL___ Celeste_Level_VTABLE_DECL__;
typedef System_Enum_VTABLE_DECL__ Celeste_Level_ConditionBlockModes_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Level___c_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Level___c__DisplayClass138_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Level___c__DisplayClass153_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Level___c__DisplayClass153_1_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Level___c__DisplayClass153_2_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Level___c__DisplayClass153_3_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Level___c__DisplayClass153_4_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Level___c__DisplayClass154_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Level___c__DisplayClass155_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Level___c__DisplayClass157_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Level___c__DisplayClass158_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Level___c__DisplayClass183_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Level__SaveFromOptions_d__156_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Level__SavingRoutine_d__145_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Level__SkipCutsceneRoutine_d__181_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Level__TransitionRoutine_d__138_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Level__ZoomAcross_d__167_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Level__ZoomBack_d__168_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Level__ZoomTo_d__166_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Level.CameraLockModes

// [1-1-1] Enum layout
/* public enum */ static const Celeste_Level_CameraLockModes Celeste_Level_CameraLockModes_None = 0;
/* public enum */ static const Celeste_Level_CameraLockModes Celeste_Level_CameraLockModes_BoostSequence = 1;
/* public enum */ static const Celeste_Level_CameraLockModes Celeste_Level_CameraLockModes_FinalBoss = 2;
/* public enum */ static const Celeste_Level_CameraLockModes Celeste_Level_CameraLockModes_FinalBossNoY = 3;
/* public enum */ static const Celeste_Level_CameraLockModes Celeste_Level_CameraLockModes_Lava = 4;

// [1-5-1] VTable (Same as System.Enum)
#define Celeste_Level_CameraLockModes_VTABLE__ System_Enum_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Level_CameraLockModes);

////////////////////////////////////////////////////////////
// [1] Celeste.Level

// [1-1-2] Class layout
/* public class */ struct Celeste_Level
{
    Celeste_Level_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerable_Entity__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_Entity___;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    bool Paused;
    float TimeActive;
    float RawTimeActive;
    System_Collections_Generic_Dictionary_Int32_Double_* baseField5__;
    bool baseField6__;
    Monocle_EntityList* baseField7__;
    Monocle_TagLists* baseField8__;
    Monocle_RendererList* baseField9__;
    Monocle_Entity* baseField10__;
    Monocle_Tracker* baseField11__;
    System_Action* baseField12__;
    Celeste_IOverlayHandler_VTABLE_DECL__* vptr_Celeste_IOverlayHandler__;
    bool Completed;
    bool NewLevel;
    bool TimerStarted;
    bool TimerStopped;
    bool TimerHidden;
    Celeste_Session* Session;
    System_Nullable_Vector2_ StartPosition;
    bool DarkRoom;
    Celeste_Player_IntroTypes LastIntroType;
    bool InCredits;
    bool AllowHudHide;
    Monocle_VirtualMap_Char_* SolidsData;
    Monocle_VirtualMap_Char_* BgData;
    float NextTransitionDuration;
    Celeste_ScreenWipe* Wipe;
    Monocle_Coroutine* transition;
    Monocle_Coroutine* saving;
    Celeste_FormationBackdrop* FormationBackdrop;
    Celeste_SolidTiles* SolidTiles;
    Celeste_BackgroundTiles* BgTiles;
    Microsoft_Xna_Framework_Color BackgroundColor;
    Celeste_BackdropRenderer* Background;
    Celeste_BackdropRenderer* Foreground;
    Celeste_GameplayRenderer* GameplayRenderer;
    Celeste_HudRenderer* HudRenderer;
    Celeste_LightingRenderer* Lighting;
    Celeste_DisplacementRenderer* Displacement;
    Celeste_BloomRenderer* Bloom;
    Monocle_TileGrid* FgTilesLightMask;
    Monocle_ParticleSystem* Particles;
    Monocle_ParticleSystem* ParticlesBG;
    Monocle_ParticleSystem* ParticlesFG;
    Celeste_HiresSnow* HiresSnow;
    Celeste_TotalStrawberriesDisplay* strawberriesDisplay;
    Celeste_WindController* windController;
    Monocle_Camera* Camera;
    Celeste_Level_CameraLockModes CameraLockMode;
    Microsoft_Xna_Framework_Vector2 CameraOffset;
    float CameraUpwardMaxY;
    Microsoft_Xna_Framework_Vector2 shakeDirection;
    int32_t lastDirectionalShake;
    float shakeTimer;
    Microsoft_Xna_Framework_Vector2 cameraPreShake;
    float ScreenPadding;
    float flash;
    Microsoft_Xna_Framework_Color flashColor;
    bool doFlash;
    bool flashDrawPlayer;
    float glitchTimer;
    float glitchSeed;
    float Zoom;
    float ZoomTarget;
    Microsoft_Xna_Framework_Vector2 ZoomFocusPoint;
    System_String* lastColorGrade;
    float colorGradeEase;
    float colorGradeEaseSpeed;
    Microsoft_Xna_Framework_Vector2 Wind;
    float WindSine;
    float WindSineTimer;
    bool Frozen;
    bool PauseLock;
    bool CanRetry;
    bool PauseMainMenuOpen;
    bool wasPaused;
    float wasPausedTimer;
    float unpauseTimer;
    bool SaveQuitDisabled;
    bool InCutscene;
    bool SkippingCutscene;
    Monocle_Coroutine* skipCoroutine;
    System_Action_Level_* onCutsceneSkip;
    bool onCutsceneSkipFadeIn;
    bool onCutsceneSkipResetZoom;
    bool endingChapterAfterCutscene;
    Celeste_Pathfinder* Pathfinder;
    Celeste_PlayerDeadBody* RetryPlayerCorpse;
    float BaseLightingAlpha;
    bool updateHair;
    bool InSpace;
    bool HasCassetteBlocks;
    float CassetteBlockTempo;
    int32_t CassetteBlockBeats;
    System_Random* HiccupRandom;
    bool Raining;
    Celeste_Session_CoreModes coreMode;
    Microsoft_Xna_Framework_Vector2 _ShakeVector_k__BackingField;
    Celeste_Overlay* _Overlay_k__BackingField;
    System_Nullable_Rectangle_ _PreviousBounds_k__BackingField;
};

// [1-5-2] VTable (Derived from Monocle.Scene)
extern Celeste_Level_VTABLE_DECL__ Celeste_Level_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Level);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Level

extern float* Celeste_Level_DefaultTransitionDuration_HANDLER__(void);
/* public const */ #define Celeste_Level_DefaultTransitionDuration_REF__ (Celeste_Level_DefaultTransitionDuration_HANDLER__())

extern float* Celeste_Level_CameraOffsetXInterval_HANDLER__(void);
/* public const */ #define Celeste_Level_CameraOffsetXInterval_REF__ (Celeste_Level_CameraOffsetXInterval_HANDLER__())

extern float* Celeste_Level_CameraOffsetYInterval_HANDLER__(void);
/* public const */ #define Celeste_Level_CameraOffsetYInterval_REF__ (Celeste_Level_CameraOffsetYInterval_HANDLER__())

extern FMOD_Studio_EventInstance** Celeste_Level_DialogSnapshot_HANDLER__(void);
/* public static */ #define Celeste_Level_DialogSnapshot_REF__ (Celeste_Level_DialogSnapshot_HANDLER__())

extern FMOD_Studio_EventInstance** Celeste_Level_PauseSnapshot_HANDLER__(void);
/* private static */ #define Celeste_Level_PauseSnapshot_REF__ (Celeste_Level_PauseSnapshot_HANDLER__())

extern FMOD_Studio_EventInstance** Celeste_Level_AssistSpeedSnapshot_HANDLER__(void);
/* private static */ #define Celeste_Level_AssistSpeedSnapshot_REF__ (Celeste_Level_AssistSpeedSnapshot_HANDLER__())

extern int32_t* Celeste_Level_AssistSpeedSnapshotValue_HANDLER__(void);
/* private static */ #define Celeste_Level_AssistSpeedSnapshotValue_REF__ (Celeste_Level_AssistSpeedSnapshotValue_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Level

extern /* public */ Microsoft_Xna_Framework_Vector2 Celeste_Level_get_LevelOffset(Celeste_Level* this__);
extern /* public */ Microsoft_Xna_Framework_Point Celeste_Level_get_LevelSolidOffset(Celeste_Level* this__);
extern /* public */ Microsoft_Xna_Framework_Rectangle Celeste_Level_get_TileBounds(Celeste_Level* this__);
extern /* public */ bool Celeste_Level_get_Transitioning(Celeste_Level* this__);
extern /* public */ Microsoft_Xna_Framework_Vector2 Celeste_Level_get_ShakeVector(Celeste_Level* this__);
extern /* private */ void Celeste_Level_set_ShakeVector__Microsoft_Xna_Framework_Vector2(Celeste_Level* this__, Microsoft_Xna_Framework_Vector2 value);
extern /* public */ float Celeste_Level_get_VisualWind(Celeste_Level* this__);
extern /* public */ bool Celeste_Level_get_FrozenOrPaused(Celeste_Level* this__);
extern /* public */ bool Celeste_Level_get_CanPause(Celeste_Level* this__);
extern /* public sealed */ Celeste_Overlay* Celeste_Level_get_Overlay(Celeste_Level* this__);
extern /* public sealed */ void Celeste_Level_set_Overlay__Celeste_Overlay(Celeste_Level* this__, Celeste_Overlay* value);
extern /* public */ bool Celeste_Level_get_ShowHud(Celeste_Level* this__);
extern /* private */ bool Celeste_Level_get_ShouldCreateCassetteManager(Celeste_Level* this__);
extern /* public */ Microsoft_Xna_Framework_Vector2 Celeste_Level_get_DefaultSpawnPoint(Celeste_Level* this__);
extern /* public */ Microsoft_Xna_Framework_Rectangle Celeste_Level_get_Bounds(Celeste_Level* this__);
extern /* public */ System_Nullable_Rectangle_ Celeste_Level_get_PreviousBounds(Celeste_Level* this__);
extern /* private */ void Celeste_Level_set_PreviousBounds__System_Nullable_Rectangle_(Celeste_Level* this__, System_Nullable_Rectangle_ value);
extern /* public */ Celeste_Session_CoreModes Celeste_Level_get_CoreMode(Celeste_Level* this__);
extern /* public */ void Celeste_Level_set_CoreMode__Celeste_Session_CoreModes(Celeste_Level* this__, Celeste_Session_CoreModes value);
extern /* public override */ void Celeste_Level_Begin(Celeste_Level* this__);
extern /* public override */ void Celeste_Level_End(Celeste_Level* this__);
extern /* public */ void Celeste_Level_LoadLevel__Celeste_Player_IntroTypes_System_Boolean(Celeste_Level* this__, Celeste_Player_IntroTypes playerIntro, bool isFromLoader);
extern /* public */ void Celeste_Level_UnloadLevel(Celeste_Level* this__);
extern /* public */ void Celeste_Level_Reload(Celeste_Level* this__);
extern /* private */ bool Celeste_Level_GotCollectables__Celeste_EntityData(Celeste_Level* this__, Celeste_EntityData* e);
extern /* public */ void Celeste_Level_TransitionTo__Celeste_LevelData_Microsoft_Xna_Framework_Vector2(Celeste_Level* this__, Celeste_LevelData* next, Microsoft_Xna_Framework_Vector2 direction);
extern /* private */ System_Collections_IEnumerator* Celeste_Level_TransitionRoutine__Celeste_LevelData_Microsoft_Xna_Framework_Vector2(Celeste_Level* this__, Celeste_LevelData* next, Microsoft_Xna_Framework_Vector2 direction);
extern /* public */ void Celeste_Level_UnloadEntities__System_Collections_Generic_List_Entity_(Celeste_Level* this__, System_Collections_Generic_List_Entity_* entities);
extern /* public */ Microsoft_Xna_Framework_Vector2 Celeste_Level_GetSpawnPoint__Microsoft_Xna_Framework_Vector2(Celeste_Level* this__, Microsoft_Xna_Framework_Vector2 from);
extern /* public */ Microsoft_Xna_Framework_Vector2 Celeste_Level_GetFullCameraTargetAt__Celeste_Player_Microsoft_Xna_Framework_Vector2(Celeste_Level* this__, Celeste_Player* player, Microsoft_Xna_Framework_Vector2 at);
extern /* public */ void Celeste_Level_TeleportTo__Celeste_Player_System_String_Celeste_Player_IntroTypes_System_Nullable_Vector2_(Celeste_Level* this__, Celeste_Player* player, System_String* nextLevel, Celeste_Player_IntroTypes introType, System_Nullable_Vector2_ nearestSpawn);
extern /* public */ void Celeste_Level_AutoSave(Celeste_Level* this__);
extern /* public */ bool Celeste_Level_IsAutoSaving(Celeste_Level* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_Level_SavingRoutine(Celeste_Level* this__);
extern /* public */ void Celeste_Level_UpdateTime(Celeste_Level* this__);
extern /* public override */ void Celeste_Level_Update(Celeste_Level* this__);
extern /* public override */ void Celeste_Level_BeforeRender(Celeste_Level* this__);
extern /* public override */ void Celeste_Level_Render(Celeste_Level* this__);
extern /* public override */ void Celeste_Level_AfterRender(Celeste_Level* this__);
extern /* private */ void Celeste_Level_StartPauseEffects(Celeste_Level* this__);
extern /* private */ void Celeste_Level_EndPauseEffects(Celeste_Level* this__);
extern /* public */ void Celeste_Level_Pause__System_Int32_System_Boolean_System_Boolean(Celeste_Level* this__, int32_t startIndex, bool minimal, bool quickReset);
extern /* private */ void Celeste_Level_GiveUp__System_Int32_System_Boolean_System_Boolean_System_Boolean(Celeste_Level* this__, int32_t returnIndex, bool restartArea, bool minimal, bool showHint);
extern /* private */ void Celeste_Level_Options__System_Int32_System_Boolean(Celeste_Level* this__, int32_t returnIndex, bool minimal);
extern /* private */ System_Collections_IEnumerator* Celeste_Level_SaveFromOptions(Celeste_Level* this__);
extern /* private */ void Celeste_Level_AssistMode__System_Int32_System_Boolean(Celeste_Level* this__, int32_t returnIndex, bool minimal);
extern /* private */ void Celeste_Level_VariantMode__System_Int32_System_Boolean(Celeste_Level* this__, int32_t returnIndex, bool minimal);
extern /* public */ void Celeste_Level_SnapColorGrade__System_String(Celeste_Level* this__, System_String* next);
extern /* public */ void Celeste_Level_NextColorGrade__System_String_System_Single(Celeste_Level* this__, System_String* next, float speed);
extern /* public */ void Celeste_Level_Shake__System_Single(Celeste_Level* this__, float time);
extern /* public */ void Celeste_Level_StopShake(Celeste_Level* this__);
extern /* public */ void Celeste_Level_DirectionalShake__Microsoft_Xna_Framework_Vector2_System_Single(Celeste_Level* this__, Microsoft_Xna_Framework_Vector2 dir, float time);
extern /* public */ void Celeste_Level_Flash__Microsoft_Xna_Framework_Color_System_Boolean(Celeste_Level* this__, Microsoft_Xna_Framework_Color color, bool drawPlayerOver);
extern /* public */ void Celeste_Level_ZoomSnap__Microsoft_Xna_Framework_Vector2_System_Single(Celeste_Level* this__, Microsoft_Xna_Framework_Vector2 screenSpaceFocusPoint, float zoom);
extern /* public */ System_Collections_IEnumerator* Celeste_Level_ZoomTo__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(Celeste_Level* this__, Microsoft_Xna_Framework_Vector2 screenSpaceFocusPoint, float zoom, float duration);
extern /* public */ System_Collections_IEnumerator* Celeste_Level_ZoomAcross__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(Celeste_Level* this__, Microsoft_Xna_Framework_Vector2 screenSpaceFocusPoint, float zoom, float duration);
extern /* public */ System_Collections_IEnumerator* Celeste_Level_ZoomBack__System_Single(Celeste_Level* this__, float duration);
extern /* public */ void Celeste_Level_ResetZoom(Celeste_Level* this__);
extern /* public */ void Celeste_Level_DoScreenWipe__System_Boolean_System_Action_System_Boolean(Celeste_Level* this__, bool wipeIn, System_Action* onComplete, bool hiresSnow);
extern /* public */ bool Celeste_Level_InsideCamera__Microsoft_Xna_Framework_Vector2_System_Single(Celeste_Level* this__, Microsoft_Xna_Framework_Vector2 position, float expand);
extern /* public */ void Celeste_Level_EnforceBounds__Celeste_Player(Celeste_Level* this__, Celeste_Player* player);
extern /* public */ bool Celeste_Level_IsInBounds__Monocle_Entity(Celeste_Level* this__, Monocle_Entity* entity);
extern /* public */ bool Celeste_Level_IsInBounds__Microsoft_Xna_Framework_Vector2(Celeste_Level* this__, Microsoft_Xna_Framework_Vector2 position);
extern /* public */ bool Celeste_Level_IsInBounds__Microsoft_Xna_Framework_Vector2_System_Single(Celeste_Level* this__, Microsoft_Xna_Framework_Vector2 position, float pad);
extern /* public */ bool Celeste_Level_IsInBounds__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Celeste_Level* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 dirPad);
extern /* public */ bool Celeste_Level_IsInCamera__Microsoft_Xna_Framework_Vector2_System_Single(Celeste_Level* this__, Microsoft_Xna_Framework_Vector2 position, float pad);
extern /* public */ void Celeste_Level_StartCutscene__System_Action_Level__System_Boolean_System_Boolean_System_Boolean(Celeste_Level* this__, System_Action_Level_* onSkip, bool fadeInOnSkip, bool endingChapterAfterCutscene, bool resetZoomOnSkip);
extern /* public */ void Celeste_Level_CancelCutscene(Celeste_Level* this__);
extern /* public */ void Celeste_Level_SkipCutscene(Celeste_Level* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_Level_SkipCutsceneRoutine(Celeste_Level* this__);
extern /* public */ void Celeste_Level_EndCutscene(Celeste_Level* this__);
extern /* private */ void Celeste_Level_NextLevel__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Celeste_Level* this__, Microsoft_Xna_Framework_Vector2 at, Microsoft_Xna_Framework_Vector2 dir);
extern /* public */ void Celeste_Level_RegisterAreaComplete(Celeste_Level* this__);
extern /* public */ Celeste_ScreenWipe* Celeste_Level_CompleteArea__System_Boolean_System_Boolean_System_Boolean(Celeste_Level* this__, bool spotlightWipe, bool skipScreenWipe, bool skipCompleteScreen);
extern /* public */ void Celeste_Level__ctor(Celeste_Level* this__);
extern /* private */ void Celeste_Level__CompleteArea_b__185_0(Celeste_Level* this__);
extern /* private */ void Celeste_Level__CompleteArea_b__185_1(Celeste_Level* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Level.ConditionBlockModes

// [1-1-1] Enum layout
/* private enum */ static const Celeste_Level_ConditionBlockModes Celeste_Level_ConditionBlockModes_Key = 0;
/* private enum */ static const Celeste_Level_ConditionBlockModes Celeste_Level_ConditionBlockModes_Button = 1;
/* private enum */ static const Celeste_Level_ConditionBlockModes Celeste_Level_ConditionBlockModes_Strawberry = 2;

// [1-5-1] VTable (Same as System.Enum)
#define Celeste_Level_ConditionBlockModes_VTABLE__ System_Enum_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Level_ConditionBlockModes);

////////////////////////////////////////////////////////////
// [1] Celeste.Level.<>c

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Level___c
{
    Celeste_Level___c_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Level___c_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Level___c);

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

extern /* public sealed */ void Celeste_Level___c__ctor(Celeste_Level___c* this__);
extern /* internal sealed */ void Celeste_Level___c__Pause_b__153_12(Celeste_Level___c* this__);
extern /* internal sealed */ System_String* Celeste_Level___c__AssistMode_b__157_0__System_Int32(Celeste_Level___c* this__, int32_t i);
extern /* internal sealed */ void Celeste_Level___c__AssistMode_b__157_1__System_Int32(Celeste_Level___c* this__, int32_t i);
extern /* internal sealed */ void Celeste_Level___c__AssistMode_b__157_2__System_Boolean(Celeste_Level___c* this__, bool on);
extern /* internal sealed */ System_String* Celeste_Level___c__AssistMode_b__157_3__System_Int32(Celeste_Level___c* this__, int32_t i);
extern /* internal sealed */ void Celeste_Level___c__AssistMode_b__157_5__System_Boolean(Celeste_Level___c* this__, bool on);
extern /* internal sealed */ void Celeste_Level___c__AssistMode_b__157_6__System_Boolean(Celeste_Level___c* this__, bool on);
extern /* internal sealed */ System_String* Celeste_Level___c__VariantMode_b__158_0__System_Int32(Celeste_Level___c* this__, int32_t i);
extern /* internal sealed */ void Celeste_Level___c__VariantMode_b__158_2__System_Boolean(Celeste_Level___c* this__, bool on);
extern /* internal sealed */ void Celeste_Level___c__VariantMode_b__158_3__System_Boolean(Celeste_Level___c* this__, bool on);
extern /* internal sealed */ void Celeste_Level___c__VariantMode_b__158_4__System_Boolean(Celeste_Level___c* this__, bool on);
extern /* internal sealed */ void Celeste_Level___c__VariantMode_b__158_5__System_Boolean(Celeste_Level___c* this__, bool on);
extern /* internal sealed */ void Celeste_Level___c__VariantMode_b__158_6__System_Boolean(Celeste_Level___c* this__, bool on);
extern /* internal sealed */ void Celeste_Level___c__VariantMode_b__158_7__System_Boolean(Celeste_Level___c* this__, bool on);
extern /* internal sealed */ void Celeste_Level___c__VariantMode_b__158_8__System_Boolean(Celeste_Level___c* this__, bool on);
extern /* internal sealed */ void Celeste_Level___c__VariantMode_b__158_10__System_Boolean(Celeste_Level___c* this__, bool on);
extern /* internal sealed */ System_String* Celeste_Level___c__VariantMode_b__158_11__System_Int32(Celeste_Level___c* this__, int32_t i);
extern /* internal sealed */ void Celeste_Level___c__VariantMode_b__158_13__System_Boolean(Celeste_Level___c* this__, bool on);
extern /* internal sealed */ void Celeste_Level___c__VariantMode_b__158_14__System_Boolean(Celeste_Level___c* this__, bool on);

////////////////////////////////////////////////////////////
// [1] Celeste.Level.<>c__DisplayClass138_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Level___c__DisplayClass138_0
{
    Celeste_Level___c__DisplayClass138_0_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_List_Component_* transitionOut;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Level___c__DisplayClass138_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Level___c__DisplayClass138_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Level.<>c__DisplayClass138_0

extern /* public sealed */ void Celeste_Level___c__DisplayClass138_0__ctor(Celeste_Level___c__DisplayClass138_0* this__);
extern /* internal sealed */ bool Celeste_Level___c__DisplayClass138_0__TransitionRoutine_b__0__Monocle_Component(Celeste_Level___c__DisplayClass138_0* this__, Monocle_Component* c);

////////////////////////////////////////////////////////////
// [1] Celeste.Level.<>c__DisplayClass153_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Level___c__DisplayClass153_0
{
    Celeste_Level___c__DisplayClass153_0_VTABLE_DECL__* vptr0__;
    Celeste_TextMenu* menu;
    Celeste_Level* __4__this;
    Celeste_Player* player;
    bool minimal;
    Celeste_TextMenu_Item* item3;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Level___c__DisplayClass153_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Level___c__DisplayClass153_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Level.<>c__DisplayClass153_0

extern /* public sealed */ void Celeste_Level___c__DisplayClass153_0__ctor(Celeste_Level___c__DisplayClass153_0* this__);
extern /* internal sealed */ void Celeste_Level___c__DisplayClass153_0__Pause_b__0(Celeste_Level___c__DisplayClass153_0* this__);
extern /* internal sealed */ void Celeste_Level___c__DisplayClass153_0__Pause_b__1(Celeste_Level___c__DisplayClass153_0* this__);
extern /* internal sealed */ void Celeste_Level___c__DisplayClass153_0__Pause_b__4(Celeste_Level___c__DisplayClass153_0* this__);
extern /* internal sealed */ void Celeste_Level___c__DisplayClass153_0__Pause_b__2(Celeste_Level___c__DisplayClass153_0* this__);
extern /* internal sealed */ void Celeste_Level___c__DisplayClass153_0__Pause_b__7(Celeste_Level___c__DisplayClass153_0* this__);
extern /* internal sealed */ void Celeste_Level___c__DisplayClass153_0__Pause_b__8(Celeste_Level___c__DisplayClass153_0* this__);
extern /* internal sealed */ void Celeste_Level___c__DisplayClass153_0__Pause_b__10(Celeste_Level___c__DisplayClass153_0* this__);
extern /* internal sealed */ void Celeste_Level___c__DisplayClass153_0__Pause_b__3(Celeste_Level___c__DisplayClass153_0* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Level.<>c__DisplayClass153_1

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Level___c__DisplayClass153_1
{
    Celeste_Level___c__DisplayClass153_1_VTABLE_DECL__* vptr0__;
    Celeste_TextMenu_Item* item5;
    Celeste_Level___c__DisplayClass153_0* CS___8__locals1;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Level___c__DisplayClass153_1_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Level___c__DisplayClass153_1);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Level.<>c__DisplayClass153_1

extern /* public sealed */ void Celeste_Level___c__DisplayClass153_1__ctor(Celeste_Level___c__DisplayClass153_1* this__);
extern /* internal sealed */ void Celeste_Level___c__DisplayClass153_1__Pause_b__5(Celeste_Level___c__DisplayClass153_1* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Level.<>c__DisplayClass153_2

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Level___c__DisplayClass153_2
{
    Celeste_Level___c__DisplayClass153_2_VTABLE_DECL__* vptr0__;
    Celeste_TextMenu_Item* item4;
    Celeste_Level___c__DisplayClass153_0* CS___8__locals2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Level___c__DisplayClass153_2_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Level___c__DisplayClass153_2);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Level.<>c__DisplayClass153_2

extern /* public sealed */ void Celeste_Level___c__DisplayClass153_2__ctor(Celeste_Level___c__DisplayClass153_2* this__);
extern /* internal sealed */ void Celeste_Level___c__DisplayClass153_2__Pause_b__6(Celeste_Level___c__DisplayClass153_2* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Level.<>c__DisplayClass153_3

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Level___c__DisplayClass153_3
{
    Celeste_Level___c__DisplayClass153_3_VTABLE_DECL__* vptr0__;
    Celeste_TextMenu_Item* item2;
    Celeste_Level___c__DisplayClass153_0* CS___8__locals3;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Level___c__DisplayClass153_3_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Level___c__DisplayClass153_3);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Level.<>c__DisplayClass153_3

extern /* public sealed */ void Celeste_Level___c__DisplayClass153_3__ctor(Celeste_Level___c__DisplayClass153_3* this__);
extern /* internal sealed */ void Celeste_Level___c__DisplayClass153_3__Pause_b__9(Celeste_Level___c__DisplayClass153_3* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Level.<>c__DisplayClass153_4

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Level___c__DisplayClass153_4
{
    Celeste_Level___c__DisplayClass153_4_VTABLE_DECL__* vptr0__;
    Celeste_TextMenu_Item* item;
    Celeste_Level___c__DisplayClass153_3* CS___8__locals4;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Level___c__DisplayClass153_4_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Level___c__DisplayClass153_4);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Level.<>c__DisplayClass153_4

extern /* public sealed */ void Celeste_Level___c__DisplayClass153_4__ctor(Celeste_Level___c__DisplayClass153_4* this__);
extern /* internal sealed */ void Celeste_Level___c__DisplayClass153_4__Pause_b__11(Celeste_Level___c__DisplayClass153_4* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Level.<>c__DisplayClass154_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Level___c__DisplayClass154_0
{
    Celeste_Level___c__DisplayClass154_0_VTABLE_DECL__* vptr0__;
    Celeste_TextMenu* menu;
    Celeste_Level* __4__this;
    bool restartArea;
    Celeste_QuickResetHint* quickHint;
    Celeste_ReturnMapHint* returnHint;
    int32_t returnIndex;
    bool minimal;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Level___c__DisplayClass154_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Level___c__DisplayClass154_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Level.<>c__DisplayClass154_0

extern /* public sealed */ void Celeste_Level___c__DisplayClass154_0__ctor(Celeste_Level___c__DisplayClass154_0* this__);
extern /* internal sealed */ void Celeste_Level___c__DisplayClass154_0__GiveUp_b__0(Celeste_Level___c__DisplayClass154_0* this__);
extern /* internal sealed */ void Celeste_Level___c__DisplayClass154_0__GiveUp_b__4(Celeste_Level___c__DisplayClass154_0* this__);
extern /* internal sealed */ void Celeste_Level___c__DisplayClass154_0__GiveUp_b__5(Celeste_Level___c__DisplayClass154_0* this__);
extern /* internal sealed */ void Celeste_Level___c__DisplayClass154_0__GiveUp_b__1(Celeste_Level___c__DisplayClass154_0* this__);
extern /* internal sealed */ void Celeste_Level___c__DisplayClass154_0__GiveUp_b__2(Celeste_Level___c__DisplayClass154_0* this__);
extern /* internal sealed */ void Celeste_Level___c__DisplayClass154_0__GiveUp_b__3(Celeste_Level___c__DisplayClass154_0* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Level.<>c__DisplayClass155_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Level___c__DisplayClass155_0
{
    Celeste_Level___c__DisplayClass155_0_VTABLE_DECL__* vptr0__;
    Celeste_Level* __4__this;
    bool oldAllowHudHide;
    Celeste_TextMenu* options;
    int32_t returnIndex;
    bool minimal;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Level___c__DisplayClass155_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Level___c__DisplayClass155_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Level.<>c__DisplayClass155_0

extern /* public sealed */ void Celeste_Level___c__DisplayClass155_0__ctor(Celeste_Level___c__DisplayClass155_0* this__);
extern /* internal sealed */ void Celeste_Level___c__DisplayClass155_0__Options_b__0(Celeste_Level___c__DisplayClass155_0* this__);
extern /* internal sealed */ void Celeste_Level___c__DisplayClass155_0__Options_b__2(Celeste_Level___c__DisplayClass155_0* this__);
extern /* internal sealed */ void Celeste_Level___c__DisplayClass155_0__Options_b__1(Celeste_Level___c__DisplayClass155_0* this__);
extern /* internal sealed */ void Celeste_Level___c__DisplayClass155_0__Options_b__3(Celeste_Level___c__DisplayClass155_0* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Level.<>c__DisplayClass157_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Level___c__DisplayClass157_0
{
    Celeste_Level___c__DisplayClass157_0_VTABLE_DECL__* vptr0__;
    Celeste_Level* __4__this;
    int32_t returnIndex;
    bool minimal;
    Celeste_TextMenu* menu;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Level___c__DisplayClass157_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Level___c__DisplayClass157_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Level.<>c__DisplayClass157_0

extern /* public sealed */ void Celeste_Level___c__DisplayClass157_0__ctor(Celeste_Level___c__DisplayClass157_0* this__);
extern /* internal sealed */ void Celeste_Level___c__DisplayClass157_0__AssistMode_b__4__System_Int32(Celeste_Level___c__DisplayClass157_0* this__, int32_t on);
extern /* internal sealed */ void Celeste_Level___c__DisplayClass157_0__AssistMode_b__7(Celeste_Level___c__DisplayClass157_0* this__);
extern /* internal sealed */ void Celeste_Level___c__DisplayClass157_0__AssistMode_b__8(Celeste_Level___c__DisplayClass157_0* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Level.<>c__DisplayClass158_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Level___c__DisplayClass158_0
{
    Celeste_Level___c__DisplayClass158_0_VTABLE_DECL__* vptr0__;
    Celeste_TextMenu_Slider* speed;
    Celeste_Level* __4__this;
    int32_t returnIndex;
    bool minimal;
    Celeste_TextMenu* menu;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Level___c__DisplayClass158_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Level___c__DisplayClass158_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Level.<>c__DisplayClass158_0

extern /* public sealed */ void Celeste_Level___c__DisplayClass158_0__ctor(Celeste_Level___c__DisplayClass158_0* this__);
extern /* internal sealed */ void Celeste_Level___c__DisplayClass158_0__VariantMode_b__1__System_Int32(Celeste_Level___c__DisplayClass158_0* this__, int32_t i);
extern /* internal sealed */ void Celeste_Level___c__DisplayClass158_0__VariantMode_b__9__System_Boolean(Celeste_Level___c__DisplayClass158_0* this__, bool on);
extern /* internal sealed */ void Celeste_Level___c__DisplayClass158_0__VariantMode_b__12__System_Int32(Celeste_Level___c__DisplayClass158_0* this__, int32_t on);
extern /* internal sealed */ void Celeste_Level___c__DisplayClass158_0__VariantMode_b__15(Celeste_Level___c__DisplayClass158_0* this__);
extern /* internal sealed */ void Celeste_Level___c__DisplayClass158_0__VariantMode_b__16(Celeste_Level___c__DisplayClass158_0* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Level.<>c__DisplayClass183_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Level___c__DisplayClass183_0
{
    Celeste_Level___c__DisplayClass183_0_VTABLE_DECL__* vptr0__;
    Celeste_Level* __4__this;
    Microsoft_Xna_Framework_Vector2 at;
    Microsoft_Xna_Framework_Vector2 dir;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Level___c__DisplayClass183_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Level___c__DisplayClass183_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Level.<>c__DisplayClass183_0

extern /* public sealed */ void Celeste_Level___c__DisplayClass183_0__ctor(Celeste_Level___c__DisplayClass183_0* this__);
extern /* internal sealed */ void Celeste_Level___c__DisplayClass183_0__NextLevel_b__0(Celeste_Level___c__DisplayClass183_0* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Level.<SaveFromOptions>d__156

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Level__SaveFromOptions_d__156
{
    Celeste_Level__SaveFromOptions_d__156_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Level__SaveFromOptions_d__156_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Level__SaveFromOptions_d__156);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Level.<SaveFromOptions>d__156

extern /* public sealed */ void Celeste_Level__SaveFromOptions_d__156__ctor__System_Int32(Celeste_Level__SaveFromOptions_d__156* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Level__SaveFromOptions_d__156_System_IDisposable_Dispose(Celeste_Level__SaveFromOptions_d__156* this__);
extern /* private sealed */ bool Celeste_Level__SaveFromOptions_d__156_MoveNext(Celeste_Level__SaveFromOptions_d__156* this__);
extern /* private sealed */ System_Object* Celeste_Level__SaveFromOptions_d__156_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Level__SaveFromOptions_d__156* this__);
extern /* private sealed */ void Celeste_Level__SaveFromOptions_d__156_System_Collections_IEnumerator_Reset(Celeste_Level__SaveFromOptions_d__156* this__);
extern /* private sealed */ System_Object* Celeste_Level__SaveFromOptions_d__156_System_Collections_IEnumerator_get_Current(Celeste_Level__SaveFromOptions_d__156* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Level.<SavingRoutine>d__145

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Level__SavingRoutine_d__145
{
    Celeste_Level__SavingRoutine_d__145_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_Level* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Level__SavingRoutine_d__145_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Level__SavingRoutine_d__145);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Level.<SavingRoutine>d__145

extern /* public sealed */ void Celeste_Level__SavingRoutine_d__145__ctor__System_Int32(Celeste_Level__SavingRoutine_d__145* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Level__SavingRoutine_d__145_System_IDisposable_Dispose(Celeste_Level__SavingRoutine_d__145* this__);
extern /* private sealed */ bool Celeste_Level__SavingRoutine_d__145_MoveNext(Celeste_Level__SavingRoutine_d__145* this__);
extern /* private sealed */ System_Object* Celeste_Level__SavingRoutine_d__145_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Level__SavingRoutine_d__145* this__);
extern /* private sealed */ void Celeste_Level__SavingRoutine_d__145_System_Collections_IEnumerator_Reset(Celeste_Level__SavingRoutine_d__145* this__);
extern /* private sealed */ System_Object* Celeste_Level__SavingRoutine_d__145_System_Collections_IEnumerator_get_Current(Celeste_Level__SavingRoutine_d__145* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Level.<SkipCutsceneRoutine>d__181

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Level__SkipCutsceneRoutine_d__181
{
    Celeste_Level__SkipCutsceneRoutine_d__181_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_Level* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Level__SkipCutsceneRoutine_d__181_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Level__SkipCutsceneRoutine_d__181);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Level.<SkipCutsceneRoutine>d__181

extern /* public sealed */ void Celeste_Level__SkipCutsceneRoutine_d__181__ctor__System_Int32(Celeste_Level__SkipCutsceneRoutine_d__181* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Level__SkipCutsceneRoutine_d__181_System_IDisposable_Dispose(Celeste_Level__SkipCutsceneRoutine_d__181* this__);
extern /* private sealed */ bool Celeste_Level__SkipCutsceneRoutine_d__181_MoveNext(Celeste_Level__SkipCutsceneRoutine_d__181* this__);
extern /* private sealed */ System_Object* Celeste_Level__SkipCutsceneRoutine_d__181_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Level__SkipCutsceneRoutine_d__181* this__);
extern /* private sealed */ void Celeste_Level__SkipCutsceneRoutine_d__181_System_Collections_IEnumerator_Reset(Celeste_Level__SkipCutsceneRoutine_d__181* this__);
extern /* private sealed */ System_Object* Celeste_Level__SkipCutsceneRoutine_d__181_System_Collections_IEnumerator_get_Current(Celeste_Level__SkipCutsceneRoutine_d__181* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Level.<TransitionRoutine>d__138

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Level__TransitionRoutine_d__138
{
    Celeste_Level__TransitionRoutine_d__138_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_Level* __4__this;
    Celeste_LevelData* next;
    Microsoft_Xna_Framework_Vector2 direction;
    Celeste_Level___c__DisplayClass138_0* __8__1;
    Celeste_Player* _player_5__2;
    System_Collections_Generic_List_Entity_* _toRemove_5__3;
    System_Collections_Generic_List_Component_* _transitionIn_5__4;
    float _cameraAt_5__5;
    Microsoft_Xna_Framework_Vector2 _cameraFrom_5__6;
    Microsoft_Xna_Framework_Vector2 _playerTo_5__7;
    Microsoft_Xna_Framework_Vector2 _cameraTo_5__8;
    float _lightingStart_5__9;
    float _lightingEnd_5__10;
    bool _lightingWait_5__11;
    bool _cameraFinished_5__12;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Level__TransitionRoutine_d__138_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Level__TransitionRoutine_d__138);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Level.<TransitionRoutine>d__138

extern /* public sealed */ void Celeste_Level__TransitionRoutine_d__138__ctor__System_Int32(Celeste_Level__TransitionRoutine_d__138* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Level__TransitionRoutine_d__138_System_IDisposable_Dispose(Celeste_Level__TransitionRoutine_d__138* this__);
extern /* private sealed */ bool Celeste_Level__TransitionRoutine_d__138_MoveNext(Celeste_Level__TransitionRoutine_d__138* this__);
extern /* private sealed */ System_Object* Celeste_Level__TransitionRoutine_d__138_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Level__TransitionRoutine_d__138* this__);
extern /* private sealed */ void Celeste_Level__TransitionRoutine_d__138_System_Collections_IEnumerator_Reset(Celeste_Level__TransitionRoutine_d__138* this__);
extern /* private sealed */ System_Object* Celeste_Level__TransitionRoutine_d__138_System_Collections_IEnumerator_get_Current(Celeste_Level__TransitionRoutine_d__138* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Level.<ZoomAcross>d__167

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Level__ZoomAcross_d__167
{
    Celeste_Level__ZoomAcross_d__167_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_Level* __4__this;
    float zoom;
    Microsoft_Xna_Framework_Vector2 screenSpaceFocusPoint;
    float duration;
    float _fromZoom_5__2;
    Microsoft_Xna_Framework_Vector2 _fromFocus_5__3;
    float _p_5__4;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Level__ZoomAcross_d__167_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Level__ZoomAcross_d__167);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Level.<ZoomAcross>d__167

extern /* public sealed */ void Celeste_Level__ZoomAcross_d__167__ctor__System_Int32(Celeste_Level__ZoomAcross_d__167* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Level__ZoomAcross_d__167_System_IDisposable_Dispose(Celeste_Level__ZoomAcross_d__167* this__);
extern /* private sealed */ bool Celeste_Level__ZoomAcross_d__167_MoveNext(Celeste_Level__ZoomAcross_d__167* this__);
extern /* private sealed */ System_Object* Celeste_Level__ZoomAcross_d__167_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Level__ZoomAcross_d__167* this__);
extern /* private sealed */ void Celeste_Level__ZoomAcross_d__167_System_Collections_IEnumerator_Reset(Celeste_Level__ZoomAcross_d__167* this__);
extern /* private sealed */ System_Object* Celeste_Level__ZoomAcross_d__167_System_Collections_IEnumerator_get_Current(Celeste_Level__ZoomAcross_d__167* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Level.<ZoomBack>d__168

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Level__ZoomBack_d__168
{
    Celeste_Level__ZoomBack_d__168_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_Level* __4__this;
    float duration;
    float _from_5__2;
    float _to_5__3;
    float _p_5__4;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Level__ZoomBack_d__168_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Level__ZoomBack_d__168);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Level.<ZoomBack>d__168

extern /* public sealed */ void Celeste_Level__ZoomBack_d__168__ctor__System_Int32(Celeste_Level__ZoomBack_d__168* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Level__ZoomBack_d__168_System_IDisposable_Dispose(Celeste_Level__ZoomBack_d__168* this__);
extern /* private sealed */ bool Celeste_Level__ZoomBack_d__168_MoveNext(Celeste_Level__ZoomBack_d__168* this__);
extern /* private sealed */ System_Object* Celeste_Level__ZoomBack_d__168_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Level__ZoomBack_d__168* this__);
extern /* private sealed */ void Celeste_Level__ZoomBack_d__168_System_Collections_IEnumerator_Reset(Celeste_Level__ZoomBack_d__168* this__);
extern /* private sealed */ System_Object* Celeste_Level__ZoomBack_d__168_System_Collections_IEnumerator_get_Current(Celeste_Level__ZoomBack_d__168* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Level.<ZoomTo>d__166

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Level__ZoomTo_d__166
{
    Celeste_Level__ZoomTo_d__166_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_Level* __4__this;
    Microsoft_Xna_Framework_Vector2 screenSpaceFocusPoint;
    float zoom;
    float duration;
    float _from_5__2;
    float _p_5__3;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Level__ZoomTo_d__166_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Level__ZoomTo_d__166);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Level.<ZoomTo>d__166

extern /* public sealed */ void Celeste_Level__ZoomTo_d__166__ctor__System_Int32(Celeste_Level__ZoomTo_d__166* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Level__ZoomTo_d__166_System_IDisposable_Dispose(Celeste_Level__ZoomTo_d__166* this__);
extern /* private sealed */ bool Celeste_Level__ZoomTo_d__166_MoveNext(Celeste_Level__ZoomTo_d__166* this__);
extern /* private sealed */ System_Object* Celeste_Level__ZoomTo_d__166_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Level__ZoomTo_d__166* this__);
extern /* private sealed */ void Celeste_Level__ZoomTo_d__166_System_Collections_IEnumerator_Reset(Celeste_Level__ZoomTo_d__166* this__);
extern /* private sealed */ System_Object* Celeste_Level__ZoomTo_d__166_System_Collections_IEnumerator_get_Current(Celeste_Level__ZoomTo_d__166* this__);

#endif

#ifdef __cplusplus
}
#endif
