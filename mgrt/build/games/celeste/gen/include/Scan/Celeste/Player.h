// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public enum */ typedef int32_t Celeste_Player_ChaserStateSound_Actions;

/* public struct */ typedef struct Celeste_Player_ChaserStateSound Celeste_Player_ChaserStateSound;
/* public enum */ typedef int32_t Celeste_Player_IntroTypes;
/* public class */ typedef struct Celeste_Player Celeste_Player;
/* public struct */ typedef struct Celeste_Player_ChaserState Celeste_Player_ChaserState;
/* private sealed class */ typedef struct Celeste_Player___c__DisplayClass440_0 Celeste_Player___c__DisplayClass440_0;
/* private sealed class */ typedef struct Celeste_Player___c__DisplayClass515_0 Celeste_Player___c__DisplayClass515_0;
/* private sealed class */ typedef struct Celeste_Player___c__DisplayClass553_0 Celeste_Player___c__DisplayClass553_0;
/* private sealed class */ typedef struct Celeste_Player___c__DisplayClass559_0 Celeste_Player___c__DisplayClass559_0;
/* private sealed class */ typedef struct Celeste_Player__BirdDashTutorialCoroutine_d__564 Celeste_Player__BirdDashTutorialCoroutine_d__564;
/* private sealed class */ typedef struct Celeste_Player__BoostCoroutine_d__499 Celeste_Player__BoostCoroutine_d__499;
/* private sealed class */ typedef struct Celeste_Player__CassetteFlyCoroutine_d__536 Celeste_Player__CassetteFlyCoroutine_d__536;
/* private sealed class */ typedef struct Celeste_Player__DashCoroutine_d__486 Celeste_Player__DashCoroutine_d__486;
/* private sealed class */ typedef struct Celeste_Player__DummyRunTo_d__545 Celeste_Player__DummyRunTo_d__545;
/* private sealed class */ typedef struct Celeste_Player__DummyWalkTo_d__543 Celeste_Player__DummyWalkTo_d__543;
/* private sealed class */ typedef struct Celeste_Player__DummyWalkToExact_d__544 Celeste_Player__DummyWalkToExact_d__544;
/* private sealed class */ typedef struct Celeste_Player__FlingBirdCoroutine_d__531 Celeste_Player__FlingBirdCoroutine_d__531;
/* private sealed class */ typedef struct Celeste_Player__IntroJumpCoroutine_d__555 Celeste_Player__IntroJumpCoroutine_d__555;
/* private sealed class */ typedef struct Celeste_Player__IntroMoonJumpCoroutine_d__556 Celeste_Player__IntroMoonJumpCoroutine_d__556;
/* private sealed class */ typedef struct Celeste_Player__IntroThinkForABitCoroutine_d__561 Celeste_Player__IntroThinkForABitCoroutine_d__561;
/* private sealed class */ typedef struct Celeste_Player__IntroWakeUpCoroutine_d__558 Celeste_Player__IntroWakeUpCoroutine_d__558;
/* private sealed class */ typedef struct Celeste_Player__IntroWalkCoroutine_d__554 Celeste_Player__IntroWalkCoroutine_d__554;
/* private sealed class */ typedef struct Celeste_Player__MoonLanding_d__557 Celeste_Player__MoonLanding_d__557;
/* private sealed class */ typedef struct Celeste_Player__PickupCoroutine_d__515 Celeste_Player__PickupCoroutine_d__515;
/* private sealed class */ typedef struct Celeste_Player__RedDashCoroutine_d__503 Celeste_Player__RedDashCoroutine_d__503;
/* private sealed class */ typedef struct Celeste_Player__ReflectionFallCoroutine_d__552 Celeste_Player__ReflectionFallCoroutine_d__552;
/* private sealed class */ typedef struct Celeste_Player__StarFlyCoroutine_d__524 Celeste_Player__StarFlyCoroutine_d__524;
/* private sealed class */ typedef struct Celeste_Player__TempleFallCoroutine_d__548 Celeste_Player__TempleFallCoroutine_d__548;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Enum_VTABLE_DECL__ Celeste_Player_ChaserStateSound_Actions_VTABLE_DECL__;

typedef System_ValueType_VTABLE_DECL__ Celeste_Player_ChaserStateSound_VTABLE_DECL__;
typedef System_Enum_VTABLE_DECL__ Celeste_Player_IntroTypes_VTABLE_DECL__;
typedef const struct Celeste_Actor_VTABLE_DECL___ Celeste_Player_VTABLE_DECL__;
typedef System_ValueType_VTABLE_DECL__ Celeste_Player_ChaserState_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Player___c__DisplayClass440_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Player___c__DisplayClass515_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Player___c__DisplayClass553_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Player___c__DisplayClass559_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Player__BirdDashTutorialCoroutine_d__564_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Player__BoostCoroutine_d__499_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Player__CassetteFlyCoroutine_d__536_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Player__DashCoroutine_d__486_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Player__DummyRunTo_d__545_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Player__DummyWalkTo_d__543_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Player__DummyWalkToExact_d__544_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Player__FlingBirdCoroutine_d__531_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Player__IntroJumpCoroutine_d__555_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Player__IntroMoonJumpCoroutine_d__556_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Player__IntroThinkForABitCoroutine_d__561_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Player__IntroWakeUpCoroutine_d__558_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Player__IntroWalkCoroutine_d__554_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Player__MoonLanding_d__557_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Player__PickupCoroutine_d__515_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Player__RedDashCoroutine_d__503_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Player__ReflectionFallCoroutine_d__552_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Player__StarFlyCoroutine_d__524_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Player__TempleFallCoroutine_d__548_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Player.ChaserStateSound.Actions

// [1-1-1] Enum layout
/* public enum */ static const Celeste_Player_ChaserStateSound_Actions Celeste_Player_ChaserStateSound_Actions_Oneshot = 0;
/* public enum */ static const Celeste_Player_ChaserStateSound_Actions Celeste_Player_ChaserStateSound_Actions_Loop = 1;
/* public enum */ static const Celeste_Player_ChaserStateSound_Actions Celeste_Player_ChaserStateSound_Actions_Stop = 2;

// [1-5-1] VTable (Same as System.Enum)
#define Celeste_Player_ChaserStateSound_Actions_VTABLE__ System_Enum_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Player_ChaserStateSound_Actions);

////////////////////////////////////////////////////////////
// [1] Celeste.Player.ChaserStateSound

// [1-1-2] Struct layout
/* public struct */ struct Celeste_Player_ChaserStateSound
{
    System_String* Event;
    System_String* Parameter;
    float ParameterValue;
    Celeste_Player_ChaserStateSound_Actions Action;
};

// [1-5-1] VTable (Same as System.ValueType)
#define Celeste_Player_ChaserStateSound_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Player_ChaserStateSound);

////////////////////////////////////////////////////////////
// [1] Celeste.Player.IntroTypes

// [1-1-1] Enum layout
/* public enum */ static const Celeste_Player_IntroTypes Celeste_Player_IntroTypes_Transition = 0;
/* public enum */ static const Celeste_Player_IntroTypes Celeste_Player_IntroTypes_Respawn = 1;
/* public enum */ static const Celeste_Player_IntroTypes Celeste_Player_IntroTypes_WalkInRight = 2;
/* public enum */ static const Celeste_Player_IntroTypes Celeste_Player_IntroTypes_WalkInLeft = 3;
/* public enum */ static const Celeste_Player_IntroTypes Celeste_Player_IntroTypes_Jump = 4;
/* public enum */ static const Celeste_Player_IntroTypes Celeste_Player_IntroTypes_WakeUp = 5;
/* public enum */ static const Celeste_Player_IntroTypes Celeste_Player_IntroTypes_Fall = 6;
/* public enum */ static const Celeste_Player_IntroTypes Celeste_Player_IntroTypes_TempleMirrorVoid = 7;
/* public enum */ static const Celeste_Player_IntroTypes Celeste_Player_IntroTypes_None = 8;
/* public enum */ static const Celeste_Player_IntroTypes Celeste_Player_IntroTypes_ThinkForABit = 9;

// [1-5-1] VTable (Same as System.Enum)
#define Celeste_Player_IntroTypes_VTABLE__ System_Enum_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Player_IntroTypes);

////////////////////////////////////////////////////////////
// [1] Celeste.Player

// [1-1-2] Class layout
/* public class */ struct Celeste_Player
{
    Celeste_Player_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_Component___;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    bool Active;
    bool Visible;
    bool Collidable;
    Microsoft_Xna_Framework_Vector2 Position;
    int32_t baseField6__;
    Monocle_Collider* baseField7__;
    int32_t depth;
    double actualDepth;
    System_String* ProfKeyUpdate;
    System_String* ProfKeyRender;
    System_String* ProfKeyHud;
    Monocle_Scene* baseField13__;
    Monocle_ComponentList* baseField14__;
    Celeste_Collision* SquishCallback;
    bool TreatNaive;
    Microsoft_Xna_Framework_Vector2 baseField17__;
    bool IgnoreJumpThrus;
    bool AllowPushing;
    float LiftSpeedGraceTime;
    Microsoft_Xna_Framework_Vector2 baseField21__;
    Microsoft_Xna_Framework_Vector2 baseField22__;
    float baseField23__;
    Microsoft_Xna_Framework_Vector2 Speed;
    Celeste_Facings Facing;
    Celeste_PlayerSprite* Sprite;
    Celeste_PlayerHair* Hair;
    Monocle_StateMachine* StateMachine;
    Microsoft_Xna_Framework_Vector2 CameraAnchor;
    bool CameraAnchorIgnoreX;
    bool CameraAnchorIgnoreY;
    Microsoft_Xna_Framework_Vector2 CameraAnchorLerp;
    bool ForceCameraUpdate;
    Celeste_Leader* Leader;
    Celeste_VertexLight* Light;
    int32_t Dashes;
    float Stamina;
    bool StrawberriesBlocked;
    Microsoft_Xna_Framework_Vector2 PreviousPosition;
    bool DummyAutoAnimate;
    Microsoft_Xna_Framework_Vector2 ForceStrongWindHair;
    System_Nullable_Vector2_ OverrideDashDirection;
    bool FlipInReflection;
    bool JustRespawned;
    bool EnforceLevelBounds;
    Celeste_Level* level;
    Celeste_Collision* onCollideH;
    Celeste_Collision* onCollideV;
    bool onGround;
    bool wasOnGround;
    int32_t moveX;
    bool flash;
    bool wasDucking;
    int32_t climbTriggerDir;
    bool holdCannotDuck;
    bool windMovedUp;
    float idleTimer;
    int32_t StrawberryCollectIndex;
    float StrawberryCollectResetTimer;
    Monocle_Hitbox* hurtbox;
    float jumpGraceTimer;
    bool AutoJump;
    float AutoJumpTimer;
    float varJumpSpeed;
    float varJumpTimer;
    int32_t forceMoveX;
    float forceMoveXTimer;
    int32_t hopWaitX;
    float hopWaitXSpeed;
    Microsoft_Xna_Framework_Vector2 lastAim;
    float dashCooldownTimer;
    float dashRefillCooldownTimer;
    Microsoft_Xna_Framework_Vector2 DashDir;
    float wallSlideTimer;
    int32_t wallSlideDir;
    float climbNoMoveTimer;
    Microsoft_Xna_Framework_Vector2 carryOffset;
    Microsoft_Xna_Framework_Vector2 deadOffset;
    float introEase;
    float wallSpeedRetentionTimer;
    float wallSpeedRetained;
    int32_t wallBoostDir;
    float wallBoostTimer;
    float maxFall;
    float dashAttackTimer;
    float gliderBoostTimer;
    System_Collections_Generic_List_Player_ChaserState_* ChaserStates;
    bool wasTired;
    System_Collections_Generic_HashSet_Trigger_* triggersInside;
    float highestAirY;
    bool dashStartedOnGround;
    bool fastJump;
    int32_t lastClimbMove;
    float noWindTimer;
    float dreamDashCanEndTimer;
    Celeste_Solid* climbHopSolid;
    Microsoft_Xna_Framework_Vector2 climbHopSolidPosition;
    Celeste_SoundSource* wallSlideSfx;
    Celeste_SoundSource* swimSurfaceLoopSfx;
    float playFootstepOnLand;
    float minHoldTimer;
    Celeste_Booster* CurrentBooster;
    Celeste_Booster* LastBooster;
    bool calledDashEvents;
    int32_t lastDashes;
    Monocle_Sprite* sweatSprite;
    int32_t startHairCount;
    bool launched;
    float launchedTimer;
    float dashTrailTimer;
    int32_t dashTrailCounter;
    bool canCurveDash;
    float lowFrictionStopTimer;
    float hiccupTimer;
    System_Collections_Generic_List_Player_ChaserStateSound_* activeSounds;
    FMOD_Studio_EventInstance* idleSfx;
    bool MuffleLanding;
    Microsoft_Xna_Framework_Vector2 gliderBoostDir;
    float explodeLaunchBoostTimer;
    float explodeLaunchBoostSpeed;
    bool demoDashed;
    Monocle_Hitbox* normalHitbox;
    Monocle_Hitbox* duckHitbox;
    Monocle_Hitbox* normalHurtbox;
    Monocle_Hitbox* duckHurtbox;
    Monocle_Hitbox* starFlyHitbox;
    Monocle_Hitbox* starFlyHurtbox;
    Microsoft_Xna_Framework_Vector2 normalLightOffset;
    Microsoft_Xna_Framework_Vector2 duckingLightOffset;
    System_Collections_Generic_List_Entity_* temp;
    float hairFlashTimer;
    bool startHairCalled;
    System_Nullable_Color_ OverrideHairColor;
    Microsoft_Xna_Framework_Vector2 windDirection;
    float windTimeout;
    float windHairTimer;
    Celeste_Player_IntroTypes IntroType;
    Celeste_MirrorReflection* reflection;
    Celeste_PlayerSpriteMode DefaultSpriteMode;
    System_Nullable_PlayerSpriteMode_ nextSpriteMode;
    FMOD_Studio_EventInstance* conveyorLoopSfx;
    bool wallBoosting;
    Microsoft_Xna_Framework_Vector2 beforeDashSpeed;
    bool wasDashB;
    Microsoft_Xna_Framework_Vector2 boostTarget;
    bool boostRed;
    float hitSquashNoMoveTimer;
    System_Nullable_Single_ launchApproachX;
    float summitLaunchTargetX;
    float summitLaunchParticleTimer;
    Celeste_DreamBlock* dreamBlock;
    Celeste_SoundSource* dreamSfxLoop;
    bool dreamJump;
    Microsoft_Xna_Framework_Color starFlyColor;
    Celeste_BloomPoint* starFlyBloom;
    float starFlyTimer;
    bool starFlyTransforming;
    float starFlySpeedLerp;
    Microsoft_Xna_Framework_Vector2 starFlyLastDir;
    Celeste_SoundSource* starFlyLoopSfx;
    Celeste_SoundSource* starFlyWarningSfx;
    Celeste_FlingBird* flingBird;
    Monocle_SimpleCurve cassetteFlyCurve;
    float cassetteFlyLerp;
    Microsoft_Xna_Framework_Vector2 attractTo;
    bool DummyMoving;
    bool DummyGravity;
    bool DummyFriction;
    bool DummyMaxspeed;
    Celeste_Facings IntroWalkDirection;
    Monocle_Tween* respawnTween;
    bool _Dead_k__BackingField;
    bool _OnSafeGround_k__BackingField;
    Celeste_Holdable* _Holding_k__BackingField;
    bool _StartedDashing_k__BackingField;
    int32_t chaserFirst;
};

