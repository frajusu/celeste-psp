// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public enum */ typedef int32_t Celeste_MoveBlock_Directions;
/* private enum */ typedef int32_t Celeste_MoveBlock_MovementState;
/* public class */ typedef struct Celeste_MoveBlock Celeste_MoveBlock;
/* private class */ typedef struct Celeste_MoveBlock_Border Celeste_MoveBlock_Border;
/* private class */ typedef struct Celeste_MoveBlock_Debris Celeste_MoveBlock_Debris;
/* private sealed class */ typedef struct Celeste_MoveBlock__Controller_d__48 Celeste_MoveBlock__Controller_d__48;
/* private sealed class */ typedef struct Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49 Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Enum_VTABLE_DECL__ Celeste_MoveBlock_Directions_VTABLE_DECL__;
typedef System_Enum_VTABLE_DECL__ Celeste_MoveBlock_MovementState_VTABLE_DECL__;
typedef const struct Celeste_Platform_VTABLE_DECL___ Celeste_MoveBlock_VTABLE_DECL__;
typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_MoveBlock_Border_VTABLE_DECL__;
typedef const struct Celeste_Actor_VTABLE_DECL___ Celeste_MoveBlock_Debris_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_MoveBlock__Controller_d__48_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.MoveBlock.Directions

// [1-1-1] Enum layout
/* public enum */ static const Celeste_MoveBlock_Directions Celeste_MoveBlock_Directions_Left = 0;
/* public enum */ static const Celeste_MoveBlock_Directions Celeste_MoveBlock_Directions_Right = 1;
/* public enum */ static const Celeste_MoveBlock_Directions Celeste_MoveBlock_Directions_Up = 2;
/* public enum */ static const Celeste_MoveBlock_Directions Celeste_MoveBlock_Directions_Down = 3;

// [1-5-1] VTable (Same as System.Enum)
#define Celeste_MoveBlock_Directions_VTABLE__ System_Enum_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_MoveBlock_Directions);

////////////////////////////////////////////////////////////
// [1] Celeste.MoveBlock.MovementState

// [1-1-1] Enum layout
/* private enum */ static const Celeste_MoveBlock_MovementState Celeste_MoveBlock_MovementState_Idling = 0;
/* private enum */ static const Celeste_MoveBlock_MovementState Celeste_MoveBlock_MovementState_Moving = 1;
/* private enum */ static const Celeste_MoveBlock_MovementState Celeste_MoveBlock_MovementState_Breaking = 2;

// [1-5-1] VTable (Same as System.Enum)
#define Celeste_MoveBlock_MovementState_VTABLE__ System_Enum_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_MoveBlock_MovementState);

////////////////////////////////////////////////////////////
// [1] Celeste.MoveBlock

// [1-1-2] Class layout
/* public class */ struct Celeste_MoveBlock
{
    Celeste_MoveBlock_VTABLE_DECL__* vptr0__;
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
    Microsoft_Xna_Framework_Vector2 baseField15__;
    Microsoft_Xna_Framework_Vector2 baseField16__;
    bool baseField17__;
    float baseField18__;
    System_Collections_Generic_List_StaticMover_* staticMovers;
    Microsoft_Xna_Framework_Vector2 LiftSpeed;
    bool Safe;
    bool BlockWaterfalls;
    int32_t SurfaceSoundIndex;
    int32_t SurfaceSoundPriority;
    Celeste_DashCollision* OnDashCollide;
    System_Action_Vector2_* OnCollide;
    Microsoft_Xna_Framework_Vector2 Speed;
    bool AllowStaticMovers;
    bool EnableAssistModeChecks;
    bool DisableLightsInside;
    bool StopPlayerRunIntoAnimation;
    bool SquishEvenInAssistMode;
    bool canSteer;
    bool fast;
    Celeste_MoveBlock_Directions direction;
    float homeAngle;
    int32_t angleSteerSign;
    Microsoft_Xna_Framework_Vector2 startPosition;
    Celeste_MoveBlock_MovementState state;
    bool leftPressed;
    bool rightPressed;
    bool topPressed;
    float speed;
    float targetSpeed;
    float angle;
    float targetAngle;
    Celeste_Player* noSquish;
    System_Collections_Generic_List_Image_* body;
    System_Collections_Generic_List_Image_* topButton;
    System_Collections_Generic_List_Image_* leftButton;
    System_Collections_Generic_List_Image_* rightButton;
    System_Collections_Generic_List_MTexture_* arrows;
    Celeste_MoveBlock_Border* border;
    Microsoft_Xna_Framework_Color fillColor;
    float flash;
    Celeste_SoundSource* moveSfx;
    bool triggered;
    float particleRemainder;
};

