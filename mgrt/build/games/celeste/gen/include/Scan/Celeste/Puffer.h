// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* private enum */ typedef int32_t Celeste_Puffer_States;
/* public class */ typedef struct Celeste_Puffer Celeste_Puffer;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Enum_VTABLE_DECL__ Celeste_Puffer_States_VTABLE_DECL__;
typedef const struct Celeste_Actor_VTABLE_DECL___ Celeste_Puffer_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Puffer.States

// [1-1-1] Enum layout
/* private enum */ static const Celeste_Puffer_States Celeste_Puffer_States_Idle = 0;
/* private enum */ static const Celeste_Puffer_States Celeste_Puffer_States_Hit = 1;
/* private enum */ static const Celeste_Puffer_States Celeste_Puffer_States_Gone = 2;

// [1-5-1] VTable (Same as System.Enum)
#define Celeste_Puffer_States_VTABLE__ System_Enum_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Puffer_States);

////////////////////////////////////////////////////////////
// [1] Celeste.Puffer

// [1-1-2] Class layout
/* public class */ struct Celeste_Puffer
{
    Celeste_Puffer_VTABLE_DECL__* vptr0__;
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
    Monocle_Sprite* sprite;
    Celeste_Puffer_States state;
    Microsoft_Xna_Framework_Vector2 startPosition;
    Microsoft_Xna_Framework_Vector2 anchorPosition;
    Microsoft_Xna_Framework_Vector2 lastSpeedPosition;
    Microsoft_Xna_Framework_Vector2 lastSinePosition;
    Monocle_Circle* pushRadius;
    Monocle_Circle* breakWallsRadius;
    Monocle_Circle* detectRadius;
    Monocle_SineWave* idleSine;
    Microsoft_Xna_Framework_Vector2 hitSpeed;
    float goneTimer;
    float cannotHitTimer;
    Celeste_Collision* onCollideV;
    Celeste_Collision* onCollideH;
    float alertTimer;
    Monocle_Wiggler* bounceWiggler;
    Monocle_Wiggler* inflateWiggler;
    Microsoft_Xna_Framework_Vector2 scale;
    Monocle_SimpleCurve returnCurve;
    float cantExplodeTimer;
    Microsoft_Xna_Framework_Vector2 lastPlayerPos;
    float playerAliveFade;
    Microsoft_Xna_Framework_Vector2 facing;
    float eyeSpin;
};

// [1-5-2] VTable (Derived from Celeste.Actor)
extern Celeste_Puffer_VTABLE_DECL__ Celeste_Puffer_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Puffer);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Puffer

extern float* Celeste_Puffer_RespawnTime_HANDLER__(void);
/* private const */ #define Celeste_Puffer_RespawnTime_REF__ (Celeste_Puffer_RespawnTime_HANDLER__())

extern float* Celeste_Puffer_RespawnMoveTime_HANDLER__(void);
/* private const */ #define Celeste_Puffer_RespawnMoveTime_REF__ (Celeste_Puffer_RespawnMoveTime_HANDLER__())

extern float* Celeste_Puffer_BounceSpeed_HANDLER__(void);
/* private const */ #define Celeste_Puffer_BounceSpeed_REF__ (Celeste_Puffer_BounceSpeed_HANDLER__())

extern float* Celeste_Puffer_ExplodeRadius_HANDLER__(void);
/* private const */ #define Celeste_Puffer_ExplodeRadius_REF__ (Celeste_Puffer_ExplodeRadius_HANDLER__())

extern float* Celeste_Puffer_DetectRadius_HANDLER__(void);
/* private const */ #define Celeste_Puffer_DetectRadius_REF__ (Celeste_Puffer_DetectRadius_HANDLER__())

extern float* Celeste_Puffer_StunnedAccel_HANDLER__(void);
/* private const */ #define Celeste_Puffer_StunnedAccel_REF__ (Celeste_Puffer_StunnedAccel_HANDLER__())

extern float* Celeste_Puffer_AlertedRadius_HANDLER__(void);
/* private const */ #define Celeste_Puffer_AlertedRadius_REF__ (Celeste_Puffer_AlertedRadius_HANDLER__())

extern float* Celeste_Puffer_CantExplodeTime_HANDLER__(void);
/* private const */ #define Celeste_Puffer_CantExplodeTime_REF__ (Celeste_Puffer_CantExplodeTime_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Puffer

extern /* public */ void Celeste_Puffer__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean(Celeste_Puffer* this__, Microsoft_Xna_Framework_Vector2 position, bool faceRight);
extern /* public */ void Celeste_Puffer__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_Puffer* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ bool Celeste_Puffer_IsRiding__Celeste_JumpThru(Celeste_Puffer* this__, Celeste_JumpThru* jumpThru);
extern /* public override */ bool Celeste_Puffer_IsRiding__Celeste_Solid(Celeste_Puffer* this__, Celeste_Solid* solid);
extern /* protected override */ void Celeste_Puffer_OnSquish__Celeste_CollisionData(Celeste_Puffer* this__, Celeste_CollisionData data);
extern /* private */ void Celeste_Puffer_OnCollideH__Celeste_CollisionData(Celeste_Puffer* this__, Celeste_CollisionData data);
extern /* private */ void Celeste_Puffer_OnCollideV__Celeste_CollisionData(Celeste_Puffer* this__, Celeste_CollisionData data);
extern /* private */ void Celeste_Puffer_GotoIdle(Celeste_Puffer* this__);
extern /* private */ void Celeste_Puffer_GotoHit__Microsoft_Xna_Framework_Vector2(Celeste_Puffer* this__, Microsoft_Xna_Framework_Vector2 from);
extern /* private */ void Celeste_Puffer_GotoHitSpeed__Microsoft_Xna_Framework_Vector2(Celeste_Puffer* this__, Microsoft_Xna_Framework_Vector2 speed);
extern /* private */ void Celeste_Puffer_GotoGone(Celeste_Puffer* this__);
extern /* private */ void Celeste_Puffer_Explode(Celeste_Puffer* this__);
extern /* public override */ void Celeste_Puffer_Render(Celeste_Puffer* this__);
extern /* public override */ void Celeste_Puffer_Update(Celeste_Puffer* this__);
extern /* public */ bool Celeste_Puffer_HitSpring__Celeste_Spring(Celeste_Puffer* this__, Celeste_Spring* spring);
extern /* private */ bool Celeste_Puffer_ProximityExplodeCheck(Celeste_Puffer* this__);
extern /* private */ bool Celeste_Puffer_AlertedCheck(Celeste_Puffer* this__);
extern /* private */ void Celeste_Puffer_Alert__System_Boolean_System_Boolean(Celeste_Puffer* this__, bool restart, bool playSfx);
extern /* private */ void Celeste_Puffer_OnPlayer__Celeste_Player(Celeste_Puffer* this__, Celeste_Player* player);
extern /* private */ void Celeste_Puffer___ctor_b__34_0__System_Single(Celeste_Puffer* this__, float v);

#endif

#ifdef __cplusplus
}
#endif
