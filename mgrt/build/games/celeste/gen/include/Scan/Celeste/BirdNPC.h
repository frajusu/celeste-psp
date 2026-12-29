// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public enum */ typedef int32_t Celeste_BirdNPC_Modes;
/* public class */ typedef struct Celeste_BirdNPC Celeste_BirdNPC;
/* private sealed class */ typedef struct Celeste_BirdNPC___c__DisplayClass38_0 Celeste_BirdNPC___c__DisplayClass38_0;
/* private sealed class */ typedef struct Celeste_BirdNPC__Caw_d__27 Celeste_BirdNPC__Caw_d__27;
/* private sealed class */ typedef struct Celeste_BirdNPC__ClimbingTutorial_d__32 Celeste_BirdNPC__ClimbingTutorial_d__32;
/* private sealed class */ typedef struct Celeste_BirdNPC__DashingTutorial_d__33 Celeste_BirdNPC__DashingTutorial_d__33;
/* private sealed class */ typedef struct Celeste_BirdNPC__DreamJumpTutorial_d__34 Celeste_BirdNPC__DreamJumpTutorial_d__34;
/* private sealed class */ typedef struct Celeste_BirdNPC__FlyAway_d__31 Celeste_BirdNPC__FlyAway_d__31;
/* private sealed class */ typedef struct Celeste_BirdNPC__FlyTo_d__39 Celeste_BirdNPC__FlyTo_d__39;
/* private sealed class */ typedef struct Celeste_BirdNPC__HideTutorial_d__29 Celeste_BirdNPC__HideTutorial_d__29;
/* private sealed class */ typedef struct Celeste_BirdNPC__HyperJumpTutorial_d__36 Celeste_BirdNPC__HyperJumpTutorial_d__36;
/* private sealed class */ typedef struct Celeste_BirdNPC__MoveToNodesRoutine_d__40 Celeste_BirdNPC__MoveToNodesRoutine_d__40;
/* private sealed class */ typedef struct Celeste_BirdNPC__ShowTutorial_d__28 Celeste_BirdNPC__ShowTutorial_d__28;
/* private sealed class */ typedef struct Celeste_BirdNPC__Startle_d__38 Celeste_BirdNPC__Startle_d__38;
/* private sealed class */ typedef struct Celeste_BirdNPC__StartleAndFlyAway_d__30 Celeste_BirdNPC__StartleAndFlyAway_d__30;
/* private sealed class */ typedef struct Celeste_BirdNPC__SuperWallJumpTutorial_d__35 Celeste_BirdNPC__SuperWallJumpTutorial_d__35;
/* private sealed class */ typedef struct Celeste_BirdNPC__WaitForLightningOffRoutine_d__41 Celeste_BirdNPC__WaitForLightningOffRoutine_d__41;
/* private sealed class */ typedef struct Celeste_BirdNPC__WaitRoutine_d__37 Celeste_BirdNPC__WaitRoutine_d__37;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Enum_VTABLE_DECL__ Celeste_BirdNPC_Modes_VTABLE_DECL__;
typedef const struct Celeste_Actor_VTABLE_DECL___ Celeste_BirdNPC_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_BirdNPC___c__DisplayClass38_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_BirdNPC__Caw_d__27_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_BirdNPC__ClimbingTutorial_d__32_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_BirdNPC__DashingTutorial_d__33_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_BirdNPC__DreamJumpTutorial_d__34_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_BirdNPC__FlyAway_d__31_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_BirdNPC__FlyTo_d__39_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_BirdNPC__HideTutorial_d__29_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_BirdNPC__HyperJumpTutorial_d__36_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_BirdNPC__MoveToNodesRoutine_d__40_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_BirdNPC__ShowTutorial_d__28_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_BirdNPC__Startle_d__38_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_BirdNPC__StartleAndFlyAway_d__30_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_BirdNPC__SuperWallJumpTutorial_d__35_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_BirdNPC__WaitForLightningOffRoutine_d__41_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_BirdNPC__WaitRoutine_d__37_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.BirdNPC.Modes