// [1-5-2] VTable (Derived from Celeste.Solid)
extern Celeste_MoveBlock_VTABLE_DECL__ Celeste_MoveBlock_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_MoveBlock);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.MoveBlock

extern Monocle_ParticleType** Celeste_MoveBlock_P_Activate_HANDLER__(void);
/* public static */ #define Celeste_MoveBlock_P_Activate_REF__ (Celeste_MoveBlock_P_Activate_HANDLER__())

extern Monocle_ParticleType** Celeste_MoveBlock_P_Break_HANDLER__(void);
/* public static */ #define Celeste_MoveBlock_P_Break_REF__ (Celeste_MoveBlock_P_Break_HANDLER__())

extern Monocle_ParticleType** Celeste_MoveBlock_P_Move_HANDLER__(void);
/* public static */ #define Celeste_MoveBlock_P_Move_REF__ (Celeste_MoveBlock_P_Move_HANDLER__())

extern float* Celeste_MoveBlock_Accel_HANDLER__(void);
/* private const */ #define Celeste_MoveBlock_Accel_REF__ (Celeste_MoveBlock_Accel_HANDLER__())

extern float* Celeste_MoveBlock_MoveSpeed_HANDLER__(void);
/* private const */ #define Celeste_MoveBlock_MoveSpeed_REF__ (Celeste_MoveBlock_MoveSpeed_HANDLER__())

extern float* Celeste_MoveBlock_FastMoveSpeed_HANDLER__(void);
/* private const */ #define Celeste_MoveBlock_FastMoveSpeed_REF__ (Celeste_MoveBlock_FastMoveSpeed_HANDLER__())

extern float* Celeste_MoveBlock_SteerSpeed_HANDLER__(void);
/* private const */ #define Celeste_MoveBlock_SteerSpeed_REF__ (Celeste_MoveBlock_SteerSpeed_HANDLER__())

extern float* Celeste_MoveBlock_MaxAngle_HANDLER__(void);
/* private const */ #define Celeste_MoveBlock_MaxAngle_REF__ (Celeste_MoveBlock_MaxAngle_HANDLER__())

extern float* Celeste_MoveBlock_NoSteerTime_HANDLER__(void);
/* private const */ #define Celeste_MoveBlock_NoSteerTime_REF__ (Celeste_MoveBlock_NoSteerTime_HANDLER__())

extern float* Celeste_MoveBlock_CrashTime_HANDLER__(void);
/* private const */ #define Celeste_MoveBlock_CrashTime_REF__ (Celeste_MoveBlock_CrashTime_HANDLER__())

extern float* Celeste_MoveBlock_CrashResetTime_HANDLER__(void);
/* private const */ #define Celeste_MoveBlock_CrashResetTime_REF__ (Celeste_MoveBlock_CrashResetTime_HANDLER__())

extern float* Celeste_MoveBlock_RegenTime_HANDLER__(void);
/* private const */ #define Celeste_MoveBlock_RegenTime_REF__ (Celeste_MoveBlock_RegenTime_HANDLER__())

extern Microsoft_Xna_Framework_Color* Celeste_MoveBlock_idleBgFill_HANDLER__(void);
/* private static readonly */ #define Celeste_MoveBlock_idleBgFill_REF__ (Celeste_MoveBlock_idleBgFill_HANDLER__())

extern Microsoft_Xna_Framework_Color* Celeste_MoveBlock_pressedBgFill_HANDLER__(void);
/* private static readonly */ #define Celeste_MoveBlock_pressedBgFill_REF__ (Celeste_MoveBlock_pressedBgFill_HANDLER__())

extern Microsoft_Xna_Framework_Color* Celeste_MoveBlock_breakingBgFill_HANDLER__(void);
/* private static readonly */ #define Celeste_MoveBlock_breakingBgFill_REF__ (Celeste_MoveBlock_breakingBgFill_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.MoveBlock