// [1-5-2] VTable (Derived from Celeste.Actor)
extern Celeste_Player_VTABLE_DECL__ Celeste_Player_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Player);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Player

extern Monocle_ParticleType** Celeste_Player_P_DashA_HANDLER__(void);
/* public static */ #define Celeste_Player_P_DashA_REF__ (Celeste_Player_P_DashA_HANDLER__())

extern Monocle_ParticleType** Celeste_Player_P_DashB_HANDLER__(void);
/* public static */ #define Celeste_Player_P_DashB_REF__ (Celeste_Player_P_DashB_HANDLER__())

extern Monocle_ParticleType** Celeste_Player_P_DashBadB_HANDLER__(void);
/* public static */ #define Celeste_Player_P_DashBadB_REF__ (Celeste_Player_P_DashBadB_HANDLER__())

extern Monocle_ParticleType** Celeste_Player_P_CassetteFly_HANDLER__(void);
/* public static */ #define Celeste_Player_P_CassetteFly_REF__ (Celeste_Player_P_CassetteFly_HANDLER__())

extern Monocle_ParticleType** Celeste_Player_P_Split_HANDLER__(void);
/* public static */ #define Celeste_Player_P_Split_REF__ (Celeste_Player_P_Split_HANDLER__())

extern Monocle_ParticleType** Celeste_Player_P_SummitLandA_HANDLER__(void);
/* public static */ #define Celeste_Player_P_SummitLandA_REF__ (Celeste_Player_P_SummitLandA_HANDLER__())

extern Monocle_ParticleType** Celeste_Player_P_SummitLandB_HANDLER__(void);
/* public static */ #define Celeste_Player_P_SummitLandB_REF__ (Celeste_Player_P_SummitLandB_HANDLER__())

extern Monocle_ParticleType** Celeste_Player_P_SummitLandC_HANDLER__(void);
/* public static */ #define Celeste_Player_P_SummitLandC_REF__ (Celeste_Player_P_SummitLandC_HANDLER__())

extern float* Celeste_Player_MaxFall_HANDLER__(void);
/* public const */ #define Celeste_Player_MaxFall_REF__ (Celeste_Player_MaxFall_HANDLER__())

extern float* Celeste_Player_Gravity_HANDLER__(void);
/* private const */ #define Celeste_Player_Gravity_REF__ (Celeste_Player_Gravity_HANDLER__())

extern float* Celeste_Player_HalfGravThreshold_HANDLER__(void);
/* private const */ #define Celeste_Player_HalfGravThreshold_REF__ (Celeste_Player_HalfGravThreshold_HANDLER__())

extern float* Celeste_Player_FastMaxFall_HANDLER__(void);
/* private const */ #define Celeste_Player_FastMaxFall_REF__ (Celeste_Player_FastMaxFall_HANDLER__())

extern float* Celeste_Player_FastMaxAccel_HANDLER__(void);
/* private const */ #define Celeste_Player_FastMaxAccel_REF__ (Celeste_Player_FastMaxAccel_HANDLER__())

extern float* Celeste_Player_MaxRun_HANDLER__(void);
/* public const */ #define Celeste_Player_MaxRun_REF__ (Celeste_Player_MaxRun_HANDLER__())

extern float* Celeste_Player_RunAccel_HANDLER__(void);
/* public const */ #define Celeste_Player_RunAccel_REF__ (Celeste_Player_RunAccel_HANDLER__())

extern float* Celeste_Player_RunReduce_HANDLER__(void);
/* private const */ #define Celeste_Player_RunReduce_REF__ (Celeste_Player_RunReduce_HANDLER__())

extern float* Celeste_Player_AirMult_HANDLER__(void);
/* private const */ #define Celeste_Player_AirMult_REF__ (Celeste_Player_AirMult_HANDLER__())

extern float* Celeste_Player_HoldingMaxRun_HANDLER__(void);
/* private const */ #define Celeste_Player_HoldingMaxRun_REF__ (Celeste_Player_HoldingMaxRun_HANDLER__())

extern float* Celeste_Player_HoldMinTime_HANDLER__(void);
/* private const */ #define Celeste_Player_HoldMinTime_REF__ (Celeste_Player_HoldMinTime_HANDLER__())

extern float* Celeste_Player_BounceAutoJumpTime_HANDLER__(void);
/* private const */ #define Celeste_Player_BounceAutoJumpTime_REF__ (Celeste_Player_BounceAutoJumpTime_HANDLER__())

extern float* Celeste_Player_DuckFriction_HANDLER__(void);
/* private const */ #define Celeste_Player_DuckFriction_REF__ (Celeste_Player_DuckFriction_HANDLER__())

extern int32_t* Celeste_Player_DuckCorrectCheck_HANDLER__(void);
/* private const */ #define Celeste_Player_DuckCorrectCheck_REF__ (Celeste_Player_DuckCorrectCheck_HANDLER__())

extern float* Celeste_Player_DuckCorrectSlide_HANDLER__(void);
/* private const */ #define Celeste_Player_DuckCorrectSlide_REF__ (Celeste_Player_DuckCorrectSlide_HANDLER__())

extern float* Celeste_Player_DodgeSlideSpeedMult_HANDLER__(void);
/* private const */ #define Celeste_Player_DodgeSlideSpeedMult_REF__ (Celeste_Player_DodgeSlideSpeedMult_HANDLER__())

extern float* Celeste_Player_DuckSuperJumpXMult_HANDLER__(void);
/* private const */ #define Celeste_Player_DuckSuperJumpXMult_REF__ (Celeste_Player_DuckSuperJumpXMult_HANDLER__())

extern float* Celeste_Player_DuckSuperJumpYMult_HANDLER__(void);
/* private const */ #define Celeste_Player_DuckSuperJumpYMult_REF__ (Celeste_Player_DuckSuperJumpYMult_HANDLER__())

extern float* Celeste_Player_JumpGraceTime_HANDLER__(void);
/* private const */ #define Celeste_Player_JumpGraceTime_REF__ (Celeste_Player_JumpGraceTime_HANDLER__())

extern float* Celeste_Player_JumpSpeed_HANDLER__(void);
/* private const */ #define Celeste_Player_JumpSpeed_REF__ (Celeste_Player_JumpSpeed_HANDLER__())

extern float* Celeste_Player_JumpHBoost_HANDLER__(void);
/* private const */ #define Celeste_Player_JumpHBoost_REF__ (Celeste_Player_JumpHBoost_HANDLER__())

extern float* Celeste_Player_VarJumpTime_HANDLER__(void);
/* private const */ #define Celeste_Player_VarJumpTime_REF__ (Celeste_Player_VarJumpTime_HANDLER__())

extern float* Celeste_Player_CeilingVarJumpGrace_HANDLER__(void);
/* private const */ #define Celeste_Player_CeilingVarJumpGrace_REF__ (Celeste_Player_CeilingVarJumpGrace_HANDLER__())

extern int32_t* Celeste_Player_UpwardCornerCorrection_HANDLER__(void);
/* private const */ #define Celeste_Player_UpwardCornerCorrection_REF__ (Celeste_Player_UpwardCornerCorrection_HANDLER__())

extern int32_t* Celeste_Player_DashingUpwardCornerCorrection_HANDLER__(void);
/* private const */ #define Celeste_Player_DashingUpwardCornerCorrection_REF__ (Celeste_Player_DashingUpwardCornerCorrection_HANDLER__())

extern float* Celeste_Player_WallSpeedRetentionTime_HANDLER__(void);
/* private const */ #define Celeste_Player_WallSpeedRetentionTime_REF__ (Celeste_Player_WallSpeedRetentionTime_HANDLER__())

extern int32_t* Celeste_Player_WallJumpCheckDist_HANDLER__(void);
/* private const */ #define Celeste_Player_WallJumpCheckDist_REF__ (Celeste_Player_WallJumpCheckDist_HANDLER__())

extern int32_t* Celeste_Player_SuperWallJumpCheckDist_HANDLER__(void);
/* private const */ #define Celeste_Player_SuperWallJumpCheckDist_REF__ (Celeste_Player_SuperWallJumpCheckDist_HANDLER__())

extern float* Celeste_Player_WallJumpForceTime_HANDLER__(void);
/* private const */ #define Celeste_Player_WallJumpForceTime_REF__ (Celeste_Player_WallJumpForceTime_HANDLER__())

extern float* Celeste_Player_WallJumpHSpeed_HANDLER__(void);
/* private const */ #define Celeste_Player_WallJumpHSpeed_REF__ (Celeste_Player_WallJumpHSpeed_HANDLER__())

extern float* Celeste_Player_WallSlideStartMax_HANDLER__(void);
/* public const */ #define Celeste_Player_WallSlideStartMax_REF__ (Celeste_Player_WallSlideStartMax_HANDLER__())

extern float* Celeste_Player_WallSlideTime_HANDLER__(void);
/* private const */ #define Celeste_Player_WallSlideTime_REF__ (Celeste_Player_WallSlideTime_HANDLER__())

extern float* Celeste_Player_BounceVarJumpTime_HANDLER__(void);
/* private const */ #define Celeste_Player_BounceVarJumpTime_REF__ (Celeste_Player_BounceVarJumpTime_HANDLER__())

extern float* Celeste_Player_BounceSpeed_HANDLER__(void);
/* private const */ #define Celeste_Player_BounceSpeed_REF__ (Celeste_Player_BounceSpeed_HANDLER__())

extern float* Celeste_Player_SuperBounceVarJumpTime_HANDLER__(void);
/* private const */ #define Celeste_Player_SuperBounceVarJumpTime_REF__ (Celeste_Player_SuperBounceVarJumpTime_HANDLER__())

extern float* Celeste_Player_SuperBounceSpeed_HANDLER__(void);
/* private const */ #define Celeste_Player_SuperBounceSpeed_REF__ (Celeste_Player_SuperBounceSpeed_HANDLER__())

extern float* Celeste_Player_SuperJumpSpeed_HANDLER__(void);
/* private const */ #define Celeste_Player_SuperJumpSpeed_REF__ (Celeste_Player_SuperJumpSpeed_HANDLER__())

extern float* Celeste_Player_SuperJumpH_HANDLER__(void);
/* private const */ #define Celeste_Player_SuperJumpH_REF__ (Celeste_Player_SuperJumpH_HANDLER__())

extern float* Celeste_Player_SuperWallJumpSpeed_HANDLER__(void);
/* private const */ #define Celeste_Player_SuperWallJumpSpeed_REF__ (Celeste_Player_SuperWallJumpSpeed_HANDLER__())

extern float* Celeste_Player_SuperWallJumpVarTime_HANDLER__(void);
/* private const */ #define Celeste_Player_SuperWallJumpVarTime_REF__ (Celeste_Player_SuperWallJumpVarTime_HANDLER__())

extern float* Celeste_Player_SuperWallJumpForceTime_HANDLER__(void);
/* private const */ #define Celeste_Player_SuperWallJumpForceTime_REF__ (Celeste_Player_SuperWallJumpForceTime_HANDLER__())

extern float* Celeste_Player_SuperWallJumpH_HANDLER__(void);
/* private const */ #define Celeste_Player_SuperWallJumpH_REF__ (Celeste_Player_SuperWallJumpH_HANDLER__())

extern float* Celeste_Player_DashSpeed_HANDLER__(void);
/* private const */ #define Celeste_Player_DashSpeed_REF__ (Celeste_Player_DashSpeed_HANDLER__())

extern float* Celeste_Player_EndDashSpeed_HANDLER__(void);
/* private const */ #define Celeste_Player_EndDashSpeed_REF__ (Celeste_Player_EndDashSpeed_HANDLER__())

extern float* Celeste_Player_EndDashUpMult_HANDLER__(void);
/* private const */ #define Celeste_Player_EndDashUpMult_REF__ (Celeste_Player_EndDashUpMult_HANDLER__())

extern float* Celeste_Player_DashTime_HANDLER__(void);
/* private const */ #define Celeste_Player_DashTime_REF__ (Celeste_Player_DashTime_HANDLER__())

extern float* Celeste_Player_SuperDashTime_HANDLER__(void);
/* private const */ #define Celeste_Player_SuperDashTime_REF__ (Celeste_Player_SuperDashTime_HANDLER__())

extern float* Celeste_Player_DashCooldown_HANDLER__(void);
/* private const */ #define Celeste_Player_DashCooldown_REF__ (Celeste_Player_DashCooldown_HANDLER__())

extern float* Celeste_Player_DashRefillCooldown_HANDLER__(void);
/* private const */ #define Celeste_Player_DashRefillCooldown_REF__ (Celeste_Player_DashRefillCooldown_HANDLER__())

extern int32_t* Celeste_Player_DashHJumpThruNudge_HANDLER__(void);
/* private const */ #define Celeste_Player_DashHJumpThruNudge_REF__ (Celeste_Player_DashHJumpThruNudge_HANDLER__())

