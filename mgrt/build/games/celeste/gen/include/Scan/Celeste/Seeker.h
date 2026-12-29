// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_Seeker Celeste_Seeker;
/* private struct */ typedef struct Celeste_Seeker_PatrolPoint Celeste_Seeker_PatrolPoint;
/* private class */ typedef struct Celeste_Seeker_RecoverBlast Celeste_Seeker_RecoverBlast;
/* private sealed class */ typedef struct Celeste_Seeker___c__DisplayClass100_0 Celeste_Seeker___c__DisplayClass100_0;
/* private sealed class */ typedef struct Celeste_Seeker__AttackCoroutine_d__134 Celeste_Seeker__AttackCoroutine_d__134;
/* private sealed class */ typedef struct Celeste_Seeker__IdleCoroutine_d__122 Celeste_Seeker__IdleCoroutine_d__122;
/* private sealed class */ typedef struct Celeste_Seeker__RegenerateCoroutine_d__144 Celeste_Seeker__RegenerateCoroutine_d__144;
/* private sealed class */ typedef struct Celeste_Seeker__ReturnedCoroutine_d__145 Celeste_Seeker__ReturnedCoroutine_d__145;
/* private sealed class */ typedef struct Celeste_Seeker__SkiddingCoroutine_d__139 Celeste_Seeker__SkiddingCoroutine_d__139;
/* private sealed class */ typedef struct Celeste_Seeker__SpottedCoroutine_d__130 Celeste_Seeker__SpottedCoroutine_d__130;
/* private sealed class */ typedef struct Celeste_Seeker__StunnedCoroutine_d__136 Celeste_Seeker__StunnedCoroutine_d__136;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_Actor_VTABLE_DECL___ Celeste_Seeker_VTABLE_DECL__;
typedef System_ValueType_VTABLE_DECL__ Celeste_Seeker_PatrolPoint_VTABLE_DECL__;
typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_Seeker_RecoverBlast_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Seeker___c__DisplayClass100_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Seeker__AttackCoroutine_d__134_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Seeker__IdleCoroutine_d__122_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Seeker__RegenerateCoroutine_d__144_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Seeker__ReturnedCoroutine_d__145_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Seeker__SkiddingCoroutine_d__139_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Seeker__SpottedCoroutine_d__130_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Seeker__StunnedCoroutine_d__136_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Seeker

// [1-1-2] Class layout
/* public class */ struct Celeste_Seeker
{
    Celeste_Seeker_VTABLE_DECL__* vptr0__;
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
    Monocle_Hitbox* physicsHitbox;
    Monocle_Hitbox* breakWallsHitbox;
    Monocle_Hitbox* attackHitbox;
    Monocle_Hitbox* bounceHitbox;
    Monocle_Circle* pushRadius;
    Monocle_Circle* breakWallsRadius;
    Monocle_StateMachine* State;
    Microsoft_Xna_Framework_Vector2 lastSpottedAt;
    Microsoft_Xna_Framework_Vector2 lastPathTo;
    bool spotted;
    bool canSeePlayer;
    Celeste_Collision* onCollideH;
    Celeste_Collision* onCollideV;
    System_Random* random;
    Microsoft_Xna_Framework_Vector2 lastPosition;
    Monocle_Shaker* shaker;
    Monocle_Wiggler* scaleWiggler;
    bool lastPathFound;
    System_Collections_Generic_List_Vector2_* path;
    int32_t pathIndex;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* patrolPoints;
    Monocle_SineWave* idleSineX;
    Monocle_SineWave* idleSineY;
    Celeste_VertexLight* Light;
    bool dead;
    Celeste_SoundSource* boopedSfx;
    Celeste_SoundSource* aggroSfx;
    Celeste_SoundSource* reviveSfx;
    Monocle_Sprite* sprite;
    int32_t facing;
    int32_t spriteFacing;
    System_String* nextSprite;
    Celeste_HoldableCollider* theo;
    System_Collections_Generic_HashSet_String_* flipAnimations;
    Microsoft_Xna_Framework_Vector2 Speed;
    float patrolWaitTimer;
    float spottedLosePlayerTimer;
    float spottedTurnDelay;
    float attackSpeed;
    bool attackWindUp;
    bool strongSkid;
};