extern /* public */ void Celeste_MoveBlock__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_System_Int32_Celeste_MoveBlock_Directions_System_Boolean_System_Boolean(Celeste_MoveBlock* this__, Microsoft_Xna_Framework_Vector2 position, int32_t width, int32_t height, Celeste_MoveBlock_Directions direction, bool canSteer, bool fast);
extern /* public */ void Celeste_MoveBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_MoveBlock* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_MoveBlock_Awake__Monocle_Scene(Celeste_MoveBlock* this__, Monocle_Scene* scene);
extern /* private */ System_Collections_IEnumerator* Celeste_MoveBlock_Controller(Celeste_MoveBlock* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_MoveBlock_SoundFollowsDebrisCenter__FMOD_Studio_EventInstance_System_Collections_Generic_List_MoveBlock_Debris_(Celeste_MoveBlock* this__, FMOD_Studio_EventInstance* instance, System_Collections_Generic_List_MoveBlock_Debris_* debris);
extern /* public override */ void Celeste_MoveBlock_Update(Celeste_MoveBlock* this__);
extern /* public override */ void Celeste_MoveBlock_OnStaticMoverTrigger__Celeste_StaticMover(Celeste_MoveBlock* this__, Celeste_StaticMover* sm);
extern /* public override */ void Celeste_MoveBlock_MoveHExact__System_Int32(Celeste_MoveBlock* this__, int32_t move);
extern /* public override */ void Celeste_MoveBlock_MoveVExact__System_Int32(Celeste_MoveBlock* this__, int32_t move);
extern /* private */ bool Celeste_MoveBlock_MoveCheck__Microsoft_Xna_Framework_Vector2(Celeste_MoveBlock* this__, Microsoft_Xna_Framework_Vector2 speed);
extern /* private */ void Celeste_MoveBlock_UpdateColors(Celeste_MoveBlock* this__);
extern /* private */ void Celeste_MoveBlock_AddImage__Monocle_MTexture_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Vector2_System_Collections_Generic_List_Image_(Celeste_MoveBlock* this__, Monocle_MTexture* tex, Microsoft_Xna_Framework_Vector2 position, float rotation, Microsoft_Xna_Framework_Vector2 scale, System_Collections_Generic_List_Image_* addTo);
extern /* private */ void Celeste_MoveBlock_SetVisible__System_Collections_Generic_List_Image__System_Boolean(Celeste_MoveBlock* this__, System_Collections_Generic_List_Image_* images, bool visible);
extern /* public override */ void Celeste_MoveBlock_Render(Celeste_MoveBlock* this__);
extern /* private */ void Celeste_MoveBlock_ActivateParticles(Celeste_MoveBlock* this__);
extern /* private */ void Celeste_MoveBlock_BreakParticles(Celeste_MoveBlock* this__);
extern /* private */ void Celeste_MoveBlock_MoveParticles(Celeste_MoveBlock* this__);
extern /* private */ void Celeste_MoveBlock_ScrapeParticles__Microsoft_Xna_Framework_Vector2(Celeste_MoveBlock* this__, Microsoft_Xna_Framework_Vector2 dir);

////////////////////////////////////////////////////////////
// [1] Celeste.MoveBlock.Border

// [1-1-2] Class layout
/* private class */ struct Celeste_MoveBlock_Border
{
    Celeste_MoveBlock_Border_VTABLE_DECL__* vptr0__;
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
    Celeste_MoveBlock* Parent;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_MoveBlock_Border_VTABLE_DECL__ Celeste_MoveBlock_Border_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_MoveBlock_Border);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.MoveBlock.Border

extern /* public */ void Celeste_MoveBlock_Border__ctor__Celeste_MoveBlock(Celeste_MoveBlock_Border* this__, Celeste_MoveBlock* parent);
extern /* public override */ void Celeste_MoveBlock_Border_Update(Celeste_MoveBlock_Border* this__);
extern /* public override */ void Celeste_MoveBlock_Border_Render(Celeste_MoveBlock_Border* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.MoveBlock.Debris

// [1-1-2] Class layout
/* private class */ struct Celeste_MoveBlock_Debris
{
    Celeste_MoveBlock_Debris_VTABLE_DECL__* vptr0__;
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
    Monocle_Image* sprite;
    Microsoft_Xna_Framework_Vector2 home;
    Microsoft_Xna_Framework_Vector2 speed;
    bool shaking;
    bool returning;
    float returnEase;
    float returnDuration;
    Monocle_SimpleCurve returnCurve;
    bool firstHit;
    float alpha;
    Celeste_Collision* onCollideH;
    Celeste_Collision* onCollideV;
    float spin;
};

// [1-5-2] VTable (Derived from Celeste.Actor)
extern Celeste_MoveBlock_Debris_VTABLE_DECL__ Celeste_MoveBlock_Debris_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_MoveBlock_Debris);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.MoveBlock.Debris

extern /* public */ void Celeste_MoveBlock_Debris__ctor(Celeste_MoveBlock_Debris* this__);
extern /* protected override */ void Celeste_MoveBlock_Debris_OnSquish__Celeste_CollisionData(Celeste_MoveBlock_Debris* this__, Celeste_CollisionData data);
extern /* public */ Celeste_MoveBlock_Debris* Celeste_MoveBlock_Debris_Init__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Celeste_MoveBlock_Debris* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 center, Microsoft_Xna_Framework_Vector2 returnTo);
extern /* public override */ void Celeste_MoveBlock_Debris_Update(Celeste_MoveBlock_Debris* this__);
extern /* public */ void Celeste_MoveBlock_Debris_StopMoving(Celeste_MoveBlock_Debris* this__);
extern /* public */ void Celeste_MoveBlock_Debris_StartShaking(Celeste_MoveBlock_Debris* this__);
extern /* public */ void Celeste_MoveBlock_Debris_ReturnHome__System_Single(Celeste_MoveBlock_Debris* this__, float duration);
extern /* private */ void Celeste_MoveBlock_Debris___ctor_b__13_0__Celeste_CollisionData(Celeste_MoveBlock_Debris* this__, Celeste_CollisionData _p0_);
extern /* private */ void Celeste_MoveBlock_Debris___ctor_b__13_1__Celeste_CollisionData(Celeste_MoveBlock_Debris* this__, Celeste_CollisionData _p0_);