extern int32_t* Celeste_Player_DashCornerCorrection_HANDLER__(void);
/* private const */ #define Celeste_Player_DashCornerCorrection_REF__ (Celeste_Player_DashCornerCorrection_HANDLER__())

extern int32_t* Celeste_Player_DashVFloorSnapDist_HANDLER__(void);
/* private const */ #define Celeste_Player_DashVFloorSnapDist_REF__ (Celeste_Player_DashVFloorSnapDist_HANDLER__())

extern float* Celeste_Player_DashAttackTime_HANDLER__(void);
/* private const */ #define Celeste_Player_DashAttackTime_REF__ (Celeste_Player_DashAttackTime_HANDLER__())

extern float* Celeste_Player_BoostMoveSpeed_HANDLER__(void);
/* private const */ #define Celeste_Player_BoostMoveSpeed_REF__ (Celeste_Player_BoostMoveSpeed_HANDLER__())

extern float* Celeste_Player_BoostTime_HANDLER__(void);
/* public const */ #define Celeste_Player_BoostTime_REF__ (Celeste_Player_BoostTime_HANDLER__())

extern float* Celeste_Player_DuckWindMult_HANDLER__(void);
/* private const */ #define Celeste_Player_DuckWindMult_REF__ (Celeste_Player_DuckWindMult_HANDLER__())

extern int32_t* Celeste_Player_WindWallDistance_HANDLER__(void);
/* private const */ #define Celeste_Player_WindWallDistance_REF__ (Celeste_Player_WindWallDistance_HANDLER__())

extern float* Celeste_Player_ReboundSpeedX_HANDLER__(void);
/* private const */ #define Celeste_Player_ReboundSpeedX_REF__ (Celeste_Player_ReboundSpeedX_HANDLER__())

extern float* Celeste_Player_ReboundSpeedY_HANDLER__(void);
/* private const */ #define Celeste_Player_ReboundSpeedY_REF__ (Celeste_Player_ReboundSpeedY_HANDLER__())

extern float* Celeste_Player_ReboundVarJumpTime_HANDLER__(void);
/* private const */ #define Celeste_Player_ReboundVarJumpTime_REF__ (Celeste_Player_ReboundVarJumpTime_HANDLER__())

extern float* Celeste_Player_ReflectBoundSpeed_HANDLER__(void);
/* private const */ #define Celeste_Player_ReflectBoundSpeed_REF__ (Celeste_Player_ReflectBoundSpeed_HANDLER__())

extern float* Celeste_Player_DreamDashSpeed_HANDLER__(void);
/* private const */ #define Celeste_Player_DreamDashSpeed_REF__ (Celeste_Player_DreamDashSpeed_HANDLER__())

extern int32_t* Celeste_Player_DreamDashEndWiggle_HANDLER__(void);
/* private const */ #define Celeste_Player_DreamDashEndWiggle_REF__ (Celeste_Player_DreamDashEndWiggle_HANDLER__())

extern float* Celeste_Player_DreamDashMinTime_HANDLER__(void);
/* private const */ #define Celeste_Player_DreamDashMinTime_REF__ (Celeste_Player_DreamDashMinTime_HANDLER__())

extern float* Celeste_Player_ClimbMaxStamina_HANDLER__(void);
/* public const */ #define Celeste_Player_ClimbMaxStamina_REF__ (Celeste_Player_ClimbMaxStamina_HANDLER__())

extern float* Celeste_Player_ClimbUpCost_HANDLER__(void);
/* private const */ #define Celeste_Player_ClimbUpCost_REF__ (Celeste_Player_ClimbUpCost_HANDLER__())

extern float* Celeste_Player_ClimbStillCost_HANDLER__(void);
/* private const */ #define Celeste_Player_ClimbStillCost_REF__ (Celeste_Player_ClimbStillCost_HANDLER__())

extern float* Celeste_Player_ClimbJumpCost_HANDLER__(void);
/* private const */ #define Celeste_Player_ClimbJumpCost_REF__ (Celeste_Player_ClimbJumpCost_HANDLER__())

extern int32_t* Celeste_Player_ClimbCheckDist_HANDLER__(void);
/* private const */ #define Celeste_Player_ClimbCheckDist_REF__ (Celeste_Player_ClimbCheckDist_HANDLER__())

extern int32_t* Celeste_Player_ClimbUpCheckDist_HANDLER__(void);
/* private const */ #define Celeste_Player_ClimbUpCheckDist_REF__ (Celeste_Player_ClimbUpCheckDist_HANDLER__())

extern float* Celeste_Player_ClimbNoMoveTime_HANDLER__(void);
/* private const */ #define Celeste_Player_ClimbNoMoveTime_REF__ (Celeste_Player_ClimbNoMoveTime_HANDLER__())

extern float* Celeste_Player_ClimbTiredThreshold_HANDLER__(void);
/* public const */ #define Celeste_Player_ClimbTiredThreshold_REF__ (Celeste_Player_ClimbTiredThreshold_HANDLER__())

extern float* Celeste_Player_ClimbUpSpeed_HANDLER__(void);
/* private const */ #define Celeste_Player_ClimbUpSpeed_REF__ (Celeste_Player_ClimbUpSpeed_HANDLER__())

extern float* Celeste_Player_ClimbDownSpeed_HANDLER__(void);
/* private const */ #define Celeste_Player_ClimbDownSpeed_REF__ (Celeste_Player_ClimbDownSpeed_HANDLER__())

extern float* Celeste_Player_ClimbSlipSpeed_HANDLER__(void);
/* private const */ #define Celeste_Player_ClimbSlipSpeed_REF__ (Celeste_Player_ClimbSlipSpeed_HANDLER__())

extern float* Celeste_Player_ClimbAccel_HANDLER__(void);
/* private const */ #define Celeste_Player_ClimbAccel_REF__ (Celeste_Player_ClimbAccel_HANDLER__())

extern float* Celeste_Player_ClimbGrabYMult_HANDLER__(void);
/* private const */ #define Celeste_Player_ClimbGrabYMult_REF__ (Celeste_Player_ClimbGrabYMult_HANDLER__())

extern float* Celeste_Player_ClimbHopY_HANDLER__(void);
/* private const */ #define Celeste_Player_ClimbHopY_REF__ (Celeste_Player_ClimbHopY_HANDLER__())

extern float* Celeste_Player_ClimbHopX_HANDLER__(void);
/* private const */ #define Celeste_Player_ClimbHopX_REF__ (Celeste_Player_ClimbHopX_HANDLER__())

extern float* Celeste_Player_ClimbHopForceTime_HANDLER__(void);
/* private const */ #define Celeste_Player_ClimbHopForceTime_REF__ (Celeste_Player_ClimbHopForceTime_HANDLER__())

extern float* Celeste_Player_ClimbJumpBoostTime_HANDLER__(void);
/* private const */ #define Celeste_Player_ClimbJumpBoostTime_REF__ (Celeste_Player_ClimbJumpBoostTime_HANDLER__())

extern float* Celeste_Player_ClimbHopNoWindTime_HANDLER__(void);
/* private const */ #define Celeste_Player_ClimbHopNoWindTime_REF__ (Celeste_Player_ClimbHopNoWindTime_HANDLER__())

extern float* Celeste_Player_LaunchSpeed_HANDLER__(void);
/* private const */ #define Celeste_Player_LaunchSpeed_REF__ (Celeste_Player_LaunchSpeed_HANDLER__())

extern float* Celeste_Player_LaunchCancelThreshold_HANDLER__(void);
/* private const */ #define Celeste_Player_LaunchCancelThreshold_REF__ (Celeste_Player_LaunchCancelThreshold_HANDLER__())

extern float* Celeste_Player_LiftYCap_HANDLER__(void);
/* private const */ #define Celeste_Player_LiftYCap_REF__ (Celeste_Player_LiftYCap_HANDLER__())

extern float* Celeste_Player_LiftXCap_HANDLER__(void);
/* private const */ #define Celeste_Player_LiftXCap_REF__ (Celeste_Player_LiftXCap_HANDLER__())

extern float* Celeste_Player_JumpThruAssistSpeed_HANDLER__(void);
/* private const */ #define Celeste_Player_JumpThruAssistSpeed_REF__ (Celeste_Player_JumpThruAssistSpeed_HANDLER__())

extern float* Celeste_Player_FlyPowerFlashTime_HANDLER__(void);
/* private const */ #define Celeste_Player_FlyPowerFlashTime_REF__ (Celeste_Player_FlyPowerFlashTime_HANDLER__())

extern float* Celeste_Player_ThrowRecoil_HANDLER__(void);
/* private const */ #define Celeste_Player_ThrowRecoil_REF__ (Celeste_Player_ThrowRecoil_HANDLER__())

extern Microsoft_Xna_Framework_Vector2* Celeste_Player_CarryOffsetTarget_HANDLER__(void);
/* private static readonly */ #define Celeste_Player_CarryOffsetTarget_REF__ (Celeste_Player_CarryOffsetTarget_HANDLER__())

extern float* Celeste_Player_ChaserStateMaxTime_HANDLER__(void);
/* private const */ #define Celeste_Player_ChaserStateMaxTime_REF__ (Celeste_Player_ChaserStateMaxTime_HANDLER__())

extern float* Celeste_Player_WalkSpeed_HANDLER__(void);
/* public const */ #define Celeste_Player_WalkSpeed_REF__ (Celeste_Player_WalkSpeed_HANDLER__())

extern float* Celeste_Player_LowFrictionMult_HANDLER__(void);
/* private const */ #define Celeste_Player_LowFrictionMult_REF__ (Celeste_Player_LowFrictionMult_HANDLER__())

extern float* Celeste_Player_LowFrictionAirMult_HANDLER__(void);
/* private const */ #define Celeste_Player_LowFrictionAirMult_REF__ (Celeste_Player_LowFrictionAirMult_HANDLER__())

extern float* Celeste_Player_LowFrictionStopTime_HANDLER__(void);
/* private const */ #define Celeste_Player_LowFrictionStopTime_REF__ (Celeste_Player_LowFrictionStopTime_HANDLER__())

extern float* Celeste_Player_HiccupTimeMin_HANDLER__(void);
/* private const */ #define Celeste_Player_HiccupTimeMin_REF__ (Celeste_Player_HiccupTimeMin_HANDLER__())

extern float* Celeste_Player_HiccupTimeMax_HANDLER__(void);
/* private const */ #define Celeste_Player_HiccupTimeMax_REF__ (Celeste_Player_HiccupTimeMax_HANDLER__())

extern float* Celeste_Player_HiccupDuckMult_HANDLER__(void);
/* private const */ #define Celeste_Player_HiccupDuckMult_REF__ (Celeste_Player_HiccupDuckMult_HANDLER__())

extern float* Celeste_Player_HiccupAirBoost_HANDLER__(void);
/* private const */ #define Celeste_Player_HiccupAirBoost_REF__ (Celeste_Player_HiccupAirBoost_HANDLER__())

extern float* Celeste_Player_HiccupAirVarTime_HANDLER__(void);
/* private const */ #define Celeste_Player_HiccupAirVarTime_REF__ (Celeste_Player_HiccupAirVarTime_HANDLER__())

extern float* Celeste_Player_GliderMaxFall_HANDLER__(void);
/* private const */ #define Celeste_Player_GliderMaxFall_REF__ (Celeste_Player_GliderMaxFall_HANDLER__())

extern float* Celeste_Player_GliderWindMaxFall_HANDLER__(void);
/* private const */ #define Celeste_Player_GliderWindMaxFall_REF__ (Celeste_Player_GliderWindMaxFall_HANDLER__())

extern float* Celeste_Player_GliderWindUpFall_HANDLER__(void);
/* private const */ #define Celeste_Player_GliderWindUpFall_REF__ (Celeste_Player_GliderWindUpFall_HANDLER__())

extern float* Celeste_Player_GliderFastFall_HANDLER__(void);
/* public const */ #define Celeste_Player_GliderFastFall_REF__ (Celeste_Player_GliderFastFall_HANDLER__())

extern float* Celeste_Player_GliderSlowFall_HANDLER__(void);
/* private const */ #define Celeste_Player_GliderSlowFall_REF__ (Celeste_Player_GliderSlowFall_HANDLER__())

extern float* Celeste_Player_GliderGravMult_HANDLER__(void);
/* private const */ #define Celeste_Player_GliderGravMult_REF__ (Celeste_Player_GliderGravMult_HANDLER__())

extern float* Celeste_Player_GliderMaxRun_HANDLER__(void);
/* private const */ #define Celeste_Player_GliderMaxRun_REF__ (Celeste_Player_GliderMaxRun_HANDLER__())

extern float* Celeste_Player_GliderRunMult_HANDLER__(void);
/* private const */ #define Celeste_Player_GliderRunMult_REF__ (Celeste_Player_GliderRunMult_HANDLER__())

extern float* Celeste_Player_GliderUpMinPickupSpeed_HANDLER__(void);
/* private const */ #define Celeste_Player_GliderUpMinPickupSpeed_REF__ (Celeste_Player_GliderUpMinPickupSpeed_HANDLER__())

extern float* Celeste_Player_GliderDashMinPickupSpeed_HANDLER__(void);
/* private const */ #define Celeste_Player_GliderDashMinPickupSpeed_REF__ (Celeste_Player_GliderDashMinPickupSpeed_HANDLER__())

extern float* Celeste_Player_GliderWallJumpForceTime_HANDLER__(void);
/* private const */ #define Celeste_Player_GliderWallJumpForceTime_REF__ (Celeste_Player_GliderWallJumpForceTime_HANDLER__())

extern float* Celeste_Player_DashGliderBoostTime_HANDLER__(void);
/* private const */ #define Celeste_Player_DashGliderBoostTime_REF__ (Celeste_Player_DashGliderBoostTime_HANDLER__())

extern int32_t* Celeste_Player_StNormal_HANDLER__(void);
/* public const */ #define Celeste_Player_StNormal_REF__ (Celeste_Player_StNormal_HANDLER__())

extern int32_t* Celeste_Player_StClimb_HANDLER__(void);
/* public const */ #define Celeste_Player_StClimb_REF__ (Celeste_Player_StClimb_HANDLER__())

extern int32_t* Celeste_Player_StDash_HANDLER__(void);
/* public const */ #define Celeste_Player_StDash_REF__ (Celeste_Player_StDash_HANDLER__())