// [1-5-2] VTable (Derived from Celeste.Actor)
extern Celeste_Seeker_VTABLE_DECL__ Celeste_Seeker_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Seeker);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Seeker

extern Monocle_ParticleType** Celeste_Seeker_P_Attack_HANDLER__(void);
/* public static */ #define Celeste_Seeker_P_Attack_REF__ (Celeste_Seeker_P_Attack_HANDLER__())

extern Monocle_ParticleType** Celeste_Seeker_P_HitWall_HANDLER__(void);
/* public static */ #define Celeste_Seeker_P_HitWall_REF__ (Celeste_Seeker_P_HitWall_HANDLER__())

extern Monocle_ParticleType** Celeste_Seeker_P_Stomp_HANDLER__(void);
/* public static */ #define Celeste_Seeker_P_Stomp_REF__ (Celeste_Seeker_P_Stomp_HANDLER__())

extern Monocle_ParticleType** Celeste_Seeker_P_Regen_HANDLER__(void);
/* public static */ #define Celeste_Seeker_P_Regen_REF__ (Celeste_Seeker_P_Regen_HANDLER__())

extern Monocle_ParticleType** Celeste_Seeker_P_BreakOut_HANDLER__(void);
/* public static */ #define Celeste_Seeker_P_BreakOut_REF__ (Celeste_Seeker_P_BreakOut_HANDLER__())

extern Microsoft_Xna_Framework_Color* Celeste_Seeker_TrailColor_HANDLER__(void);
/* public static readonly */ #define Celeste_Seeker_TrailColor_REF__ (Celeste_Seeker_TrailColor_HANDLER__())

extern int32_t* Celeste_Seeker_StIdle_HANDLER__(void);
/* private const */ #define Celeste_Seeker_StIdle_REF__ (Celeste_Seeker_StIdle_HANDLER__())

extern int32_t* Celeste_Seeker_StPatrol_HANDLER__(void);
/* private const */ #define Celeste_Seeker_StPatrol_REF__ (Celeste_Seeker_StPatrol_HANDLER__())

extern int32_t* Celeste_Seeker_StSpotted_HANDLER__(void);
/* private const */ #define Celeste_Seeker_StSpotted_REF__ (Celeste_Seeker_StSpotted_HANDLER__())

extern int32_t* Celeste_Seeker_StAttack_HANDLER__(void);
/* private const */ #define Celeste_Seeker_StAttack_REF__ (Celeste_Seeker_StAttack_HANDLER__())

extern int32_t* Celeste_Seeker_StStunned_HANDLER__(void);
/* private const */ #define Celeste_Seeker_StStunned_REF__ (Celeste_Seeker_StStunned_HANDLER__())

extern int32_t* Celeste_Seeker_StSkidding_HANDLER__(void);
/* private const */ #define Celeste_Seeker_StSkidding_REF__ (Celeste_Seeker_StSkidding_HANDLER__())

extern int32_t* Celeste_Seeker_StRegenerate_HANDLER__(void);
/* private const */ #define Celeste_Seeker_StRegenerate_REF__ (Celeste_Seeker_StRegenerate_HANDLER__())

extern int32_t* Celeste_Seeker_StReturned_HANDLER__(void);
/* private const */ #define Celeste_Seeker_StReturned_REF__ (Celeste_Seeker_StReturned_HANDLER__())

extern int32_t* Celeste_Seeker_size_HANDLER__(void);
/* private const */ #define Celeste_Seeker_size_REF__ (Celeste_Seeker_size_HANDLER__())

extern int32_t* Celeste_Seeker_bounceWidth_HANDLER__(void);
/* private const */ #define Celeste_Seeker_bounceWidth_REF__ (Celeste_Seeker_bounceWidth_HANDLER__())

extern int32_t* Celeste_Seeker_bounceHeight_HANDLER__(void);
/* private const */ #define Celeste_Seeker_bounceHeight_REF__ (Celeste_Seeker_bounceHeight_HANDLER__())

extern float* Celeste_Seeker_Accel_HANDLER__(void);
/* private const */ #define Celeste_Seeker_Accel_REF__ (Celeste_Seeker_Accel_HANDLER__())

extern float* Celeste_Seeker_WallCollideStunThreshold_HANDLER__(void);
/* private const */ #define Celeste_Seeker_WallCollideStunThreshold_REF__ (Celeste_Seeker_WallCollideStunThreshold_HANDLER__())