// [1-1-1] Enum layout
/* public enum */ static const Celeste_BirdNPC_Modes Celeste_BirdNPC_Modes_ClimbingTutorial = 0;
/* public enum */ static const Celeste_BirdNPC_Modes Celeste_BirdNPC_Modes_DashingTutorial = 1;
/* public enum */ static const Celeste_BirdNPC_Modes Celeste_BirdNPC_Modes_DreamJumpTutorial = 2;
/* public enum */ static const Celeste_BirdNPC_Modes Celeste_BirdNPC_Modes_SuperWallJumpTutorial = 3;
/* public enum */ static const Celeste_BirdNPC_Modes Celeste_BirdNPC_Modes_HyperJumpTutorial = 4;
/* public enum */ static const Celeste_BirdNPC_Modes Celeste_BirdNPC_Modes_FlyAway = 5;
/* public enum */ static const Celeste_BirdNPC_Modes Celeste_BirdNPC_Modes_None = 6;
/* public enum */ static const Celeste_BirdNPC_Modes Celeste_BirdNPC_Modes_Sleeping = 7;
/* public enum */ static const Celeste_BirdNPC_Modes Celeste_BirdNPC_Modes_MoveToNodes = 8;
/* public enum */ static const Celeste_BirdNPC_Modes Celeste_BirdNPC_Modes_WaitForLightningOff = 9;

// [1-5-1] VTable (Same as System.Enum)
#define Celeste_BirdNPC_Modes_VTABLE__ System_Enum_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_BirdNPC_Modes);

////////////////////////////////////////////////////////////
// [1] Celeste.BirdNPC

// [1-1-2] Class layout
/* public class */ struct Celeste_BirdNPC
{
    Celeste_BirdNPC_VTABLE_DECL__* vptr0__;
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
    Celeste_Facings Facing;
    Monocle_Sprite* Sprite;
    Microsoft_Xna_Framework_Vector2 StartPosition;
    Celeste_VertexLight* Light;
    bool AutoFly;
    Celeste_EntityID EntityID;
    bool FlyAwayUp;
    float WaitForLightningPostDelay;
    bool DisableFlapSfx;
    Monocle_Coroutine* tutorialRoutine;
    Celeste_BirdNPC_Modes mode;
    Celeste_BirdTutorialGui* gui;
    Celeste_Level* level;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* nodes;
    Celeste_StaticMover* staticMover;
    bool onlyOnce;
    bool onlyIfPlayerLeft;
};

// [1-5-2] VTable (Derived from Celeste.Actor)
extern Celeste_BirdNPC_VTABLE_DECL__ Celeste_BirdNPC_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_BirdNPC);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.BirdNPC

extern Monocle_ParticleType** Celeste_BirdNPC_P_Feather_HANDLER__(void);
/* public static */ #define Celeste_BirdNPC_P_Feather_REF__ (Celeste_BirdNPC_P_Feather_HANDLER__())

extern System_String** Celeste_BirdNPC_FlownFlag_HANDLER__(void);
/* private static */ #define Celeste_BirdNPC_FlownFlag_REF__ (Celeste_BirdNPC_FlownFlag_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BirdNPC