extern int32_t* Celeste_Player_StSwim_HANDLER__(void);
/* public const */ #define Celeste_Player_StSwim_REF__ (Celeste_Player_StSwim_HANDLER__())

extern int32_t* Celeste_Player_StBoost_HANDLER__(void);
/* public const */ #define Celeste_Player_StBoost_REF__ (Celeste_Player_StBoost_HANDLER__())

extern int32_t* Celeste_Player_StRedDash_HANDLER__(void);
/* public const */ #define Celeste_Player_StRedDash_REF__ (Celeste_Player_StRedDash_HANDLER__())

extern int32_t* Celeste_Player_StHitSquash_HANDLER__(void);
/* public const */ #define Celeste_Player_StHitSquash_REF__ (Celeste_Player_StHitSquash_HANDLER__())

extern int32_t* Celeste_Player_StLaunch_HANDLER__(void);
/* public const */ #define Celeste_Player_StLaunch_REF__ (Celeste_Player_StLaunch_HANDLER__())

extern int32_t* Celeste_Player_StPickup_HANDLER__(void);
/* public const */ #define Celeste_Player_StPickup_REF__ (Celeste_Player_StPickup_HANDLER__())

extern int32_t* Celeste_Player_StDreamDash_HANDLER__(void);
/* public const */ #define Celeste_Player_StDreamDash_REF__ (Celeste_Player_StDreamDash_HANDLER__())

extern int32_t* Celeste_Player_StSummitLaunch_HANDLER__(void);
/* public const */ #define Celeste_Player_StSummitLaunch_REF__ (Celeste_Player_StSummitLaunch_HANDLER__())

extern int32_t* Celeste_Player_StDummy_HANDLER__(void);
/* public const */ #define Celeste_Player_StDummy_REF__ (Celeste_Player_StDummy_HANDLER__())

extern int32_t* Celeste_Player_StIntroWalk_HANDLER__(void);
/* public const */ #define Celeste_Player_StIntroWalk_REF__ (Celeste_Player_StIntroWalk_HANDLER__())

extern int32_t* Celeste_Player_StIntroJump_HANDLER__(void);
/* public const */ #define Celeste_Player_StIntroJump_REF__ (Celeste_Player_StIntroJump_HANDLER__())

extern int32_t* Celeste_Player_StIntroRespawn_HANDLER__(void);
/* public const */ #define Celeste_Player_StIntroRespawn_REF__ (Celeste_Player_StIntroRespawn_HANDLER__())

extern int32_t* Celeste_Player_StIntroWakeUp_HANDLER__(void);
/* public const */ #define Celeste_Player_StIntroWakeUp_REF__ (Celeste_Player_StIntroWakeUp_HANDLER__())

extern int32_t* Celeste_Player_StBirdDashTutorial_HANDLER__(void);
/* public const */ #define Celeste_Player_StBirdDashTutorial_REF__ (Celeste_Player_StBirdDashTutorial_HANDLER__())

extern int32_t* Celeste_Player_StFrozen_HANDLER__(void);
/* public const */ #define Celeste_Player_StFrozen_REF__ (Celeste_Player_StFrozen_HANDLER__())

extern int32_t* Celeste_Player_StReflectionFall_HANDLER__(void);
/* public const */ #define Celeste_Player_StReflectionFall_REF__ (Celeste_Player_StReflectionFall_HANDLER__())

extern int32_t* Celeste_Player_StStarFly_HANDLER__(void);
/* public const */ #define Celeste_Player_StStarFly_REF__ (Celeste_Player_StStarFly_HANDLER__())

extern int32_t* Celeste_Player_StTempleFall_HANDLER__(void);
/* public const */ #define Celeste_Player_StTempleFall_REF__ (Celeste_Player_StTempleFall_HANDLER__())

extern int32_t* Celeste_Player_StCassetteFly_HANDLER__(void);
/* public const */ #define Celeste_Player_StCassetteFly_REF__ (Celeste_Player_StCassetteFly_HANDLER__())

extern int32_t* Celeste_Player_StAttract_HANDLER__(void);
/* public const */ #define Celeste_Player_StAttract_REF__ (Celeste_Player_StAttract_HANDLER__())

extern int32_t* Celeste_Player_StIntroMoonJump_HANDLER__(void);
/* public const */ #define Celeste_Player_StIntroMoonJump_REF__ (Celeste_Player_StIntroMoonJump_HANDLER__())

extern int32_t* Celeste_Player_StFlingBird_HANDLER__(void);
/* public const */ #define Celeste_Player_StFlingBird_REF__ (Celeste_Player_StFlingBird_HANDLER__())

extern int32_t* Celeste_Player_StIntroThinkForABit_HANDLER__(void);
/* public const */ #define Celeste_Player_StIntroThinkForABit_REF__ (Celeste_Player_StIntroThinkForABit_HANDLER__())

extern System_String** Celeste_Player_TalkSfx_HANDLER__(void);
/* public const */ #define Celeste_Player_TalkSfx_REF__ (Celeste_Player_TalkSfx_HANDLER__())

extern Monocle_Chooser_String_** Celeste_Player_idleColdOptions_HANDLER__(void);
/* private static */ #define Celeste_Player_idleColdOptions_REF__ (Celeste_Player_idleColdOptions_HANDLER__())

extern Monocle_Chooser_String_** Celeste_Player_idleNoBackpackOptions_HANDLER__(void);
/* private static */ #define Celeste_Player_idleNoBackpackOptions_REF__ (Celeste_Player_idleNoBackpackOptions_HANDLER__())

extern Monocle_Chooser_String_** Celeste_Player_idleWarmOptions_HANDLER__(void);
/* private static */ #define Celeste_Player_idleWarmOptions_REF__ (Celeste_Player_idleWarmOptions_HANDLER__())

extern Microsoft_Xna_Framework_Color* Celeste_Player_NormalHairColor_HANDLER__(void);
/* public static readonly */ #define Celeste_Player_NormalHairColor_REF__ (Celeste_Player_NormalHairColor_HANDLER__())

extern Microsoft_Xna_Framework_Color* Celeste_Player_FlyPowerHairColor_HANDLER__(void);
/* public static readonly */ #define Celeste_Player_FlyPowerHairColor_REF__ (Celeste_Player_FlyPowerHairColor_HANDLER__())

extern Microsoft_Xna_Framework_Color* Celeste_Player_UsedHairColor_HANDLER__(void);
/* public static readonly */ #define Celeste_Player_UsedHairColor_REF__ (Celeste_Player_UsedHairColor_HANDLER__())

extern Microsoft_Xna_Framework_Color* Celeste_Player_FlashHairColor_HANDLER__(void);
/* public static readonly */ #define Celeste_Player_FlashHairColor_REF__ (Celeste_Player_FlashHairColor_HANDLER__())

extern Microsoft_Xna_Framework_Color* Celeste_Player_TwoDashesHairColor_HANDLER__(void);
/* public static readonly */ #define Celeste_Player_TwoDashesHairColor_REF__ (Celeste_Player_TwoDashesHairColor_HANDLER__())

extern Microsoft_Xna_Framework_Color* Celeste_Player_NormalBadelineHairColor_HANDLER__(void);
/* public static readonly */ #define Celeste_Player_NormalBadelineHairColor_REF__ (Celeste_Player_NormalBadelineHairColor_HANDLER__())

extern Microsoft_Xna_Framework_Color* Celeste_Player_UsedBadelineHairColor_HANDLER__(void);
/* public static readonly */ #define Celeste_Player_UsedBadelineHairColor_REF__ (Celeste_Player_UsedBadelineHairColor_HANDLER__())

extern Microsoft_Xna_Framework_Color* Celeste_Player_TwoDashesBadelineHairColor_HANDLER__(void);
/* public static readonly */ #define Celeste_Player_TwoDashesBadelineHairColor_REF__ (Celeste_Player_TwoDashesBadelineHairColor_HANDLER__())

extern float* Celeste_Player_LaunchedBoostCheckSpeedSq_HANDLER__(void);
/* private const */ #define Celeste_Player_LaunchedBoostCheckSpeedSq_REF__ (Celeste_Player_LaunchedBoostCheckSpeedSq_HANDLER__())

extern float* Celeste_Player_LaunchedJumpCheckSpeedSq_HANDLER__(void);
/* private const */ #define Celeste_Player_LaunchedJumpCheckSpeedSq_REF__ (Celeste_Player_LaunchedJumpCheckSpeedSq_HANDLER__())

extern float* Celeste_Player_LaunchedMinSpeedSq_HANDLER__(void);
/* private const */ #define Celeste_Player_LaunchedMinSpeedSq_REF__ (Celeste_Player_LaunchedMinSpeedSq_HANDLER__())

extern float* Celeste_Player_LaunchedDoubleSpeedSq_HANDLER__(void);
/* private const */ #define Celeste_Player_LaunchedDoubleSpeedSq_REF__ (Celeste_Player_LaunchedDoubleSpeedSq_HANDLER__())

extern float* Celeste_Player_SideBounceSpeed_HANDLER__(void);
/* private const */ #define Celeste_Player_SideBounceSpeed_REF__ (Celeste_Player_SideBounceSpeed_HANDLER__())

extern float* Celeste_Player_SideBounceThreshold_HANDLER__(void);
/* private const */ #define Celeste_Player_SideBounceThreshold_REF__ (Celeste_Player_SideBounceThreshold_HANDLER__())

extern float* Celeste_Player_SideBounceForceMoveXTime_HANDLER__(void);
/* private const */ #define Celeste_Player_SideBounceForceMoveXTime_REF__ (Celeste_Player_SideBounceForceMoveXTime_HANDLER__())

extern float* Celeste_Player_SpacePhysicsMult_HANDLER__(void);
/* private const */ #define Celeste_Player_SpacePhysicsMult_REF__ (Celeste_Player_SpacePhysicsMult_HANDLER__())

extern float* Celeste_Player_WallBoosterSpeed_HANDLER__(void);
/* private const */ #define Celeste_Player_WallBoosterSpeed_REF__ (Celeste_Player_WallBoosterSpeed_HANDLER__())

extern float* Celeste_Player_WallBoosterLiftSpeed_HANDLER__(void);
/* private const */ #define Celeste_Player_WallBoosterLiftSpeed_REF__ (Celeste_Player_WallBoosterLiftSpeed_HANDLER__())

extern float* Celeste_Player_WallBoosterAccel_HANDLER__(void);
/* private const */ #define Celeste_Player_WallBoosterAccel_REF__ (Celeste_Player_WallBoosterAccel_HANDLER__())

extern float* Celeste_Player_WallBoostingHopHSpeed_HANDLER__(void);
/* private const */ #define Celeste_Player_WallBoostingHopHSpeed_REF__ (Celeste_Player_WallBoostingHopHSpeed_HANDLER__())

extern float* Celeste_Player_WallBoosterOverTopSpeed_HANDLER__(void);
/* private const */ #define Celeste_Player_WallBoosterOverTopSpeed_REF__ (Celeste_Player_WallBoosterOverTopSpeed_HANDLER__())

extern float* Celeste_Player_IceBoosterSpeed_HANDLER__(void);
/* private const */ #define Celeste_Player_IceBoosterSpeed_REF__ (Celeste_Player_IceBoosterSpeed_HANDLER__())

extern float* Celeste_Player_IceBoosterAccel_HANDLER__(void);
/* private const */ #define Celeste_Player_IceBoosterAccel_REF__ (Celeste_Player_IceBoosterAccel_HANDLER__())

extern float* Celeste_Player_SwimYSpeedMult_HANDLER__(void);
/* private const */ #define Celeste_Player_SwimYSpeedMult_REF__ (Celeste_Player_SwimYSpeedMult_HANDLER__())

extern float* Celeste_Player_SwimMaxRise_HANDLER__(void);
/* private const */ #define Celeste_Player_SwimMaxRise_REF__ (Celeste_Player_SwimMaxRise_HANDLER__())

extern float* Celeste_Player_SwimVDeccel_HANDLER__(void);
/* private const */ #define Celeste_Player_SwimVDeccel_REF__ (Celeste_Player_SwimVDeccel_HANDLER__())

extern float* Celeste_Player_SwimMax_HANDLER__(void);
/* private const */ #define Celeste_Player_SwimMax_REF__ (Celeste_Player_SwimMax_HANDLER__())

extern float* Celeste_Player_SwimUnderwaterMax_HANDLER__(void);
/* private const */ #define Celeste_Player_SwimUnderwaterMax_REF__ (Celeste_Player_SwimUnderwaterMax_HANDLER__())

extern float* Celeste_Player_SwimAccel_HANDLER__(void);
/* private const */ #define Celeste_Player_SwimAccel_REF__ (Celeste_Player_SwimAccel_HANDLER__())

extern float* Celeste_Player_SwimReduce_HANDLER__(void);
/* private const */ #define Celeste_Player_SwimReduce_REF__ (Celeste_Player_SwimReduce_HANDLER__())

extern float* Celeste_Player_SwimDashSpeedMult_HANDLER__(void);
/* private const */ #define Celeste_Player_SwimDashSpeedMult_REF__ (Celeste_Player_SwimDashSpeedMult_HANDLER__())

extern float* Celeste_Player_HitSquashNoMoveTime_HANDLER__(void);
/* private const */ #define Celeste_Player_HitSquashNoMoveTime_REF__ (Celeste_Player_HitSquashNoMoveTime_HANDLER__())

extern float* Celeste_Player_HitSquashFriction_HANDLER__(void);
/* private const */ #define Celeste_Player_HitSquashFriction_REF__ (Celeste_Player_HitSquashFriction_HANDLER__())

extern float* Celeste_Player_StarFlyTransformDeccel_HANDLER__(void);
/* private const */ #define Celeste_Player_StarFlyTransformDeccel_REF__ (Celeste_Player_StarFlyTransformDeccel_HANDLER__())

extern float* Celeste_Player_StarFlyTime_HANDLER__(void);
/* private const */ #define Celeste_Player_StarFlyTime_REF__ (Celeste_Player_StarFlyTime_HANDLER__())

extern float* Celeste_Player_StarFlyStartSpeed_HANDLER__(void);
/* private const */ #define Celeste_Player_StarFlyStartSpeed_REF__ (Celeste_Player_StarFlyStartSpeed_HANDLER__())