extern float* Celeste_Seeker_StunXSpeed_HANDLER__(void);
/* private const */ #define Celeste_Seeker_StunXSpeed_REF__ (Celeste_Seeker_StunXSpeed_HANDLER__())

extern float* Celeste_Seeker_BounceSpeed_HANDLER__(void);
/* private const */ #define Celeste_Seeker_BounceSpeed_REF__ (Celeste_Seeker_BounceSpeed_HANDLER__())

extern float* Celeste_Seeker_SightDistSq_HANDLER__(void);
/* private const */ #define Celeste_Seeker_SightDistSq_REF__ (Celeste_Seeker_SightDistSq_HANDLER__())

extern float* Celeste_Seeker_ExplodeRadius_HANDLER__(void);
/* private const */ #define Celeste_Seeker_ExplodeRadius_REF__ (Celeste_Seeker_ExplodeRadius_HANDLER__())

extern float* Celeste_Seeker_FarDistSq_HANDLER__(void);
/* private const */ #define Celeste_Seeker_FarDistSq_REF__ (Celeste_Seeker_FarDistSq_HANDLER__())

extern float* Celeste_Seeker_IdleAccel_HANDLER__(void);
/* private const */ #define Celeste_Seeker_IdleAccel_REF__ (Celeste_Seeker_IdleAccel_HANDLER__())

extern float* Celeste_Seeker_IdleSpeed_HANDLER__(void);
/* private const */ #define Celeste_Seeker_IdleSpeed_REF__ (Celeste_Seeker_IdleSpeed_HANDLER__())

extern float* Celeste_Seeker_PatrolSpeed_HANDLER__(void);
/* private const */ #define Celeste_Seeker_PatrolSpeed_REF__ (Celeste_Seeker_PatrolSpeed_HANDLER__())

extern int32_t* Celeste_Seeker_PatrolChoices_HANDLER__(void);
/* private const */ #define Celeste_Seeker_PatrolChoices_REF__ (Celeste_Seeker_PatrolChoices_HANDLER__())

extern float* Celeste_Seeker_PatrolWaitTime_HANDLER__(void);
/* private const */ #define Celeste_Seeker_PatrolWaitTime_REF__ (Celeste_Seeker_PatrolWaitTime_HANDLER__())

extern il2c_arraytype(Celeste_Seeker_PatrolPoint)** Celeste_Seeker_patrolChoices_HANDLER__(void);
/* private static */ #define Celeste_Seeker_patrolChoices_REF__ (Celeste_Seeker_patrolChoices_HANDLER__())

extern float* Celeste_Seeker_SpottedTargetSpeed_HANDLER__(void);
/* private const */ #define Celeste_Seeker_SpottedTargetSpeed_REF__ (Celeste_Seeker_SpottedTargetSpeed_HANDLER__())

extern float* Celeste_Seeker_SpottedFarSpeed_HANDLER__(void);
/* private const */ #define Celeste_Seeker_SpottedFarSpeed_REF__ (Celeste_Seeker_SpottedFarSpeed_HANDLER__())

extern float* Celeste_Seeker_SpottedMaxYDist_HANDLER__(void);
/* private const */ #define Celeste_Seeker_SpottedMaxYDist_REF__ (Celeste_Seeker_SpottedMaxYDist_HANDLER__())

extern float* Celeste_Seeker_AttackMinXDist_HANDLER__(void);
/* private const */ #define Celeste_Seeker_AttackMinXDist_REF__ (Celeste_Seeker_AttackMinXDist_HANDLER__())

extern float* Celeste_Seeker_SpottedLosePlayerTime_HANDLER__(void);
/* private const */ #define Celeste_Seeker_SpottedLosePlayerTime_REF__ (Celeste_Seeker_SpottedLosePlayerTime_HANDLER__())

extern float* Celeste_Seeker_SpottedMinAttackTime_HANDLER__(void);
/* private const */ #define Celeste_Seeker_SpottedMinAttackTime_REF__ (Celeste_Seeker_SpottedMinAttackTime_HANDLER__())

extern float* Celeste_Seeker_AttackWindUpSpeed_HANDLER__(void);
/* private const */ #define Celeste_Seeker_AttackWindUpSpeed_REF__ (Celeste_Seeker_AttackWindUpSpeed_HANDLER__())