////////////////////////////////////////////////////////////
// [1] Celeste.MoveBlock.<Controller>d__48

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_MoveBlock__Controller_d__48
{
    Celeste_MoveBlock__Controller_d__48_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_MoveBlock* __4__this;
    float _crashTimer_5__2;
    float _crashResetTimer_5__3;
    float _noSteerTimer_5__4;
    System_Collections_Generic_List_MoveBlock_Debris_* _debris_5__5;
    Monocle_Coroutine* _routine_5__6;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_MoveBlock__Controller_d__48_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_MoveBlock__Controller_d__48);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.MoveBlock.<Controller>d__48

extern /* public sealed */ void Celeste_MoveBlock__Controller_d__48__ctor__System_Int32(Celeste_MoveBlock__Controller_d__48* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_MoveBlock__Controller_d__48_System_IDisposable_Dispose(Celeste_MoveBlock__Controller_d__48* this__);
extern /* private sealed */ bool Celeste_MoveBlock__Controller_d__48_MoveNext(Celeste_MoveBlock__Controller_d__48* this__);
extern /* private sealed */ System_Object* Celeste_MoveBlock__Controller_d__48_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_MoveBlock__Controller_d__48* this__);
extern /* private sealed */ void Celeste_MoveBlock__Controller_d__48_System_Collections_IEnumerator_Reset(Celeste_MoveBlock__Controller_d__48* this__);
extern /* private sealed */ System_Object* Celeste_MoveBlock__Controller_d__48_System_Collections_IEnumerator_get_Current(Celeste_MoveBlock__Controller_d__48* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.MoveBlock.<SoundFollowsDebrisCenter>d__49

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49
{
    Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    FMOD_Studio_EventInstance* instance;
    System_Collections_Generic_List_MoveBlock_Debris_* debris;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.MoveBlock.<SoundFollowsDebrisCenter>d__49

extern /* public sealed */ void Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49__ctor__System_Int32(Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49_System_IDisposable_Dispose(Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49* this__);
extern /* private sealed */ bool Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49_MoveNext(Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49* this__);
extern /* private sealed */ System_Object* Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49* this__);
extern /* private sealed */ void Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49_System_Collections_IEnumerator_Reset(Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49* this__);
extern /* private sealed */ System_Object* Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49_System_Collections_IEnumerator_get_Current(Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49* this__);

#endif

#ifdef __cplusplus
}
#endif