extern float* Celeste_Player_StarFlyTargetSpeed_HANDLER__(void);
/* private const */ #define Celeste_Player_StarFlyTargetSpeed_REF__ (Celeste_Player_StarFlyTargetSpeed_HANDLER__())

extern float* Celeste_Player_StarFlyMaxSpeed_HANDLER__(void);
/* private const */ #define Celeste_Player_StarFlyMaxSpeed_REF__ (Celeste_Player_StarFlyMaxSpeed_HANDLER__())

extern float* Celeste_Player_StarFlyMaxLerpTime_HANDLER__(void);
/* private const */ #define Celeste_Player_StarFlyMaxLerpTime_REF__ (Celeste_Player_StarFlyMaxLerpTime_HANDLER__())

extern float* Celeste_Player_StarFlySlowSpeed_HANDLER__(void);
/* private const */ #define Celeste_Player_StarFlySlowSpeed_REF__ (Celeste_Player_StarFlySlowSpeed_HANDLER__())

extern float* Celeste_Player_StarFlyAccel_HANDLER__(void);
/* private const */ #define Celeste_Player_StarFlyAccel_REF__ (Celeste_Player_StarFlyAccel_HANDLER__())

extern float* Celeste_Player_StarFlyRotateSpeed_HANDLER__(void);
/* private const */ #define Celeste_Player_StarFlyRotateSpeed_REF__ (Celeste_Player_StarFlyRotateSpeed_HANDLER__())

extern float* Celeste_Player_StarFlyEndX_HANDLER__(void);
/* private const */ #define Celeste_Player_StarFlyEndX_REF__ (Celeste_Player_StarFlyEndX_HANDLER__())

extern float* Celeste_Player_StarFlyEndXVarJumpTime_HANDLER__(void);
/* private const */ #define Celeste_Player_StarFlyEndXVarJumpTime_REF__ (Celeste_Player_StarFlyEndXVarJumpTime_HANDLER__())

extern float* Celeste_Player_StarFlyEndFlashDuration_HANDLER__(void);
/* private const */ #define Celeste_Player_StarFlyEndFlashDuration_REF__ (Celeste_Player_StarFlyEndFlashDuration_HANDLER__())

extern float* Celeste_Player_StarFlyEndNoBounceTime_HANDLER__(void);
/* private const */ #define Celeste_Player_StarFlyEndNoBounceTime_REF__ (Celeste_Player_StarFlyEndNoBounceTime_HANDLER__())

extern float* Celeste_Player_StarFlyWallBounce_HANDLER__(void);
/* private const */ #define Celeste_Player_StarFlyWallBounce_REF__ (Celeste_Player_StarFlyWallBounce_HANDLER__())

extern float* Celeste_Player_StarFlyMaxExitY_HANDLER__(void);
/* private const */ #define Celeste_Player_StarFlyMaxExitY_REF__ (Celeste_Player_StarFlyMaxExitY_HANDLER__())

extern float* Celeste_Player_StarFlyMaxExitX_HANDLER__(void);
/* private const */ #define Celeste_Player_StarFlyMaxExitX_REF__ (Celeste_Player_StarFlyMaxExitX_HANDLER__())

extern float* Celeste_Player_StarFlyExitUp_HANDLER__(void);
/* private const */ #define Celeste_Player_StarFlyExitUp_REF__ (Celeste_Player_StarFlyExitUp_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Player