extern float* Celeste_Seeker_AttackWindUpTime_HANDLER__(void);
/* private const */ #define Celeste_Seeker_AttackWindUpTime_REF__ (Celeste_Seeker_AttackWindUpTime_HANDLER__())

extern float* Celeste_Seeker_AttackStartSpeed_HANDLER__(void);
/* private const */ #define Celeste_Seeker_AttackStartSpeed_REF__ (Celeste_Seeker_AttackStartSpeed_HANDLER__())

extern float* Celeste_Seeker_AttackTargetSpeed_HANDLER__(void);
/* private const */ #define Celeste_Seeker_AttackTargetSpeed_REF__ (Celeste_Seeker_AttackTargetSpeed_HANDLER__())

extern float* Celeste_Seeker_AttackAccel_HANDLER__(void);
/* private const */ #define Celeste_Seeker_AttackAccel_REF__ (Celeste_Seeker_AttackAccel_HANDLER__())

extern float* Celeste_Seeker_DirectionDotThreshold_HANDLER__(void);
/* private const */ #define Celeste_Seeker_DirectionDotThreshold_REF__ (Celeste_Seeker_DirectionDotThreshold_HANDLER__())

extern int32_t* Celeste_Seeker_AttackTargetUpShift_HANDLER__(void);
/* private const */ #define Celeste_Seeker_AttackTargetUpShift_REF__ (Celeste_Seeker_AttackTargetUpShift_HANDLER__())

extern float* Celeste_Seeker_AttackMaxRotateRadians_HANDLER__(void);
/* private const */ #define Celeste_Seeker_AttackMaxRotateRadians_REF__ (Celeste_Seeker_AttackMaxRotateRadians_HANDLER__())

extern float* Celeste_Seeker_StunnedAccel_HANDLER__(void);
/* private const */ #define Celeste_Seeker_StunnedAccel_REF__ (Celeste_Seeker_StunnedAccel_HANDLER__())

extern float* Celeste_Seeker_StunTime_HANDLER__(void);
/* private const */ #define Celeste_Seeker_StunTime_REF__ (Celeste_Seeker_StunTime_HANDLER__())

extern float* Celeste_Seeker_SkiddingAccel_HANDLER__(void);
/* private const */ #define Celeste_Seeker_SkiddingAccel_REF__ (Celeste_Seeker_SkiddingAccel_HANDLER__())

extern float* Celeste_Seeker_StrongSkiddingAccel_HANDLER__(void);
/* private const */ #define Celeste_Seeker_StrongSkiddingAccel_REF__ (Celeste_Seeker_StrongSkiddingAccel_HANDLER__())

extern float* Celeste_Seeker_StrongSkiddingTime_HANDLER__(void);
/* private const */ #define Celeste_Seeker_StrongSkiddingTime_REF__ (Celeste_Seeker_StrongSkiddingTime_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Seeker