extern /* public */ void Celeste_BirdNPC__ctor__Microsoft_Xna_Framework_Vector2_Celeste_BirdNPC_Modes(Celeste_BirdNPC* this__, Microsoft_Xna_Framework_Vector2 position, Celeste_BirdNPC_Modes mode);
extern /* public */ void Celeste_BirdNPC__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_BirdNPC* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public */ void Celeste_BirdNPC_SetMode__Celeste_BirdNPC_Modes(Celeste_BirdNPC* this__, Celeste_BirdNPC_Modes mode);
extern /* public override */ void Celeste_BirdNPC_Added__Monocle_Scene(Celeste_BirdNPC* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_BirdNPC_Awake__Monocle_Scene(Celeste_BirdNPC* this__, Monocle_Scene* scene);
extern /* public override */ bool Celeste_BirdNPC_IsRiding__Celeste_Solid(Celeste_BirdNPC* this__, Celeste_Solid* solid);
extern /* public override */ void Celeste_BirdNPC_Update(Celeste_BirdNPC* this__);
extern /* public */ System_Collections_IEnumerator* Celeste_BirdNPC_Caw(Celeste_BirdNPC* this__);
extern /* public */ System_Collections_IEnumerator* Celeste_BirdNPC_ShowTutorial__Celeste_BirdTutorialGui_System_Boolean(Celeste_BirdNPC* this__, Celeste_BirdTutorialGui* gui, bool caw);
extern /* public */ System_Collections_IEnumerator* Celeste_BirdNPC_HideTutorial(Celeste_BirdNPC* this__);
extern /* public */ System_Collections_IEnumerator* Celeste_BirdNPC_StartleAndFlyAway(Celeste_BirdNPC* this__);
extern /* public */ System_Collections_IEnumerator* Celeste_BirdNPC_FlyAway__System_Single(Celeste_BirdNPC* this__, float upwardsMultiplier);
extern /* private */ System_Collections_IEnumerator* Celeste_BirdNPC_ClimbingTutorial(Celeste_BirdNPC* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_BirdNPC_DashingTutorial(Celeste_BirdNPC* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_BirdNPC_DreamJumpTutorial(Celeste_BirdNPC* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_BirdNPC_SuperWallJumpTutorial(Celeste_BirdNPC* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_BirdNPC_HyperJumpTutorial(Celeste_BirdNPC* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_BirdNPC_WaitRoutine(Celeste_BirdNPC* this__);
extern /* public */ System_Collections_IEnumerator* Celeste_BirdNPC_Startle__System_String_System_Single_System_Nullable_Vector2_(Celeste_BirdNPC* this__, System_String* startleSound, float duration, System_Nullable_Vector2_ multiplier);
extern /* public */ System_Collections_IEnumerator* Celeste_BirdNPC_FlyTo__Microsoft_Xna_Framework_Vector2_System_Single_System_Boolean(Celeste_BirdNPC* this__, Microsoft_Xna_Framework_Vector2 target, float durationMult, bool relocateSfx);
extern /* private */ System_Collections_IEnumerator* Celeste_BirdNPC_MoveToNodesRoutine(Celeste_BirdNPC* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_BirdNPC_WaitForLightningOffRoutine(Celeste_BirdNPC* this__);
extern /* public override */ void Celeste_BirdNPC_SceneEnd__Monocle_Scene(Celeste_BirdNPC* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_BirdNPC_DebugRender__Monocle_Camera(Celeste_BirdNPC* this__, Monocle_Camera* camera);
extern /* public static */ void Celeste_BirdNPC_FlapSfxCheck__Monocle_Sprite(Monocle_Sprite* sprite);
extern /* private */ void Celeste_BirdNPC___ctor_b__20_0__System_String(Celeste_BirdNPC* this__, System_String* spr);

////////////////////////////////////////////////////////////
// [1] Celeste.BirdNPC.<>c__DisplayClass38_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_BirdNPC___c__DisplayClass38_0
{
    Celeste_BirdNPC___c__DisplayClass38_0_VTABLE_DECL__* vptr0__;
    Celeste_BirdNPC* __4__this;
    System_Nullable_Vector2_ multiplier;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_BirdNPC___c__DisplayClass38_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_BirdNPC___c__DisplayClass38_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BirdNPC.<>c__DisplayClass38_0

extern /* public sealed */ void Celeste_BirdNPC___c__DisplayClass38_0__ctor(Celeste_BirdNPC___c__DisplayClass38_0* this__);
extern /* internal sealed */ void Celeste_BirdNPC___c__DisplayClass38_0__Startle_b__0__Monocle_Tween(Celeste_BirdNPC___c__DisplayClass38_0* this__, Monocle_Tween* t);

////////////////////////////////////////////////////////////
// [1] Celeste.BirdNPC.<Caw>d__27

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_BirdNPC__Caw_d__27
{
    Celeste_BirdNPC__Caw_d__27_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_BirdNPC* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_BirdNPC__Caw_d__27_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_BirdNPC__Caw_d__27);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BirdNPC.<Caw>d__27

extern /* public sealed */ void Celeste_BirdNPC__Caw_d__27__ctor__System_Int32(Celeste_BirdNPC__Caw_d__27* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_BirdNPC__Caw_d__27_System_IDisposable_Dispose(Celeste_BirdNPC__Caw_d__27* this__);
extern /* private sealed */ bool Celeste_BirdNPC__Caw_d__27_MoveNext(Celeste_BirdNPC__Caw_d__27* this__);
extern /* private sealed */ System_Object* Celeste_BirdNPC__Caw_d__27_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BirdNPC__Caw_d__27* this__);
extern /* private sealed */ void Celeste_BirdNPC__Caw_d__27_System_Collections_IEnumerator_Reset(Celeste_BirdNPC__Caw_d__27* this__);
extern /* private sealed */ System_Object* Celeste_BirdNPC__Caw_d__27_System_Collections_IEnumerator_get_Current(Celeste_BirdNPC__Caw_d__27* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.BirdNPC.<ClimbingTutorial>d__32

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_BirdNPC__ClimbingTutorial_d__32
{
    Celeste_BirdNPC__ClimbingTutorial_d__32_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_BirdNPC* __4__this;
    Celeste_Player* _p_5__2;
    Celeste_BirdTutorialGui* _tut1_5__3;
    Celeste_BirdTutorialGui* _tut2_5__4;
    bool _first_5__5;
    bool _willEnd_5__6;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_BirdNPC__ClimbingTutorial_d__32_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_BirdNPC__ClimbingTutorial_d__32);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BirdNPC.<ClimbingTutorial>d__32

extern /* public sealed */ void Celeste_BirdNPC__ClimbingTutorial_d__32__ctor__System_Int32(Celeste_BirdNPC__ClimbingTutorial_d__32* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_BirdNPC__ClimbingTutorial_d__32_System_IDisposable_Dispose(Celeste_BirdNPC__ClimbingTutorial_d__32* this__);
extern /* private sealed */ bool Celeste_BirdNPC__ClimbingTutorial_d__32_MoveNext(Celeste_BirdNPC__ClimbingTutorial_d__32* this__);
extern /* private sealed */ System_Object* Celeste_BirdNPC__ClimbingTutorial_d__32_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BirdNPC__ClimbingTutorial_d__32* this__);
extern /* private sealed */ void Celeste_BirdNPC__ClimbingTutorial_d__32_System_Collections_IEnumerator_Reset(Celeste_BirdNPC__ClimbingTutorial_d__32* this__);
extern /* private sealed */ System_Object* Celeste_BirdNPC__ClimbingTutorial_d__32_System_Collections_IEnumerator_get_Current(Celeste_BirdNPC__ClimbingTutorial_d__32* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.BirdNPC.<DashingTutorial>d__33

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_BirdNPC__DashingTutorial_d__33
{
    Celeste_BirdNPC__DashingTutorial_d__33_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_BirdNPC* __4__this;
    Celeste_Player* _player_5__2;
    Celeste_Bridge* _bridge_5__3;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_BirdNPC__DashingTutorial_d__33_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_BirdNPC__DashingTutorial_d__33);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BirdNPC.<DashingTutorial>d__33

extern /* public sealed */ void Celeste_BirdNPC__DashingTutorial_d__33__ctor__System_Int32(Celeste_BirdNPC__DashingTutorial_d__33* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_BirdNPC__DashingTutorial_d__33_System_IDisposable_Dispose(Celeste_BirdNPC__DashingTutorial_d__33* this__);
extern /* private sealed */ bool Celeste_BirdNPC__DashingTutorial_d__33_MoveNext(Celeste_BirdNPC__DashingTutorial_d__33* this__);
extern /* private sealed */ System_Object* Celeste_BirdNPC__DashingTutorial_d__33_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BirdNPC__DashingTutorial_d__33* this__);
extern /* private sealed */ void Celeste_BirdNPC__DashingTutorial_d__33_System_Collections_IEnumerator_Reset(Celeste_BirdNPC__DashingTutorial_d__33* this__);
extern /* private sealed */ System_Object* Celeste_BirdNPC__DashingTutorial_d__33_System_Collections_IEnumerator_get_Current(Celeste_BirdNPC__DashingTutorial_d__33* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.BirdNPC.<DreamJumpTutorial>d__34

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_BirdNPC__DreamJumpTutorial_d__34
{
    Celeste_BirdNPC__DreamJumpTutorial_d__34_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_BirdNPC* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_BirdNPC__DreamJumpTutorial_d__34_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_BirdNPC__DreamJumpTutorial_d__34);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BirdNPC.<DreamJumpTutorial>d__34

extern /* public sealed */ void Celeste_BirdNPC__DreamJumpTutorial_d__34__ctor__System_Int32(Celeste_BirdNPC__DreamJumpTutorial_d__34* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_BirdNPC__DreamJumpTutorial_d__34_System_IDisposable_Dispose(Celeste_BirdNPC__DreamJumpTutorial_d__34* this__);
extern /* private sealed */ bool Celeste_BirdNPC__DreamJumpTutorial_d__34_MoveNext(Celeste_BirdNPC__DreamJumpTutorial_d__34* this__);
extern /* private sealed */ System_Object* Celeste_BirdNPC__DreamJumpTutorial_d__34_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BirdNPC__DreamJumpTutorial_d__34* this__);
extern /* private sealed */ void Celeste_BirdNPC__DreamJumpTutorial_d__34_System_Collections_IEnumerator_Reset(Celeste_BirdNPC__DreamJumpTutorial_d__34* this__);
extern /* private sealed */ System_Object* Celeste_BirdNPC__DreamJumpTutorial_d__34_System_Collections_IEnumerator_get_Current(Celeste_BirdNPC__DreamJumpTutorial_d__34* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.BirdNPC.<FlyAway>d__31

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_BirdNPC__FlyAway_d__31
{
    Celeste_BirdNPC__FlyAway_d__31_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_BirdNPC* __4__this;
    float upwardsMultiplier;
    Microsoft_Xna_Framework_Vector2 _speed_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_BirdNPC__FlyAway_d__31_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_BirdNPC__FlyAway_d__31);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BirdNPC.<FlyAway>d__31

extern /* public sealed */ void Celeste_BirdNPC__FlyAway_d__31__ctor__System_Int32(Celeste_BirdNPC__FlyAway_d__31* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_BirdNPC__FlyAway_d__31_System_IDisposable_Dispose(Celeste_BirdNPC__FlyAway_d__31* this__);
extern /* private sealed */ bool Celeste_BirdNPC__FlyAway_d__31_MoveNext(Celeste_BirdNPC__FlyAway_d__31* this__);
extern /* private sealed */ System_Object* Celeste_BirdNPC__FlyAway_d__31_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BirdNPC__FlyAway_d__31* this__);
extern /* private sealed */ void Celeste_BirdNPC__FlyAway_d__31_System_Collections_IEnumerator_Reset(Celeste_BirdNPC__FlyAway_d__31* this__);
extern /* private sealed */ System_Object* Celeste_BirdNPC__FlyAway_d__31_System_Collections_IEnumerator_get_Current(Celeste_BirdNPC__FlyAway_d__31* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.BirdNPC.<FlyTo>d__39

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_BirdNPC__FlyTo_d__39
{
    Celeste_BirdNPC__FlyTo_d__39_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_BirdNPC* __4__this;
    bool relocateSfx;
    Microsoft_Xna_Framework_Vector2 target;
    float durationMult;
    Monocle_SimpleCurve _curve_5__2;
    float _duration_5__3;
    float _p_5__4;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_BirdNPC__FlyTo_d__39_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_BirdNPC__FlyTo_d__39);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BirdNPC.<FlyTo>d__39

extern /* public sealed */ void Celeste_BirdNPC__FlyTo_d__39__ctor__System_Int32(Celeste_BirdNPC__FlyTo_d__39* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_BirdNPC__FlyTo_d__39_System_IDisposable_Dispose(Celeste_BirdNPC__FlyTo_d__39* this__);
extern /* private sealed */ bool Celeste_BirdNPC__FlyTo_d__39_MoveNext(Celeste_BirdNPC__FlyTo_d__39* this__);
extern /* private sealed */ System_Object* Celeste_BirdNPC__FlyTo_d__39_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BirdNPC__FlyTo_d__39* this__);
extern /* private sealed */ void Celeste_BirdNPC__FlyTo_d__39_System_Collections_IEnumerator_Reset(Celeste_BirdNPC__FlyTo_d__39* this__);
extern /* private sealed */ System_Object* Celeste_BirdNPC__FlyTo_d__39_System_Collections_IEnumerator_get_Current(Celeste_BirdNPC__FlyTo_d__39* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.BirdNPC.<HideTutorial>d__29

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_BirdNPC__HideTutorial_d__29
{
    Celeste_BirdNPC__HideTutorial_d__29_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_BirdNPC* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_BirdNPC__HideTutorial_d__29_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_BirdNPC__HideTutorial_d__29);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BirdNPC.<HideTutorial>d__29

extern /* public sealed */ void Celeste_BirdNPC__HideTutorial_d__29__ctor__System_Int32(Celeste_BirdNPC__HideTutorial_d__29* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_BirdNPC__HideTutorial_d__29_System_IDisposable_Dispose(Celeste_BirdNPC__HideTutorial_d__29* this__);
extern /* private sealed */ bool Celeste_BirdNPC__HideTutorial_d__29_MoveNext(Celeste_BirdNPC__HideTutorial_d__29* this__);
extern /* private sealed */ System_Object* Celeste_BirdNPC__HideTutorial_d__29_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BirdNPC__HideTutorial_d__29* this__);
extern /* private sealed */ void Celeste_BirdNPC__HideTutorial_d__29_System_Collections_IEnumerator_Reset(Celeste_BirdNPC__HideTutorial_d__29* this__);
extern /* private sealed */ System_Object* Celeste_BirdNPC__HideTutorial_d__29_System_Collections_IEnumerator_get_Current(Celeste_BirdNPC__HideTutorial_d__29* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.BirdNPC.<HyperJumpTutorial>d__36

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_BirdNPC__HyperJumpTutorial_d__36
{
    Celeste_BirdNPC__HyperJumpTutorial_d__36_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_BirdNPC* __4__this;
    Celeste_BirdTutorialGui* _tut_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_BirdNPC__HyperJumpTutorial_d__36_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_BirdNPC__HyperJumpTutorial_d__36);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BirdNPC.<HyperJumpTutorial>d__36

extern /* public sealed */ void Celeste_BirdNPC__HyperJumpTutorial_d__36__ctor__System_Int32(Celeste_BirdNPC__HyperJumpTutorial_d__36* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_BirdNPC__HyperJumpTutorial_d__36_System_IDisposable_Dispose(Celeste_BirdNPC__HyperJumpTutorial_d__36* this__);
extern /* private sealed */ bool Celeste_BirdNPC__HyperJumpTutorial_d__36_MoveNext(Celeste_BirdNPC__HyperJumpTutorial_d__36* this__);
extern /* private sealed */ System_Object* Celeste_BirdNPC__HyperJumpTutorial_d__36_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BirdNPC__HyperJumpTutorial_d__36* this__);
extern /* private sealed */ void Celeste_BirdNPC__HyperJumpTutorial_d__36_System_Collections_IEnumerator_Reset(Celeste_BirdNPC__HyperJumpTutorial_d__36* this__);
extern /* private sealed */ System_Object* Celeste_BirdNPC__HyperJumpTutorial_d__36_System_Collections_IEnumerator_get_Current(Celeste_BirdNPC__HyperJumpTutorial_d__36* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.BirdNPC.<MoveToNodesRoutine>d__40

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_BirdNPC__MoveToNodesRoutine_d__40
{
    Celeste_BirdNPC__MoveToNodesRoutine_d__40_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_BirdNPC* __4__this;
    int32_t _index_5__2;
    Microsoft_Xna_Framework_Vector2 _speed_5__3;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_BirdNPC__MoveToNodesRoutine_d__40_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_BirdNPC__MoveToNodesRoutine_d__40);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BirdNPC.<MoveToNodesRoutine>d__40

extern /* public sealed */ void Celeste_BirdNPC__MoveToNodesRoutine_d__40__ctor__System_Int32(Celeste_BirdNPC__MoveToNodesRoutine_d__40* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_BirdNPC__MoveToNodesRoutine_d__40_System_IDisposable_Dispose(Celeste_BirdNPC__MoveToNodesRoutine_d__40* this__);
extern /* private sealed */ bool Celeste_BirdNPC__MoveToNodesRoutine_d__40_MoveNext(Celeste_BirdNPC__MoveToNodesRoutine_d__40* this__);
extern /* private sealed */ System_Object* Celeste_BirdNPC__MoveToNodesRoutine_d__40_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BirdNPC__MoveToNodesRoutine_d__40* this__);
extern /* private sealed */ void Celeste_BirdNPC__MoveToNodesRoutine_d__40_System_Collections_IEnumerator_Reset(Celeste_BirdNPC__MoveToNodesRoutine_d__40* this__);
extern /* private sealed */ System_Object* Celeste_BirdNPC__MoveToNodesRoutine_d__40_System_Collections_IEnumerator_get_Current(Celeste_BirdNPC__MoveToNodesRoutine_d__40* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.BirdNPC.<ShowTutorial>d__28

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_BirdNPC__ShowTutorial_d__28
{
    Celeste_BirdNPC__ShowTutorial_d__28_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    bool caw;
    Celeste_BirdNPC* __4__this;
    Celeste_BirdTutorialGui* gui;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_BirdNPC__ShowTutorial_d__28_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_BirdNPC__ShowTutorial_d__28);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BirdNPC.<ShowTutorial>d__28

extern /* public sealed */ void Celeste_BirdNPC__ShowTutorial_d__28__ctor__System_Int32(Celeste_BirdNPC__ShowTutorial_d__28* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_BirdNPC__ShowTutorial_d__28_System_IDisposable_Dispose(Celeste_BirdNPC__ShowTutorial_d__28* this__);
extern /* private sealed */ bool Celeste_BirdNPC__ShowTutorial_d__28_MoveNext(Celeste_BirdNPC__ShowTutorial_d__28* this__);
extern /* private sealed */ System_Object* Celeste_BirdNPC__ShowTutorial_d__28_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BirdNPC__ShowTutorial_d__28* this__);
extern /* private sealed */ void Celeste_BirdNPC__ShowTutorial_d__28_System_Collections_IEnumerator_Reset(Celeste_BirdNPC__ShowTutorial_d__28* this__);
extern /* private sealed */ System_Object* Celeste_BirdNPC__ShowTutorial_d__28_System_Collections_IEnumerator_get_Current(Celeste_BirdNPC__ShowTutorial_d__28* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.BirdNPC.<Startle>d__38

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_BirdNPC__Startle_d__38
{
    Celeste_BirdNPC__Startle_d__38_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_BirdNPC* __4__this;
    System_Nullable_Vector2_ multiplier;
    System_String* startleSound;
    float duration;
    Monocle_Tween* _tween_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_BirdNPC__Startle_d__38_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_BirdNPC__Startle_d__38);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BirdNPC.<Startle>d__38

extern /* public sealed */ void Celeste_BirdNPC__Startle_d__38__ctor__System_Int32(Celeste_BirdNPC__Startle_d__38* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_BirdNPC__Startle_d__38_System_IDisposable_Dispose(Celeste_BirdNPC__Startle_d__38* this__);
extern /* private sealed */ bool Celeste_BirdNPC__Startle_d__38_MoveNext(Celeste_BirdNPC__Startle_d__38* this__);
extern /* private sealed */ System_Object* Celeste_BirdNPC__Startle_d__38_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BirdNPC__Startle_d__38* this__);
extern /* private sealed */ void Celeste_BirdNPC__Startle_d__38_System_Collections_IEnumerator_Reset(Celeste_BirdNPC__Startle_d__38* this__);
extern /* private sealed */ System_Object* Celeste_BirdNPC__Startle_d__38_System_Collections_IEnumerator_get_Current(Celeste_BirdNPC__Startle_d__38* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.BirdNPC.<StartleAndFlyAway>d__30

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_BirdNPC__StartleAndFlyAway_d__30
{
    Celeste_BirdNPC__StartleAndFlyAway_d__30_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_BirdNPC* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_BirdNPC__StartleAndFlyAway_d__30_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_BirdNPC__StartleAndFlyAway_d__30);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BirdNPC.<StartleAndFlyAway>d__30

extern /* public sealed */ void Celeste_BirdNPC__StartleAndFlyAway_d__30__ctor__System_Int32(Celeste_BirdNPC__StartleAndFlyAway_d__30* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_BirdNPC__StartleAndFlyAway_d__30_System_IDisposable_Dispose(Celeste_BirdNPC__StartleAndFlyAway_d__30* this__);
extern /* private sealed */ bool Celeste_BirdNPC__StartleAndFlyAway_d__30_MoveNext(Celeste_BirdNPC__StartleAndFlyAway_d__30* this__);
extern /* private sealed */ System_Object* Celeste_BirdNPC__StartleAndFlyAway_d__30_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BirdNPC__StartleAndFlyAway_d__30* this__);
extern /* private sealed */ void Celeste_BirdNPC__StartleAndFlyAway_d__30_System_Collections_IEnumerator_Reset(Celeste_BirdNPC__StartleAndFlyAway_d__30* this__);
extern /* private sealed */ System_Object* Celeste_BirdNPC__StartleAndFlyAway_d__30_System_Collections_IEnumerator_get_Current(Celeste_BirdNPC__StartleAndFlyAway_d__30* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.BirdNPC.<SuperWallJumpTutorial>d__35

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_BirdNPC__SuperWallJumpTutorial_d__35
{
    Celeste_BirdNPC__SuperWallJumpTutorial_d__35_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_BirdNPC* __4__this;
    Celeste_BirdTutorialGui* _tut1_5__2;
    Celeste_BirdTutorialGui* _tut2_5__3;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_BirdNPC__SuperWallJumpTutorial_d__35_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_BirdNPC__SuperWallJumpTutorial_d__35);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BirdNPC.<SuperWallJumpTutorial>d__35

extern /* public sealed */ void Celeste_BirdNPC__SuperWallJumpTutorial_d__35__ctor__System_Int32(Celeste_BirdNPC__SuperWallJumpTutorial_d__35* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_BirdNPC__SuperWallJumpTutorial_d__35_System_IDisposable_Dispose(Celeste_BirdNPC__SuperWallJumpTutorial_d__35* this__);
extern /* private sealed */ bool Celeste_BirdNPC__SuperWallJumpTutorial_d__35_MoveNext(Celeste_BirdNPC__SuperWallJumpTutorial_d__35* this__);
extern /* private sealed */ System_Object* Celeste_BirdNPC__SuperWallJumpTutorial_d__35_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BirdNPC__SuperWallJumpTutorial_d__35* this__);
extern /* private sealed */ void Celeste_BirdNPC__SuperWallJumpTutorial_d__35_System_Collections_IEnumerator_Reset(Celeste_BirdNPC__SuperWallJumpTutorial_d__35* this__);
extern /* private sealed */ System_Object* Celeste_BirdNPC__SuperWallJumpTutorial_d__35_System_Collections_IEnumerator_get_Current(Celeste_BirdNPC__SuperWallJumpTutorial_d__35* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.BirdNPC.<WaitForLightningOffRoutine>d__41

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_BirdNPC__WaitForLightningOffRoutine_d__41
{
    Celeste_BirdNPC__WaitForLightningOffRoutine_d__41_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_BirdNPC* __4__this;
    Microsoft_Xna_Framework_Vector2 _speed_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_BirdNPC__WaitForLightningOffRoutine_d__41_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_BirdNPC__WaitForLightningOffRoutine_d__41);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BirdNPC.<WaitForLightningOffRoutine>d__41

extern /* public sealed */ void Celeste_BirdNPC__WaitForLightningOffRoutine_d__41__ctor__System_Int32(Celeste_BirdNPC__WaitForLightningOffRoutine_d__41* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_BirdNPC__WaitForLightningOffRoutine_d__41_System_IDisposable_Dispose(Celeste_BirdNPC__WaitForLightningOffRoutine_d__41* this__);
extern /* private sealed */ bool Celeste_BirdNPC__WaitForLightningOffRoutine_d__41_MoveNext(Celeste_BirdNPC__WaitForLightningOffRoutine_d__41* this__);
extern /* private sealed */ System_Object* Celeste_BirdNPC__WaitForLightningOffRoutine_d__41_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BirdNPC__WaitForLightningOffRoutine_d__41* this__);
extern /* private sealed */ void Celeste_BirdNPC__WaitForLightningOffRoutine_d__41_System_Collections_IEnumerator_Reset(Celeste_BirdNPC__WaitForLightningOffRoutine_d__41* this__);
extern /* private sealed */ System_Object* Celeste_BirdNPC__WaitForLightningOffRoutine_d__41_System_Collections_IEnumerator_get_Current(Celeste_BirdNPC__WaitForLightningOffRoutine_d__41* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.BirdNPC.<WaitRoutine>d__37

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_BirdNPC__WaitRoutine_d__37
{
    Celeste_BirdNPC__WaitRoutine_d__37_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_BirdNPC* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_BirdNPC__WaitRoutine_d__37_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_BirdNPC__WaitRoutine_d__37);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BirdNPC.<WaitRoutine>d__37

extern /* public sealed */ void Celeste_BirdNPC__WaitRoutine_d__37__ctor__System_Int32(Celeste_BirdNPC__WaitRoutine_d__37* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_BirdNPC__WaitRoutine_d__37_System_IDisposable_Dispose(Celeste_BirdNPC__WaitRoutine_d__37* this__);
extern /* private sealed */ bool Celeste_BirdNPC__WaitRoutine_d__37_MoveNext(Celeste_BirdNPC__WaitRoutine_d__37* this__);
extern /* private sealed */ System_Object* Celeste_BirdNPC__WaitRoutine_d__37_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BirdNPC__WaitRoutine_d__37* this__);
extern /* private sealed */ void Celeste_BirdNPC__WaitRoutine_d__37_System_Collections_IEnumerator_Reset(Celeste_BirdNPC__WaitRoutine_d__37* this__);
extern /* private sealed */ System_Object* Celeste_BirdNPC__WaitRoutine_d__37_System_Collections_IEnumerator_get_Current(Celeste_BirdNPC__WaitRoutine_d__37* this__);

#endif

#ifdef __cplusplus
}
#endif