extern /* public */ bool Celeste_Player_get_Dead(Celeste_Player* this__);
extern /* private */ void Celeste_Player_set_Dead__System_Boolean(Celeste_Player* this__, bool value);
extern /* public */ Microsoft_Xna_Framework_Vector2 Celeste_Player_get_CameraTarget(Celeste_Player* this__);
extern /* public */ bool Celeste_Player_get_CanRetry(Celeste_Player* this__);
extern /* public */ bool Celeste_Player_get_TimePaused(Celeste_Player* this__);
extern /* public */ bool Celeste_Player_get_InControl(Celeste_Player* this__);
extern /* public */ Celeste_PlayerInventory Celeste_Player_get_Inventory(Celeste_Player* this__);
extern /* public */ bool Celeste_Player_get_OnSafeGround(Celeste_Player* this__);
extern /* private */ void Celeste_Player_set_OnSafeGround__System_Boolean(Celeste_Player* this__, bool value);
extern /* public */ bool Celeste_Player_get_LoseShards(Celeste_Player* this__);
extern /* public */ int32_t Celeste_Player_get_MaxDashes(Celeste_Player* this__);
extern /* private */ Microsoft_Xna_Framework_Vector2 Celeste_Player_get_LiftBoost(Celeste_Player* this__);
extern /* public */ bool Celeste_Player_get_Ducking(Celeste_Player* this__);
extern /* public */ void Celeste_Player_set_Ducking__System_Boolean(Celeste_Player* this__, bool value);
extern /* public */ bool Celeste_Player_get_CanUnDuck(Celeste_Player* this__);
extern /* public */ Celeste_Holdable* Celeste_Player_get_Holding(Celeste_Player* this__);
extern /* public */ void Celeste_Player_set_Holding__Celeste_Holdable(Celeste_Player* this__, Celeste_Holdable* value);
extern /* private */ bool Celeste_Player_get_IsTired(Celeste_Player* this__);
extern /* private */ float Celeste_Player_get_CheckStamina(Celeste_Player* this__);
extern /* public */ bool Celeste_Player_get_DashAttacking(Celeste_Player* this__);
extern /* public */ bool Celeste_Player_get_CanDash(Celeste_Player* this__);
extern /* public */ bool Celeste_Player_get_StartedDashing(Celeste_Player* this__);
extern /* private */ void Celeste_Player_set_StartedDashing__System_Boolean(Celeste_Player* this__, bool value);
extern /* private */ bool Celeste_Player_get_SuperWallJumpAngleCheck(Celeste_Player* this__);
extern /* public */ bool Celeste_Player_get_AtAttractTarget(Celeste_Player* this__);
extern /* public */ void Celeste_Player__ctor__Microsoft_Xna_Framework_Vector2_Celeste_PlayerSpriteMode(Celeste_Player* this__, Microsoft_Xna_Framework_Vector2 position, Celeste_PlayerSpriteMode spriteMode);
extern /* public */ void Celeste_Player_ResetSpriteNextFrame__Celeste_PlayerSpriteMode(Celeste_Player* this__, Celeste_PlayerSpriteMode mode);
extern /* public */ void Celeste_Player_ResetSprite__Celeste_PlayerSpriteMode(Celeste_Player* this__, Celeste_PlayerSpriteMode mode);
extern /* public override */ void Celeste_Player_Added__Monocle_Scene(Celeste_Player* this__, Monocle_Scene* scene);
extern /* public */ void Celeste_Player_StartTempleMirrorVoidSleep(Celeste_Player* this__);
extern /* public override */ void Celeste_Player_Removed__Monocle_Scene(Celeste_Player* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_Player_SceneEnd__Monocle_Scene(Celeste_Player* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_Player_Render(Celeste_Player* this__);
extern /* public override */ void Celeste_Player_DebugRender__Monocle_Camera(Celeste_Player* this__, Monocle_Camera* camera);
extern /* public override */ void Celeste_Player_Update(Celeste_Player* this__);
extern /* private */ void Celeste_Player_CreateTrail(Celeste_Player* this__);
extern /* public */ void Celeste_Player_CleanUpTriggers(Celeste_Player* this__);
extern /* private */ void Celeste_Player_UpdateChaserStates(Celeste_Player* this__);
extern /* private */ void Celeste_Player_StartHair(Celeste_Player* this__);
extern /* public */ void Celeste_Player_UpdateHair__System_Boolean(Celeste_Player* this__, bool applyGravity);
extern /* private */ void Celeste_Player_UpdateSprite(Celeste_Player* this__);
extern /* public */ void Celeste_Player_CreateSplitParticles(Celeste_Player* this__);
extern /* public */ bool Celeste_Player_GetChasePosition__System_Single_System_Single_Celeste_Player_ChaserState_REF(Celeste_Player* this__, float sceneTime, float timeAgo, Celeste_Player_ChaserState* chaseState);
extern /* public */ void Celeste_Player_OnTransition(Celeste_Player* this__);
extern /* public */ bool Celeste_Player_TransitionTo__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Celeste_Player* this__, Microsoft_Xna_Framework_Vector2 target, Microsoft_Xna_Framework_Vector2 direction);
extern /* public */ void Celeste_Player_BeforeSideTransition(Celeste_Player* this__);
extern /* public */ void Celeste_Player_BeforeDownTransition(Celeste_Player* this__);
extern /* public */ void Celeste_Player_BeforeUpTransition(Celeste_Player* this__);
extern /* private */ bool Celeste_Player_LaunchedBoostCheck(Celeste_Player* this__);
extern /* public */ void Celeste_Player_HiccupJump(Celeste_Player* this__);
extern /* public */ void Celeste_Player_Jump__System_Boolean_System_Boolean(Celeste_Player* this__, bool particles, bool playSfx);
extern /* private */ void Celeste_Player_SuperJump(Celeste_Player* this__);
extern /* private */ bool Celeste_Player_WallJumpCheck__System_Int32(Celeste_Player* this__, int32_t dir);
extern /* private */ void Celeste_Player_WallJump__System_Int32(Celeste_Player* this__, int32_t dir);
extern /* private */ void Celeste_Player_SuperWallJump__System_Int32(Celeste_Player* this__, int32_t dir);
extern /* private */ void Celeste_Player_ClimbJump(Celeste_Player* this__);
extern /* public */ void Celeste_Player_Bounce__System_Single(Celeste_Player* this__, float fromY);
extern /* public */ void Celeste_Player_SuperBounce__System_Single(Celeste_Player* this__, float fromY);
extern /* public */ bool Celeste_Player_SideBounce__System_Int32_System_Single_System_Single(Celeste_Player* this__, int32_t dir, float fromX, float fromY);
extern /* public */ void Celeste_Player_Rebound__System_Int32(Celeste_Player* this__, int32_t direction);
extern /* public */ void Celeste_Player_ReflectBounce__Microsoft_Xna_Framework_Vector2(Celeste_Player* this__, Microsoft_Xna_Framework_Vector2 direction);
extern /* public */ bool Celeste_Player_RefillDash(Celeste_Player* this__);
extern /* public */ bool Celeste_Player_UseRefill__System_Boolean(Celeste_Player* this__, bool twoDashes);
extern /* public */ void Celeste_Player_RefillStamina(Celeste_Player* this__);
extern /* public */ Celeste_PlayerDeadBody* Celeste_Player_Die__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean(Celeste_Player* this__, Microsoft_Xna_Framework_Vector2 direction, bool evenIfInvincible, bool registerDeathInStats);
extern /* public */ bool Celeste_Player_CanUnDuckAt__Microsoft_Xna_Framework_Vector2(Celeste_Player* this__, Microsoft_Xna_Framework_Vector2 at);
extern /* public */ bool Celeste_Player_DuckFreeAt__Microsoft_Xna_Framework_Vector2(Celeste_Player* this__, Microsoft_Xna_Framework_Vector2 at);
extern /* private */ void Celeste_Player_Duck(Celeste_Player* this__);
extern /* private */ void Celeste_Player_UnDuck(Celeste_Player* this__);
extern /* public */ void Celeste_Player_UpdateCarry(Celeste_Player* this__);
extern /* public */ void Celeste_Player_Swat__System_Int32(Celeste_Player* this__, int32_t dir);
extern /* private */ bool Celeste_Player_Pickup__Celeste_Holdable(Celeste_Player* this__, Celeste_Holdable* pickup);
extern /* public */ void Celeste_Player_Throw(Celeste_Player* this__);
extern /* public */ void Celeste_Player_Drop(Celeste_Player* this__);
extern /* public */ void Celeste_Player_StartJumpGraceTime(Celeste_Player* this__);
extern /* public override */ bool Celeste_Player_IsRiding__Celeste_Solid(Celeste_Player* this__, Celeste_Solid* solid);
extern /* public override */ bool Celeste_Player_IsRiding__Celeste_JumpThru(Celeste_Player* this__, Celeste_JumpThru* jumpThru);
extern /* public */ bool Celeste_Player_BounceCheck__System_Single(Celeste_Player* this__, float y);
extern /* public */ void Celeste_Player_PointBounce__Microsoft_Xna_Framework_Vector2(Celeste_Player* this__, Microsoft_Xna_Framework_Vector2 from);
extern /* private */ void Celeste_Player_WindMove__Microsoft_Xna_Framework_Vector2(Celeste_Player* this__, Microsoft_Xna_Framework_Vector2 move);
extern /* private */ void Celeste_Player_OnCollideH__Celeste_CollisionData(Celeste_Player* this__, Celeste_CollisionData data);
extern /* private */ void Celeste_Player_OnCollideV__Celeste_CollisionData(Celeste_Player* this__, Celeste_CollisionData data);
extern /* private */ bool Celeste_Player_DreamDashCheck__Microsoft_Xna_Framework_Vector2(Celeste_Player* this__, Microsoft_Xna_Framework_Vector2 dir);
extern /* public */ void Celeste_Player_OnBoundsH(Celeste_Player* this__);
extern /* public */ void Celeste_Player_OnBoundsV(Celeste_Player* this__);
extern /* protected override */ void Celeste_Player_OnSquish__Celeste_CollisionData(Celeste_Player* this__, Celeste_CollisionData data);
extern /* private */ void Celeste_Player_NormalBegin(Celeste_Player* this__);
extern /* private */ void Celeste_Player_NormalEnd(Celeste_Player* this__);
extern /* public */ bool Celeste_Player_ClimbBoundsCheck__System_Int32(Celeste_Player* this__, int32_t dir);
extern /* public */ void Celeste_Player_ClimbTrigger__System_Int32(Celeste_Player* this__, int32_t dir);
extern /* public */ bool Celeste_Player_ClimbCheck__System_Int32_System_Int32(Celeste_Player* this__, int32_t dir, int32_t yAdd);
extern /* private */ int32_t Celeste_Player_NormalUpdate(Celeste_Player* this__);
extern /* public */ void Celeste_Player_CreateWallSlideParticles__System_Int32(Celeste_Player* this__, int32_t dir);
extern /* private */ void Celeste_Player_PlaySweatEffectDangerOverride__System_String(Celeste_Player* this__, System_String* state);
extern /* private */ void Celeste_Player_ClimbBegin(Celeste_Player* this__);
extern /* private */ void Celeste_Player_ClimbEnd(Celeste_Player* this__);
extern /* private */ int32_t Celeste_Player_ClimbUpdate(Celeste_Player* this__);
extern /* private */ Celeste_WallBooster* Celeste_Player_WallBoosterCheck(Celeste_Player* this__);
extern /* private */ void Celeste_Player_ClimbHop(Celeste_Player* this__);
extern /* private */ bool Celeste_Player_SlipCheck__System_Single(Celeste_Player* this__, float addY);
extern /* private */ bool Celeste_Player_ClimbHopBlockedCheck(Celeste_Player* this__);
extern /* private */ bool Celeste_Player_JumpThruBoostBlockedCheck(Celeste_Player* this__);
extern /* private */ bool Celeste_Player_DashCorrectCheck__Microsoft_Xna_Framework_Vector2(Celeste_Player* this__, Microsoft_Xna_Framework_Vector2 add);
extern /* public */ int32_t Celeste_Player_StartDash(Celeste_Player* this__);
extern /* private */ void Celeste_Player_CallDashEvents(Celeste_Player* this__);
extern /* private */ void Celeste_Player_DashBegin(Celeste_Player* this__);
extern /* private */ void Celeste_Player_DashAssistInit(Celeste_Player* this__);
extern /* private */ void Celeste_Player_DashEnd(Celeste_Player* this__);
extern /* private */ int32_t Celeste_Player_DashUpdate(Celeste_Player* this__);
extern /* private */ Microsoft_Xna_Framework_Vector2 Celeste_Player_CorrectDashPrecision__Microsoft_Xna_Framework_Vector2(Celeste_Player* this__, Microsoft_Xna_Framework_Vector2 dir);
extern /* private */ System_Collections_IEnumerator* Celeste_Player_DashCoroutine(Celeste_Player* this__);
extern /* private */ bool Celeste_Player_SwimCheck(Celeste_Player* this__);
extern /* private */ bool Celeste_Player_SwimUnderwaterCheck(Celeste_Player* this__);
extern /* private */ bool Celeste_Player_SwimJumpCheck(Celeste_Player* this__);
extern /* private */ bool Celeste_Player_SwimRiseCheck(Celeste_Player* this__);
extern /* private */ bool Celeste_Player_UnderwaterMusicCheck(Celeste_Player* this__);
extern /* private */ void Celeste_Player_SwimBegin(Celeste_Player* this__);
extern /* private */ int32_t Celeste_Player_SwimUpdate(Celeste_Player* this__);
extern /* public */ void Celeste_Player_Boost__Celeste_Booster(Celeste_Player* this__, Celeste_Booster* booster);
extern /* public */ void Celeste_Player_RedBoost__Celeste_Booster(Celeste_Player* this__, Celeste_Booster* booster);
extern /* private */ void Celeste_Player_BoostBegin(Celeste_Player* this__);
extern /* private */ void Celeste_Player_BoostEnd(Celeste_Player* this__);
extern /* private */ int32_t Celeste_Player_BoostUpdate(Celeste_Player* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_Player_BoostCoroutine(Celeste_Player* this__);
extern /* private */ void Celeste_Player_RedDashBegin(Celeste_Player* this__);
extern /* private */ void Celeste_Player_RedDashEnd(Celeste_Player* this__);
extern /* private */ int32_t Celeste_Player_RedDashUpdate(Celeste_Player* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_Player_RedDashCoroutine(Celeste_Player* this__);
extern /* private */ void Celeste_Player_HitSquashBegin(Celeste_Player* this__);
extern /* private */ int32_t Celeste_Player_HitSquashUpdate(Celeste_Player* this__);
extern /* public */ Microsoft_Xna_Framework_Vector2 Celeste_Player_ExplodeLaunch__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean(Celeste_Player* this__, Microsoft_Xna_Framework_Vector2 from, bool snapUp, bool sidesOnly);
extern /* public */ void Celeste_Player_FinalBossPushLaunch__System_Int32(Celeste_Player* this__, int32_t dir);
extern /* public */ void Celeste_Player_BadelineBoostLaunch__System_Single(Celeste_Player* this__, float atX);
extern /* private */ void Celeste_Player_LaunchBegin(Celeste_Player* this__);
extern /* private */ int32_t Celeste_Player_LaunchUpdate(Celeste_Player* this__);
extern /* public */ void Celeste_Player_SummitLaunch__System_Single(Celeste_Player* this__, float targetX);
extern /* private */ void Celeste_Player_SummitLaunchBegin(Celeste_Player* this__);
extern /* private */ int32_t Celeste_Player_SummitLaunchUpdate(Celeste_Player* this__);
extern /* public */ void Celeste_Player_StopSummitLaunch(Celeste_Player* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_Player_PickupCoroutine(Celeste_Player* this__);
extern /* private */ void Celeste_Player_DreamDashBegin(Celeste_Player* this__);
extern /* private */ void Celeste_Player_DreamDashEnd(Celeste_Player* this__);
extern /* private */ int32_t Celeste_Player_DreamDashUpdate(Celeste_Player* this__);
extern /* private */ bool Celeste_Player_DreamDashedIntoSolid(Celeste_Player* this__);
extern /* public */ bool Celeste_Player_StartStarFly(Celeste_Player* this__);
extern /* private */ void Celeste_Player_StarFlyBegin(Celeste_Player* this__);
extern /* private */ void Celeste_Player_StarFlyEnd(Celeste_Player* this__);
extern /* private */ void Celeste_Player_StarFlyReturnToNormalHitbox(Celeste_Player* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_Player_StarFlyCoroutine(Celeste_Player* this__);
extern /* private */ int32_t Celeste_Player_StarFlyUpdate(Celeste_Player* this__);
extern /* public */ bool Celeste_Player_DoFlingBird__Celeste_FlingBird(Celeste_Player* this__, Celeste_FlingBird* bird);
extern /* public */ void Celeste_Player_FinishFlingBird(Celeste_Player* this__);
extern /* private */ void Celeste_Player_FlingBirdBegin(Celeste_Player* this__);
extern /* private */ void Celeste_Player_FlingBirdEnd(Celeste_Player* this__);
extern /* private */ int32_t Celeste_Player_FlingBirdUpdate(Celeste_Player* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_Player_FlingBirdCoroutine(Celeste_Player* this__);
extern /* public */ void Celeste_Player_StartCassetteFly__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Celeste_Player* this__, Microsoft_Xna_Framework_Vector2 targetPosition, Microsoft_Xna_Framework_Vector2 control);
extern /* private */ void Celeste_Player_CassetteFlyBegin(Celeste_Player* this__);
extern /* private */ void Celeste_Player_CassetteFlyEnd(Celeste_Player* this__);
extern /* private */ int32_t Celeste_Player_CassetteFlyUpdate(Celeste_Player* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_Player_CassetteFlyCoroutine(Celeste_Player* this__);
extern /* public */ void Celeste_Player_StartAttract__Microsoft_Xna_Framework_Vector2(Celeste_Player* this__, Microsoft_Xna_Framework_Vector2 attractTo);
extern /* private */ void Celeste_Player_AttractBegin(Celeste_Player* this__);
extern /* private */ void Celeste_Player_AttractEnd(Celeste_Player* this__);
extern /* private */ int32_t Celeste_Player_AttractUpdate(Celeste_Player* this__);
extern /* private */ void Celeste_Player_DummyBegin(Celeste_Player* this__);
extern /* private */ int32_t Celeste_Player_DummyUpdate(Celeste_Player* this__);
extern /* public */ System_Collections_IEnumerator* Celeste_Player_DummyWalkTo__System_Single_System_Boolean_System_Single_System_Boolean(Celeste_Player* this__, float x, bool walkBackwards, float speedMultiplier, bool keepWalkingIntoWalls);
extern /* public */ System_Collections_IEnumerator* Celeste_Player_DummyWalkToExact__System_Int32_System_Boolean_System_Single_System_Boolean(Celeste_Player* this__, int32_t x, bool walkBackwards, float speedMultiplier, bool cancelOnFall);
extern /* public */ System_Collections_IEnumerator* Celeste_Player_DummyRunTo__System_Single_System_Boolean(Celeste_Player* this__, float x, bool fastAnim);
extern /* private */ int32_t Celeste_Player_FrozenUpdate(Celeste_Player* this__);
extern /* private */ int32_t Celeste_Player_TempleFallUpdate(Celeste_Player* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_Player_TempleFallCoroutine(Celeste_Player* this__);
extern /* private */ void Celeste_Player_ReflectionFallBegin(Celeste_Player* this__);
extern /* private */ void Celeste_Player_ReflectionFallEnd(Celeste_Player* this__);
extern /* private */ int32_t Celeste_Player_ReflectionFallUpdate(Celeste_Player* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_Player_ReflectionFallCoroutine(Celeste_Player* this__);
extern /* private */ void Celeste_Player_OnReflectionFallSkip__Celeste_Level(Celeste_Player* this__, Celeste_Level* level);
extern /* public */ System_Collections_IEnumerator* Celeste_Player_IntroWalkCoroutine(Celeste_Player* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_Player_IntroJumpCoroutine(Celeste_Player* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_Player_IntroMoonJumpCoroutine(Celeste_Player* this__);
extern /* public */ System_Collections_IEnumerator* Celeste_Player_MoonLanding__Microsoft_Xna_Framework_Vector2(Celeste_Player* this__, Microsoft_Xna_Framework_Vector2 groundPosition);
extern /* private */ System_Collections_IEnumerator* Celeste_Player_IntroWakeUpCoroutine(Celeste_Player* this__);
extern /* private */ void Celeste_Player_IntroRespawnBegin(Celeste_Player* this__);
extern /* private */ void Celeste_Player_IntroRespawnEnd(Celeste_Player* this__);
extern /* public */ System_Collections_IEnumerator* Celeste_Player_IntroThinkForABitCoroutine(Celeste_Player* this__);
extern /* private */ void Celeste_Player_BirdDashTutorialBegin(Celeste_Player* this__);
extern /* private */ int32_t Celeste_Player_BirdDashTutorialUpdate(Celeste_Player* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_Player_BirdDashTutorialCoroutine(Celeste_Player* this__);
extern /* public */ FMOD_Studio_EventInstance* Celeste_Player_Play__System_String_System_String_System_Single(Celeste_Player* this__, System_String* sound, System_String* param, float value);
extern /* public */ void Celeste_Player_Loop__Celeste_SoundSource_System_String(Celeste_Player* this__, Celeste_SoundSource* sfx, System_String* sound);
extern /* public */ void Celeste_Player_Stop__Celeste_SoundSource(Celeste_Player* this__, Celeste_SoundSource* sfx);
extern /* private */ void Celeste_Player_AddChaserStateSound__System_String_Celeste_Player_ChaserStateSound_Actions(Celeste_Player* this__, System_String* sound, Celeste_Player_ChaserStateSound_Actions action);
extern /* private */ void Celeste_Player_AddChaserStateSound__System_String_System_String_System_Single_Celeste_Player_ChaserStateSound_Actions(Celeste_Player* this__, System_String* sound, System_String* param, float value, Celeste_Player_ChaserStateSound_Actions action);
extern /* private */ Monocle_ParticleType* Celeste_Player_DustParticleFromSurfaceIndex__System_Int32(Celeste_Player* this__, int32_t index);
extern /* private */ bool Celeste_Player___ctor_b__400_0(Celeste_Player* this__);
extern /* private */ void Celeste_Player___ctor_b__400_1__System_String(Celeste_Player* this__, System_String* anim);
extern /* private */ void Celeste_Player___ctor_b__400_2__System_String(Celeste_Player* this__, System_String* _p0_);
extern /* private */ void Celeste_Player___ctor_b__400_3__System_String_System_String(Celeste_Player* this__, System_String* last, System_String* next);

////////////////////////////////////////////////////////////
// [1] Celeste.Player.ChaserState

// [1-1-2] Struct layout
/* public struct */ struct Celeste_Player_ChaserState
{
    Microsoft_Xna_Framework_Vector2 Position;
    float TimeStamp;
    System_String* Animation;
    Celeste_Facings Facing;
    bool OnGround;
    Microsoft_Xna_Framework_Color HairColor;
    int32_t Depth;
    Microsoft_Xna_Framework_Vector2 Scale;
    Microsoft_Xna_Framework_Vector2 DashDirection;
    Celeste_Player_ChaserStateSound sound0;
    Celeste_Player_ChaserStateSound sound1;
    Celeste_Player_ChaserStateSound sound2;
    Celeste_Player_ChaserStateSound sound3;
    Celeste_Player_ChaserStateSound sound4;
    int32_t Sounds;
};

// [1-5-1] VTable (Same as System.ValueType)
#define Celeste_Player_ChaserState_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Player_ChaserState);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Player.ChaserState

extern /* public sealed */ Celeste_Player_ChaserStateSound Celeste_Player_ChaserState_get_Item__System_Int32(Celeste_Player_ChaserState* this__, int32_t index);
extern /* public sealed */ void Celeste_Player_ChaserState__ctor__Celeste_Player(Celeste_Player_ChaserState* this__, Celeste_Player* player);

////////////////////////////////////////////////////////////
// [1] Celeste.Player.<>c__DisplayClass440_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Player___c__DisplayClass440_0
{
    Celeste_Player___c__DisplayClass440_0_VTABLE_DECL__* vptr0__;
    Celeste_Session* session;
    Celeste_Strawberry* goldenStrawb;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Player___c__DisplayClass440_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Player___c__DisplayClass440_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Player.<>c__DisplayClass440_0

extern /* public sealed */ void Celeste_Player___c__DisplayClass440_0__ctor(Celeste_Player___c__DisplayClass440_0* this__);
extern /* internal sealed */ void Celeste_Player___c__DisplayClass440_0__Die_b__0(Celeste_Player___c__DisplayClass440_0* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Player.<>c__DisplayClass515_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Player___c__DisplayClass515_0
{
    Celeste_Player___c__DisplayClass515_0_VTABLE_DECL__* vptr0__;
    Celeste_Player* __4__this;
    Monocle_SimpleCurve curve;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Player___c__DisplayClass515_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Player___c__DisplayClass515_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Player.<>c__DisplayClass515_0

extern /* public sealed */ void Celeste_Player___c__DisplayClass515_0__ctor(Celeste_Player___c__DisplayClass515_0* this__);
extern /* internal sealed */ void Celeste_Player___c__DisplayClass515_0__PickupCoroutine_b__0__Monocle_Tween(Celeste_Player___c__DisplayClass515_0* this__, Monocle_Tween* t);

////////////////////////////////////////////////////////////
// [1] Celeste.Player.<>c__DisplayClass553_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Player___c__DisplayClass553_0
{
    Celeste_Player___c__DisplayClass553_0_VTABLE_DECL__* vptr0__;
    Celeste_Level* level;
    Celeste_Player* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Player___c__DisplayClass553_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Player___c__DisplayClass553_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Player.<>c__DisplayClass553_0

extern /* public sealed */ void Celeste_Player___c__DisplayClass553_0__ctor(Celeste_Player___c__DisplayClass553_0* this__);
extern /* internal sealed */ void Celeste_Player___c__DisplayClass553_0__OnReflectionFallSkip_b__0(Celeste_Player___c__DisplayClass553_0* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Player.<>c__DisplayClass559_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Player___c__DisplayClass559_0
{
    Celeste_Player___c__DisplayClass559_0_VTABLE_DECL__* vptr0__;
    Celeste_Player* __4__this;
    Microsoft_Xna_Framework_Vector2 from;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Player___c__DisplayClass559_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Player___c__DisplayClass559_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Player.<>c__DisplayClass559_0

extern /* public sealed */ void Celeste_Player___c__DisplayClass559_0__ctor(Celeste_Player___c__DisplayClass559_0* this__);
extern /* internal sealed */ void Celeste_Player___c__DisplayClass559_0__IntroRespawnBegin_b__0__Monocle_Tween(Celeste_Player___c__DisplayClass559_0* this__, Monocle_Tween* t);
extern /* internal sealed */ void Celeste_Player___c__DisplayClass559_0__IntroRespawnBegin_b__1__Monocle_Tween(Celeste_Player___c__DisplayClass559_0* this__, Monocle_Tween* _p0_);

////////////////////////////////////////////////////////////
// [1] Celeste.Player.<BirdDashTutorialCoroutine>d__564

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Player__BirdDashTutorialCoroutine_d__564
{
    Celeste_Player__BirdDashTutorialCoroutine_d__564_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_Player* __4__this;
    bool _climbing_5__2;
    float _time2_5__3;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Player__BirdDashTutorialCoroutine_d__564_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Player__BirdDashTutorialCoroutine_d__564);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Player.<BirdDashTutorialCoroutine>d__564

extern /* public sealed */ void Celeste_Player__BirdDashTutorialCoroutine_d__564__ctor__System_Int32(Celeste_Player__BirdDashTutorialCoroutine_d__564* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Player__BirdDashTutorialCoroutine_d__564_System_IDisposable_Dispose(Celeste_Player__BirdDashTutorialCoroutine_d__564* this__);
extern /* private sealed */ bool Celeste_Player__BirdDashTutorialCoroutine_d__564_MoveNext(Celeste_Player__BirdDashTutorialCoroutine_d__564* this__);
extern /* private sealed */ System_Object* Celeste_Player__BirdDashTutorialCoroutine_d__564_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Player__BirdDashTutorialCoroutine_d__564* this__);
extern /* private sealed */ void Celeste_Player__BirdDashTutorialCoroutine_d__564_System_Collections_IEnumerator_Reset(Celeste_Player__BirdDashTutorialCoroutine_d__564* this__);
extern /* private sealed */ System_Object* Celeste_Player__BirdDashTutorialCoroutine_d__564_System_Collections_IEnumerator_get_Current(Celeste_Player__BirdDashTutorialCoroutine_d__564* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Player.<BoostCoroutine>d__499

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Player__BoostCoroutine_d__499
{
    Celeste_Player__BoostCoroutine_d__499_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_Player* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Player__BoostCoroutine_d__499_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Player__BoostCoroutine_d__499);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Player.<BoostCoroutine>d__499

extern /* public sealed */ void Celeste_Player__BoostCoroutine_d__499__ctor__System_Int32(Celeste_Player__BoostCoroutine_d__499* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Player__BoostCoroutine_d__499_System_IDisposable_Dispose(Celeste_Player__BoostCoroutine_d__499* this__);
extern /* private sealed */ bool Celeste_Player__BoostCoroutine_d__499_MoveNext(Celeste_Player__BoostCoroutine_d__499* this__);
extern /* private sealed */ System_Object* Celeste_Player__BoostCoroutine_d__499_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Player__BoostCoroutine_d__499* this__);
extern /* private sealed */ void Celeste_Player__BoostCoroutine_d__499_System_Collections_IEnumerator_Reset(Celeste_Player__BoostCoroutine_d__499* this__);
extern /* private sealed */ System_Object* Celeste_Player__BoostCoroutine_d__499_System_Collections_IEnumerator_get_Current(Celeste_Player__BoostCoroutine_d__499* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Player.<CassetteFlyCoroutine>d__536

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Player__CassetteFlyCoroutine_d__536
{
    Celeste_Player__CassetteFlyCoroutine_d__536_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_Player* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Player__CassetteFlyCoroutine_d__536_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Player__CassetteFlyCoroutine_d__536);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Player.<CassetteFlyCoroutine>d__536

extern /* public sealed */ void Celeste_Player__CassetteFlyCoroutine_d__536__ctor__System_Int32(Celeste_Player__CassetteFlyCoroutine_d__536* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Player__CassetteFlyCoroutine_d__536_System_IDisposable_Dispose(Celeste_Player__CassetteFlyCoroutine_d__536* this__);
extern /* private sealed */ bool Celeste_Player__CassetteFlyCoroutine_d__536_MoveNext(Celeste_Player__CassetteFlyCoroutine_d__536* this__);
extern /* private sealed */ System_Object* Celeste_Player__CassetteFlyCoroutine_d__536_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Player__CassetteFlyCoroutine_d__536* this__);
extern /* private sealed */ void Celeste_Player__CassetteFlyCoroutine_d__536_System_Collections_IEnumerator_Reset(Celeste_Player__CassetteFlyCoroutine_d__536* this__);
extern /* private sealed */ System_Object* Celeste_Player__CassetteFlyCoroutine_d__536_System_Collections_IEnumerator_get_Current(Celeste_Player__CassetteFlyCoroutine_d__536* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Player.<DashCoroutine>d__486

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Player__DashCoroutine_d__486
{
    Celeste_Player__DashCoroutine_d__486_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_Player* __4__this;
    Microsoft_Xna_Framework_Vector2 _swapCancel_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Player__DashCoroutine_d__486_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Player__DashCoroutine_d__486);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Player.<DashCoroutine>d__486

extern /* public sealed */ void Celeste_Player__DashCoroutine_d__486__ctor__System_Int32(Celeste_Player__DashCoroutine_d__486* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Player__DashCoroutine_d__486_System_IDisposable_Dispose(Celeste_Player__DashCoroutine_d__486* this__);
extern /* private sealed */ bool Celeste_Player__DashCoroutine_d__486_MoveNext(Celeste_Player__DashCoroutine_d__486* this__);
extern /* private sealed */ System_Object* Celeste_Player__DashCoroutine_d__486_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Player__DashCoroutine_d__486* this__);
extern /* private sealed */ void Celeste_Player__DashCoroutine_d__486_System_Collections_IEnumerator_Reset(Celeste_Player__DashCoroutine_d__486* this__);
extern /* private sealed */ System_Object* Celeste_Player__DashCoroutine_d__486_System_Collections_IEnumerator_get_Current(Celeste_Player__DashCoroutine_d__486* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Player.<DummyRunTo>d__545

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Player__DummyRunTo_d__545
{
    Celeste_Player__DummyRunTo_d__545_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_Player* __4__this;
    float x;
    bool fastAnim;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Player__DummyRunTo_d__545_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Player__DummyRunTo_d__545);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Player.<DummyRunTo>d__545

extern /* public sealed */ void Celeste_Player__DummyRunTo_d__545__ctor__System_Int32(Celeste_Player__DummyRunTo_d__545* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Player__DummyRunTo_d__545_System_IDisposable_Dispose(Celeste_Player__DummyRunTo_d__545* this__);
extern /* private sealed */ bool Celeste_Player__DummyRunTo_d__545_MoveNext(Celeste_Player__DummyRunTo_d__545* this__);
extern /* private sealed */ System_Object* Celeste_Player__DummyRunTo_d__545_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Player__DummyRunTo_d__545* this__);
extern /* private sealed */ void Celeste_Player__DummyRunTo_d__545_System_Collections_IEnumerator_Reset(Celeste_Player__DummyRunTo_d__545* this__);
extern /* private sealed */ System_Object* Celeste_Player__DummyRunTo_d__545_System_Collections_IEnumerator_get_Current(Celeste_Player__DummyRunTo_d__545* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Player.<DummyWalkTo>d__543

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Player__DummyWalkTo_d__543
{
    Celeste_Player__DummyWalkTo_d__543_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_Player* __4__this;
    float x;
    bool walkBackwards;
    float speedMultiplier;
    bool keepWalkingIntoWalls;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Player__DummyWalkTo_d__543_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Player__DummyWalkTo_d__543);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Player.<DummyWalkTo>d__543

extern /* public sealed */ void Celeste_Player__DummyWalkTo_d__543__ctor__System_Int32(Celeste_Player__DummyWalkTo_d__543* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Player__DummyWalkTo_d__543_System_IDisposable_Dispose(Celeste_Player__DummyWalkTo_d__543* this__);
extern /* private sealed */ bool Celeste_Player__DummyWalkTo_d__543_MoveNext(Celeste_Player__DummyWalkTo_d__543* this__);
extern /* private sealed */ System_Object* Celeste_Player__DummyWalkTo_d__543_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Player__DummyWalkTo_d__543* this__);
extern /* private sealed */ void Celeste_Player__DummyWalkTo_d__543_System_Collections_IEnumerator_Reset(Celeste_Player__DummyWalkTo_d__543* this__);
extern /* private sealed */ System_Object* Celeste_Player__DummyWalkTo_d__543_System_Collections_IEnumerator_get_Current(Celeste_Player__DummyWalkTo_d__543* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Player.<DummyWalkToExact>d__544

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Player__DummyWalkToExact_d__544
{
    Celeste_Player__DummyWalkToExact_d__544_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_Player* __4__this;
    int32_t x;
    bool walkBackwards;
    float speedMultiplier;
    bool cancelOnFall;
    int32_t _last_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Player__DummyWalkToExact_d__544_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Player__DummyWalkToExact_d__544);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Player.<DummyWalkToExact>d__544

extern /* public sealed */ void Celeste_Player__DummyWalkToExact_d__544__ctor__System_Int32(Celeste_Player__DummyWalkToExact_d__544* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Player__DummyWalkToExact_d__544_System_IDisposable_Dispose(Celeste_Player__DummyWalkToExact_d__544* this__);
extern /* private sealed */ bool Celeste_Player__DummyWalkToExact_d__544_MoveNext(Celeste_Player__DummyWalkToExact_d__544* this__);
extern /* private sealed */ System_Object* Celeste_Player__DummyWalkToExact_d__544_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Player__DummyWalkToExact_d__544* this__);
extern /* private sealed */ void Celeste_Player__DummyWalkToExact_d__544_System_Collections_IEnumerator_Reset(Celeste_Player__DummyWalkToExact_d__544* this__);
extern /* private sealed */ System_Object* Celeste_Player__DummyWalkToExact_d__544_System_Collections_IEnumerator_get_Current(Celeste_Player__DummyWalkToExact_d__544* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Player.<FlingBirdCoroutine>d__531

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Player__FlingBirdCoroutine_d__531
{
    Celeste_Player__FlingBirdCoroutine_d__531_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Player__FlingBirdCoroutine_d__531_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Player__FlingBirdCoroutine_d__531);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Player.<FlingBirdCoroutine>d__531

extern /* public sealed */ void Celeste_Player__FlingBirdCoroutine_d__531__ctor__System_Int32(Celeste_Player__FlingBirdCoroutine_d__531* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Player__FlingBirdCoroutine_d__531_System_IDisposable_Dispose(Celeste_Player__FlingBirdCoroutine_d__531* this__);
extern /* private sealed */ bool Celeste_Player__FlingBirdCoroutine_d__531_MoveNext(Celeste_Player__FlingBirdCoroutine_d__531* this__);
extern /* private sealed */ System_Object* Celeste_Player__FlingBirdCoroutine_d__531_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Player__FlingBirdCoroutine_d__531* this__);
extern /* private sealed */ void Celeste_Player__FlingBirdCoroutine_d__531_System_Collections_IEnumerator_Reset(Celeste_Player__FlingBirdCoroutine_d__531* this__);
extern /* private sealed */ System_Object* Celeste_Player__FlingBirdCoroutine_d__531_System_Collections_IEnumerator_get_Current(Celeste_Player__FlingBirdCoroutine_d__531* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Player.<IntroJumpCoroutine>d__555

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Player__IntroJumpCoroutine_d__555
{
    Celeste_Player__IntroJumpCoroutine_d__555_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_Player* __4__this;
    Microsoft_Xna_Framework_Vector2 _start_5__2;
    bool _wasSummitJump_5__3;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Player__IntroJumpCoroutine_d__555_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Player__IntroJumpCoroutine_d__555);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Player.<IntroJumpCoroutine>d__555

extern /* public sealed */ void Celeste_Player__IntroJumpCoroutine_d__555__ctor__System_Int32(Celeste_Player__IntroJumpCoroutine_d__555* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Player__IntroJumpCoroutine_d__555_System_IDisposable_Dispose(Celeste_Player__IntroJumpCoroutine_d__555* this__);
extern /* private sealed */ bool Celeste_Player__IntroJumpCoroutine_d__555_MoveNext(Celeste_Player__IntroJumpCoroutine_d__555* this__);
extern /* private sealed */ System_Object* Celeste_Player__IntroJumpCoroutine_d__555_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Player__IntroJumpCoroutine_d__555* this__);
extern /* private sealed */ void Celeste_Player__IntroJumpCoroutine_d__555_System_Collections_IEnumerator_Reset(Celeste_Player__IntroJumpCoroutine_d__555* this__);
extern /* private sealed */ System_Object* Celeste_Player__IntroJumpCoroutine_d__555_System_Collections_IEnumerator_get_Current(Celeste_Player__IntroJumpCoroutine_d__555* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Player.<IntroMoonJumpCoroutine>d__556

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Player__IntroMoonJumpCoroutine_d__556
{
    Celeste_Player__IntroMoonJumpCoroutine_d__556_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_Player* __4__this;
    Microsoft_Xna_Framework_Vector2 _start_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Player__IntroMoonJumpCoroutine_d__556_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Player__IntroMoonJumpCoroutine_d__556);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Player.<IntroMoonJumpCoroutine>d__556

extern /* public sealed */ void Celeste_Player__IntroMoonJumpCoroutine_d__556__ctor__System_Int32(Celeste_Player__IntroMoonJumpCoroutine_d__556* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Player__IntroMoonJumpCoroutine_d__556_System_IDisposable_Dispose(Celeste_Player__IntroMoonJumpCoroutine_d__556* this__);
extern /* private sealed */ bool Celeste_Player__IntroMoonJumpCoroutine_d__556_MoveNext(Celeste_Player__IntroMoonJumpCoroutine_d__556* this__);
extern /* private sealed */ System_Object* Celeste_Player__IntroMoonJumpCoroutine_d__556_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Player__IntroMoonJumpCoroutine_d__556* this__);
extern /* private sealed */ void Celeste_Player__IntroMoonJumpCoroutine_d__556_System_Collections_IEnumerator_Reset(Celeste_Player__IntroMoonJumpCoroutine_d__556* this__);
extern /* private sealed */ System_Object* Celeste_Player__IntroMoonJumpCoroutine_d__556_System_Collections_IEnumerator_get_Current(Celeste_Player__IntroMoonJumpCoroutine_d__556* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Player.<IntroThinkForABitCoroutine>d__561

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Player__IntroThinkForABitCoroutine_d__561
{
    Celeste_Player__IntroThinkForABitCoroutine_d__561_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_Player* __4__this;
    float _target_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Player__IntroThinkForABitCoroutine_d__561_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Player__IntroThinkForABitCoroutine_d__561);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Player.<IntroThinkForABitCoroutine>d__561

extern /* public sealed */ void Celeste_Player__IntroThinkForABitCoroutine_d__561__ctor__System_Int32(Celeste_Player__IntroThinkForABitCoroutine_d__561* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Player__IntroThinkForABitCoroutine_d__561_System_IDisposable_Dispose(Celeste_Player__IntroThinkForABitCoroutine_d__561* this__);
extern /* private sealed */ bool Celeste_Player__IntroThinkForABitCoroutine_d__561_MoveNext(Celeste_Player__IntroThinkForABitCoroutine_d__561* this__);
extern /* private sealed */ System_Object* Celeste_Player__IntroThinkForABitCoroutine_d__561_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Player__IntroThinkForABitCoroutine_d__561* this__);
extern /* private sealed */ void Celeste_Player__IntroThinkForABitCoroutine_d__561_System_Collections_IEnumerator_Reset(Celeste_Player__IntroThinkForABitCoroutine_d__561* this__);
extern /* private sealed */ System_Object* Celeste_Player__IntroThinkForABitCoroutine_d__561_System_Collections_IEnumerator_get_Current(Celeste_Player__IntroThinkForABitCoroutine_d__561* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Player.<IntroWakeUpCoroutine>d__558

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Player__IntroWakeUpCoroutine_d__558
{
    Celeste_Player__IntroWakeUpCoroutine_d__558_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_Player* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Player__IntroWakeUpCoroutine_d__558_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Player__IntroWakeUpCoroutine_d__558);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Player.<IntroWakeUpCoroutine>d__558

extern /* public sealed */ void Celeste_Player__IntroWakeUpCoroutine_d__558__ctor__System_Int32(Celeste_Player__IntroWakeUpCoroutine_d__558* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Player__IntroWakeUpCoroutine_d__558_System_IDisposable_Dispose(Celeste_Player__IntroWakeUpCoroutine_d__558* this__);
extern /* private sealed */ bool Celeste_Player__IntroWakeUpCoroutine_d__558_MoveNext(Celeste_Player__IntroWakeUpCoroutine_d__558* this__);
extern /* private sealed */ System_Object* Celeste_Player__IntroWakeUpCoroutine_d__558_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Player__IntroWakeUpCoroutine_d__558* this__);
extern /* private sealed */ void Celeste_Player__IntroWakeUpCoroutine_d__558_System_Collections_IEnumerator_Reset(Celeste_Player__IntroWakeUpCoroutine_d__558* this__);
extern /* private sealed */ System_Object* Celeste_Player__IntroWakeUpCoroutine_d__558_System_Collections_IEnumerator_get_Current(Celeste_Player__IntroWakeUpCoroutine_d__558* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Player.<IntroWalkCoroutine>d__554

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Player__IntroWalkCoroutine_d__554
{
    Celeste_Player__IntroWalkCoroutine_d__554_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_Player* __4__this;
    Microsoft_Xna_Framework_Vector2 _start_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Player__IntroWalkCoroutine_d__554_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Player__IntroWalkCoroutine_d__554);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Player.<IntroWalkCoroutine>d__554

extern /* public sealed */ void Celeste_Player__IntroWalkCoroutine_d__554__ctor__System_Int32(Celeste_Player__IntroWalkCoroutine_d__554* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Player__IntroWalkCoroutine_d__554_System_IDisposable_Dispose(Celeste_Player__IntroWalkCoroutine_d__554* this__);
extern /* private sealed */ bool Celeste_Player__IntroWalkCoroutine_d__554_MoveNext(Celeste_Player__IntroWalkCoroutine_d__554* this__);
extern /* private sealed */ System_Object* Celeste_Player__IntroWalkCoroutine_d__554_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Player__IntroWalkCoroutine_d__554* this__);
extern /* private sealed */ void Celeste_Player__IntroWalkCoroutine_d__554_System_Collections_IEnumerator_Reset(Celeste_Player__IntroWalkCoroutine_d__554* this__);
extern /* private sealed */ System_Object* Celeste_Player__IntroWalkCoroutine_d__554_System_Collections_IEnumerator_get_Current(Celeste_Player__IntroWalkCoroutine_d__554* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Player.<MoonLanding>d__557

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Player__MoonLanding_d__557
{
    Celeste_Player__MoonLanding_d__557_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_Player* __4__this;
    Microsoft_Xna_Framework_Vector2 groundPosition;
    float _s_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Player__MoonLanding_d__557_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Player__MoonLanding_d__557);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Player.<MoonLanding>d__557

extern /* public sealed */ void Celeste_Player__MoonLanding_d__557__ctor__System_Int32(Celeste_Player__MoonLanding_d__557* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Player__MoonLanding_d__557_System_IDisposable_Dispose(Celeste_Player__MoonLanding_d__557* this__);
extern /* private sealed */ bool Celeste_Player__MoonLanding_d__557_MoveNext(Celeste_Player__MoonLanding_d__557* this__);
extern /* private sealed */ System_Object* Celeste_Player__MoonLanding_d__557_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Player__MoonLanding_d__557* this__);
extern /* private sealed */ void Celeste_Player__MoonLanding_d__557_System_Collections_IEnumerator_Reset(Celeste_Player__MoonLanding_d__557* this__);
extern /* private sealed */ System_Object* Celeste_Player__MoonLanding_d__557_System_Collections_IEnumerator_get_Current(Celeste_Player__MoonLanding_d__557* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Player.<PickupCoroutine>d__515

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Player__PickupCoroutine_d__515
{
    Celeste_Player__PickupCoroutine_d__515_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_Player* __4__this;
    Microsoft_Xna_Framework_Vector2 _oldSpeed_5__2;
    float _varJump_5__3;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Player__PickupCoroutine_d__515_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Player__PickupCoroutine_d__515);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Player.<PickupCoroutine>d__515

extern /* public sealed */ void Celeste_Player__PickupCoroutine_d__515__ctor__System_Int32(Celeste_Player__PickupCoroutine_d__515* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Player__PickupCoroutine_d__515_System_IDisposable_Dispose(Celeste_Player__PickupCoroutine_d__515* this__);
extern /* private sealed */ bool Celeste_Player__PickupCoroutine_d__515_MoveNext(Celeste_Player__PickupCoroutine_d__515* this__);
extern /* private sealed */ System_Object* Celeste_Player__PickupCoroutine_d__515_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Player__PickupCoroutine_d__515* this__);
extern /* private sealed */ void Celeste_Player__PickupCoroutine_d__515_System_Collections_IEnumerator_Reset(Celeste_Player__PickupCoroutine_d__515* this__);
extern /* private sealed */ System_Object* Celeste_Player__PickupCoroutine_d__515_System_Collections_IEnumerator_get_Current(Celeste_Player__PickupCoroutine_d__515* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Player.<RedDashCoroutine>d__503

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Player__RedDashCoroutine_d__503
{
    Celeste_Player__RedDashCoroutine_d__503_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_Player* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Player__RedDashCoroutine_d__503_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Player__RedDashCoroutine_d__503);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Player.<RedDashCoroutine>d__503

extern /* public sealed */ void Celeste_Player__RedDashCoroutine_d__503__ctor__System_Int32(Celeste_Player__RedDashCoroutine_d__503* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Player__RedDashCoroutine_d__503_System_IDisposable_Dispose(Celeste_Player__RedDashCoroutine_d__503* this__);
extern /* private sealed */ bool Celeste_Player__RedDashCoroutine_d__503_MoveNext(Celeste_Player__RedDashCoroutine_d__503* this__);
extern /* private sealed */ System_Object* Celeste_Player__RedDashCoroutine_d__503_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Player__RedDashCoroutine_d__503* this__);
extern /* private sealed */ void Celeste_Player__RedDashCoroutine_d__503_System_Collections_IEnumerator_Reset(Celeste_Player__RedDashCoroutine_d__503* this__);
extern /* private sealed */ System_Object* Celeste_Player__RedDashCoroutine_d__503_System_Collections_IEnumerator_get_Current(Celeste_Player__RedDashCoroutine_d__503* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Player.<ReflectionFallCoroutine>d__552

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Player__ReflectionFallCoroutine_d__552
{
    Celeste_Player__ReflectionFallCoroutine_d__552_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_Player* __4__this;
    float _t_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Player__ReflectionFallCoroutine_d__552_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Player__ReflectionFallCoroutine_d__552);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Player.<ReflectionFallCoroutine>d__552

extern /* public sealed */ void Celeste_Player__ReflectionFallCoroutine_d__552__ctor__System_Int32(Celeste_Player__ReflectionFallCoroutine_d__552* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Player__ReflectionFallCoroutine_d__552_System_IDisposable_Dispose(Celeste_Player__ReflectionFallCoroutine_d__552* this__);
extern /* private sealed */ bool Celeste_Player__ReflectionFallCoroutine_d__552_MoveNext(Celeste_Player__ReflectionFallCoroutine_d__552* this__);
extern /* private sealed */ System_Object* Celeste_Player__ReflectionFallCoroutine_d__552_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Player__ReflectionFallCoroutine_d__552* this__);
extern /* private sealed */ void Celeste_Player__ReflectionFallCoroutine_d__552_System_Collections_IEnumerator_Reset(Celeste_Player__ReflectionFallCoroutine_d__552* this__);
extern /* private sealed */ System_Object* Celeste_Player__ReflectionFallCoroutine_d__552_System_Collections_IEnumerator_get_Current(Celeste_Player__ReflectionFallCoroutine_d__552* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Player.<StarFlyCoroutine>d__524

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Player__StarFlyCoroutine_d__524
{
    Celeste_Player__StarFlyCoroutine_d__524_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_Player* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Player__StarFlyCoroutine_d__524_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Player__StarFlyCoroutine_d__524);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Player.<StarFlyCoroutine>d__524

extern /* public sealed */ void Celeste_Player__StarFlyCoroutine_d__524__ctor__System_Int32(Celeste_Player__StarFlyCoroutine_d__524* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Player__StarFlyCoroutine_d__524_System_IDisposable_Dispose(Celeste_Player__StarFlyCoroutine_d__524* this__);
extern /* private sealed */ bool Celeste_Player__StarFlyCoroutine_d__524_MoveNext(Celeste_Player__StarFlyCoroutine_d__524* this__);
extern /* private sealed */ System_Object* Celeste_Player__StarFlyCoroutine_d__524_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Player__StarFlyCoroutine_d__524* this__);
extern /* private sealed */ void Celeste_Player__StarFlyCoroutine_d__524_System_Collections_IEnumerator_Reset(Celeste_Player__StarFlyCoroutine_d__524* this__);
extern /* private sealed */ System_Object* Celeste_Player__StarFlyCoroutine_d__524_System_Collections_IEnumerator_get_Current(Celeste_Player__StarFlyCoroutine_d__524* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Player.<TempleFallCoroutine>d__548

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Player__TempleFallCoroutine_d__548
{
    Celeste_Player__TempleFallCoroutine_d__548_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_Player* __4__this;
    float _p_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Player__TempleFallCoroutine_d__548_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Player__TempleFallCoroutine_d__548);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Player.<TempleFallCoroutine>d__548

extern /* public sealed */ void Celeste_Player__TempleFallCoroutine_d__548__ctor__System_Int32(Celeste_Player__TempleFallCoroutine_d__548* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Player__TempleFallCoroutine_d__548_System_IDisposable_Dispose(Celeste_Player__TempleFallCoroutine_d__548* this__);
extern /* private sealed */ bool Celeste_Player__TempleFallCoroutine_d__548_MoveNext(Celeste_Player__TempleFallCoroutine_d__548* this__);
extern /* private sealed */ System_Object* Celeste_Player__TempleFallCoroutine_d__548_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Player__TempleFallCoroutine_d__548* this__);
extern /* private sealed */ void Celeste_Player__TempleFallCoroutine_d__548_System_Collections_IEnumerator_Reset(Celeste_Player__TempleFallCoroutine_d__548* this__);
extern /* private sealed */ System_Object* Celeste_Player__TempleFallCoroutine_d__548_System_Collections_IEnumerator_get_Current(Celeste_Player__TempleFallCoroutine_d__548* this__);

#endif

#ifdef __cplusplus
}
#endif