extern /* public */ bool Celeste_Seeker_get_Attacking(Celeste_Seeker* this__);
extern /* public */ bool Celeste_Seeker_get_Spotted(Celeste_Seeker* this__);
extern /* public */ bool Celeste_Seeker_get_Regenerating(Celeste_Seeker* this__);
extern /* private */ Microsoft_Xna_Framework_Vector2 Celeste_Seeker_get_FollowTarget(Celeste_Seeker* this__);
extern /* public */ void Celeste_Seeker__ctor__Microsoft_Xna_Framework_Vector2_System_Array__Microsoft_Xna_Framework_Vector2(Celeste_Seeker* this__, Microsoft_Xna_Framework_Vector2 position, il2c_arraytype(Microsoft_Xna_Framework_Vector2)* patrolPoints);
extern /* public */ void Celeste_Seeker__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_Seeker* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_Seeker_Added__Monocle_Scene(Celeste_Seeker* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_Seeker_Awake__Monocle_Scene(Celeste_Seeker* this__, Monocle_Scene* scene);
extern /* public override */ bool Celeste_Seeker_IsRiding__Celeste_JumpThru(Celeste_Seeker* this__, Celeste_JumpThru* jumpThru);
extern /* public override */ bool Celeste_Seeker_IsRiding__Celeste_Solid(Celeste_Seeker* this__, Celeste_Solid* solid);
extern /* private */ void Celeste_Seeker_OnAttackPlayer__Celeste_Player(Celeste_Seeker* this__, Celeste_Player* player);
extern /* private */ void Celeste_Seeker_OnBouncePlayer__Celeste_Player(Celeste_Seeker* this__, Celeste_Player* player);
extern /* private */ void Celeste_Seeker_GotBouncedOn__Monocle_Entity(Celeste_Seeker* this__, Monocle_Entity* entity);
extern /* public */ void Celeste_Seeker_HitSpring(Celeste_Seeker* this__);
extern /* private */ bool Celeste_Seeker_CanSeePlayer__Celeste_Player(Celeste_Seeker* this__, Celeste_Player* player);
extern /* public override */ void Celeste_Seeker_Update(Celeste_Seeker* this__);
extern /* private */ void Celeste_Seeker_TurnFacing__System_Single_System_String(Celeste_Seeker* this__, float dir, System_String* gotoSprite);
extern /* private */ void Celeste_Seeker_SnapFacing__System_Single(Celeste_Seeker* this__, float dir);
extern /* private */ void Celeste_Seeker_OnHoldable__Celeste_Holdable(Celeste_Seeker* this__, Celeste_Holdable* holdable);
extern /* public override */ void Celeste_Seeker_Render(Celeste_Seeker* this__);
extern /* public override */ void Celeste_Seeker_DebugRender__Monocle_Camera(Celeste_Seeker* this__, Monocle_Camera* camera);
extern /* private */ void Celeste_Seeker_SlammedIntoWall__Celeste_CollisionData(Celeste_Seeker* this__, Celeste_CollisionData data);
extern /* private */ void Celeste_Seeker_OnCollideH__Celeste_CollisionData(Celeste_Seeker* this__, Celeste_CollisionData data);
extern /* private */ void Celeste_Seeker_OnCollideV__Celeste_CollisionData(Celeste_Seeker* this__, Celeste_CollisionData data);
extern /* private */ void Celeste_Seeker_CreateTrail(Celeste_Seeker* this__);
extern /* private */ int32_t Celeste_Seeker_IdleUpdate(Celeste_Seeker* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_Seeker_IdleCoroutine(Celeste_Seeker* this__);
extern /* private */ Microsoft_Xna_Framework_Vector2 Celeste_Seeker_GetPathSpeed__System_Single(Celeste_Seeker* this__, float magnitude);
extern /* private */ float Celeste_Seeker_GetSpeedMagnitude__System_Single(Celeste_Seeker* this__, float baseMagnitude);
extern /* private */ void Celeste_Seeker_PatrolBegin(Celeste_Seeker* this__);
extern /* private */ int32_t Celeste_Seeker_PatrolUpdate(Celeste_Seeker* this__);
extern /* private */ int32_t Celeste_Seeker_ChoosePatrolTarget(Celeste_Seeker* this__);
extern /* private */ void Celeste_Seeker_SpottedBegin(Celeste_Seeker* this__);
extern /* private */ int32_t Celeste_Seeker_SpottedUpdate(Celeste_Seeker* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_Seeker_SpottedCoroutine(Celeste_Seeker* this__);
extern /* private */ bool Celeste_Seeker_CanAttack(Celeste_Seeker* this__);
extern /* private */ void Celeste_Seeker_AttackBegin(Celeste_Seeker* this__);
extern /* private */ int32_t Celeste_Seeker_AttackUpdate(Celeste_Seeker* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_Seeker_AttackCoroutine(Celeste_Seeker* this__);
extern /* private */ int32_t Celeste_Seeker_StunnedUpdate(Celeste_Seeker* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_Seeker_StunnedCoroutine(Celeste_Seeker* this__);
extern /* private */ void Celeste_Seeker_SkiddingBegin(Celeste_Seeker* this__);
extern /* private */ int32_t Celeste_Seeker_SkiddingUpdate(Celeste_Seeker* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_Seeker_SkiddingCoroutine(Celeste_Seeker* this__);
extern /* private */ void Celeste_Seeker_SkiddingEnd(Celeste_Seeker* this__);
extern /* private */ void Celeste_Seeker_RegenerateBegin(Celeste_Seeker* this__);
extern /* private */ void Celeste_Seeker_RegenerateEnd(Celeste_Seeker* this__);
extern /* private */ int32_t Celeste_Seeker_RegenerateUpdate(Celeste_Seeker* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_Seeker_RegenerateCoroutine(Celeste_Seeker* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_Seeker_ReturnedCoroutine(Celeste_Seeker* this__);
extern /* private */ void Celeste_Seeker___ctor_b__100_0__System_String(Celeste_Seeker* this__, System_String* f);
extern /* private */ void Celeste_Seeker___ctor_b__100_1__System_String_System_String(Celeste_Seeker* this__, System_String* last, System_String* next);
extern /* private */ void Celeste_Seeker___ctor_b__100_2__Celeste_CollisionData(Celeste_Seeker* this__, Celeste_CollisionData d);

////////////////////////////////////////////////////////////
// [1] Celeste.Seeker.PatrolPoint

// [1-1-2] Struct layout
/* private struct */ struct Celeste_Seeker_PatrolPoint
{
    Microsoft_Xna_Framework_Vector2 Point;
    float Distance;
};

// [1-5-1] VTable (Same as System.ValueType)
#define Celeste_Seeker_PatrolPoint_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Seeker_PatrolPoint);

////////////////////////////////////////////////////////////
// [1] Celeste.Seeker.RecoverBlast

// [1-1-2] Class layout
/* private class */ struct Celeste_Seeker_RecoverBlast
{
    Celeste_Seeker_RecoverBlast_VTABLE_DECL__* vptr0__;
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
    Monocle_Sprite* sprite;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_Seeker_RecoverBlast_VTABLE_DECL__ Celeste_Seeker_RecoverBlast_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Seeker_RecoverBlast);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Seeker.RecoverBlast

extern /* public override */ void Celeste_Seeker_RecoverBlast_Added__Monocle_Scene(Celeste_Seeker_RecoverBlast* this__, Monocle_Scene* scene);
extern /* public static */ void Celeste_Seeker_RecoverBlast_Spawn__Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Vector2 position);
extern /* public */ void Celeste_Seeker_RecoverBlast__ctor(Celeste_Seeker_RecoverBlast* this__);
extern /* private */ void Celeste_Seeker_RecoverBlast__Added_b__1_0__System_String(Celeste_Seeker_RecoverBlast* this__, System_String* _p0_);

////////////////////////////////////////////////////////////
// [1] Celeste.Seeker.<>c__DisplayClass100_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Seeker___c__DisplayClass100_0
{
    Celeste_Seeker___c__DisplayClass100_0_VTABLE_DECL__* vptr0__;
    Monocle_Entity* entity;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Seeker___c__DisplayClass100_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Seeker___c__DisplayClass100_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Seeker.<>c__DisplayClass100_0

extern /* public sealed */ void Celeste_Seeker___c__DisplayClass100_0__ctor(Celeste_Seeker___c__DisplayClass100_0* this__);
extern /* internal sealed */ void Celeste_Seeker___c__DisplayClass100_0___ctor_b__3(Celeste_Seeker___c__DisplayClass100_0* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Seeker.<AttackCoroutine>d__134

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Seeker__AttackCoroutine_d__134
{
    Celeste_Seeker__AttackCoroutine_d__134_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_Seeker* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Seeker__AttackCoroutine_d__134_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Seeker__AttackCoroutine_d__134);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Seeker.<AttackCoroutine>d__134

extern /* public sealed */ void Celeste_Seeker__AttackCoroutine_d__134__ctor__System_Int32(Celeste_Seeker__AttackCoroutine_d__134* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Seeker__AttackCoroutine_d__134_System_IDisposable_Dispose(Celeste_Seeker__AttackCoroutine_d__134* this__);
extern /* private sealed */ bool Celeste_Seeker__AttackCoroutine_d__134_MoveNext(Celeste_Seeker__AttackCoroutine_d__134* this__);
extern /* private sealed */ System_Object* Celeste_Seeker__AttackCoroutine_d__134_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Seeker__AttackCoroutine_d__134* this__);
extern /* private sealed */ void Celeste_Seeker__AttackCoroutine_d__134_System_Collections_IEnumerator_Reset(Celeste_Seeker__AttackCoroutine_d__134* this__);
extern /* private sealed */ System_Object* Celeste_Seeker__AttackCoroutine_d__134_System_Collections_IEnumerator_get_Current(Celeste_Seeker__AttackCoroutine_d__134* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Seeker.<IdleCoroutine>d__122

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Seeker__IdleCoroutine_d__122
{
    Celeste_Seeker__IdleCoroutine_d__122_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_Seeker* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Seeker__IdleCoroutine_d__122_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Seeker__IdleCoroutine_d__122);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Seeker.<IdleCoroutine>d__122

extern /* public sealed */ void Celeste_Seeker__IdleCoroutine_d__122__ctor__System_Int32(Celeste_Seeker__IdleCoroutine_d__122* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Seeker__IdleCoroutine_d__122_System_IDisposable_Dispose(Celeste_Seeker__IdleCoroutine_d__122* this__);
extern /* private sealed */ bool Celeste_Seeker__IdleCoroutine_d__122_MoveNext(Celeste_Seeker__IdleCoroutine_d__122* this__);
extern /* private sealed */ System_Object* Celeste_Seeker__IdleCoroutine_d__122_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Seeker__IdleCoroutine_d__122* this__);
extern /* private sealed */ void Celeste_Seeker__IdleCoroutine_d__122_System_Collections_IEnumerator_Reset(Celeste_Seeker__IdleCoroutine_d__122* this__);
extern /* private sealed */ System_Object* Celeste_Seeker__IdleCoroutine_d__122_System_Collections_IEnumerator_get_Current(Celeste_Seeker__IdleCoroutine_d__122* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Seeker.<RegenerateCoroutine>d__144

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Seeker__RegenerateCoroutine_d__144
{
    Celeste_Seeker__RegenerateCoroutine_d__144_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_Seeker* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Seeker__RegenerateCoroutine_d__144_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Seeker__RegenerateCoroutine_d__144);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Seeker.<RegenerateCoroutine>d__144

extern /* public sealed */ void Celeste_Seeker__RegenerateCoroutine_d__144__ctor__System_Int32(Celeste_Seeker__RegenerateCoroutine_d__144* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Seeker__RegenerateCoroutine_d__144_System_IDisposable_Dispose(Celeste_Seeker__RegenerateCoroutine_d__144* this__);
extern /* private sealed */ bool Celeste_Seeker__RegenerateCoroutine_d__144_MoveNext(Celeste_Seeker__RegenerateCoroutine_d__144* this__);
extern /* private sealed */ System_Object* Celeste_Seeker__RegenerateCoroutine_d__144_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Seeker__RegenerateCoroutine_d__144* this__);
extern /* private sealed */ void Celeste_Seeker__RegenerateCoroutine_d__144_System_Collections_IEnumerator_Reset(Celeste_Seeker__RegenerateCoroutine_d__144* this__);
extern /* private sealed */ System_Object* Celeste_Seeker__RegenerateCoroutine_d__144_System_Collections_IEnumerator_get_Current(Celeste_Seeker__RegenerateCoroutine_d__144* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Seeker.<ReturnedCoroutine>d__145

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Seeker__ReturnedCoroutine_d__145
{
    Celeste_Seeker__ReturnedCoroutine_d__145_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_Seeker* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Seeker__ReturnedCoroutine_d__145_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Seeker__ReturnedCoroutine_d__145);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Seeker.<ReturnedCoroutine>d__145

extern /* public sealed */ void Celeste_Seeker__ReturnedCoroutine_d__145__ctor__System_Int32(Celeste_Seeker__ReturnedCoroutine_d__145* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Seeker__ReturnedCoroutine_d__145_System_IDisposable_Dispose(Celeste_Seeker__ReturnedCoroutine_d__145* this__);
extern /* private sealed */ bool Celeste_Seeker__ReturnedCoroutine_d__145_MoveNext(Celeste_Seeker__ReturnedCoroutine_d__145* this__);
extern /* private sealed */ System_Object* Celeste_Seeker__ReturnedCoroutine_d__145_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Seeker__ReturnedCoroutine_d__145* this__);
extern /* private sealed */ void Celeste_Seeker__ReturnedCoroutine_d__145_System_Collections_IEnumerator_Reset(Celeste_Seeker__ReturnedCoroutine_d__145* this__);
extern /* private sealed */ System_Object* Celeste_Seeker__ReturnedCoroutine_d__145_System_Collections_IEnumerator_get_Current(Celeste_Seeker__ReturnedCoroutine_d__145* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Seeker.<SkiddingCoroutine>d__139

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Seeker__SkiddingCoroutine_d__139
{
    Celeste_Seeker__SkiddingCoroutine_d__139_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_Seeker* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Seeker__SkiddingCoroutine_d__139_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Seeker__SkiddingCoroutine_d__139);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Seeker.<SkiddingCoroutine>d__139

extern /* public sealed */ void Celeste_Seeker__SkiddingCoroutine_d__139__ctor__System_Int32(Celeste_Seeker__SkiddingCoroutine_d__139* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Seeker__SkiddingCoroutine_d__139_System_IDisposable_Dispose(Celeste_Seeker__SkiddingCoroutine_d__139* this__);
extern /* private sealed */ bool Celeste_Seeker__SkiddingCoroutine_d__139_MoveNext(Celeste_Seeker__SkiddingCoroutine_d__139* this__);
extern /* private sealed */ System_Object* Celeste_Seeker__SkiddingCoroutine_d__139_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Seeker__SkiddingCoroutine_d__139* this__);
extern /* private sealed */ void Celeste_Seeker__SkiddingCoroutine_d__139_System_Collections_IEnumerator_Reset(Celeste_Seeker__SkiddingCoroutine_d__139* this__);
extern /* private sealed */ System_Object* Celeste_Seeker__SkiddingCoroutine_d__139_System_Collections_IEnumerator_get_Current(Celeste_Seeker__SkiddingCoroutine_d__139* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Seeker.<SpottedCoroutine>d__130

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Seeker__SpottedCoroutine_d__130
{
    Celeste_Seeker__SpottedCoroutine_d__130_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_Seeker* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Seeker__SpottedCoroutine_d__130_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Seeker__SpottedCoroutine_d__130);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Seeker.<SpottedCoroutine>d__130

extern /* public sealed */ void Celeste_Seeker__SpottedCoroutine_d__130__ctor__System_Int32(Celeste_Seeker__SpottedCoroutine_d__130* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Seeker__SpottedCoroutine_d__130_System_IDisposable_Dispose(Celeste_Seeker__SpottedCoroutine_d__130* this__);
extern /* private sealed */ bool Celeste_Seeker__SpottedCoroutine_d__130_MoveNext(Celeste_Seeker__SpottedCoroutine_d__130* this__);
extern /* private sealed */ System_Object* Celeste_Seeker__SpottedCoroutine_d__130_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Seeker__SpottedCoroutine_d__130* this__);
extern /* private sealed */ void Celeste_Seeker__SpottedCoroutine_d__130_System_Collections_IEnumerator_Reset(Celeste_Seeker__SpottedCoroutine_d__130* this__);
extern /* private sealed */ System_Object* Celeste_Seeker__SpottedCoroutine_d__130_System_Collections_IEnumerator_get_Current(Celeste_Seeker__SpottedCoroutine_d__130* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Seeker.<StunnedCoroutine>d__136

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Seeker__StunnedCoroutine_d__136
{
    Celeste_Seeker__StunnedCoroutine_d__136_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_Seeker* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Seeker__StunnedCoroutine_d__136_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Seeker__StunnedCoroutine_d__136);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Seeker.<StunnedCoroutine>d__136

extern /* public sealed */ void Celeste_Seeker__StunnedCoroutine_d__136__ctor__System_Int32(Celeste_Seeker__StunnedCoroutine_d__136* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Seeker__StunnedCoroutine_d__136_System_IDisposable_Dispose(Celeste_Seeker__StunnedCoroutine_d__136* this__);
extern /* private sealed */ bool Celeste_Seeker__StunnedCoroutine_d__136_MoveNext(Celeste_Seeker__StunnedCoroutine_d__136* this__);
extern /* private sealed */ System_Object* Celeste_Seeker__StunnedCoroutine_d__136_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Seeker__StunnedCoroutine_d__136* this__);
extern /* private sealed */ void Celeste_Seeker__StunnedCoroutine_d__136_System_Collections_IEnumerator_Reset(Celeste_Seeker__StunnedCoroutine_d__136* this__);
extern /* private sealed */ System_Object* Celeste_Seeker__StunnedCoroutine_d__136_System_Collections_IEnumerator_get_Current(Celeste_Seeker__StunnedCoroutine_d__136* this__);

#endif

#ifdef __cplusplus
}
#endif
